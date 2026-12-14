#include "codfns.h"
#include "t0023.h"

EXPORT int
DyalogGetInterpreterFunctions(void *p)
{
    return set_dwafns(p);
}


static int16_t cdf_l97_dat[] = {1, -1};
static struct cell_array cdf_l97_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l97_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l97 = &cdf_l97_val;

static int16_t cdf_l21_dat[] = {0};
static struct cell_array cdf_l21_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l21_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l21 = &cdf_l21_val;

static int16_t cdf_l16_dat[] = {1};
static struct cell_array cdf_l16_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l16_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l16 = &cdf_l16_val;

static int16_t cdf_l24_dat[] = {2};
static struct cell_array cdf_l24_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l24_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l24 = &cdf_l24_val;

static int16_t cdf_l25_dat[] = {3};
static struct cell_array cdf_l25_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l25_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l25 = &cdf_l25_val;

static int16_t cdf_l29_dat[] = {16};
static struct cell_array cdf_l29_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l29_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l29 = &cdf_l29_val;

static char cdf_l99_dat[] = {0, 1};
static struct cell_array cdf_l99_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_BOOL,
	cdf_l99_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l99 = &cdf_l99_val;

static int16_t cdf_l48_dat[] = {4};
static struct cell_array cdf_l48_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l48_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l48 = &cdf_l48_val;

static int16_t cdf_l17_dat[] = {-1};
static struct cell_array cdf_l17_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l17_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l17 = &cdf_l17_val;

static int16_t cdf_l101_dat[] = {15, -1};
static struct cell_array cdf_l101_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l101_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l101 = &cdf_l101_val;

static int16_t cdf_l59_dat[] = {256};
static struct cell_array cdf_l59_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l59_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l59 = &cdf_l59_val;

static int16_t cdf_l103_dat[] = {0, 256};
static struct cell_array cdf_l103_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l103_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l103 = &cdf_l103_val;

static int16_t cdf_l107_dat[] = {256, 8};
static struct cell_array cdf_l107_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l107_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l107 = &cdf_l107_val;

static int16_t cdf_l108_dat[] = {128, 16, 8};
static struct cell_array cdf_l108_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l108_dat, NULL, 1,
	{3, 0}
};
static struct cell_array *cdf_l108 = &cdf_l108_val;

static int16_t cdf_l73_dat[] = {8};
static struct cell_array cdf_l73_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l73_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l73 = &cdf_l73_val;

static struct apl_cmpx cdf_l91_dat[] = {{0, 1}};
static struct cell_array cdf_l91_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_CMPX,
	cdf_l91_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l91 = &cdf_l91_val;

static double cdf_l95_dat[] = {0.5};
static struct cell_array cdf_l95_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l95_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l95 = &cdf_l95_val;

int (cdf_f1844)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1845)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1846)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1847)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1848)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1849)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1850)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1851)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1852)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1853)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1854)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1855)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1856)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1857)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1858)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1859)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1860)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1861)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1862)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1863)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1864)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1865)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1866)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1867)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1868)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1869)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1870)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1871)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1872)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1873)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1874)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1875)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1876)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1877)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1878)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1879)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1880)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1881)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1882)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1883)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1884)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1885)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1886)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1887)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1888)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1889)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1890)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1891)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1892)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1893)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1894)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1895)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1896)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1897)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1898)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1899)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1900)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1901)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1902)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1903)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1904)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1905)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1906)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1907)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1908)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1909)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1910)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1911)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1912)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1913)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1914)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1915)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1916)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f1917)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);

EXPORT struct cdf_t0023_loc cdf_t0023;

int cdf_t0023_flag = 0;

char *cdf_t0023_names[] = {"rho", "mta", "bas", "zer", "ful", "isr", "isb", "neg", "top", "sg0", "cat", "rav", "pic", "trn2", "cr1", "cr2", "cr4", "sb0", "sm0", "I00", "get_sb0_sm0", "sbw", "smw", "rnw", "aew", "u01", "ff0", "fft"};

EXPORT int
cdf_t0023_init(void)
{
	struct cdf_t0023_loc *loc;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	if (cdf_t0023_flag)
		return 0;

	tmp = NULL;
	err = 0;
	cdf_t0023_flag = 1;
	loc = &cdf_t0023;
	loc->__count = 28;
	loc->__names = cdf_t0023_names;

	release_debug_info();

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(loc->cdf_rho) = NULL;
	(loc->cdf_mta) = NULL;
	(loc->cdf_bas) = NULL;
	(loc->cdf_zer) = NULL;
	(loc->cdf_ful) = NULL;
	(loc->cdf_isr) = NULL;
	(loc->cdf_isb) = NULL;
	(loc->cdf_neg) = NULL;
	(loc->cdf_top) = NULL;
	(loc->cdf_sg0) = NULL;
	(loc->cdf_cat) = NULL;
	(loc->cdf_rav) = NULL;
	(loc->cdf_pic) = NULL;
	(loc->cdf_trn2) = NULL;
	(loc->cdf_cr1) = NULL;
	(loc->cdf_cr2) = NULL;
	(loc->cdf_cr4) = NULL;
	(loc->cdf_sb0) = NULL;
	(loc->cdf_sm0) = NULL;
	(loc->cdf_I00) = NULL;
	(loc->cdf_get_sb0_sm0) = NULL;
	(loc->cdf_sbw) = NULL;
	(loc->cdf_smw) = NULL;
	(loc->cdf_rnw) = NULL;
	(loc->cdf_aew) = NULL;
	(loc->cdf_u01) = NULL;
	(loc->cdf_ff0) = NULL;
	(loc->cdf_fft) = NULL;

	CHKFN(cdf_prim_init(), cleanup);

	CHK(mk_func((&loc->cdf_rho), (&cdf_f1844), (&cdf_f1845), 0), cleanup, "[3]  rho←╠{⍺(⍴⍤1 ¯1)⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_mta), (&cdf_f1846), (&cdf_f1847), 0), cleanup, "[4]  mta←╠{(0⌷⍺)⍪(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_bas), (&cdf_f1848), (&cdf_f1849), 0), cleanup, "[5]  bas←╠{(2*16)|0⌷⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_zer), (&cdf_f1850), (&cdf_f1851), 0), cleanup, "[6]  zer←╠{0=⌈⌿2↓⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_ful), (&cdf_f1852), (&cdf_f1853), 1), cleanup, "[7]  ful←╠{(bas⍵)⍪1↓⍵}╣");
	
	(loc->cdf_ful)->fv[0] = (&loc->cdf_bas);
	
	CHK(mk_func((&loc->cdf_isr), (&cdf_f1854), (&cdf_f1855), 0), cleanup, "[8]  isr←╠{=∘|⍨⊃⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_isb), (&cdf_f1856), (&cdf_f1857), 0), cleanup, "[9]  isb←╠{0 1∊⍨∊⌈⌿⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_neg), (&cdf_f1858), (&cdf_f1859), 0), cleanup, "[10]  neg←╠{2⌷⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_top), (&cdf_f1860), (&cdf_f1861), 0), cleanup, "[11]  top←╠{+⌿∧⍀(3↓⍵)}╣");
	
	
	CHK(mk_func((&loc->cdf_sg0), (&cdf_f1862), (&cdf_f1863), 1), cleanup, "[12]  sg0←╠{(4↓⍵)⍪⍨(3⌷⍵)-(bas⍵)×2⌷⍵}╣");
	
	(loc->cdf_sg0)->fv[0] = (&loc->cdf_bas);
	
	CHK(mk_func((&loc->cdf_cat), (&cdf_f1864), (&cdf_f1865), 0), cleanup, "[13]  cat←╠{(⍪⍤¯1)⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_rav), (&cdf_f1866), (&cdf_f1867), 0), cleanup, "[14]  rav←╠{(,⍤¯1)⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_pic), (&cdf_f1868), (&cdf_f1869), 0), cleanup, "[15]  pic←╠{(⊃⍤¯1)⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_trn2), (&cdf_f1870), (&cdf_f1871), 0), cleanup, "[16]  trn2←╠{⍺(⍉⍤15 ¯1)⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_cr1), (&cdf_f1872), (&cdf_f1877), 0), cleanup, "[17]  cr1←╠{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_cr2), (&cdf_f1882), (&cdf_f1887), 0), cleanup, "[18]  cr2←╠{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_cr4), (&cdf_f1892), (&cdf_f1895), 0), cleanup, "[19]  cr4←╠{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}╣");
	
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a1), (cdf_l107), (cdf_l24), (cdf_prim.cdf_reshape)), cleanup, "[20]  sb0←?╠256 8⍴2╣");
	
	tmp = (loc->cdf_sb0);
	CHK(((cdf_prim.cdf_roll)->fptr_mon)((&loc->cdf_sb0), (cdf_a1), (cdf_prim.cdf_roll)), cleanup, "[20]  sb0←╠?256 8⍴2╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a1), (cdf_l108), (cdf_l24), (cdf_prim.cdf_reshape)), cleanup, "[21]  sm0←?╠128 16 8⍴2╣");
	
	tmp = (loc->cdf_sm0);
	CHK(((cdf_prim.cdf_roll)->fptr_mon)((&loc->cdf_sm0), (cdf_a1), (cdf_prim.cdf_roll)), cleanup, "[21]  sm0←╠?128 16 8⍴2╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l59), (cdf_prim.cdf_index_gen)), cleanup, "[22]  I00←(8⍴2)⊤╠⍳256╣");
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_l73), (cdf_l24), (cdf_prim.cdf_reshape)), cleanup, "[22]  I00←╠(8⍴2)╣⊤⍳256");
	
	tmp = (loc->cdf_I00);
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&loc->cdf_I00), (cdf_a3), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[22]  I00←╠(8⍴2)⊤⍳256╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&loc->cdf_get_sb0_sm0), (&cdf_f1898), (&cdf_f1899), 2), cleanup, "[23]  get_sb0_sm0←╠{sb0 sm0}╣");
	
	(loc->cdf_get_sb0_sm0)->fv[0] = (&loc->cdf_sm0);
	(loc->cdf_get_sb0_sm0)->fv[1] = (&loc->cdf_sb0);
	
	CHK(mk_func((&loc->cdf_sbw), (&cdf_f1900), (&cdf_f1901), 2), cleanup, "[24]  sbw←╠{(⍵∧.=I00)≠.∧sb0}╣");
	
	(loc->cdf_sbw)->fv[0] = (&loc->cdf_I00);
	(loc->cdf_sbw)->fv[1] = (&loc->cdf_sb0);
	
	CHK(mk_func((&loc->cdf_smw), (&cdf_f1902), (&cdf_f1903), 1), cleanup, "[25]  smw←╠{(⍪⍵)≠.∧sm0}╣");
	
	(loc->cdf_smw)->fv[0] = (&loc->cdf_sm0);
	
	CHK(mk_func((&loc->cdf_rnw), (&cdf_f1904), (&cdf_f1905), 2), cleanup, "[26]  rnw←╠{⍺(≠⍤2)smw sbw⍵}╣");
	
	(loc->cdf_rnw)->fv[0] = (&loc->cdf_smw);
	(loc->cdf_rnw)->fv[1] = (&loc->cdf_sbw);
	
	CHK(mk_func((&loc->cdf_aew), (&cdf_f1906), (&cdf_f1907), 1), cleanup, "[27]  aew←╠{⊃rnw/⍵}╣");
	
	(loc->cdf_aew)->fv[0] = (&loc->cdf_rnw);
	
	CHK(mk_func((&loc->cdf_u01), (&cdf_f1908), (&cdf_f1909), 0), cleanup, "[28]  u01←╠{×\\1,1↓⍵⍴*○⍺÷⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_ff0), (&cdf_f1910), (&cdf_f1913), 1), cleanup, "[29]  ff0←╠{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}╣");
	
	(loc->cdf_ff0)->fv[0] = (&loc->cdf_u01);
	
	CHK(mk_func((&loc->cdf_fft), (&cdf_f1916), (&cdf_f1917), 1), cleanup, "[30]  fft←╠{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵}╣");
	
	(loc->cdf_fft)->fv[0] = (&loc->cdf_ff0);
	

cleanup:
	if (err) {
		release_func((loc->cdf_rho));
		release_func((loc->cdf_mta));
		release_func((loc->cdf_bas));
		release_func((loc->cdf_zer));
		release_func((loc->cdf_ful));
		release_func((loc->cdf_isr));
		release_func((loc->cdf_isb));
		release_func((loc->cdf_neg));
		release_func((loc->cdf_top));
		release_func((loc->cdf_sg0));
		release_func((loc->cdf_cat));
		release_func((loc->cdf_rav));
		release_func((loc->cdf_pic));
		release_func((loc->cdf_trn2));
		release_func((loc->cdf_cr1));
		release_func((loc->cdf_cr2));
		release_func((loc->cdf_cr4));
		release_array((loc->cdf_sb0));
		release_array((loc->cdf_sm0));
		release_array((loc->cdf_I00));
		release_func((loc->cdf_get_sb0_sm0));
		release_func((loc->cdf_sbw));
		release_func((loc->cdf_smw));
		release_func((loc->cdf_rnw));
		release_func((loc->cdf_aew));
		release_func((loc->cdf_u01));
		release_func((loc->cdf_ff0));
		release_func((loc->cdf_fft));
		release_array((cdf_a1));
		release_array((cdf_a3));
	}

	return err;
}

int
(cdf_f1844)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[3]  rho←{⍺╠(⍴⍤1 ¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rho));
	(cdf_f1)->fv[2] = retain_cell((cdf_l97));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_omega), (cdf_f1)), cleanup, "[3]  rho←{╠⍺(⍴⍤1 ¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1845)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[3]  rho←{⍺╠(⍴⍤1 ¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rho));
	(cdf_f1)->fv[2] = retain_cell((cdf_l97));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_omega), (cdf_f1)), cleanup, "[3]  rho←{╠⍺(⍴⍤1 ¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1846)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l25), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪(2⌷⍺)⍪╠3↓⍵╣}");
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a4), (cdf_l24), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪╠(2⌷⍺)╣⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪╠(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a1), (cdf_l16), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{(0⌷⍺)⍪╠(1⌷⍺)╣⍪(2⌷⍺)⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{(0⌷⍺)⍪╠(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a3), (cdf_l21), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{╠(0⌷⍺)╣⍪(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{╠(0⌷⍺)⍪(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1847)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a4), (cdf_l25), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪(2⌷⍺)⍪╠3↓⍵╣}");
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪╠(2⌷⍺)╣⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{(0⌷⍺)⍪(1⌷⍺)⍪╠(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a4), (cdf_l16), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{(0⌷⍺)⍪╠(1⌷⍺)╣⍪(2⌷⍺)⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{(0⌷⍺)⍪╠(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a3), (cdf_l21), (cdf_alpha), (cdf_prim.cdf_sqd_idx)), cleanup, "[4]  mta←{╠(0⌷⍺)╣⍪(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[4]  mta←{╠(0⌷⍺)⍪(1⌷⍺)⍪(2⌷⍺)⍪3↓⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1848)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a3), (cdf_l21), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[5]  bas←{(2*16)|╠0⌷⍵╣}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a4), (cdf_l24), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[5]  bas←{╠(2*16)╣|0⌷⍵}");
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_a4), (cdf_a3), (cdf_prim.cdf_residue)), cleanup, "[5]  bas←{╠(2*16)|0⌷⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1849)(struct cell_array **z,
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

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a1), (cdf_l21), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[5]  bas←{(2*16)|╠0⌷⍵╣}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_l24), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[5]  bas←{╠(2*16)╣|0⌷⍵}");
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_residue)), cleanup, "[5]  bas←{╠(2*16)|0⌷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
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
(cdf_f1850)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[6]  zer←{0=⌈⌿╠2↓⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[6]  zer←{0=╠⌈⌿╣2↓⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_max));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[6]  zer←{0=╠⌈⌿2↓⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((z), (cdf_l21), (cdf_a3), (cdf_prim.cdf_equal)), cleanup, "[6]  zer←{╠0=⌈⌿2↓⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1851)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[6]  zer←{0=⌈⌿╠2↓⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[6]  zer←{0=╠⌈⌿╣2↓⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_max));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[6]  zer←{0=╠⌈⌿2↓⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_equal)->fptr_dya)((z), (cdf_l21), (cdf_a3), (cdf_prim.cdf_equal)), cleanup, "[6]  zer←{╠0=⌈⌿2↓⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1852)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_bas;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l16), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[7]  ful←{(bas⍵)⍪╠1↓⍵╣}");
	
	CHK(((*lex->cdf_bas)->fptr_mon)((&cdf_a4), (cdf_omega), (*lex->cdf_bas)), cleanup, "[7]  ful←{╠(bas⍵)╣⍪1↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((z), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenatefirst)), cleanup, "[7]  ful←{╠(bas⍵)⍪1↓⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1853)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_bas;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a4), (cdf_l16), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[7]  ful←{(bas⍵)⍪╠1↓⍵╣}");
	
	CHK(((*lex->cdf_bas)->fptr_mon)((&cdf_a1), (cdf_omega), (*lex->cdf_bas)), cleanup, "[7]  ful←{╠(bas⍵)╣⍪1↓⍵}");
	
	CHK(((cdf_prim.cdf_catenatefirst)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_prim.cdf_catenatefirst)), cleanup, "[7]  ful←{╠(bas⍵)⍪1↓⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1854)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[8]  isr←{=∘|⍨╠⊃⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_jot)->fptr_ffm, (cdf_prim.cdf_jot)->fptr_ffd, 3), cleanup, "[8]  isr←{╠=∘|╣⍨⊃⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_jot));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_eql));
	(cdf_f3)->fv[2] = retain_cell((cdf_prim.cdf_res));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[8]  isr←{╠=∘|⍨╣⊃⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a1), (cdf_f1)), cleanup, "[8]  isr←{╠=∘|⍨⊃⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1855)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[8]  isr←{=∘|⍨╠⊃⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_jot)->fptr_ffm, (cdf_prim.cdf_jot)->fptr_ffd, 3), cleanup, "[8]  isr←{╠=∘|╣⍨⊃⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_jot));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_eql));
	(cdf_f3)->fv[2] = retain_cell((cdf_prim.cdf_res));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[8]  isr←{╠=∘|⍨╣⊃⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[8]  isr←{╠=∘|⍨⊃⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1856)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[9]  isb←{0 1∊⍨∊╠⌈⌿╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_max));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[9]  isb←{0 1∊⍨∊╠⌈⌿⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enlist)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enlist)), cleanup, "[9]  isb←{0 1∊⍨╠∊⌈⌿⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[9]  isb←{0 1╠∊⍨╣∊⌈⌿⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mem));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_l99), (cdf_a3), (cdf_f1)), cleanup, "[9]  isb←{╠0 1∊⍨∊⌈⌿⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1857)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[9]  isb←{0 1∊⍨∊╠⌈⌿╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_max));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[9]  isb←{0 1∊⍨∊╠⌈⌿⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enlist)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enlist)), cleanup, "[9]  isb←{0 1∊⍨╠∊⌈⌿⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[9]  isb←{0 1╠∊⍨╣∊⌈⌿⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mem));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_l99), (cdf_a3), (cdf_f1)), cleanup, "[9]  isb←{╠0 1∊⍨∊⌈⌿⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1858)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l24), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[10]  neg←{╠2⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1859)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l24), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[10]  neg←{╠2⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:

	if (err)
		return err;

	return err;
}

int
(cdf_f1860)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l25), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[11]  top←{+⌿∧⍀╠(3↓⍵)╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_scf)->fptr_fm, (cdf_prim.cdf_scf)->fptr_fd, 2), cleanup, "[11]  top←{+⌿╠∧⍀╣(3↓⍵)}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_scf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_and));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[11]  top←{+⌿╠∧⍀(3↓⍵)╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[11]  top←{╠+⌿╣∧⍀(3↓⍵)}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[11]  top←{╠+⌿∧⍀(3↓⍵)╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1861)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l25), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[11]  top←{+⌿∧⍀╠(3↓⍵)╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_scf)->fptr_fm, (cdf_prim.cdf_scf)->fptr_fd, 2), cleanup, "[11]  top←{+⌿╠∧⍀╣(3↓⍵)}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_scf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_and));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[11]  top←{+⌿╠∧⍀(3↓⍵)╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[11]  top←{╠+⌿╣∧⍀(3↓⍵)}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a1), (cdf_f1)), cleanup, "[11]  top←{╠+⌿∧⍀(3↓⍵)╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1862)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_bas;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-(bas⍵)×╠2⌷⍵╣}");
	
	CHK(((*lex->cdf_bas)->fptr_mon)((&cdf_a3), (cdf_omega), (*lex->cdf_bas)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-╠(bas⍵)╣×2⌷⍵}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (cdf_a3), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-╠(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a1), (cdf_l25), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨╠(3⌷⍵)╣-(bas⍵)×2⌷⍵}");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a5), (cdf_prim.cdf_minus)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨╠(3⌷⍵)-(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[12]  sg0←{(4↓⍵)╠⍪⍨╣(3⌷⍵)-(bas⍵)×2⌷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_ctf));
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l48), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[12]  sg0←{╠(4↓⍵)╣⍪⍨(3⌷⍵)-(bas⍵)×2⌷⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[12]  sg0←{╠(4↓⍵)⍪⍨(3⌷⍵)-(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1863)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_bas;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a4), (cdf_l24), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-(bas⍵)×╠2⌷⍵╣}");
	
	CHK(((*lex->cdf_bas)->fptr_mon)((&cdf_a3), (cdf_omega), (*lex->cdf_bas)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-╠(bas⍵)╣×2⌷⍵}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨(3⌷⍵)-╠(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&cdf_a3), (cdf_l25), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨╠(3⌷⍵)╣-(bas⍵)×2⌷⍵}");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_minus)), cleanup, "[12]  sg0←{(4↓⍵)⍪⍨╠(3⌷⍵)-(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[12]  sg0←{(4↓⍵)╠⍪⍨╣(3⌷⍵)-(bas⍵)×2⌷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_ctf));
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l48), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[12]  sg0←{╠(4↓⍵)╣⍪⍨(3⌷⍵)-(bas⍵)×2⌷⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_f1)), cleanup, "[12]  sg0←{╠(4↓⍵)⍪⍨(3⌷⍵)-(bas⍵)×2⌷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1864)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[13]  cat←{╠(⍪⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_ctf));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[13]  cat←{╠(⍪⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1865)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[13]  cat←{╠(⍪⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_ctf));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[13]  cat←{╠(⍪⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1866)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[14]  rav←{╠(,⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[14]  rav←{╠(,⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1867)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[14]  rav←{╠(,⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[14]  rav←{╠(,⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1868)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[15]  pic←{╠(⊃⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_dis));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[15]  pic←{╠(⊃⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1869)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[15]  pic←{╠(⊃⍤¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_dis));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[15]  pic←{╠(⊃⍤¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1870)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[16]  trn2←{⍺╠(⍉⍤15 ¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_trn));
	(cdf_f1)->fv[2] = retain_cell((cdf_l101));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_omega), (cdf_f1)), cleanup, "[16]  trn2←{╠⍺(⍉⍤15 ¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1871)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[16]  trn2←{⍺╠(⍉⍤15 ¯1)╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_trn));
	(cdf_f1)->fv[2] = retain_cell((cdf_l101));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_omega), (cdf_f1)), cleanup, "[16]  trn2←{╠⍺(⍉⍤15 ¯1)⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1872)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1875), (&cdf_f1876), 0), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}╣⊂⍤¯1⊢⍵}");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1873), (&cdf_f1874), 0), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}╣/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╣{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f3)), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑╠⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_mix)), cleanup, "[17]  cr1←{256⊤╠↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((z), (cdf_l59), (cdf_a3), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{╠256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1873)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a1), (cdf_l103), (cdf_a3), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿╠0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿╣0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_lft));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂╠⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨╠⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵╠,⍨╣⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{╠⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1874)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a3), (cdf_l103), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿╠0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿╣0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_lft));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂╠⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨╠⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵╠,⍨╣⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a4), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{╠⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1875)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenate)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1876)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a4), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1877)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1880), (&cdf_f1881), 0), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}╣⊂⍤¯1⊢⍵}");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f1878), (&cdf_f1879), 0), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}╣/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/╣{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃╠{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑╠⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a1), (cdf_a4), (cdf_prim.cdf_mix)), cleanup, "[17]  cr1←{256⊤╠↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((z), (cdf_l59), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{╠256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1878)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a3), (cdf_l103), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿╠0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿╣0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_lft));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂╠⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨╠⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵╠,⍨╣⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a4), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{╠⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1879)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_enc)->fptr_dya)((&cdf_a3), (cdf_l103), (cdf_a1), (cdf_prim.cdf_enc)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿╠0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rdf)->fptr_fm, (cdf_prim.cdf_rdf)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿╣0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rdf));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_lft));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+╠⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂╠⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨╠⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵╠,⍨╣⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a1), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{╠⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1880)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a4), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a4), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1881)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenate)), cleanup, "[17]  cr1←{256⊤↑⊃{⍵,⍨⊂⍺+⊣⌿0 256⊤⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1882)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1885), (&cdf_f1886), 0), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}╣⊂⍤¯1⊢⍵}");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1883), (&cdf_f1884), 0), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}╣/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╣{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f3)), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑╠⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_mix)), cleanup, "[18]  cr2←{256|╠↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_l59), (cdf_a3), (cdf_prim.cdf_residue)), cleanup, "[18]  cr2←{╠256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1883)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256╠÷⍨╣⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a4), (cdf_l59), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊╠256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_floor_array)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+╠⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂╠⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨╠⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵╠,⍨╣⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{╠⍵,⍨⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1884)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256╠÷⍨╣⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a1), (cdf_l59), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊╠256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_floor_array)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+╠⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂╠⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨╠⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵╠,⍨╣⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{╠⍵,⍨⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1885)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a1), (cdf_a3), (cdf_prim.cdf_catenate)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1886)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1887)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1890), (&cdf_f1891), 0), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}╣⊂⍤¯1⊢⍵}");
	
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╠{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f1888), (&cdf_f1889), 0), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}╣/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/╣{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃╠{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑╠⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_mix)), cleanup, "[18]  cr2←{256|╠↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_l59), (cdf_a3), (cdf_prim.cdf_residue)), cleanup, "[18]  cr2←{╠256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1888)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256╠÷⍨╣⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a1), (cdf_l59), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊╠256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_floor_array)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+╠⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂╠⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨╠⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵╠,⍨╣⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a3), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{╠⍵,⍨⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1889)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_first)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨╠⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256╠÷⍨╣⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a3), (cdf_l59), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊╠256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_floor_array)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+╠⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂╠⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨╠⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵╠,⍨╣⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_omega), (cdf_a1), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{╠⍵,⍨⊂⍺+⌊256÷⍨⊃⍵╣}/{(¯1↓⍵),⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1890)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_catenate)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1891)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/╣⍵}⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_f1)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),⊂╠⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{(¯1↓⍵),╠⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_l17), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵)╣,⊂⊢/⍵}⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[18]  cr2←{256|↑⊃{⍵,⍨⊂⍺+⌊256÷⍨⊃⍵}/{╠(¯1↓⍵),⊂⊢/⍵╣}⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1892)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1893), (&cdf_f1894), 0), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}╣/⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╣⊂⍤¯1⊢⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f3)), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑╠⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_mix)), cleanup, "[19]  cr4←{256|╠↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_l59), (cdf_a1), (cdf_prim.cdf_residue)), cleanup, "[19]  cr4←{╠256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1893)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃╠⊆⍵╣}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨╠⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256╠÷⍨╣⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a1), (cdf_l59), (cdf_a3), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊╠256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_floor_array)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+╠⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂╠⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨╠⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵)╠,⍨╣⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵)╣,⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1894)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃╠⊆⍵╣}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨╠⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256╠÷⍨╣⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a3), (cdf_l59), (cdf_a4), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊╠256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_floor_array)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+╠⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂╠⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨╠⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵)╠,⍨╣⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵)╣,⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f1895)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_rgt)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_rgt)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1╠⊢⍵╣}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╠⊂⍤¯1╣⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_par));
	(cdf_f1)->fv[2] = retain_cell((cdf_l17));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╠⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1896), (&cdf_f1897), 0), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}╣/⊂⍤¯1⊢⍵}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/╣⊂⍤¯1⊢⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f3)), cleanup, "[19]  cr4←{256|↑⊃╠{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑╠⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_mix)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_mix)), cleanup, "[19]  cr4←{256|╠↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_residue)->fptr_dya)((z), (cdf_l59), (cdf_a1), (cdf_prim.cdf_residue)), cleanup, "[19]  cr4←{╠256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1896)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃╠⊆⍵╣}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨╠⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256╠÷⍨╣⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a1), (cdf_l59), (cdf_a3), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊╠256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_floor_array)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+╠⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂╠⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_enclose)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨╠⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵)╠,⍨╣⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a4), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵)╣,⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a4), (cdf_a1), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1897)(struct cell_array **z,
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
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃╠⊆⍵╣}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256÷⍨╠⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊256╠÷⍨╣⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_div));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a4), (cdf_l59), (cdf_a1), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+⌊╠256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_floor_array)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_floor_array)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂⍺+╠⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨⊂╠⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵),⍨╠⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[19]  cr4←{256|↑⊃{(⊆⍵)╠,⍨╣⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_cat));
	
	CHK(((cdf_prim.cdf_nest)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_nest)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵)╣,⍨⊂⍺+⌊256÷⍨⊃⊆⍵}/⊂⍤¯1⊢⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[19]  cr4←{256|↑⊃{╠(⊆⍵),⍨⊂⍺+⌊256÷⍨⊃⊆⍵╣}/⊂⍤¯1⊢⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f1898)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_sm0;
		struct cell_array **cdf_sb0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	err = 0;

	CHK(var_ref((*lex->cdf_sb0)), cleanup, "[23]  get_sb0_sm0←{╠sb0╣ sm0}");
	CHK(var_ref((*lex->cdf_sm0)), cleanup, "[23]  get_sb0_sm0←{sb0 ╠sm0╣}");
	CHK(mk_nested_array((z), 2), cleanup, "[23]  get_sb0_sm0←{╠sb0 sm0╣}");
	
	{
		struct cell_array **dat = ((*z))->values;
	
		dat[0] = retain_cell((*lex->cdf_sb0));
		dat[1] = retain_cell((*lex->cdf_sm0));
	}
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1899)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_sm0;
		struct cell_array **cdf_sb0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	err = 0;

	CHK(var_ref((*lex->cdf_sb0)), cleanup, "[23]  get_sb0_sm0←{╠sb0╣ sm0}");
	CHK(var_ref((*lex->cdf_sm0)), cleanup, "[23]  get_sb0_sm0←{sb0 ╠sm0╣}");
	CHK(mk_nested_array((z), 2), cleanup, "[23]  get_sb0_sm0←{╠sb0 sm0╣}");
	
	{
		struct cell_array **dat = ((*z))->values;
	
		dat[0] = retain_cell((*lex->cdf_sb0));
		dat[1] = retain_cell((*lex->cdf_sm0));
	}
	
	goto cleanup;
	
	err = -1;

cleanup:

	if (err)
		return err;

	return err;
}

int
(cdf_f1900)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_I00;
		struct cell_array **cdf_sb0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[24]  sbw←{(⍵∧.=I00)╠≠.∧╣sb0}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f3)->fv[2] = retain_cell((cdf_prim.cdf_and));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[24]  sbw←{(⍵╠∧.=╣I00)≠.∧sb0}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_and));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_eql));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a1), (cdf_omega), (*lex->cdf_I00), (cdf_f1)), cleanup, "[24]  sbw←{╠(⍵∧.=I00)╣≠.∧sb0}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_dya)((z), (cdf_a1), (*lex->cdf_sb0), (cdf_f3)), cleanup, "[24]  sbw←{╠(⍵∧.=I00)≠.∧sb0╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1901)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_I00;
		struct cell_array **cdf_sb0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[24]  sbw←{(⍵∧.=I00)╠≠.∧╣sb0}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f3)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f3)->fv[2] = retain_cell((cdf_prim.cdf_and));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[24]  sbw←{(⍵╠∧.=╣I00)≠.∧sb0}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_and));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_eql));
	
	CHK(((cdf_f1)->fptr_dya)((&cdf_a3), (cdf_omega), (*lex->cdf_I00), (cdf_f1)), cleanup, "[24]  sbw←{╠(⍵∧.=I00)╣≠.∧sb0}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_dya)((z), (cdf_a3), (*lex->cdf_sb0), (cdf_f3)), cleanup, "[24]  sbw←{╠(⍵∧.=I00)≠.∧sb0╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1902)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_sm0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[25]  smw←{(⍪⍵)╠≠.∧╣sm0}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_and));
	
	CHK(((cdf_prim.cdf_table)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_table)), cleanup, "[25]  smw←{╠(⍪⍵)╣≠.∧sm0}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a1), (*lex->cdf_sm0), (cdf_f1)), cleanup, "[25]  smw←{╠(⍪⍵)≠.∧sm0╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1903)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_sm0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[25]  smw←{(⍪⍵)╠≠.∧╣sm0}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_and));
	
	CHK(((cdf_prim.cdf_table)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_table)), cleanup, "[25]  smw←{╠(⍪⍵)╣≠.∧sm0}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (*lex->cdf_sm0), (cdf_f1)), cleanup, "[25]  smw←{╠(⍪⍵)≠.∧sm0╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));

	if (err)
		return err;

	return err;
}

int
(cdf_f1904)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_smw;
		struct cell_func **cdf_sbw;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((*lex->cdf_sbw)->fptr_mon)((&cdf_a1), (cdf_omega), (*lex->cdf_sbw)), cleanup, "[26]  rnw←{⍺(≠⍤2)smw ╠sbw⍵╣}");
	
	CHK(((*lex->cdf_smw)->fptr_mon)((&cdf_a3), (cdf_a1), (*lex->cdf_smw)), cleanup, "[26]  rnw←{⍺(≠⍤2)╠smw sbw⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[26]  rnw←{⍺╠(≠⍤2)╣smw sbw⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f1)->fv[2] = retain_cell((cdf_l24));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_a3), (cdf_f1)), cleanup, "[26]  rnw←{╠⍺(≠⍤2)smw sbw⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1905)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_smw;
		struct cell_func **cdf_sbw;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((*lex->cdf_sbw)->fptr_mon)((&cdf_a3), (cdf_omega), (*lex->cdf_sbw)), cleanup, "[26]  rnw←{⍺(≠⍤2)smw ╠sbw⍵╣}");
	
	CHK(((*lex->cdf_smw)->fptr_mon)((&cdf_a1), (cdf_a3), (*lex->cdf_smw)), cleanup, "[26]  rnw←{⍺(≠⍤2)╠smw sbw⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_rnk)->fptr_afm, (cdf_prim.cdf_rnk)->fptr_afd, 3), cleanup, "[26]  rnw←{⍺╠(≠⍤2)╣smw sbw⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_rnk));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_neq));
	(cdf_f1)->fv[2] = retain_cell((cdf_l24));
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_alpha), (cdf_a1), (cdf_f1)), cleanup, "[26]  rnw←{╠⍺(≠⍤2)smw sbw⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1906)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_rnw;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[27]  aew←{⊃╠rnw/╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((*lex->cdf_rnw));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_f1)), cleanup, "[27]  aew←{⊃╠rnw/⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((z), (cdf_a3), (cdf_prim.cdf_first)), cleanup, "[27]  aew←{╠⊃rnw/⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1907)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_rnw;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[27]  aew←{⊃╠rnw/╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((*lex->cdf_rnw));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[27]  aew←{⊃╠rnw/⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((z), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[27]  aew←{╠⊃rnw/⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1908)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_divide)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴*○╠⍺÷⍵╣}");
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_pitimes)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴*╠○⍺÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_exponent)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴╠*○⍺÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_reshape)), cleanup, "[28]  u01←{×\\1,1↓╠⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l16), (cdf_a3), (cdf_prim.cdf_drop)), cleanup, "[28]  u01←{×\\1,╠1↓⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[28]  u01←{×\\╠1,1↓⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_scn)->fptr_fm, (cdf_prim.cdf_scn)->fptr_fd, 2), cleanup, "[28]  u01←{╠×\\╣1,1↓⍵⍴*○⍺÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_scn));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[28]  u01←{╠×\\1,1↓⍵⍴*○⍺÷⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1909)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_divide)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴*○╠⍺÷⍵╣}");
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_pitimes)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴*╠○⍺÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_exponent)), cleanup, "[28]  u01←{×\\1,1↓⍵⍴╠*○⍺÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a4), (cdf_prim.cdf_reshape)), cleanup, "[28]  u01←{×\\1,1↓╠⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_l16), (cdf_a3), (cdf_prim.cdf_drop)), cleanup, "[28]  u01←{×\\1,╠1↓⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_catenate)), cleanup, "[28]  u01←{×\\╠1,1↓⍵⍴*○⍺÷⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_scn)->fptr_fm, (cdf_prim.cdf_scn)->fptr_fd, 2), cleanup, "[28]  u01←{╠×\\╣1,1↓⍵⍴*○⍺÷⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_scn));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[28]  u01←{╠×\\1,1↓⍵⍴*○⍺÷⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f1910)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_u01;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃╠⍴⍵╣}");
	
	CHK(((cdf_prim.cdf_pick)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_pick)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 ╠1⊃⍴⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((*lex->cdf_u01)->fptr_dya)((&cdf_a5), (cdf_l91), (cdf_a3), (*lex->cdf_u01)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨╠0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_mul)->fptr_mon, (cdf_prim.cdf_mul)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)╠×[1╣]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_mul)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_mul));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)╠×[1]⍨╣0J1 u01 1⊃⍴⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}╠(⍺↓⍵)╣×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f3)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a5), (cdf_f3)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}╠(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1911), (&cdf_f1912), 0), cleanup, "[29]  ff0←{(⍺↑⍵)╠{(⍺+⍵),[1](⍺-⍵)}╣(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	
	CHK(((cdf_prim.cdf_take)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_take)), cleanup, "[29]  ff0←{╠(⍺↑⍵)╣{(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[29]  ff0←{╠(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_func((cdf_f1));
	release_func((cdf_f3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1911)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_minus)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1]╠(⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵)╠,[1╣](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵)╣,[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_f1)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵),[1](⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1912)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_minus)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1]╠(⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵)╠,[1╣](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵)╣,[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_f1)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵),[1](⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f1913)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_u01;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃╠⍴⍵╣}");
	
	CHK(((cdf_prim.cdf_pick)->fptr_dya)((&cdf_a3), (cdf_l16), (cdf_a1), (cdf_prim.cdf_pick)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 ╠1⊃⍴⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((*lex->cdf_u01)->fptr_dya)((&cdf_a1), (cdf_l91), (cdf_a3), (*lex->cdf_u01)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨╠0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_mul)->fptr_mon, (cdf_prim.cdf_mul)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)╠×[1╣]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_mul)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_mul));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_com)->fptr_fm, (cdf_prim.cdf_com)->fptr_fd, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)╠×[1]⍨╣0J1 u01 1⊃⍴⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_com));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_drop)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_drop)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}╠(⍺↓⍵)╣×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f3)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_f3)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}╠(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f1914), (&cdf_f1915), 0), cleanup, "[29]  ff0←{(⍺↑⍵)╠{(⍺+⍵),[1](⍺-⍵)}╣(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	
	CHK(((cdf_prim.cdf_take)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_take)), cleanup, "[29]  ff0←{╠(⍺↑⍵)╣{(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[29]  ff0←{╠(⍺↑⍵){(⍺+⍵),[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_func((cdf_f3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f1914)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_minus)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1]╠(⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵)╠,[1╣](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵)╣,[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_f1)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵),[1](⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1915)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a1), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_minus)), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵),[1]╠(⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[29]  ff0←{(⍺↑⍵){(⍺+⍵)╠,[1╣](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l16));
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_alpha), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵)╣,[1](⍺-⍵)}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a4), (cdf_a1), (cdf_f1)), cleanup, "[29]  ff0←{(⍺↑⍵){╠(⍺+⍵),[1](⍺-⍵)╣}(⍺↓⍵)×[1]⍨0J1 u01 1⊃⍴⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f1916)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_func **cdf_ff0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a5) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂╠,[.5╣]⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l95));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a5), (cdf_omega), (cdf_f1)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂╠,[.5]⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a4), (cdf_a5), (cdf_prim.cdf_enclose)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),╠⊂,[.5]⍵╣}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_tally)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_tally)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟╠≢⍵)╣,⊂,[.5]⍵}");
	
	CHK(((cdf_prim.cdf_logarithm)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_a3), (cdf_prim.cdf_logarithm)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳╠2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_index_gen)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*╠⍳2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_l24), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/╠(2*⍳2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_catenate)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/╠(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[30]  fft←{(⍴⍵)⍴⊃╠ff0/╣(2*⍳2⍟≢⍵),⊂,[.5]⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((*lex->cdf_ff0));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃╠ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[30]  fft←{(⍴⍵)⍴╠⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[30]  fft←{╠(⍴⍵)╣⍴⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵}");
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_reshape)), cleanup, "[30]  fft←{╠(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a5));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f1917)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_func **cdf_ff0;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂╠,[.5╣]⍵}");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l95));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_omega), (cdf_f1)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂╠,[.5]⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_prim.cdf_enclose)->fptr_mon)((&cdf_a5), (cdf_a1), (cdf_prim.cdf_enclose)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),╠⊂,[.5]⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_tally)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_tally)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳2⍟╠≢⍵)╣,⊂,[.5]⍵}");
	
	CHK(((cdf_prim.cdf_logarithm)->fptr_dya)((&cdf_a4), (cdf_l24), (cdf_a3), (cdf_prim.cdf_logarithm)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*⍳╠2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_a4), (cdf_prim.cdf_index_gen)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/(2*╠⍳2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_l24), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/╠(2*⍳2⍟≢⍵)╣,⊂,[.5]⍵}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_catenate)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a5), (cdf_prim.cdf_catenate)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃ff0/╠(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_red)->fptr_fm, (cdf_prim.cdf_red)->fptr_fd, 2), cleanup, "[30]  fft←{(⍴⍵)⍴⊃╠ff0/╣(2*⍳2⍟≢⍵),⊂,[.5]⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_red));
	(cdf_f1)->fv[1] = retain_cell((*lex->cdf_ff0));
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a4), (cdf_f1)), cleanup, "[30]  fft←{(⍴⍵)⍴⊃╠ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_first)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_first)), cleanup, "[30]  fft←{(⍴⍵)⍴╠⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_shape)->fptr_mon)((&cdf_a3), (cdf_omega), (cdf_prim.cdf_shape)), cleanup, "[30]  fft←{╠(⍴⍵)╣⍴⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵}");
	
	CHK(((cdf_prim.cdf_reshape)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_reshape)), cleanup, "[30]  fft←{╠(⍴⍵)⍴⊃ff0/(2*⍳2⍟≢⍵),⊂,[.5]⍵╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

EXPORT int
cdf_fft(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_fft);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_fft_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_fft, z, l, r, "cdf_fft");
}

EXPORT int
cdf_ff0(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_ff0);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_ff0_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_ff0, z, l, r, "cdf_ff0");
}

EXPORT int
cdf_u01(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_u01);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_u01_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_u01, z, l, r, "cdf_u01");
}

EXPORT int
cdf_aew(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_aew);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_aew_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_aew, z, l, r, "cdf_aew");
}

EXPORT int
cdf_rnw(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_rnw);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_rnw_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_rnw, z, l, r, "cdf_rnw");
}

EXPORT int
cdf_smw(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_smw);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_smw_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_smw, z, l, r, "cdf_smw");
}

EXPORT int
cdf_sbw(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_sbw);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_sbw_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_sbw, z, l, r, "cdf_sbw");
}

EXPORT int
cdf_get_sb0_sm0(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_get_sb0_sm0);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_get_sb0_sm0_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_get_sb0_sm0, z, l, r, "cdf_get_sb0_sm0");
}

EXPORT int
cdf_cr4(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_cr4);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_cr4_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_cr4, z, l, r, "cdf_cr4");
}

EXPORT int
cdf_cr2(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_cr2);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_cr2_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_cr2, z, l, r, "cdf_cr2");
}

EXPORT int
cdf_cr1(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_cr1);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_cr1_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_cr1, z, l, r, "cdf_cr1");
}

EXPORT int
cdf_trn2(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_trn2);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_trn2_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_trn2, z, l, r, "cdf_trn2");
}

EXPORT int
cdf_pic(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_pic);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_pic_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_pic, z, l, r, "cdf_pic");
}

EXPORT int
cdf_rav(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_rav);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_rav_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_rav, z, l, r, "cdf_rav");
}

EXPORT int
cdf_cat(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_cat);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_cat_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_cat, z, l, r, "cdf_cat");
}

EXPORT int
cdf_sg0(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_sg0);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_sg0_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_sg0, z, l, r, "cdf_sg0");
}

EXPORT int
cdf_top(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_top);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_top_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_top, z, l, r, "cdf_top");
}

EXPORT int
cdf_neg(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_neg);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_neg_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_neg, z, l, r, "cdf_neg");
}

EXPORT int
cdf_isb(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_isb);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_isb_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_isb, z, l, r, "cdf_isb");
}

EXPORT int
cdf_isr(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_isr);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_isr_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_isr, z, l, r, "cdf_isr");
}

EXPORT int
cdf_ful(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_ful);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_ful_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_ful, z, l, r, "cdf_ful");
}

EXPORT int
cdf_zer(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_zer);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_zer_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_zer, z, l, r, "cdf_zer");
}

EXPORT int
cdf_bas(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_bas);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bas_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bas, z, l, r, "cdf_bas");
}

EXPORT int
cdf_mta(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_mta);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_mta_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_mta, z, l, r, "cdf_mta");
}

EXPORT int
cdf_rho(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0023_loc *loc;
	int err;

	CHKFN(cdf_t0023_init(), fail);

	loc = &cdf_t0023;
	self = (loc->cdf_rho);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_rho_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_rho, z, l, r, "cdf_rho");
}

int
main(int argc, char *argv[])
{
	struct cell_array *dbg;
	int err;

	CHKFN(cdf_t0023_init(), fail);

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

