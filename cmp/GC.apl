GC←{
	p t k n r lx vb mu pos end sym IN←⍵

	⍝ Make sure signal retains the stack
	SIGNAL←{⍎'⍺ ⎕SIGNAL ⍵'}
	
	⍝ Text utilities
	csep←{⎕PP←34 ⋄ ¯2↓⊃,⌿(⍕¨⍵),¨⊂', '}
	
	⍝ Tracing information
	linestarts←⍸1⍪IN∊CR LF←⎕UCS 13 10
	highlight←{
		s←pos[⍵] ⋄ e←end[⍵] ⋄ lineno←linestarts⍸s
		line←IN[b+⍳te←linestarts[lineno+1]-b←linestarts[lineno]]
		ls le←s e-b ⋄ line←∊'╠'⊂⍤,@ls⊢'╣'⊂⍤,⍨@(¯1+le⌊te)⊢line
		'\\' '\*/'⎕R'\\\\' '* /'⊢'"[',(⍕1+lineno),'] ',(line~CR LF),'"'
	}


	⍝ Variable generation utilities
	var_ckinds←{
		types←' afmdeva'
		isa←t[⍵]∊A E S
		isfn←(t[⍵]=O)∨(t[⍵]∊F T)∧k[⍵]<5
		isdop←(t[⍵]∊F T)∧k[⍵]≥11
		ismop←(~isdop)∧(t[⍵]∊F T)∧k[⍵]≥5
		types[4@{isdop}3@{ismop}2@{isfn}1@{isa}k[⍵]]
	}

	var_names←{
		ceqv←'_del_' '_delubar_'
		asym←'∆'     '⍙'
		islit←(t[⍵]=A)∧k[⍵]=1
		nam←⍵
		nam[i]←'l',∘⍕¨|n[⍵[i←⍸islit]]
		nam[i]←(var_ckinds ⍵[i]),¨⍕¨n[⍵[i←⍸(~islit)∧n[⍵]≥0]]
		nam[i]←sym[|n[⍵[i←⍸(~islit)∧n[⍵]<0]]]
		nam←(,¨asym)⎕R ceqv⊢(0⍴⊂''),nam
		'' 'cdf_'[lx[⍵]≥0],¨nam
	}

	var_scopes←{
		(0⍴⊂''),'loc->' 'lex->' 'dyn->' '' '' '' ''[|1+lx[⍵]]
	}

	var_nmvec←{
		0=≢⍵:'char **',⍺,' = NULL;'
		z←'char *',⍺,'[] = {'
		z,←⊃{⍺,', ',⍵}⌿'"'∘,¨sym[|n[⍵]],¨'"'
		z,'};'
	}

	decl_vars←{⍺←0
		0=≢⍵:0⍴⊂''
		z  ←'' 'extern '[lx[⍵]=¯6]
		z,¨←⊂'struct cell'
		z,¨←'' '_ptr'[lx[⍵]=¯5]
		z,¨←' ' ' *'[⍺]
		z,¨←'' '*'[lx[⍵]≠¯5]
		z,¨←var_names ⍵
		z,¨';'
	}

	init_vars←{
		0=≢⍵:0⍴⊂''
		(var_values ⍵),¨⊂' = NULL;'
	}
	
	init_free_vars←{
		0=≢⍵:0⍴⊂''
		fr←vb[p[vb[⍵]]] ⋄ fi←vb[vb[⍵]]
		(var_values ⍵),¨fr{' = fv[',(⍕⍺),'][',(⍕⍵),'];'}¨fi
	}

	var_values←{
		z←(var_scopes,¨var_names)⍵
		z[⍸(n[,⍵]=0)∧(t[,⍵]=A)⍲k[,⍵]=1]←⊂,'(*z)'
		z
	}
	
	check_vars←{
		vs←⍵⌿⍨lx[⍵]≥¯3
		(highlight¨vs){
			'CHK(is_bound(',⍵,'), cleanup, ',⍺,');'
		}¨var_values vs
	}
	
	release_vars←{
		'free_cell'∘,¨'(',¨(var_values ⍵),¨⊂');'
	}

	⍝ All code has an initial prefix
	pref ←⊂'#include <stddef.h>'
	pref,←⊂'#include <stdint.h>'
	pref,←⊂'#include <stdio.h>'
	pref,←⊂'#include <stdlib.h>'
	pref,←⊂''
	pref,←⊂'#ifdef _WIN32'
	pref,←⊂' #define EXPORT __declspec(dllexport)'
	pref,←⊂' #define DECLSPEC __declspec(dllimport)'
	pref,←⊂'#elif defined(__GNUC__)'
	pref,←⊂' #define EXPORT __attribute__ ((visibility ("default")))'
	pref,←⊂' #define DECLSPEC extern __attribute__ ((visibility ("default")))'
	pref,←⊂'#else'
	pref,←⊂' #define EXPORT'
	pref,←⊂'#endif'
	pref,←⊂''
	pref,←⊂'enum elem_type { '
	pref,←⊂'	ELEM_SPAN, ELEM_BOOL, ELEM_INT, ELEM_FLOAT, ELEM_CMPX, ELEM_CHAR, ELEM_CELL, ELEM_MAX'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'enum cell_type { CELL_VOID, CELL_ARRAY, CELL_FUNC };'
	pref,←⊂''
	pref,←⊂'enum storage_type { STG_HOST, STG_DEVICE };'
	pref,←⊂''
	pref,←⊂'struct apl_cmpx {'
	pref,←⊂'	double real, imag;'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'struct host_buffer {'
	pref,←⊂'	int refc;'
	pref,←⊂'	int64_t size;'
	pref,←⊂'	struct host_buffer *next;'
	pref,←⊂'	union {'
	pref,←⊂'		char *b;'
	pref,←⊂'		int64_t *i;'
	pref,←⊂'		double *f;'
	pref,←⊂'		struct apl_cmpx *j;'
	pref,←⊂'		uint32_t *c;'
	pref,←⊂'		struct cell **p;'
	pref,←⊂'	};'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'struct cell_array {'
	pref,←⊂'	enum elem_type etyp;'
	pref,←⊂'	enum storage_type stg;'
	pref,←⊂'	int rnk;'
	pref,←⊂'	struct host_buffer *shp;'
	pref,←⊂'	union {'
	pref,←⊂'		struct host_buffer *host;'
	pref,←⊂'		void *dev;'
	pref,←⊂'		char b;'
	pref,←⊂'		int64_t i;'
	pref,←⊂'		double f;'
	pref,←⊂'		struct apl_cmpx j;'
	pref,←⊂'		uint32_t c;'
	pref,←⊂'		struct cell *p;'
	pref,←⊂'	};'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'struct cell_func {'
	pref,←⊂'	int (**fn)(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'	struct cell *aa, *ww, *axis;'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'struct cell {'
	pref,←⊂'	int refc;'
	pref,←⊂'	enum cell_type ctyp;'
	pref,←⊂'	struct cell *next;'
	pref,←⊂'	union {'
	pref,←⊂'		struct cell_array a;'
	pref,←⊂'		struct cell_func f;'
	pref,←⊂'	};'
	pref,←⊂'};'
	pref,←⊂''
	pref,←⊂'int set_dwafns(void *);'
	pref,←⊂'struct cell *get_cell(void);'
	pref,←⊂'void *free_cell(struct cell *);'
	pref,←⊂'struct cell *ref_cell(struct cell *);'
	pref,←⊂'void release_debug_info(void);'
	pref,←⊂'struct cell *get_debug_info(void);'
	pref,←⊂'int is_bound(struct cell *);'
	pref,←⊂'int64_t buffer_size(enum elem_type, int64_t);'
	pref,←⊂'void debug_trace(const char *, int, const char *, const char *);'
	pref,←⊂'void print_debug_info(int);'
	pref,←⊂'struct host_buffer *get_host_buffer(int64_t);'
	pref,←⊂'void squeeze(struct cell *);'
	pref,←⊂'DECLSPEC struct cell *spn;'
	pref,←⊂''
	pref,←⊂'int println_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int ravel_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int first_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int pick_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int rgt_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *rgt;'
	pref,←⊂'int shape_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int reshape_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *shp;'
	pref,←⊂'int lftid_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int left_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *lft;'
	pref,←⊂'int brkidx_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int brk_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int set_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int conjugate_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int plus_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *add;'
	pref,←⊂'int negate_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int minus_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *sub;'
	pref,←⊂'int sign_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int times_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *mul;'
	pref,←⊂'int recip_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int divide_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cd_div;'
	pref,←⊂'int exponent_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int power_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cd_exp;'
	pref,←⊂'int natlog_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int logarithm_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cd_log;'
	pref,←⊂'int absolute_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int residue_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *res;'
	pref,←⊂'int floor_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int minimum_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *min;'
	pref,←⊂'int ceiling_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int maximum_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *max;'
	pref,←⊂'int notscl_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int without_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *not;'
	pref,←⊂'int materialize_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int sqd_idx_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *sqd;'
	pref,←⊂'int factorial_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int binomial_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *fac;'
	pref,←⊂'int equal_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *eql;'
	pref,←⊂'int lessthan_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *lth;'
	pref,←⊂'int lesseql_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *lte;'
	pref,←⊂'int greatereql_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *gte;'
	pref,←⊂'int greaterthan_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *gth;'
	pref,←⊂'int noteq_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *neq;'
	pref,←⊂'int logor_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *lor;'
	pref,←⊂'int logand_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *and;'
	pref,←⊂'int lognan_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cd_nan;'
	pref,←⊂'int lognor_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *nor;'
	pref,←⊂'int pitimes_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int trig_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cir;'
	pref,←⊂'int ravel_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int catenate_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *cat;'
	pref,←⊂'int table_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int catenatefirst_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *ctf;'
	pref,←⊂'int index_gen_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'int enclose_f(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
	pref,←⊂'DECLSPEC struct cell *rdf;'
	pref,←⊂'DECLSPEC struct cell *red;'
	pref,←⊂'DECLSPEC struct cell *dot;'
	pref,←⊂'DECLSPEC struct cell *powo;'
	pref,←⊂'DECLSPEC struct cell *com;'
	pref,←⊂'DECLSPEC struct cell *oup;'
	pref,←⊂'DECLSPEC struct cell *jot;'
	pref,←⊂'DECLSPEC struct cell *mst;'
	pref,←⊂''
	pref,←⊂'#define CHK(expr, fail, msg)					\'
	pref,←⊂'if (0 < (err = (expr))) {					\'
	pref,←⊂'	debug_trace(__FILE__, __LINE__, __func__, msg);	\'
	pref,←⊂'	goto fail;						\'
	pref,←⊂'}								\'
	pref,←⊂''
	pref,←⊂'#define CHKFN(expr, fail) CHK(expr, fail, "" #expr)'
	pref,←⊂'#define CHKIG(expr, fail) if (0 < (err = (expr))) goto fail;'
	pref,←⊂''
	pref,←⊂'#define TRC(expr, msg)						\'
	pref,←⊂'if (0 < (err = (expr))) {					\'
	pref,←⊂'	debug_trace(__FILE__, __LINE__, __func__, msg);	\'
	pref,←⊂'}								\'
	pref,←⊂''
	pref,←⊂'EXPORT int'
	pref,←⊂'DyalogGetInterpreterFunctions(void *p)'
	pref,←⊂'{'
	pref,←⊂'    return set_dwafns(p);'
	pref,←⊂'}'
	pref,←⊂''

	⍝ We declare all external variables in the prefix
	pref,←decl_vars⊢i←⍸msk∧msk⍀≠n⌿⍨msk←(t=V)∧lx=¯6
	pref,←(0≠≢i)⍴⊂''
	
	⍝ Define all literals as static values
	ftypes←'.b'      '.i'      '.i'      '.i'      '.f'     '.j'
	atypes←'BOOL'     'INT'     'INT'     'INT'     'FLOAT'  'CMPX' 
	ctypes←'char' 'int64_t' 'int64_t' 'int64_t' 'double' 'struct apl_cmpx'
	drtypes←11       83        163       323       645      1289
	ftypes,←'.c'       '.c'       '.c'
	atypes,←'CHAR'     'CHAR'     'CHAR'
	ctypes,←'uint32_t' 'uint32_t' 'uint32_t'
	drtypes,←80        160        320
	pref,←⊃⍪⌿{
		rnk←≢shp←⍴dat←⍵⊃sym ⋄ dri←drtypes⍳{∧⌿⍵∊0 1:11 ⋄ ⎕DR ⍵}dat
		atp←dri⊃atypes ⋄ ctp←dri⊃ctypes ⋄ ftp←dri⊃ftypes
		fmt←{⎕PP←34 ⋄ 1289=⎕DR ⍵:{'{',(⍕9○⍵),', ',(⍕11○⍵),'}'}¨⍵ ⋄ ⍕¨⍵}
		dat←'¯'⎕R'-'¨fmt ⎕UCS⍣(0=10|⎕DR dat)⊃⍣(0=≢,dat)⊢dat
		nam←'l',⍕⍵
		rnk≡0:{
			z ←⊂'struct cell ',nam,'_val = {'
			z,←⊂'	1, CELL_ARRAY, NULL, '
			z,←⊂'	.a = {ELEM_',atp,', STG_HOST, 0, NULL, ',ftp,' = ',(⊃dat),'}'
			z,←⊂'};'
			z,←⊂'struct cell *',nam,' = &',nam,'_val;'
		z,⊂''}⍵
		z ←⊂ctp,' ',nam,'_dat[] = {',(csep dat),'};'
		z,←⊂'struct host_buffer ',nam,'_buf = {'
		z,←⊂'	1, 0, NULL, ',ftp,' = ',nam,'_dat'
		z,←⊂'};'
		rnk≡1:{
			z,←⊂'int64_t ',nam,'_shp_dat[] = {',(⍕⊃shp),'};'
			z,←⊂'struct host_buffer ',nam,'_shp = {'
			z,←⊂'	1, 0, NULL, .i = ',nam,'_shp_dat'
			z,←⊂'};'
			z,←⊂'struct cell ',nam,'_val = {'
			z,←⊂'	1, CELL_ARRAY, NULL, '
			z,←⊂'	.a = {ELEM_',atp,', STG_HOST, 1, &',nam,'_shp, .host = &',nam,'_buf}'
			z,←⊂'};'
			z,←⊂'struct cell *',nam,' = &',nam,'_val;'
		z,⊂''}⍵
		⎕SIGNAL 16
	}¨∪|n⌿⍨(t=A)∧k=1

	⍝ We have a vector output for each node in the AST
	zz←(≢p)⍴⊂'' ⋄ kk←(≢p)⍴⊂⍬ ⋄ _←{kk[⍺]←⊂⍵~⍺}⌸p
	
	⍝ X¯N: Error nodes
	i←⍸(t=X)∧k≤0
	zz[i],←{
		line←highlight ⍵
		('CHK(',(⍕|k[⍵]),', cleanup, ',line,');') ''
	}¨i
	
	⍝ A7/E6: Stranded Arrays and Indexing
	i←⍸((t=A)∧k=7)∨(t=E)∧k=6
	zz[i],←{
		0=≢i:0⍴⊂''
		dbg←highlight ⍵
		tgt←⊃var_values ⍵ ⋄ ks←⍵⊃kk
		z ←check_vars⊢ks←⍵⊃kk
		z,←⊂'CHK(!(',tgt,' = get_cell()), cleanup, ',dbg,');'
		z,←⊂tgt,'->ctyp = CELL_ARRAY;'
		z,←⊂tgt,'->a.etyp = ELEM_CELL;'
		z,←⊂tgt,'->a.stg = STG_HOST;'
		z,←⊂tgt,'->a.rnk = 1;'
		z,←⊂'CHK(!(',tgt,'->a.shp = get_host_buffer(buffer_size(ELEM_INT, 1))), cleanup, ',dbg,');'
		z,←⊂tgt,'->a.shp->i[0] = ',(⍕≢ks),';'
		z,←⊂'CHK(!(',tgt,'->a.host = get_host_buffer(buffer_size(ELEM_CELL, ',(⍕≢ks),'))), cleanup, ',dbg,');'
		z,←(⍳≢ks){v←⊃var_values ⍵
			n[⍵]>0:tgt,'->a.host->p[',(⍕⍺),'] = ',v,'; ',v,' = NULL;'
			tgt,'->a.host->p[',(⍕⍺),'] = ref_cell(',v,');'
		}¨ks
		z,←(t[⍵]=A)⌿⊂'squeeze(',tgt,');'
		z,⊂''
	}¨i
	
	⍝ S0/7: Initial and internal strand assignment
	i←⍸t=S
	zz[i],←{
		0=≢i:0⍴⊂''
		dbg←highlight ⍵ ⋄ tgt←⊃var_values ⍵
		ks←⍵⊃kk ⋄ kv←var_values ks ⋄ kd←highlight¨ks
		z ←{'free_cell(',⍵,'); ',⍵,' = NULL;'}¨kv
		z,←⊂''
		z,←⊂'if (',tgt,'->a.rnk) {'
		z,←⊂'	struct cell idx = {'
		z,←⊂'		1, CELL_ARRAY, NULL, .a = {'
		z,←⊂'			ELEM_INT, STG_HOST, 0, NULL, .i = 0'
		z,←⊂'		}'
		z,←⊂'	};'
		z,←kd{'	CHK(pick_f(NULL, &',⍵,', &idx, ',tgt,', NULL), cleanup, ',⍺,'); idx.a.i++;'}¨kv
		z,←⊂'} else {'
		z,←⊂'	CHK(first_f(NULL, &tmp, NULL, ',tgt,', NULL), cleanup, ',dbg,');'
		z,←'	'∘,¨kv,¨⊂' = ref_cell(tmp);'
		z,←⊂'	free_cell(tmp); tmp = NULL;'
		z,←⊂'}'
		z,←(k[⍵]≠0)⌿''('free_cell(',tgt,'); ',tgt,' = NULL;')
		z,⊂''
	}¨i
	
	⍝ B: Non-option, non-null bindings
	i←⍸(t=B)∧~k∊0 7
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵ ⋄ kv←⊃var_values⊢ki←⍵⊃kk
		z ←⊂'/* ',dbg,' */'
		z,←check_vars ki
		z,←⊂'ref_cell(',kv,');'
		z,←⊂'free_cell(',tgt,');'
		z,←⊂tgt,' = ',kv,';'
		z,⊂''
	}¨i
	
	⍝ E¯1: Non-returning end of line statement
	i←⍸(t=E)∧k=¯1
	zz[i],←{
		0=≢i:0⍴⊂''
		vv←⊃var_values⊢vi←⊃⍵⊃kk
		(n[vi]>0)⌿('free_cell(',vv,'); ',vv,' = NULL;')''
	}¨i

	⍝ E0: Returning end of line statement
	i←⍸(t=E)∧k=0
	zz[i],←{
		0=≢i:0⍴⊂''
		0≡≢⍵⊃kk:⊂'goto cleanup;'
		kv←⊃var_values⊢ki←⊃⍵⊃kk
		z ←check_vars ki
		z,←((t[ki]=A)∨(n[ki]≠0))⌿⊂'*z = ref_cell(',kv,');'
		z,←⊂'goto cleanup;'
		z,⊂''
	}¨i
	
	⍝ E1: Monadic expression application
	i←⍸(t=E)∧k=1
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		fn y←var_values⊢fi yi←⍵⊃kk
		z ←check_vars fi yi
		z,←(n[⍵]<0)⍴⊂'tmp = ',tgt,';'
		z,←((t[yi]=V)∧n[yi]<0)⍴⊂'ref_cell(',y,');'
		z,←(lx[fi]=¯4)⍴⊂'CHK(',fn,'_f(NULL, &',tgt,', NULL, ',y,', NULL), cleanup, ',dbg,');'
		z,←(lx[fi]≠¯4)⍴⊂'CHK((',fn,'->f.fn[0])(',fn,', &',tgt,', NULL, ',y,', env), cleanup, ',dbg,');'
		z,←(n[⍵]<0)⍴⊂'free_cell(tmp); tmp = NULL;'
		z,←((lx[fi]=¯7)∧n[fi]>0)⍴⊂'free_cell(',fn,'); ',fn,' = NULL;'
		z,←((n[yi]>0)∨(t[yi]=V)∧n[yi]<0)⍴⊂'free_cell(',y,');'
		z,←(n[yi]>0)⍴⊂y,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ E2: Dyadic expression application
	i←⍸(t=E)∧k=2
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		x fn y←var_values⊢xi fi yi←⍵⊃kk
		z ←check_vars xi fi yi
		z,←(n[⍵]<0)⌿⊂'tmp = ',tgt,';'
		z,←((t[xi]=V)∧n[xi]<0)⍴⊂'ref_cell(',x,');'
		z,←((t[yi]=V)∧n[yi]<0)⍴⊂'ref_cell(',y,');'
		z,←(lx[fi]=¯4)⍴⊂'CHK(',fn,'_f(NULL, &',tgt,', ',x,', ',y,', NULL), cleanup, ',dbg,');'
		z,←(lx[fi]≠¯4)⍴⊂'CHK((',fn,'->f.fn[1])(',fn,', &',tgt,', ',x,', ',y,', env), cleanup, ',dbg,');'
		z,←(n[⍵]<0)⌿⊂'free_cell(tmp); tmp = NULL;'
		z,←((n[xi]>0)∨(t[xi]=V)∧n[xi]<0)⌿⊂'free_cell(',x,');'
		z,←(n[xi]>0)⍴⊂x,' = NULL;'
		z,←((lx[fi]=¯7)∧n[fi]>0)⌿⊂'free_cell(',fn,'); ',fn,' = NULL;'
		z,←((n[yi]>0)∨(t[yi]=V)∧n[yi]<0)⌿⊂'free_cell(',y,');'
		z,←(n[yi]>0)⍴⊂y,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ E3: Niladic application
	i←⍸(t=E)∧k=3
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		fn←⊃var_values⊢fi←⊃⍵⊃kk
		z ←check_vars fi
		z,←(n[⍵]<0)⌿⊂'tmp = ',tgt,';'
		z,←⊂'CHK((',fn,'->fptr_mon)(&',tgt,', NULL, ',fn,'), cleanup, ',dbg,');'
		z,←(n[⍵]<0)⌿⊂'free_cell(tmp); tmp = NULL;'
		z,←(n[fi]>0)⌿⊂'free_cell(',fn,'); ',fn,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ E4: Assignment
	i←⍸(t=E)∧k=4
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		bxv x fn y←var_values⊢bi xi fi yi←⍵⊃kk
		z ←check_vars xi fi yi
		z,←⊂tgt,' = ref_cell(',y,');'
		z,←(lx[fi]=¯4)⍴⊂'CHK(',fn,'_f(NULL, &',bxv,', ',x,', ',tgt,', NULL), cleanup, ',dbg,');'
		z,←(lx[fi]≠¯4)⍴⊂'CHK((',fn,'->f.fn[1])(',fn,', &',bxv,', ',x,', ',tgt,', env), cleanup, ',dbg,');'
		z,←(n[xi]>0)⌿⊂'free_cell(',x,'); ',x,' = NULL;'
		z,←((lx[fi]≠¯7)∧n[fi]>0)⌿⊂'release_func(',fn,'); ',fn,' = NULL;'
		z,←(n[yi]>0)⌿⊂'free_cell(',y,'); ',y,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ Om: Monadic operators
	i←⍸(t=O)∧k∊1 2
	zz[i],←{
		0=≢i:0⍴⊂''
		lt←⊃ltyp←'array' 'func'⊃⍨k[⍵]=2
		tgt←⊃var_values ⍵
		dbg←highlight ⍵
		x op←var_values⊢xi oi←⍵⊃kk
		z ←check_vars xi oi
		z,←(n[⍵]<0)⌿⊂'tmp = ',tgt,';'
		z,←⊂'CHK(!(',tgt,' = get_cell()), cleanup, ',dbg,');'
		z,←⊂tgt,'->ctyp = CELL_FUNC;'
		z,←⊂tgt,'->f.fn = &',op,'->f.fn[',(⍕2×k[⍵]=2),'];'
		z,←⊂tgt,'->f.aa = ref_cell(',x,');'
		z,←⊂tgt,'->f.ww = NULL;'
		z,←⊂tgt,'->f.axis = NULL;'
		z,←(n[⍵]<0)⌿⊂'free_cell(tmp); tmp = NULL;'
		z,←((lx[xi]=¯7)∧n[xi]>0)⌿⊂'free_cell(',x,'); ',x,' = NULL;'
		z,←((lx[oi]=¯7)∧n[oi]>0)⌿⊂'free_cell(',op,'); ',op,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ Od: Dyadic operators
	i←⍸(t=O)∧k∊4 5 7 8
	zz[i],←{
		0=≢i:0⍴⊂''
		ltyp←'array' 'func'⊃⍨k[⍵]∊5 8
		rtyp←'array' 'func'⊃⍨k[⍵]∊7 8
		tgt←⊃var_values ⍵
		dbg←highlight ⍵
		x op y←var_values⊢xi oi yi←⍵⊃kk
		z ←check_vars xi oi yi
		z,←(n[⍵]<0)⌿⊂'tmp = ',tgt,';'
		z,←⊂'CHK(!(',tgt,' = get_cell()), cleanup, ',dbg,');'
		z,←⊂tgt,'->ctyp = CELL_FUNC;'
		z,←⊂tgt,'->f.fn = &',op,'->f.fn[',(⍕2×2⊥(k[⍵]∊7 8)(k[⍵]∊5 8)),'];'
		z,←⊂tgt,'->f.aa = ref_cell(',x,');'
		z,←⊂tgt,'->f.ww = ref_cell(',y,');'
		z,←⊂tgt,'->f.axis = NULL;'
		z,←(n[⍵]<0)⌿⊂'free_cell(tmp); tmp = NULL;'
		z,←((lx[xi]=¯7)∧n[xi]>0)⌿⊂'free_cell(',x,'); ',x,' = NULL;'
		z,←((lx[oi]=¯7)∧n[oi]>0)⌿⊂'free_cell(',op,'); ',op,' = NULL;'
		z,←((lx[yi]=¯7)∧n[yi]>0)⌿⊂'free_cell(',y,'); ',y,' = NULL;'
		z,⊂''
	}¨i
	
	⍝ Ox: Axis Operator and Variant Operator
	i←⍸(t=O)∧k=¯1
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		aa ax←var_values⊢ai xi←⍵⊃kk
		z ←check_vars ai xi
		z,←(n[⍵]<0)⌿⊂'tmp = ',tgt,';'
		z,←⊂'CHK(!(',tgt,' = get_cell()), cleanup, ',dbg,');'
		z,←⊂tgt,'->ctyp = CELL_FUNC;'
		z,←⊂tgt,'->f.fn = ',aa,'->f.fn;'
		z,←⊂tgt,'->f.aa = ref_cell(',aa,'->f.aa);'
		z,←⊂tgt,'->f.ww = ref_cell(',aa,'->f.ww);'
		z,←⊂tgt,'->f.axis = ',ax,';'
		z,←(n[xi]≤0)⌿⊂'ref_cell(',ax,');'
		z,←(n[⍵]<0)⌿⊂'free_cell(tmp); tmp = NULL;'
		z,←((lx[ai]=¯7)∧n[ai]>0)⌿⊂'free_cell(',aa,'); ',aa,' = NULL;'
		z,⊂''
	}¨i

	⍝ B7: Option bindings
	i←⍸(t=B)∧k=7
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		opt←'s->f.',⊃var_names ⍵ ⋄ src←⊃var_values⊢si←⊃⍵⊃kk
		z ←⊂'if (',opt,') {'
		z,←⊂'	ref_cell(',opt,');'
		z,←⊂'	free_cell(',tgt,'); ',tgt,' = NULL;'
		z,←⊂'	',tgt,' = ',opt,';'
		z,←⊂'} else {'
		z,← '	'∘,¨⊃⍪⌿(⍵=p)⌿zz
		z,←⊂'	ref_cell(',src,');'
		z,←⊂'	free_cell(',tgt,'); ',tgt,' = NULL;'
		z,←⊂'	',tgt,' = ',src,';'
		z,←(n[si]>0)⌿⊂'	free_cell(',src,'); ',src,' = NULL;'
		z,←⊂'}'
		z,⊂''
	}¨i

	⍝ G0: Value guards
	i←⍸t=G
	zz[i],←{
		0=≢i:0⍴⊂''
		tgt←⊃var_values⊢ti←⊃⍵⊃kk ⋄ dbg←highlight ti
		z ←⊂'/* ',dbg,' */'
		z,←⊂'if (',tgt,'->a.shp)'
		z,←⊂'	CHK(4, cleanup, "Non-scalar test expression");'
		z,←⊂''
		z,←⊂'if (',tgt,'->a.etyp != ELEM_BOOL)'
		z,←⊂'	CHK(11, cleanup, "Non-Boolean test expression");'
		z,←⊂''
		z,←⊂'if (',tgt,'->a.b) {'
		z,←(n[ti]>0)⌿('	free_cell(',tgt,'); ',tgt,' = NULL;') ''
		z,← '	'∘,¨⊃⍪⌿(⍵=p)⌿zz
		z,←⊂'	err = -1;'
		z,←⊂'	goto cleanup;'
		z,←⊂'}'
		z,←⊂''
		z,←⊂(n[ti]>0)⌿'free_cell(',tgt,'); ',tgt,' = NULL;'
		z,←⊂'err = 0;'
		z,⊂''
	}¨i
	
	⍝ FN: Non-zero functions
	typ←1@(⍸(t∊A E S)∨(t=B)∧k=0)⊢2@(⍸t=O)⊢k[i]@(i←⍸t∊B C V)⊢(≢p)⍴0
	i←⍸(t=F)∧k≠0
	zz[i],←{
		0=≢i:0⍴⊂''
		id←⊃var_values ⍵
		svs⌿⍨←≠(n,⍪typ)[svs←⍸(lx=¯7)∧(r=⍵)∧n>0;]
		hlv←0≠≢lvs⌿⍨←≠lvs←⍸(t=V)∧(t[p]=H)∧r=⍵
		hfv←0≠≢fvs⌿⍨←≠n[fvs←⍸(t∊B S V)∧(lx=¯2)∧(r=⍵)∧n<0]
		frm←vb[⊃⍸(t=H)∧p=⍵]
		ism←k[⍵]∊2 3 5 6 8 9 11 12 14 15 17 18 20 21
		pref,←⊂'int ',id,'(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***);'
		z ←⊂'int'
		z,←⊂id,'(struct cell *s, struct cell **z, struct cell *alpha, struct cell *omega, struct cell ***fv)'
		z,←⊂'{'
		z,←'	'∘,¨decl_vars svs
		z,←⊂'	struct cell *tmp;'
		z,←⊂'	int err;'
		z,←⊂''
		z,←⊂'	tmp = NULL;'
		z,←⊂''
		z,←hlv⌿⊂'	struct {'
		z,←'		'∘,¨decl_vars lvs
		z,←hlv⌿⊂'	} loc_frm, *loc;'
		z,←hlv⌿⊂''
		z,←hlv⌿⊂'	loc = &loc_frm;'
		z,←hlv⌿⊂''
		z,←hfv⌿⊂'	struct {'
		z,←'		'∘,¨decl_vars fvs
		z,←hfv⌿⊂'	} lex_frm, *lex;'
		z,←hfv⌿⊂''
		z,←hfv⌿⊂'	lex = &lex_frm;'
		z,←hfv⌿⊂''
		z,←⊂'	struct cell **env[] = {'
		z,←⊂'		',{'fv[',(⍕⍵),'], '}¨⍳frm
		z,←⊂'		',hlv⊃'NULL' '(struct cell **)loc'
		z,←⊂'	};'
		z,←⊂''
		z,←'	'∘,¨init_vars svs
		z,←'	'∘,¨init_vars lvs
		z,←'	'∘,¨init_free_vars fvs
		z,←⊂'	err = 0;'
		z,←⊂''
		z,←(⊂'	'),¨⊃⍪⌿(p=⍵)⌿zz
		z,←⊂'	err = -1;'
		z,←⊂''
		z,←⊂'cleanup:'
		z,←'	'∘,¨release_vars lvs
		z,←'	'∘,¨release_vars svs
		z,←(⊂'	free_cell(alpha); alpha = NULL;')⌿⍨ism
		z,←⊂''
		z,←⊂'	return err;'
		z,←⊂'}'
		z,⊂''
	}¨i
	pref,←(0≠≢i)⍴⊂''

	⍝ C: Closures for functions
	i←⍸t=C
	pref,←⊃,⌿{
		0=≢i:0⍴⊂''
		fids←var_values ⍵⊃kk ⋄ tgt←⊃var_values ⍵ ⋄ dbg←highlight ⍵
		z ←⊂'/* ',dbg,' */'
		z,←⊂'int (*',tgt,'_fn[])(struct cell *, struct cell **, struct cell *, struct cell *, struct cell ***) = {'
		z,←⊂'	',csep fids
		z,←⊂'};'
		z,←⊂'struct cell ',tgt,'_c = {'
		z,←⊂'	1, CELL_FUNC, NULL, .f = {'
		z,←⊂'		',tgt,'_fn, NULL, NULL, NULL'
		z,←⊂'	}'
		z,←⊂'};'
		z,←⊂'struct cell *',tgt,' = &',tgt,'_c;'
		z,⊂''	
	}¨i

	⍝ T0: Initialization functions for namespaces
	i←⍸(t=T)∧k=0
	zz[i],←{
		id←⊃var_names ⍵
		svs⌿⍨←≠(n,⍪typ)[svs←⍸(lx=¯7)∧(r=⍵)∧n>0;]
		lvs⌿⍨←≠lvs←⍸(t=V)∧(t[p]=H)∧r=⍵
		z ←⊂'struct ',id,'_loc {'
		z,←(⊂'	'),¨decl_vars lvs
		z,←⊂'	int flag;'
		z,←⊂'} ',id,';'
		z,←⊂''
		z,←⊂'struct cell **',id,'_env[] = {(struct cell **)&',id,'};'
		z,←⊂''
		z,←⊂'EXPORT int'
		z,←⊂id,'_init(void)'
		z,←⊂'{'
		z,←⊂'	struct ',id,'_loc *loc;'
		z,←'	'∘,¨decl_vars svs
		z,←⊂'	struct cell *tmp;'
		z,←⊂'	int err;'
		z,←⊂''
		z,←⊂'	if (',id,'.flag)'
		z,←⊂'		return 0;'
		z,←⊂''
		z,←⊂'	tmp = NULL;'
		z,←⊂'	err = 0;'
		z,←⊂'	',id,'.flag = 1;'
		z,←⊂'	loc = &',id,';'
		z,←⊂''
		z,←⊂'	struct cell ***env = ',id,'_env;'
		z,←⊂''
		z,←⊂'	release_debug_info();'
		z,←⊂''
		z,←'	'∘,¨init_vars svs
		z,←'	'∘,¨init_vars lvs
		z,←⊂''
		z,←'	'∘,¨⊃⍪⌿(p=⍵)⌿zz
		z,←⊂''
		z,←⊂'cleanup:'
		z,←⊂'	if (err) {'
		z,←⊂'		free_cell(tmp); tmp = NULL;'
		z,←'		'∘,¨release_vars lvs
		z,←'		'∘,¨release_vars svs
		z,←⊂'	}'
		z,←⊂''
		z,←⊂'	return err;'
		z,←⊂'}'
		z,⊂''
	}¨i

	⍝ Export functions
	i←⍸(t[p][p]=T)∧(k[p][p]=0)∧(t[p]=H)∧k=2
	exp←⊃⍪⌿{
		fn ns←var_names ⍵,p[p][⍵]
		fnv←⊃var_values ⍵
		z ←⊂'EXPORT int'
		z,←⊂fn,'(struct cell **z, struct cell *l, struct cell *r)'
		z,←⊂'{'
		z,←⊂'	struct cell *self;'
		z,←⊂'	struct ',ns,'_loc *loc;'
		z,←⊂'	int err;'
		z,←⊂''
		z,←⊂'	CHKFN(',ns,'_init(), fail);'
		z,←⊂''
		z,←⊂'	loc = &',ns,';'
		z,←⊂'	self = ',fnv,';'
		z,←⊂''
		z,←⊂'	if (l == NULL) {'
		z,←⊂'		CHKIG(self->f.fn[0](self, z, l, r, ',ns,'_env), fail);'
		z,←⊂'	} else {'
		z,←⊂'		CHKIG(self->f.fn[1](self, z, l, r, ',ns,'_env), fail);'
		z,←⊂'	}'
		z,←⊂''
		z,←⊂'fail:'
		z,←⊂'	return err;'
		z,←⊂'}'
		z,←⊂''
		z
		z,←⊂'EXPORT int'
		z,←⊂fn,'_dwa(void *z, void *l, void *r)'
		z,←⊂'{'
		z,←⊂'	return call_dwa(',fn,', z, l, r, "',fn,'");'
		z,←⊂'}'
		z,⊂''
	}¨i
	
	exp,←⊂'int'
	exp,←⊂'main(int argc, char *argv[])'
	exp,←⊂'{'
	exp,←⊂'	int err;'
	exp,←⊂''
	exp,←⊃⍪⌿{⊂'	CHKFN(',(⊃var_names ⍵),'_init(), fail);'}¨⍸(t=T)∧k=0
	exp,←⊂''
	exp,←⊂'	return 0;'
	exp,←⊂''
	exp,←⊂'fail:'
	exp,←⊂'	print_debug_info(err);'
	exp,←⊂'	release_debug_info();'
	exp,←⊂'	return err;'
	exp,←⊂'}'
	exp,←⊂''
	
	⍝ Warn about nodes that appear which we haven't generated
	⍝ ⍞←(∨⌿msk)↑(⎕UCS 10)(⊣,⍨,)⍉⍪'Ungenerated nodes: ',⍕,∪(msk←zz∊⊂'')⌿N∆[t],∘⍕¨k

	⍝ Assemble all the data together into a single character vector
	data←∊(pref,(⊃⍪⌿zz[⍸p=⍳≢p]),exp),¨⊂⎕UCS 13 10

	⍝ Return data+headers
	data
}
