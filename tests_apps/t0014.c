#include "codfns.h"
#include "t0014.h"

EXPORT int
DyalogGetInterpreterFunctions(void *p)
{
    return set_dwafns(p);
}


static int16_t cdf_l16_dat[] = {0};
static struct cell_array cdf_l16_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l16_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l16 = &cdf_l16_val;

static int16_t cdf_l18_dat[] = {3};
static struct cell_array cdf_l18_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l18_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l18 = &cdf_l18_val;

static int16_t cdf_l23_dat[] = {5};
static struct cell_array cdf_l23_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l23_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l23 = &cdf_l23_val;

static int16_t cdf_l30_dat[] = {1};
static struct cell_array cdf_l30_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l30_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l30 = &cdf_l30_val;

static int16_t cdf_l33_dat[] = {-1};
static struct cell_array cdf_l33_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l33_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l33 = &cdf_l33_val;

static int16_t cdf_l35_dat[] = {31};
static struct cell_array cdf_l35_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l35_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l35 = &cdf_l35_val;

static int16_t cdf_l37_dat[] = {2};
static struct cell_array cdf_l37_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l37_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l37 = &cdf_l37_val;

static int16_t cdf_l41_dat[] = {32};
static struct cell_array cdf_l41_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l41_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l41 = &cdf_l41_val;

static int16_t cdf_l67_dat[] = {1, 2};
static struct cell_array cdf_l67_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l67_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l67 = &cdf_l67_val;

static int16_t cdf_l69_dat[] = {2, 30};
static struct cell_array cdf_l69_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l69_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l69 = &cdf_l69_val;

static int16_t cdf_l45_dat[] = {30};
static struct cell_array cdf_l45_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l45_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l45 = &cdf_l45_val;

static int16_t cdf_l48_dat[] = {4};
static struct cell_array cdf_l48_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l48_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l48 = &cdf_l48_val;

static double cdf_l56_dat[] = {0.5};
static struct cell_array cdf_l56_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l56_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l56 = &cdf_l56_val;

static int16_t cdf_l60_dat[] = {-2};
static struct cell_array cdf_l60_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l60_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l60 = &cdf_l60_val;

static int16_t cdf_l62_dat[] = {25};
static struct cell_array cdf_l62_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l62_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l62 = &cdf_l62_val;

int (cdf_f795)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f796)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f797)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f798)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f799)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f800)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f801)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f802)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f803)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f804)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f805)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f806)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f807)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f808)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f809)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f810)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);

EXPORT struct cdf_t0014_loc cdf_t0014;

int cdf_t0014_flag = 0;

char *cdf_t0014_names[] = {"sum35", "sobelpi", "quad", "pytha", "spin", "romilly"};

EXPORT int
cdf_t0014_init(void)
{
	struct cdf_t0014_loc *loc;
	void *tmp;
	int err;

	if (cdf_t0014_flag)
		return 0;

	tmp = NULL;
	err = 0;
	cdf_t0014_flag = 1;
	loc = &cdf_t0014;
	loc->__count = 6;
	loc->__names = cdf_t0014_names;

	release_debug_info();

	(loc->cdf_sum35) = NULL;
	(loc->cdf_sobelpi) = NULL;
	(loc->cdf_quad) = NULL;
	(loc->cdf_pytha) = NULL;
	(loc->cdf_spin) = NULL;
	(loc->cdf_romilly) = NULL;

	CHKFN(cdf_prim_init(), cleanup);

	CHK(mk_func((&loc->cdf_sum35), (&cdf_f795), (&cdf_f796), 0), cleanup, "[3]  sum35←╠{+/((0=3|a)∨0=5|a)/a←⍳⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_sobelpi), (&cdf_f797), (&cdf_f800), 0), cleanup, "[5]  sobelpi←╠{gc←⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	
	
	CHK(mk_func((&loc->cdf_quad), (&cdf_f803), (&cdf_f804), 0), cleanup, "[9]  quad←╠{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}╣");
	
	
	CHK(mk_func((&loc->cdf_pytha), (&cdf_f805), (&cdf_f806), 0), cleanup, "[11]  pytha←╠{((⍺*2)+⍵*2)*÷2}╣");
	
	
	CHK(mk_func((&loc->cdf_spin), (&cdf_f807), (&cdf_f808), 0), cleanup, "[13]  spin←╠{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}╣");
	
	
	CHK(mk_func((&loc->cdf_romilly), (&cdf_f809), (&cdf_f810), 1), cleanup, "[14]  romilly←╠{s←spin ⍵ ⋄ (4×+⌿⍺×s)>+⌿s}╣");
	
	(loc->cdf_romilly)->fv[0] = (&loc->cdf_spin);
	

cleanup:
	if (err) {
		release_func((loc->cdf_sum35));
		release_func((loc->cdf_sobelpi));
		release_func((loc->cdf_quad));
		release_func((loc->cdf_pytha));
		release_func((loc->cdf_spin));
		release_func((loc->cdf_romilly));
	}

	return err;
}

int
(cdf_f795)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_a;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_a) = NULL;
	err = 0;

	tmp = (loc->cdf_a);
	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&loc->cdf_a), (cdf_omega), (cdf_prim.cdf_index_gen)), cleanup, "[3]  sum35←{+/((0=3|a)∨0=5|a)/a←╠⍳⍵╣}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((&cdf_a1), (cdf_l23), (loc->cdf_a), (cdf_prim.cdf_residue)), cleanup, "[3]  sum35←{+/((0=3|a)∨0=╠5|a)╣/a←⍳⍵}");
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_equal)), cleanup, "[3]  sum35←{+/((0=3|a)∨╠0=5|a)╣/a←⍳⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((&cdf_a1), (cdf_l18), (loc->cdf_a), (cdf_prim.cdf_residue)), cleanup, "[3]  sum35←{+/((0=╠3|a)╣∨0=5|a)/a←⍳⍵}");
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((&cdf_a4), (cdf_l16), (cdf_a1), (cdf_prim.cdf_equal)), cleanup, "[3]  sum35←{+/(╠(0=3|a)╣∨0=5|a)/a←⍳⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_logor)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_logor)), cleanup, "[3]  sum35←{+/╠((0=3|a)∨0=5|a)╣/a←⍳⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_rep)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_a), (cdf_prim.cdf_rep)), cleanup, "[3]  sum35←{+/╠((0=3|a)∨0=5|a)/a←⍳⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[3]  sum35←{╠+/╣((0=3|a)∨0=5|a)/a←⍳⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[3]  sum35←{╠+/((0=3|a)∨0=5|a)/a←⍳⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_a));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f796)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_a;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_a) = NULL;
	err = 0;

	tmp = (loc->cdf_a);
	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&loc->cdf_a), (cdf_omega), (cdf_prim.cdf_index_gen)), cleanup, "[3]  sum35←{+/((0=3|a)∨0=5|a)/a←╠⍳⍵╣}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((&cdf_a1), (cdf_l23), (loc->cdf_a), (cdf_prim.cdf_residue)), cleanup, "[3]  sum35←{+/((0=3|a)∨0=╠5|a)╣/a←⍳⍵}");
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_equal)), cleanup, "[3]  sum35←{+/((0=3|a)∨╠0=5|a)╣/a←⍳⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((&cdf_a4), (cdf_l18), (loc->cdf_a), (cdf_prim.cdf_residue)), cleanup, "[3]  sum35←{+/((0=╠3|a)╣∨0=5|a)/a←⍳⍵}");
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((&cdf_a1), (cdf_l16), (cdf_a4), (cdf_prim.cdf_equal)), cleanup, "[3]  sum35←{+/(╠(0=3|a)╣∨0=5|a)/a←⍳⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_logor)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_logor)), cleanup, "[3]  sum35←{+/╠((0=3|a)∨0=5|a)╣/a←⍳⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_rep)->fptr_dya)((&cdf_a1), (cdf_a4), (loc->cdf_a), (cdf_prim.cdf_rep)), cleanup, "[3]  sum35←{+/╠((0=3|a)∨0=5|a)/a←⍳⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[3]  sum35←{╠+/╣((0=3|a)∨0=5|a)/a←⍳⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a1), (cdf_f1)), cleanup, "[3]  sum35←{╠+/((0=3|a)∨0=5|a)/a←⍳⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_a));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f797)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_gc;
		struct cell_array *cdf_s;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a5) = NULL;
	(cdf_f3) = NULL;
	(loc->cdf_gc) = NULL;
	(loc->cdf_s) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_index_gen)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+╠⍳⍵╣");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l30), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤╠1+⍳⍵╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a4), (cdf_l35), (cdf_l37), (cdf_prim.cdf_reshape)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}╠(31⍴2)╣⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a3), (cdf_a4), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}╠(31⍴2)⊤1+⍳⍵╣");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f798), (&cdf_f799), 0), cleanup, "[5]  sobelpi←{gc←⌽⍉╠{1↓⍵≠¯1⊖⍵}╣(31⍴2)⊤1+⍳⍵");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[5]  sobelpi←{gc←⌽⍉╠{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_transpose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_transpose)), cleanup, "[5]  sobelpi←{gc←⌽╠⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_gc);
	CHK(((cdf_prim.cdf_reverse_last)->fptr_mon)((&loc->cdf_gc), (cdf_a3), (cdf_prim.cdf_reverse_last)), cleanup, "[5]  sobelpi←{gc←╠⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a5), (cdf_l37), (cdf_l45), (cdf_prim.cdf_power)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷╠2*30╣");
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a1), (cdf_l69), (cdf_alpha), (cdf_prim.cdf_reshape)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢╠2 30⍴⍺)╣÷2*30");
	
	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_rgt)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2╠⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc╠×⍤1╣⍤1 2⊢2 30⍴⍺)÷2*30");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mul));
	(cdf_f1)->fv[2] = retain_cell((cdf_l30));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc╠×⍤1⍤1 2╣⊢2 30⍴⍺)÷2*30");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	(cdf_f3)->fv[2] = retain_cell((cdf_l67));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_dya)((&cdf_a1), (loc->cdf_gc), (cdf_a3), (cdf_f3)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤╠gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_l41), (cdf_l37), (cdf_prim.cdf_reshape)), cleanup, "[6]   s←(2⊥≠/╠(32⍴2)╣⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[6]   s←(2⊥≠/╠(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[6]   s←(2⊥╠≠/╣(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[6]   s←(2⊥╠≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_dec)->fptr_dya)((&cdf_a1), (cdf_l37), (cdf_a3), (cdf_prim.cdf_dec)), cleanup, "[6]   s←╠(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_s);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_s), (cdf_a1), (cdf_a5), (cdf_prim.cdf_divide)), cleanup, "[6]   s←╠(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_l37), (cdf_prim.cdf_recip)), cleanup, "[7]   4×(+/1>(+/s×s)*╠÷2)╣÷⍵}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_s), (loc->cdf_s), (cdf_prim.cdf_times)), cleanup, "[7]   4×(+/1>(+/╠s×s)╣*÷2)÷⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[7]   4×(+/1>(╠+/╣s×s)*÷2)÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a4), (cdf_f1)), cleanup, "[7]   4×(+/1>╠(+/s×s)╣*÷2)÷⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[7]   4×(+/1>╠(+/s×s)*÷2)╣÷⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_greaterthan)->fptr_dya)((&cdf_a3), (cdf_l30), (cdf_a4), (cdf_prim.cdf_greaterthan)), cleanup, "[7]   4×(+/╠1>(+/s×s)*÷2)╣÷⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[7]   4×(╠+/╣1>(+/s×s)*÷2)÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[7]   4×╠(+/1>(+/s×s)*÷2)╣÷⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_omega), (cdf_prim.cdf_divide)), cleanup, "[7]   4×╠(+/1>(+/s×s)*÷2)÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_l48), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[7]   ╠4×(+/1>(+/s×s)*÷2)÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_gc));
	release_array((loc->cdf_s));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a5));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f798)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a1), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠╠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_noteq)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_noteq)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓╠⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((z), (cdf_l30), (cdf_a3), (cdf_prim.cdf_drop)), cleanup, "[5]  sobelpi←{gc←⌽⍉{╠1↓⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f799)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a3), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠╠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_noteq)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_noteq)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓╠⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((z), (cdf_l30), (cdf_a1), (cdf_prim.cdf_drop)), cleanup, "[5]  sobelpi←{gc←⌽⍉{╠1↓⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f800)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_gc;
		struct cell_array *cdf_s;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_gc) = NULL;
	(loc->cdf_s) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_index_gen)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+╠⍳⍵╣");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_l30), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤╠1+⍳⍵╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a1), (cdf_l35), (cdf_l37), (cdf_prim.cdf_reshape)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}╠(31⍴2)╣⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_enc)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠¯1⊖⍵}╠(31⍴2)⊤1+⍳⍵╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f801), (&cdf_f802), 0), cleanup, "[5]  sobelpi←{gc←⌽⍉╠{1↓⍵≠¯1⊖⍵}╣(31⍴2)⊤1+⍳⍵");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[5]  sobelpi←{gc←⌽⍉╠{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_transpose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_transpose)), cleanup, "[5]  sobelpi←{gc←⌽╠⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_gc);
	CHK(((cdf_prim.cdf_reverse_last)->fptr_mon)((&loc->cdf_gc), (cdf_a3), (cdf_prim.cdf_reverse_last)), cleanup, "[5]  sobelpi←{gc←╠⌽⍉{1↓⍵≠¯1⊖⍵}(31⍴2)⊤1+⍳⍵╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a4), (cdf_l37), (cdf_l45), (cdf_prim.cdf_power)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷╠2*30╣");
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_l69), (cdf_alpha), (cdf_prim.cdf_reshape)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢╠2 30⍴⍺)╣÷2*30");
	
	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_rgt)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2╠⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc╠×⍤1╣⍤1 2⊢2 30⍴⍺)÷2*30");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mul));
	(cdf_f1)->fv[2] = retain_cell((cdf_l30));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤gc╠×⍤1⍤1 2╣⊢2 30⍴⍺)÷2*30");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	(cdf_f3)->fv[2] = retain_cell((cdf_l67));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_dya)((&cdf_a5), (loc->cdf_gc), (cdf_a1), (cdf_f3)), cleanup, "[6]   s←(2⊥≠/(32⍴2)⊤╠gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_l41), (cdf_l37), (cdf_prim.cdf_reshape)), cleanup, "[6]   s←(2⊥≠/╠(32⍴2)╣⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a5), (cdf_prim.cdf_enc)), cleanup, "[6]   s←(2⊥≠/╠(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[6]   s←(2⊥╠≠/╣(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[6]   s←(2⊥╠≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_dec)->fptr_dya)((&cdf_a1), (cdf_l37), (cdf_a3), (cdf_prim.cdf_dec)), cleanup, "[6]   s←╠(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)╣÷2*30");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_s);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_s), (cdf_a1), (cdf_a4), (cdf_prim.cdf_divide)), cleanup, "[6]   s←╠(2⊥≠/(32⍴2)⊤gc×⍤1⍤1 2⊢2 30⍴⍺)÷2*30╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a4), (cdf_l37), (cdf_prim.cdf_recip)), cleanup, "[7]   4×(+/1>(+/s×s)*╠÷2)╣÷⍵}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_s), (loc->cdf_s), (cdf_prim.cdf_times)), cleanup, "[7]   4×(+/1>(+/╠s×s)╣*÷2)÷⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[7]   4×(+/1>(╠+/╣s×s)*÷2)÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a5), (cdf_a1), (cdf_f1)), cleanup, "[7]   4×(+/1>╠(+/s×s)╣*÷2)÷⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_a5), (cdf_a4), (cdf_prim.cdf_power)), cleanup, "[7]   4×(+/1>╠(+/s×s)*÷2)╣÷⍵}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_greaterthan)->fptr_dya)((&cdf_a1), (cdf_l30), (cdf_a3), (cdf_prim.cdf_greaterthan)), cleanup, "[7]   4×(+/╠1>(+/s×s)*÷2)╣÷⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[7]   4×(╠+/╣1>(+/s×s)*÷2)÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[7]   4×╠(+/1>(+/s×s)*÷2)╣÷⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_omega), (cdf_prim.cdf_divide)), cleanup, "[7]   4×╠(+/1>(+/s×s)*÷2)÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_l48), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[7]   ╠4×(+/1>(+/s×s)*÷2)÷⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_gc));
	release_array((loc->cdf_s));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_func((cdf_f3));
	release_array((cdf_a5));

	if (err)
		return err;

	return err;
}

int
(cdf_f801)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a1), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠╠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_noteq)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_noteq)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓╠⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((z), (cdf_l30), (cdf_a3), (cdf_prim.cdf_drop)), cleanup, "[5]  sobelpi←{gc←⌽⍉{╠1↓⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f802)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a1), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓⍵≠╠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	
	CHK(((cdf_prim.cdf_noteq)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_noteq)), cleanup, "[5]  sobelpi←{gc←⌽⍉{1↓╠⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((z), (cdf_l30), (cdf_a3), (cdf_prim.cdf_drop)), cleanup, "[5]  sobelpi←{gc←⌽⍉{╠1↓⍵≠¯1⊖⍵╣}(31⍴2)⊤1+⍳⍵");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f803)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_A;
		struct cell_array *cdf_B;
		struct cell_array *cdf_C;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_A) = NULL;
	(loc->cdf_B) = NULL;
	(loc->cdf_C) = NULL;
	err = 0;

	tmp = (loc->cdf_A);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_A), (cdf_l16), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←╠0⌷⍵╣ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_B), (cdf_l30), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←╠1⌷⍵╣ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_C);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_C), (cdf_l37), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←╠2⌷⍵╣ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l37), (loc->cdf_A), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷╠2×A╣}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_A), (loc->cdf_C), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×╠A×C)╣*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (cdf_l48), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-╠4×A×C)╣*0.5)÷2×A}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_B), (loc->cdf_B), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+(╠(B×B)╣-4×A×C)*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a5), (cdf_prim.cdf_minus)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+╠((B×B)-4×A×C)╣*0.5)÷2×A}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_l56), (cdf_prim.cdf_power)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+╠((B×B)-4×A×C)*0.5)╣÷2×A}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_negate)->fptr_mon)((&cdf_a5), (loc->cdf_B), (cdf_prim.cdf_negate)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ (╠(-B)╣+((B×B)-4×A×C)*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_a5), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ╠((-B)+((B×B)-4×A×C)*0.5)╣÷2×A}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((z), (cdf_a4), (cdf_a3), (cdf_prim.cdf_divide)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ╠((-B)+((B×B)-4×A×C)*0.5)÷2×A╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_A));
	release_array((loc->cdf_B));
	release_array((loc->cdf_C));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f804)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_A;
		struct cell_array *cdf_B;
		struct cell_array *cdf_C;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_A) = NULL;
	(loc->cdf_B) = NULL;
	(loc->cdf_C) = NULL;
	err = 0;

	tmp = (loc->cdf_A);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_A), (cdf_l16), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←╠0⌷⍵╣ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_B), (cdf_l30), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←╠1⌷⍵╣ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_C);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_C), (cdf_l37), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←╠2⌷⍵╣ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷2×A}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l37), (loc->cdf_A), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×A×C)*0.5)÷╠2×A╣}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_A), (loc->cdf_C), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-4×╠A×C)╣*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l48), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+((B×B)-╠4×A×C)╣*0.5)÷2×A}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (loc->cdf_B), (loc->cdf_B), (cdf_prim.cdf_times)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+(╠(B×B)╣-4×A×C)*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_a5), (cdf_a3), (cdf_prim.cdf_minus)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+╠((B×B)-4×A×C)╣*0.5)÷2×A}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a5), (cdf_a4), (cdf_l56), (cdf_prim.cdf_power)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ((-B)+╠((B×B)-4×A×C)*0.5)╣÷2×A}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_negate)->fptr_mon)((&cdf_a4), (loc->cdf_B), (cdf_prim.cdf_negate)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ (╠(-B)╣+((B×B)-4×A×C)*0.5)÷2×A}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_a4), (cdf_a5), (cdf_prim.cdf_plus)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ╠((-B)+((B×B)-4×A×C)*0.5)╣÷2×A}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_divide)), cleanup, "[9]  quad←{A←0⌷⍵ ⋄ B←1⌷⍵ ⋄ C←2⌷⍵ ⋄ ╠((-B)+((B×B)-4×A×C)*0.5)÷2×A╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_A));
	release_array((loc->cdf_B));
	release_array((loc->cdf_C));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a5));

	if (err)
		return err;

	return err;
}

int
(cdf_f805)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_l37), (cdf_prim.cdf_recip)), cleanup, "[11]  pytha←{((⍺*2)+⍵*2)*╠÷2╣}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_l37), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{((⍺*2)+╠⍵*2)╣*÷2}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a5), (cdf_alpha), (cdf_l37), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{(╠(⍺*2)╣+⍵*2)*÷2}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_a5), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[11]  pytha←{╠((⍺*2)+⍵*2)╣*÷2}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((z), (cdf_a4), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{╠((⍺*2)+⍵*2)*÷2╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f806)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a5) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a5), (cdf_l37), (cdf_prim.cdf_recip)), cleanup, "[11]  pytha←{((⍺*2)+⍵*2)*╠÷2╣}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_l37), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{((⍺*2)+╠⍵*2)╣*÷2}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_l37), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{(╠(⍺*2)╣+⍵*2)*÷2}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[11]  pytha←{╠((⍺*2)+⍵*2)╣*÷2}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((z), (cdf_a4), (cdf_a5), (cdf_prim.cdf_power)), cleanup, "[11]  pytha←{╠((⍺*2)+⍵*2)*÷2╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a5));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f807)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_z;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(loc->cdf_z) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a4), (cdf_l37), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪╠2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a3), (cdf_l30), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪╠(1⊖⍵)╣⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪╠(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪╠⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a4), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪╠(¯1⊖⍵)╣⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪╠(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a3), (cdf_l60), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←╠(¯2⊖⍵)╣⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	tmp = (loc->cdf_z);
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&loc->cdf_z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←╠(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a1), (cdf_l37), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪╠2⌽z╣}");
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a3), (cdf_l30), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪╠(1⌽z)╣⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪╠(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (loc->cdf_z), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪╠z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a4), (cdf_l33), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪╠(¯1⌽z)╣⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪╠(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a1), (cdf_l60), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴╠(¯2⌽z)╣⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴╠(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,╠⍴⍵)╣⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a3), (cdf_l62), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ ╠(25,⍴⍵)╣⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_reshape)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ ╠(25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_z));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f808)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_z;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(loc->cdf_z) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a4), (cdf_l37), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪╠2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a3), (cdf_l30), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪╠(1⊖⍵)╣⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪╠(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪╠⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a1), (cdf_l33), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪╠(¯1⊖⍵)╣⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪╠(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_first)->fptr_dya)((&cdf_a1), (cdf_l60), (cdf_omega), (cdf_prim.cdf_rotate_first)), cleanup, "[13]  spin←{z←╠(¯2⊖⍵)╣⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	tmp = (loc->cdf_z);
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&loc->cdf_z), (cdf_a1), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←╠(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵╣ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a1), (cdf_l37), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪╠2⌽z╣}");
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a4), (cdf_l30), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪╠(1⌽z)╣⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪╠(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (loc->cdf_z), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪╠z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a3), (cdf_l33), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪╠(¯1⌽z)╣⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴(¯2⌽z)⍪╠(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_rotate_last)->fptr_dya)((&cdf_a3), (cdf_l60), (loc->cdf_z), (cdf_prim.cdf_rotate_last)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴╠(¯2⌽z)╣⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,⍴⍵)⍴╠(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a4), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ (25,╠⍴⍵)╣⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a3), (cdf_l62), (cdf_a4), (cdf_prim.cdf_catenate)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ ╠(25,⍴⍵)╣⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_reshape)), cleanup, "[13]  spin←{z←(¯2⊖⍵)⍪(¯1⊖⍵)⍪⍵⍪(1⊖⍵)⍪2⊖⍵ ⋄ ╠(25,⍴⍵)⍴(¯2⌽z)⍪(¯1⌽z)⍪z⍪(1⌽z)⍪2⌽z╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_z));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f809)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_s;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_spin;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a5) = NULL;
	(cdf_f3) = NULL;
	(loc->cdf_s) = NULL;
	err = 0;

	tmp = (loc->cdf_s);
	CHK(((*lex->cdf_spin)->fptr_mon)((&loc->cdf_s), (cdf_omega), (*lex->cdf_spin)), cleanup, "[14]  romilly←{s←╠spin ⍵╣ ⋄ (4×+⌿⍺×s)>+⌿s}");
	release_array(tmp); tmp = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿⍺×s)>╠+⌿╣s}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a4), (loc->cdf_s), (cdf_f1)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿⍺×s)>╠+⌿s╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_alpha), (loc->cdf_s), (cdf_prim.cdf_times)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿╠⍺×s)╣>+⌿s}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×╠+⌿╣⍺×s)>+⌿s}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a5), (cdf_a1), (cdf_f3)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×╠+⌿⍺×s)╣>+⌿s}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l48), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ ╠(4×+⌿⍺×s)╣>+⌿s}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_greaterthan)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_greaterthan)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ ╠(4×+⌿⍺×s)>+⌿s╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_s));
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array((cdf_a5));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f810)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_s;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_spin;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f3) = NULL;
	(cdf_a5) = NULL;
	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_s) = NULL;
	err = 0;

	tmp = (loc->cdf_s);
	CHK(((*lex->cdf_spin)->fptr_mon)((&loc->cdf_s), (cdf_omega), (*lex->cdf_spin)), cleanup, "[14]  romilly←{s←╠spin ⍵╣ ⋄ (4×+⌿⍺×s)>+⌿s}");
	release_array(tmp); tmp = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿⍺×s)>╠+⌿╣s}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a5), (loc->cdf_s), (cdf_f3)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿⍺×s)>╠+⌿s╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_alpha), (loc->cdf_s), (cdf_prim.cdf_times)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×+⌿╠⍺×s)╣>+⌿s}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×╠+⌿╣⍺×s)>+⌿s}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ (4×╠+⌿⍺×s)╣>+⌿s}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_l48), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ ╠(4×+⌿⍺×s)╣>+⌿s}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_greaterthan)->fptr_dya)((z), (cdf_a4), (cdf_a5), (cdf_prim.cdf_greaterthan)), cleanup, "[14]  romilly←{s←spin ⍵ ⋄ ╠(4×+⌿⍺×s)>+⌿s╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_s));
	release_func((cdf_f3));
	release_array((cdf_a5));
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

EXPORT int
cdf_romilly(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_romilly);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_romilly_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_romilly, z, l, r, "cdf_romilly");
}

EXPORT int
cdf_spin(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_spin);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_spin_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_spin, z, l, r, "cdf_spin");
}

EXPORT int
cdf_pytha(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_pytha);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_pytha_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_pytha, z, l, r, "cdf_pytha");
}

EXPORT int
cdf_quad(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_quad);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_quad_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_quad, z, l, r, "cdf_quad");
}

EXPORT int
cdf_sobelpi(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_sobelpi);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_sobelpi_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_sobelpi, z, l, r, "cdf_sobelpi");
}

EXPORT int
cdf_sum35(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0014_loc *loc;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	loc = &cdf_t0014;
	self = (loc->cdf_sum35);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_sum35_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_sum35, z, l, r, "cdf_sum35");
}

int
main(int argc, char *argv[])
{
	struct cell_array *dbg;
	int err;

	CHKFN(cdf_t0014_init(), fail);

	print_cell_stats();
	print_ibeam_stats();

	return 0;

fail:
	dbg = get_debug_info();
	printf("\n%s\n", (char *)dbg->values);
	printf("ERROR %d\n", err);
	release_debug_info();
	return err;
}

