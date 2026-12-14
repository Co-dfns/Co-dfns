#include "codfns.h"
#include "t0009.h"

EXPORT int
DyalogGetInterpreterFunctions(void *p)
{
    return set_dwafns(p);
}


static double cdf_l13_dat[] = {0.02};
static struct cell_array cdf_l13_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l13_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l13 = &cdf_l13_val;

static double cdf_l15_dat[] = {0.03};
static struct cell_array cdf_l15_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l15_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l15 = &cdf_l15_val;

static int16_t cdf_l18_dat[] = {0};
static struct cell_array cdf_l18_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l18_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l18 = &cdf_l18_val;

static int16_t cdf_l23_dat[] = {1};
static struct cell_array cdf_l23_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l23_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l23 = &cdf_l23_val;

static double cdf_l29_dat[] = {0.5};
static struct cell_array cdf_l29_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l29_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l29 = &cdf_l29_val;

static int16_t cdf_l38_dat[] = {2};
static struct cell_array cdf_l38_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l38_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l38 = &cdf_l38_val;

static int16_t cdf_l42_dat[] = {-2};
static struct cell_array cdf_l42_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l42_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l42 = &cdf_l42_val;

static double cdf_l43_dat[] = {0.2316419};
static struct cell_array cdf_l43_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l43_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l43 = &cdf_l43_val;

static double cdf_l87_dat[] = {0.31938153, -0.356563782, 1.781477937, -1.821255978, 1.33027442};
static struct cell_array cdf_l87_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_DBL,
	cdf_l87_dat, NULL, 1,
	{5, 0}
};
static struct cell_array *cdf_l87 = &cdf_l87_val;

static int16_t cdf_l56_dat[] = {5};
static struct cell_array cdf_l56_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l56_dat, NULL, 0,
	{0}
};
static struct cell_array *cdf_l56 = &cdf_l56_val;

static int16_t cdf_l88_dat[] = {1, -1};
static struct cell_array cdf_l88_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l88_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l88 = &cdf_l88_val;

static int16_t cdf_l90_dat[] = {0, -1};
static struct cell_array cdf_l90_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l90_dat, NULL, 1,
	{2, 0}
};
static struct cell_array *cdf_l90 = &cdf_l90_val;

static int16_t cdf_l92_dat[] = {1, 2, 3, 4, 5};
static struct cell_array cdf_l92_val = {
	CELL_ARRAY, 1, STG_HOST, ARR_SINT,
	cdf_l92_dat, NULL, 1,
	{5, 0}
};
static struct cell_array *cdf_l92 = &cdf_l92_val;

int (cdf_f3151)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3152)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3153)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3154)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3155)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3156)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3157)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3158)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3159)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3160)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3161)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3162)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3163)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3164)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3165)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3166)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3167)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3168)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3169)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3170)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3171)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3172)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3173)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3174)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3175)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3176)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3177)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3178)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3179)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3180)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3181)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3182)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3183)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3184)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3185)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3186)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3187)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3188)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3189)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3190)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3191)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3192)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3193)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3194)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3195)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3196)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3197)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3198)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3199)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3200)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3201)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3202)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3203)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3204)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3205)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3206)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3207)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3208)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3209)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3210)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3211)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3212)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3213)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3214)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3215)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3216)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3217)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3218)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3219)(struct cell_array **,
    struct cell_array *,
    struct cell_func *);
int (cdf_f3220)(struct cell_array **,
    struct cell_array *,
    struct cell_array *,
    struct cell_func *);

EXPORT struct cdf_t0009_loc cdf_t0009;

int cdf_t0009_flag = 0;

char *cdf_t0009_names[] = {"r", "v", "extract_S", "extract_X", "extract_T", "vsqrtT", "get_L", "Run", "coeff", "CNDP2", "bs", "bs1", "bs2", "CNDP2∆1", "bs3", "CNDP2∆2", "bs4", "CNDP2∆3", "bs5", "bs6", "bs7", "CNDP2∆4", "bs8", "CNDP2∆5", "bs9", "CNDP2∆6"};

EXPORT int
cdf_t0009_init(void)
{
	struct cdf_t0009_loc *loc;
	void *tmp;
	int err;

	if (cdf_t0009_flag)
		return 0;

	tmp = NULL;
	err = 0;
	cdf_t0009_flag = 1;
	loc = &cdf_t0009;
	loc->__count = 26;
	loc->__names = cdf_t0009_names;

	release_debug_info();

	(loc->cdf_r) = NULL;
	(loc->cdf_v) = NULL;
	(loc->cdf_extract_S) = NULL;
	(loc->cdf_extract_X) = NULL;
	(loc->cdf_extract_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_get_L) = NULL;
	(loc->cdf_Run) = NULL;
	(loc->cdf_coeff) = NULL;
	(loc->cdf_CNDP2) = NULL;
	(loc->cdf_bs) = NULL;
	(loc->cdf_bs1) = NULL;
	(loc->cdf_bs2) = NULL;
	(loc->cdf_CNDP2_del_1) = NULL;
	(loc->cdf_bs3) = NULL;
	(loc->cdf_CNDP2_del_2) = NULL;
	(loc->cdf_bs4) = NULL;
	(loc->cdf_CNDP2_del_3) = NULL;
	(loc->cdf_bs5) = NULL;
	(loc->cdf_bs6) = NULL;
	(loc->cdf_bs7) = NULL;
	(loc->cdf_CNDP2_del_4) = NULL;
	(loc->cdf_bs8) = NULL;
	(loc->cdf_CNDP2_del_5) = NULL;
	(loc->cdf_bs9) = NULL;
	(loc->cdf_CNDP2_del_6) = NULL;

	CHKFN(cdf_prim_init(), cleanup);

	retain_cell((cdf_l13)); release_cell((loc->cdf_r));
	(loc->cdf_r) = (cdf_l13);
	
	retain_cell((cdf_l15)); release_cell((loc->cdf_v));
	(loc->cdf_v) = (cdf_l15);
	
	CHK(mk_func((&loc->cdf_extract_S), (&cdf_f3151), (&cdf_f3152), 0), cleanup, "[5] extract_S←╠{S←0⌷⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_extract_X), (&cdf_f3153), (&cdf_f3154), 0), cleanup, "[6] extract_X←╠{S←0⌷⍵ ⋄ X←1⌷⍵}╣");
	
	
	CHK(mk_func((&loc->cdf_extract_T), (&cdf_f3155), (&cdf_f3156), 0), cleanup, "[7] extract_T←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺}╣");
	
	
	CHK(mk_func((&loc->cdf_vsqrtT), (&cdf_f3157), (&cdf_f3158), 1), cleanup, "[8] vsqrtT←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5}╣");
	
	(loc->cdf_vsqrtT)->fv[0] = (&loc->cdf_v);
	
	CHK(mk_func((&loc->cdf_get_L), (&cdf_f3159), (&cdf_f3160), 2), cleanup, "[9] get_L←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_get_L)->fv[0] = (&loc->cdf_v);
	(loc->cdf_get_L)->fv[1] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_Run), (&cdf_f3161), (&cdf_f3162), 2), cleanup, "[12] Run←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_Run)->fv[0] = (&loc->cdf_v);
	(loc->cdf_Run)->fv[1] = (&loc->cdf_r);
	
	retain_cell((cdf_l87)); release_cell((loc->cdf_coeff));
	(loc->cdf_coeff) = (cdf_l87);
	
	CHK(mk_func((&loc->cdf_CNDP2), (&cdf_f3163), (&cdf_f3166), 1), cleanup, "[17] CNDP2←╠{L←|⍵ ⋄ B←⍵≥0╣");
	
	(loc->cdf_CNDP2)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_bs), (&cdf_f3169), (&cdf_f3170), 3), cleanup, "[21] bs←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs)->fv[0] = (&loc->cdf_CNDP2);
	(loc->cdf_bs)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_bs1), (&cdf_f3171), (&cdf_f3172), 2), cleanup, "[27] bs1←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs1)->fv[0] = (&loc->cdf_v);
	(loc->cdf_bs1)->fv[1] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_bs2), (&cdf_f3173), (&cdf_f3174), 3), cleanup, "[30] bs2←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs2)->fv[0] = (&loc->cdf_CNDP2);
	(loc->cdf_bs2)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs2)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_1), (&cdf_f3175), (&cdf_f3178), 1), cleanup, "[33] CNDP2∆1←╠{L←|⍵ ⋄ B←⍵≥0╣");
	
	(loc->cdf_CNDP2_del_1)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_bs3), (&cdf_f3181), (&cdf_f3182), 3), cleanup, "[35] bs3←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs3)->fv[0] = (&loc->cdf_CNDP2_del_1);
	(loc->cdf_bs3)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs3)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_2), (&cdf_f3183), (&cdf_f3184), 0), cleanup, "[38] CNDP2∆2←╠{L←|⍵ ⋄ B←⍵≥0 ⋄ ÷1+0.2316419×L}╣");
	
	
	CHK(mk_func((&loc->cdf_bs4), (&cdf_f3185), (&cdf_f3186), 3), cleanup, "[39] bs4←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs4)->fv[0] = (&loc->cdf_CNDP2_del_2);
	(loc->cdf_bs4)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs4)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_3), (&cdf_f3187), (&cdf_f3190), 0), cleanup, "[42] CNDP2∆3←╠{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷1+0.2316419×L}╣");
	
	
	CHK(mk_func((&loc->cdf_bs5), (&cdf_f3193), (&cdf_f3194), 3), cleanup, "[43] bs5←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs5)->fv[0] = (&loc->cdf_CNDP2_del_3);
	(loc->cdf_bs5)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs5)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_bs6), (&cdf_f3195), (&cdf_f3196), 1), cleanup, "[46] bs6←╠{coeff+.×⍵}╣");
	
	(loc->cdf_bs6)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_bs7), (&cdf_f3197), (&cdf_f3200), 1), cleanup, "[48] bs7←╠{{coeff+.×⍵*1 2 3 4 5}¨⍵}╣");
	
	(loc->cdf_bs7)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_4), (&cdf_f3203), (&cdf_f3206), 1), cleanup, "[50] CNDP2∆4←╠{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}╣");
	
	(loc->cdf_CNDP2_del_4)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_bs8), (&cdf_f3209), (&cdf_f3210), 3), cleanup, "[51] bs8←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs8)->fv[0] = (&loc->cdf_CNDP2_del_4);
	(loc->cdf_bs8)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs8)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_5), (&cdf_f3211), (&cdf_f3214), 1), cleanup, "[54] CNDP2∆5←╠{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}╣");
	
	(loc->cdf_CNDP2_del_5)->fv[0] = (&loc->cdf_coeff);
	
	CHK(mk_func((&loc->cdf_bs9), (&cdf_f3217), (&cdf_f3218), 3), cleanup, "[55] bs9←╠{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5╣");
	
	(loc->cdf_bs9)->fv[0] = (&loc->cdf_CNDP2_del_5);
	(loc->cdf_bs9)->fv[1] = (&loc->cdf_v);
	(loc->cdf_bs9)->fv[2] = (&loc->cdf_r);
	
	CHK(mk_func((&loc->cdf_CNDP2_del_6), (&cdf_f3219), (&cdf_f3220), 0), cleanup, "[58] CNDP2∆6←╠{⊢¨⍵}╣");
	
	

cleanup:
	if (err) {
		release_array((loc->cdf_r));
		release_array((loc->cdf_v));
		release_func((loc->cdf_extract_S));
		release_func((loc->cdf_extract_X));
		release_func((loc->cdf_extract_T));
		release_func((loc->cdf_vsqrtT));
		release_func((loc->cdf_get_L));
		release_func((loc->cdf_Run));
		release_array((loc->cdf_coeff));
		release_func((loc->cdf_CNDP2));
		release_func((loc->cdf_bs));
		release_func((loc->cdf_bs1));
		release_func((loc->cdf_bs2));
		release_func((loc->cdf_CNDP2_del_1));
		release_func((loc->cdf_bs3));
		release_func((loc->cdf_CNDP2_del_2));
		release_func((loc->cdf_bs4));
		release_func((loc->cdf_CNDP2_del_3));
		release_func((loc->cdf_bs5));
		release_func((loc->cdf_bs6));
		release_func((loc->cdf_bs7));
		release_func((loc->cdf_CNDP2_del_4));
		release_func((loc->cdf_bs8));
		release_func((loc->cdf_CNDP2_del_5));
		release_func((loc->cdf_bs9));
		release_func((loc->cdf_CNDP2_del_6));
	}

	return err;
}

int
(cdf_f3151)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[5] extract_S←{S←╠0⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3152)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[5] extract_S←{S←╠0⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));

	if (err)
		return err;

	return err;
}

int
(cdf_f3153)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[6] extract_X←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[6] extract_X←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3154)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[6] extract_X←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[6] extract_X←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));

	if (err)
		return err;

	return err;
}

int
(cdf_f3155)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[7] extract_T←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[7] extract_T←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺}");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell(((*z)));
	((*z)) = (cdf_alpha);
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3156)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
	} loc_frm, *loc;

	loc = &loc_frm;

	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[7] extract_T←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[7] extract_T←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺}");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell(((*z)));
	((*z)) = (cdf_alpha);
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));

	if (err)
		return err;

	return err;
}

int
(cdf_f3157)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[8] vsqrtT←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5}");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((cdf_a1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3158)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[8] vsqrtT←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5}");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣}");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[8] vsqrtT←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f3159)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_L;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_L) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9] get_L←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[10]  L←|(((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT)-vsqrtT}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|(((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[10]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[10]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|(((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[10]  L←|((╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a5), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[10]  L←|(╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a5), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)╣-vsqrtT}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[10]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((z), (cdf_a3), (cdf_prim.cdf_absolute)), cleanup, "[10]  L←╠|(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_L));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3160)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_L;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_L) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9] get_L←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[9] get_L←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[10]  L←|(((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT)-vsqrtT}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|(((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[10]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_a4), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[10]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|(((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[10]  L←|((╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[10]  L←|(╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[10]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)╣-vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[10]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((z), (cdf_a1), (cdf_prim.cdf_absolute)), cleanup, "[10]  L←╠|(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_L));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3161)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_L;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_L) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12] Run←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[13]  L←|(((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT)-vsqrtT");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|(((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[13]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[13]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|(((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_natlog)), cleanup, "[13]  L←|((╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[13]  L←|(╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)╣-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[13]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_a3), (cdf_prim.cdf_absolute)), cleanup, "[13]  L←╠|(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×÷╠1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[14]  (÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_exponent)), cleanup, "[14]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (cdf_a3), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)×÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a1), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[14]  (÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[14]  (÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[14]  ╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a4), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[14]  ╠(÷(○2)*0.5)×(*(L×L)÷¯2)×÷1+0.2316419×L╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_L));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3162)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_L;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_L) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12] Run←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[12] Run←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[13]  L←|(((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT)-vsqrtT");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|(((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[13]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[13]  L←|(((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|(((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[13]  L←|((╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[13]  L←|(╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT)-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[13]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)╣-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[13]  L←|╠(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_a1), (cdf_prim.cdf_absolute)), cleanup, "[13]  L←╠|(((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT)-vsqrtT╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a5), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[14]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[14]  (÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_exponent)), cleanup, "[14]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[14]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)×÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a3), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[14]  (÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[14]  (÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[14]  ╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a3), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[14]  ╠(÷(○2)*0.5)×(*(L×L)÷¯2)×÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_L));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a5));

	if (err)
		return err;

	return err;
}

int
(cdf_f3163)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
		struct cell_array *cdf_R;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	(loc->cdf_R) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[17] CNDP2←{L←╠|⍵╣ ⋄ B←⍵≥0");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[17] CNDP2←{L←|⍵ ⋄ B←╠⍵≥0╣");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3164), (&cdf_f3165), 1), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L");
	
	(cdf_f3)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a5), (cdf_a3), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[18]  R←(÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_exponent)), cleanup, "[18]  R←(÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×╠(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a1), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[18]  R←(÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[18]  R←╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_R);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_R), (cdf_a1), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[18]  R←╠(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(var_ref((loc->cdf_B)), cleanup, "[19]  (1 ¯1)[B]×((0 ¯1)[╠B╣])+R");
	CHK(mk_nested_array((&cdf_a1), 1), cleanup, "[19]  (1 ¯1)[B]×╠((0 ¯1)[B])╣+R");
	
	{
		struct cell_array **dat = (cdf_a1)->values;
	
		dat[0] = retain_cell((loc->cdf_B));
	}
	
	CHK(((cdf_prim.cdf_brk)->fptr_dya)((&cdf_a3), (cdf_l90), (cdf_a1), (cdf_prim.cdf_brk)), cleanup, "[19]  (1 ¯1)[B]×(╠(0 ¯1)[B])╣+R");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_R), (cdf_prim.cdf_plus)), cleanup, "[19]  (1 ¯1)[B]×╠((0 ¯1)[B])+R╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(var_ref((loc->cdf_B)), cleanup, "[19]  (1 ¯1)[╠B╣]×((0 ¯1)[B])+R");
	CHK(mk_nested_array((&cdf_a3), 1), cleanup, "[19]  (1 ¯1)╠[B]╣×((0 ¯1)[B])+R");
	
	{
		struct cell_array **dat = (cdf_a3)->values;
	
		dat[0] = retain_cell((loc->cdf_B));
	}
	
	CHK(((cdf_prim.cdf_brk)->fptr_dya)((&cdf_a1), (cdf_l88), (cdf_a3), (cdf_prim.cdf_brk)), cleanup, "[19]  ╠(1 ¯1)[B]╣×((0 ¯1)[B])+R");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[19]  (1 ¯1)╠[B]×((0 ¯1)[B])+R╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((loc->cdf_R));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3164)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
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
(cdf_f3165)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L");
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
(cdf_f3166)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
		struct cell_array *cdf_R;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	(cdf_a5) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	(loc->cdf_R) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[17] CNDP2←{L←╠|⍵╣ ⋄ B←⍵≥0");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[17] CNDP2←{L←|⍵ ⋄ B←╠⍵≥0╣");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3167), (&cdf_f3168), 1), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L");
	
	(cdf_f3)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[18]  R←(÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_exponent)), cleanup, "[18]  R←(÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (cdf_a4), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[18]  R←(÷(○2)*0.5)×╠(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a1), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[18]  R←(÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[18]  R←╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_R);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_R), (cdf_a1), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[18]  R←╠(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(var_ref((loc->cdf_B)), cleanup, "[19]  (1 ¯1)[B]×((0 ¯1)[╠B╣])+R");
	CHK(mk_nested_array((&cdf_a1), 1), cleanup, "[19]  (1 ¯1)[B]×╠((0 ¯1)[B])╣+R");
	
	{
		struct cell_array **dat = (cdf_a1)->values;
	
		dat[0] = retain_cell((loc->cdf_B));
	}
	
	CHK(((cdf_prim.cdf_brk)->fptr_dya)((&cdf_a3), (cdf_l90), (cdf_a1), (cdf_prim.cdf_brk)), cleanup, "[19]  (1 ¯1)[B]×(╠(0 ¯1)[B])╣+R");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_R), (cdf_prim.cdf_plus)), cleanup, "[19]  (1 ¯1)[B]×╠((0 ¯1)[B])+R╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(var_ref((loc->cdf_B)), cleanup, "[19]  (1 ¯1)[╠B╣]×((0 ¯1)[B])+R");
	CHK(mk_nested_array((&cdf_a4), 1), cleanup, "[19]  (1 ¯1)╠[B]╣×((0 ¯1)[B])+R");
	
	{
		struct cell_array **dat = (cdf_a4)->values;
	
		dat[0] = retain_cell((loc->cdf_B));
	}
	
	CHK(((cdf_prim.cdf_brk)->fptr_dya)((&cdf_a3), (cdf_l88), (cdf_a4), (cdf_prim.cdf_brk)), cleanup, "[19]  ╠(1 ¯1)[B]╣×((0 ¯1)[B])+R");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a3), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[19]  (1 ¯1)╠[B]×((0 ¯1)[B])+R╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((loc->cdf_R));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array((cdf_a5));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3167)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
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
(cdf_f3168)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[18]  R←(÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L");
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
(cdf_f3169)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
		struct cell_array *cdf_CD1;
		struct cell_array *cdf_CD2;
		struct cell_array *cdf_e;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	(loc->cdf_CD1) = NULL;
	(loc->cdf_CD2) = NULL;
	(loc->cdf_e) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[21] bs←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[22]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[22]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[22]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a4), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_natlog)), cleanup, "[22]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_a3), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[22]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a4), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[22]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_CD1);
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((&loc->cdf_CD1), (loc->cdf_D1), (*lex->cdf_CNDP2)), cleanup, "[23]  CD1←╠CNDP2 D1╣ ⋄ CD2←CNDP2 D2 ⋄ e←*(-r)×T");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_CD2);
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((&loc->cdf_CD2), (loc->cdf_D2), (*lex->cdf_CNDP2)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←╠CNDP2 D2╣ ⋄ e←*(-r)×T");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_negate)->fptr_mon)((&cdf_a1), (*lex->cdf_r), (cdf_prim.cdf_negate)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←*╠(-r)╣×T");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←*╠(-r)×T╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_e);
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&loc->cdf_e), (cdf_a3), (cdf_prim.cdf_exponent)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←╠*(-r)×T╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a3), (cdf_l23), (loc->cdf_CD1), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-S×╠1-CD1╣");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_S), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-╠S×1-CD1╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a1), (cdf_l23), (loc->cdf_CD2), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×╠1-CD2)╣-S×1-CD1");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (loc->cdf_e), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×╠e×1-CD2)╣-S×1-CD1");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_X), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5]╠(X×e×1-CD2)╣-S×1-CD1");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a5), (cdf_a1), (cdf_a4), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5]╠(X×e×1-CD2)-S×1-CD1╣");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[24]  ((S×CD1)-X×e×CD2)╠,[0.5╣](X×e×1-CD2)-S×1-CD1");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l29));
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (loc->cdf_e), (loc->cdf_CD2), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×╠e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_X), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-╠X×e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_CD1), (cdf_prim.cdf_times)), cleanup, "[24]  (╠(S×CD1)╣-X×e×CD2),[0.5](X×e×1-CD2)-S×1-CD1");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_minus)), cleanup, "[24]  ╠((S×CD1)-X×e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a3), (cdf_a5), (cdf_f1)), cleanup, "[24]  ╠((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-S×1-CD1╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((loc->cdf_CD1));
	release_array((loc->cdf_CD2));
	release_array((loc->cdf_e));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a5));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3170)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a7;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
		struct cell_array *cdf_CD1;
		struct cell_array *cdf_CD2;
		struct cell_array *cdf_e;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(cdf_a7) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	(loc->cdf_CD1) = NULL;
	(loc->cdf_CD2) = NULL;
	(loc->cdf_e) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[21] bs←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[21] bs←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[22]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[22]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_a4), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[22]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[22]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[22]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[22]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[22]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_CD1);
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((&loc->cdf_CD1), (loc->cdf_D1), (*lex->cdf_CNDP2)), cleanup, "[23]  CD1←╠CNDP2 D1╣ ⋄ CD2←CNDP2 D2 ⋄ e←*(-r)×T");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_CD2);
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((&loc->cdf_CD2), (loc->cdf_D2), (*lex->cdf_CNDP2)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←╠CNDP2 D2╣ ⋄ e←*(-r)×T");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_negate)->fptr_mon)((&cdf_a3), (*lex->cdf_r), (cdf_prim.cdf_negate)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←*╠(-r)╣×T");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←*╠(-r)×T╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_e);
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&loc->cdf_e), (cdf_a1), (cdf_prim.cdf_exponent)), cleanup, "[23]  CD1←CNDP2 D1 ⋄ CD2←CNDP2 D2 ⋄ e←╠*(-r)×T╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a3), (cdf_l23), (loc->cdf_CD1), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-S×╠1-CD1╣");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (loc->cdf_S), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-╠S×1-CD1╣");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a1), (cdf_l23), (loc->cdf_CD2), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×e×╠1-CD2)╣-S×1-CD1");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (loc->cdf_e), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5](X×╠e×1-CD2)╣-S×1-CD1");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a7), (loc->cdf_X), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5]╠(X×e×1-CD2)╣-S×1-CD1");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a5), (cdf_a7), (cdf_a4), (cdf_prim.cdf_minus)), cleanup, "[24]  ((S×CD1)-X×e×CD2),[0.5]╠(X×e×1-CD2)-S×1-CD1╣");
	release_array((cdf_a7)); (cdf_a7) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_cat)->fptr_mon, (cdf_prim.cdf_cat)->fptr_dya, 2), cleanup, "[24]  ((S×CD1)-X×e×CD2)╠,[0.5╣](X×e×1-CD2)-S×1-CD1");
	(cdf_f1)->fv = (cdf_prim.cdf_cat)->fv;
	(cdf_f1)->opts = &(cdf_f1)->fv_[1];
	(cdf_f1)->fv_[0] = retain_cell((cdf_prim.cdf_cat));
	(cdf_f1)->opts[0] = retain_cell((cdf_l29));
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_e), (loc->cdf_CD2), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-X×╠e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (loc->cdf_X), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[24]  ((S×CD1)-╠X×e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_CD1), (cdf_prim.cdf_times)), cleanup, "[24]  (╠(S×CD1)╣-X×e×CD2),[0.5](X×e×1-CD2)-S×1-CD1");
	
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a3), (cdf_prim.cdf_minus)), cleanup, "[24]  ╠((S×CD1)-X×e×CD2)╣,[0.5](X×e×1-CD2)-S×1-CD1");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_f1)->fptr_dya)((z), (cdf_a4), (cdf_a5), (cdf_f1)), cleanup, "[24]  ╠((S×CD1)-X×e×CD2),[0.5](X×e×1-CD2)-S×1-CD1╣");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((loc->cdf_CD1));
	release_array((loc->cdf_CD2));
	release_array((loc->cdf_e));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array((cdf_a7));
	release_array((cdf_a5));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f3171)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[27] bs1←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[28]  ((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[28]  ((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[28]  ((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[28]  ((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[28]  ((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[28]  (╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a5), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[28]  ╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((z), (cdf_a5), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[28]  ╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3172)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[27] bs1←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[27] bs1←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[28]  ((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[28]  ((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[28]  ((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[28]  ((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[28]  ((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[28]  (╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a5), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[28]  ╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((z), (cdf_a5), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[28]  ╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3173)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[30] bs2←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[31]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[31]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[31]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[31]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[31]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[31]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2)), cleanup, "[31]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3174)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[30] bs2←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[30] bs2←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[31]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[31]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[31]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[31]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[31]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[31]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[31]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2)), cleanup, "[31]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3175)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a7;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(cdf_a7) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[33] CNDP2∆1←{L←╠|⍵╣ ⋄ B←⍵≥0");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[33] CNDP2∆1←{L←|⍵ ⋄ B←╠⍵≥0╣");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_recip)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3176), (&cdf_f3177), 1), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f3)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a7), (cdf_a3), (cdf_f1)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[34]  (÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_exponent)), cleanup, "[34]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (cdf_a7), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a7)); (cdf_a7) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a5), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[34]  (÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_a5), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[34]  (÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[34]  ╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a1), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[34]  ╠(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array((cdf_a5));
	release_func((cdf_f1));
	release_array((cdf_a7));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3176)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3177)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3178)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a5;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a5) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[33] CNDP2∆1←{L←╠|⍵╣ ⋄ B←⍵≥0");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[33] CNDP2∆1←{L←|⍵ ⋄ B←╠⍵≥0╣");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a5), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f3179), (&cdf_f3180), 1), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f1)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a4), (cdf_a5), (cdf_f3)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (loc->cdf_L), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×(*╠(L×L)╣÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l42), (cdf_prim.cdf_divide)), cleanup, "[34]  (÷(○2)*0.5)×(*╠(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_exponent)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_exponent)), cleanup, "[34]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)╣×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a5), (cdf_a1), (cdf_a4), (cdf_prim.cdf_times)), cleanup, "[34]  (÷(○2)*0.5)×╠(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(((cdf_prim.cdf_pitimes)->fptr_mon)((&cdf_a3), (cdf_l38), (cdf_prim.cdf_pitimes)), cleanup, "[34]  (÷╠(○2)╣*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[34]  (÷╠(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[34]  ╠(÷(○2)*0.5)╣×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_a3), (cdf_a5), (cdf_prim.cdf_times)), cleanup, "[34]  ╠(÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a5)); (cdf_a5) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a5));
	release_func((cdf_f1));
	release_func((cdf_f3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3179)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a4), (cdf_prim.cdf_power)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3180)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[34]  (÷(○2)*0.5)×(*(L×L)÷¯2)×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3181)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_1;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[35] bs3←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[36]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[36]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[36]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[36]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[36]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[36]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆1 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_1)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_1)), cleanup, "[36]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆1 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3182)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_1;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[35] bs3←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[35] bs3←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[36]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[36]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[36]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_natlog)), cleanup, "[36]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[36]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a3), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[36]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆1 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[36]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆1 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_1)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_1)), cleanup, "[36]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆1 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3183)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[38] CNDP2∆2←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ ÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ ÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((z), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3184)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[38] CNDP2∆2←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ ÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ ÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ÷╠1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((z), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[38] CNDP2∆2←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a3));
	release_array((cdf_a1));

	if (err)
		return err;

	return err;
}

int
(cdf_f3185)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[39] bs4←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[40]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[40]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[40]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[40]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[40]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[40]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆2 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_2)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_2)), cleanup, "[40]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆2 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3186)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_2;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[39] bs4←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[39] bs4←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[40]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[40]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[40]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[40]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[40]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[40]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆2 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[40]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆2 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_2)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_2)), cleanup, "[40]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆2 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3187)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[42] CNDP2∆3←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ {1+⍵}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f3188), (&cdf_f3189), 0), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}╣¨÷1+0.2316419×L}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}¨╣÷1+0.2316419×L}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((z), (cdf_a4), (cdf_f3)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}¨÷1+0.2316419×L╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3188)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	err = 0;

	CHK(((cdf_prim.cdf_plus)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠1+⍵╣}¨÷1+0.2316419×L}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3189)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_plus)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠1+⍵╣}¨÷1+0.2316419×L}");
	
	goto cleanup;
	
	err = -1;

cleanup:

	if (err)
		return err;

	return err;
}

int
(cdf_f3190)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[42] CNDP2∆3←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ {1+⍵}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_recip)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {1+⍵}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3191), (&cdf_f3192), 0), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}╣¨÷1+0.2316419×L}");
	
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}¨╣÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a3), (cdf_f1)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{1+⍵}¨÷1+0.2316419×L╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a3));
	release_array((cdf_a1));
	release_func((cdf_f1));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f3191)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	err = 0;

	CHK(((cdf_prim.cdf_plus)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠1+⍵╣}¨÷1+0.2316419×L}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3192)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	void *tmp;
	int err;

	tmp = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_plus)->fptr_dya)((z), (cdf_l23), (cdf_omega), (cdf_prim.cdf_plus)), cleanup, "[42] CNDP2∆3←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠1+⍵╣}¨÷1+0.2316419×L}");
	
	goto cleanup;
	
	err = -1;

cleanup:

	if (err)
		return err;

	return err;
}

int
(cdf_f3193)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_3;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[43] bs5←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[44]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[44]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a3), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[44]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a4), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[44]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a4), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[44]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[44]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆3 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_3)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_3)), cleanup, "[44]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆3 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3194)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_3;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[43] bs5←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[43] bs5←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[44]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[44]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[44]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[44]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[44]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[44]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆3 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[44]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆3 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_3)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_3)), cleanup, "[44]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆3 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3195)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[46] bs6←{coeff╠+.×╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_omega), (cdf_f1)), cleanup, "[46] bs6←{╠coeff+.×⍵╣}");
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
(cdf_f3196)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	err = 0;

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[46] bs6←{coeff╠+.×╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_omega), (cdf_f1)), cleanup, "[46] bs6←{╠coeff+.×⍵╣}");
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
(cdf_f3197)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(mk_func((&cdf_f1), (&cdf_f3198), (&cdf_f3199), 1), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}╣¨⍵}");
	
	(cdf_f1)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}¨╣⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((z), (cdf_omega), (cdf_f3)), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}¨⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_func((cdf_f3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3198)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_l92), (cdf_prim.cdf_power)), cleanup, "[48] bs7←{{coeff+.×╠⍵*1 2 3 4 5╣}¨⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[48] bs7←{{coeff╠+.×╣⍵*1 2 3 4 5}¨⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[48] bs7←{{╠coeff+.×⍵*1 2 3 4 5╣}¨⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3199)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_l92), (cdf_prim.cdf_power)), cleanup, "[48] bs7←{{coeff+.×╠⍵*1 2 3 4 5╣}¨⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[48] bs7←{{coeff╠+.×╣⍵*1 2 3 4 5}¨⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[48] bs7←{{╠coeff+.×⍵*1 2 3 4 5╣}¨⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f3200)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	err = 0;

	CHK(mk_func((&cdf_f1), (&cdf_f3201), (&cdf_f3202), 1), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}╣¨⍵}");
	
	(cdf_f1)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}¨╣⍵}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((z), (cdf_omega), (cdf_f3)), cleanup, "[48] bs7←{╠{coeff+.×⍵*1 2 3 4 5}¨⍵╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f3201)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_l92), (cdf_prim.cdf_power)), cleanup, "[48] bs7←{{coeff+.×╠⍵*1 2 3 4 5╣}¨⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[48] bs7←{{coeff╠+.×╣⍵*1 2 3 4 5}¨⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[48] bs7←{{╠coeff+.×⍵*1 2 3 4 5╣}¨⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3202)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_f1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_l92), (cdf_prim.cdf_power)), cleanup, "[48] bs7←{{coeff+.×╠⍵*1 2 3 4 5╣}¨⍵}");
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[48] bs7←{{coeff╠+.×╣⍵*1 2 3 4 5}¨⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[48] bs7←{{╠coeff+.×⍵*1 2 3 4 5╣}¨⍵}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((cdf_a1));
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

int
(cdf_f3203)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_array *cdf_a4;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_a4) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[50] CNDP2∆4←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ {coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a4), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f3204), (&cdf_f3205), 1), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f1)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((z), (cdf_a4), (cdf_f3)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_array((cdf_a4));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3204)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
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
(cdf_f3205)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3206)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[50] CNDP2∆4←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ {coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3207), (&cdf_f3208), 1), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f3)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_a1), (cdf_f1)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f3207)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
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
(cdf_f3208)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[50] CNDP2∆4←{L←|⍵ ⋄ B←⍵≥0 ⋄ {╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3209)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_4;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[51] bs8←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[52]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[52]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[52]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[52]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[52]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[52]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆4 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_4)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_4)), cleanup, "[52]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆4 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3210)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_4;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[51] bs8←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[51] bs8←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[52]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[52]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[52]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[52]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[52]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[52]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆4 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[52]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆4 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_4)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_4)), cleanup, "[52]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆4 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3211)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f3;
	struct cell_func *cdf_f1;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_f3) = NULL;
	(cdf_f1) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[54] CNDP2∆5←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_recip)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_func((&cdf_f1), (&cdf_f3212), (&cdf_f3213), 1), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f1)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f3), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f3)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f3)->fv[1] = retain_cell((cdf_f1));
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	CHK(((cdf_f3)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_f3)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f3)); (cdf_f3) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_l56), (cdf_a3), (cdf_prim.cdf_times)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_func((cdf_f3));
	release_func((cdf_f1));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3212)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_func *cdf_f1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a4), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a4), (cdf_f1)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));
	release_array((cdf_a4));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3213)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3214)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a4;
	struct cell_array *cdf_a3;
	struct cell_func *cdf_f1;
	struct cell_func *cdf_f3;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_L;
		struct cell_array *cdf_B;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a4) = NULL;
	(cdf_a3) = NULL;
	(cdf_f1) = NULL;
	(cdf_f3) = NULL;
	(loc->cdf_L) = NULL;
	(loc->cdf_B) = NULL;
	err = 0;

	tmp = (loc->cdf_L);
	CHK(((cdf_prim.cdf_absolute)->fptr_mon)((&loc->cdf_L), (cdf_omega), (cdf_prim.cdf_absolute)), cleanup, "[54] CNDP2∆5←{L←╠|⍵╣ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_B);
	CHK(((cdf_prim.cdf_greatereql)->fptr_dya)((&loc->cdf_B), (cdf_omega), (cdf_l18), (cdf_prim.cdf_greatereql)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←╠⍵≥0╣ ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L}");
	release_array(tmp); tmp = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a1), (cdf_l43), (loc->cdf_L), (cdf_prim.cdf_times)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷1+╠0.2316419×L╣}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a4), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨÷╠1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_recip)->fptr_mon)((&cdf_a3), (cdf_a4), (cdf_prim.cdf_recip)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+⍳5}¨╠÷1+0.2316419×L╣}");
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	CHK(mk_func((&cdf_f3), (&cdf_f3215), (&cdf_f3216), 1), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}╣¨÷1+0.2316419×L}");
	
	(cdf_f3)->fv[0] = (lex->cdf_coeff);
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}¨╣÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_f3));
	release_func((cdf_f3)); (cdf_f3) = NULL;
	
	CHK(((cdf_f1)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_f1)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×╠{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((z), (cdf_l56), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ ╠5×{coeff+.×⍵*1+⍳5}¨÷1+0.2316419×L╣}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_L));
	release_array((loc->cdf_B));
	release_array((cdf_a1));
	release_array((cdf_a4));
	release_array((cdf_a3));
	release_func((cdf_f1));
	release_func((cdf_f3));

	if (err)
		return err;

	return err;
}

int
(cdf_f3215)(struct cell_array **z,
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

	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a1), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_l23), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (cdf_omega), (cdf_a3), (cdf_prim.cdf_power)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a1), (cdf_f1)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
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
(cdf_f3216)(struct cell_array **z,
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
	struct lex_vars {
		struct cell_array **cdf_coeff;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_f1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a1) = NULL;
	err = 0;

	CHK(((cdf_prim.cdf_index_gen)->fptr_mon)((&cdf_a3), (cdf_l56), (cdf_prim.cdf_index_gen)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*1+╠⍳5╣}¨÷1+0.2316419×L}");
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_l23), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×⍵*╠1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (cdf_omega), (cdf_a1), (cdf_prim.cdf_power)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff+.×╠⍵*1+⍳5╣}¨÷1+0.2316419×L}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_dot)->fptr_ffm, (cdf_prim.cdf_dot)->fptr_ffd, 3), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{coeff╠+.×╣⍵*1+⍳5}¨÷1+0.2316419×L}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_dot));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_add));
	(cdf_f1)->fv[2] = retain_cell((cdf_prim.cdf_mul));
	
	CHK(((cdf_f1)->fptr_dya)((z), (*lex->cdf_coeff), (cdf_a3), (cdf_f1)), cleanup, "[54] CNDP2∆5←{L←|⍵ ⋄ B←⍵≥0 ⋄ 5×{╠coeff+.×⍵*1+⍳5╣}¨÷1+0.2316419×L}");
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
(cdf_f3217)(struct cell_array **z,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_alpha;
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	cdf_alpha = NULL;

	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_5;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[55] bs9←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a3), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[56]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (*lex->cdf_r), (cdf_a1), (cdf_prim.cdf_plus)), cleanup, "[56]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a3), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[56]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a1), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a3), (cdf_a1), (cdf_prim.cdf_natlog)), cleanup, "[56]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (cdf_a3), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[56]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a1), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[56]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆5 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_5)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_5)), cleanup, "[56]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆5 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));
	release_array(cdf_alpha);

	if (err)
		return err;

	return err;
}

int
(cdf_f3218)(struct cell_array **z,
    struct cell_array *cdf_alpha,
    struct cell_array *cdf_omega,
    struct cell_func *cdf_self)
{
	struct cell_array *cdf_a1;
	struct cell_array *cdf_a3;
	struct cell_array *cdf_a4;
	void *tmp;
	int err;

	tmp = NULL;
	struct {
		struct cell_array *cdf_S;
		struct cell_array *cdf_X;
		struct cell_array *cdf_T;
		struct cell_array *cdf_vsqrtT;
		struct cell_array *cdf_D1;
		struct cell_array *cdf_D2;
	} loc_frm, *loc;

	loc = &loc_frm;

	struct lex_vars {
		struct cell_func **cdf_CNDP2_del_5;
		struct cell_array **cdf_v;
		struct cell_array **cdf_r;
	} *lex;

	lex = (struct lex_vars *)cdf_self->fv;

	(cdf_a1) = NULL;
	(cdf_a3) = NULL;
	(cdf_a4) = NULL;
	(loc->cdf_S) = NULL;
	(loc->cdf_X) = NULL;
	(loc->cdf_T) = NULL;
	(loc->cdf_vsqrtT) = NULL;
	(loc->cdf_D1) = NULL;
	(loc->cdf_D2) = NULL;
	err = 0;

	tmp = (loc->cdf_S);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_S), (cdf_l18), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[55] bs9←{S←╠0⌷⍵╣ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	tmp = (loc->cdf_X);
	CHK(((cdf_prim.cdf_sqd_idx)->fptr_dya)((&loc->cdf_X), (cdf_l23), (cdf_omega), (cdf_prim.cdf_sqd_idx)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←╠1⌷⍵╣ ⋄ T←⍺ ⋄ vsqrtT←v×T*0.5");
	release_array(tmp); tmp = NULL;
	
	retain_cell((cdf_alpha)); release_cell((loc->cdf_T));
	(loc->cdf_T) = (cdf_alpha);
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (loc->cdf_T), (cdf_l29), (cdf_prim.cdf_power)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←v×╠T*0.5╣");
	
	tmp = (loc->cdf_vsqrtT);
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&loc->cdf_vsqrtT), (*lex->cdf_v), (cdf_a1), (cdf_prim.cdf_times)), cleanup, "[55] bs9←{S←0⌷⍵ ⋄ X←1⌷⍵ ⋄ T←⍺ ⋄ vsqrtT←╠v×T*0.5╣");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_power)->fptr_dya)((&cdf_a1), (*lex->cdf_v), (cdf_l38), (cdf_prim.cdf_power)), cleanup, "[56]  D1←((⍟S÷X)+(r+╠(v*2)╣÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_l38), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←((⍟S÷X)+(r+╠(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a1), (*lex->cdf_r), (cdf_a3), (cdf_prim.cdf_plus)), cleanup, "[56]  D1←((⍟S÷X)+╠(r+(v*2)÷2)╣×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_times)->fptr_dya)((&cdf_a4), (cdf_a1), (loc->cdf_T), (cdf_prim.cdf_times)), cleanup, "[56]  D1←((⍟S÷X)+╠(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&cdf_a3), (loc->cdf_S), (loc->cdf_X), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←((⍟╠S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	
	CHK(((cdf_prim.cdf_natlog)->fptr_mon)((&cdf_a1), (cdf_a3), (cdf_prim.cdf_natlog)), cleanup, "[56]  D1←(╠(⍟S÷X)╣+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	CHK(((cdf_prim.cdf_plus)->fptr_dya)((&cdf_a3), (cdf_a1), (cdf_a4), (cdf_prim.cdf_plus)), cleanup, "[56]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)╣÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array((cdf_a1)); (cdf_a1) = NULL;
	release_array((cdf_a4)); (cdf_a4) = NULL;
	
	tmp = (loc->cdf_D1);
	CHK(((cdf_prim.cdf_divide)->fptr_dya)((&loc->cdf_D1), (cdf_a3), (loc->cdf_vsqrtT), (cdf_prim.cdf_divide)), cleanup, "[56]  D1←╠((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT╣ ⋄ D2←D1-vsqrtT ⋄ CNDP2∆5 D1}");
	release_array(tmp); tmp = NULL;
	release_array((cdf_a3)); (cdf_a3) = NULL;
	
	tmp = (loc->cdf_D2);
	CHK(((cdf_prim.cdf_minus)->fptr_dya)((&loc->cdf_D2), (loc->cdf_D1), (loc->cdf_vsqrtT), (cdf_prim.cdf_minus)), cleanup, "[56]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←╠D1-vsqrtT╣ ⋄ CNDP2∆5 D1}");
	release_array(tmp); tmp = NULL;
	
	CHK(((*lex->cdf_CNDP2_del_5)->fptr_mon)((z), (loc->cdf_D1), (*lex->cdf_CNDP2_del_5)), cleanup, "[56]  D1←((⍟S÷X)+(r+(v*2)÷2)×T)÷vsqrtT ⋄ D2←D1-vsqrtT ⋄ ╠CNDP2∆5 D1╣}");
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_array((loc->cdf_S));
	release_array((loc->cdf_X));
	release_array((loc->cdf_T));
	release_array((loc->cdf_vsqrtT));
	release_array((loc->cdf_D1));
	release_array((loc->cdf_D2));
	release_array((cdf_a1));
	release_array((cdf_a3));
	release_array((cdf_a4));

	if (err)
		return err;

	return err;
}

int
(cdf_f3219)(struct cell_array **z,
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

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[58] CNDP2∆6←{╠⊢¨╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[58] CNDP2∆6←{╠⊢¨⍵╣}");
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
(cdf_f3220)(struct cell_array **z,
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

	CHK(mk_derf((struct cell_derf **)(&cdf_f1), (cdf_prim.cdf_map)->fptr_fm, (cdf_prim.cdf_map)->fptr_fd, 2), cleanup, "[58] CNDP2∆6←{╠⊢¨╣⍵}");
	(cdf_f1)->fv[0] = retain_cell((cdf_prim.cdf_map));
	(cdf_f1)->fv[1] = retain_cell((cdf_prim.cdf_rgt));
	
	CHK(((cdf_f1)->fptr_mon)((z), (cdf_omega), (cdf_f1)), cleanup, "[58] CNDP2∆6←{╠⊢¨⍵╣}");
	release_func((cdf_f1)); (cdf_f1) = NULL;
	
	goto cleanup;
	
	err = -1;

cleanup:
	release_func((cdf_f1));

	if (err)
		return err;

	return err;
}

EXPORT int
cdf_CNDP2_del_6(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_6);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_6_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_6, z, l, r, "cdf_CNDP2_del_6");
}

EXPORT int
cdf_bs9(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs9);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs9_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs9, z, l, r, "cdf_bs9");
}

EXPORT int
cdf_CNDP2_del_5(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_5);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_5_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_5, z, l, r, "cdf_CNDP2_del_5");
}

EXPORT int
cdf_bs8(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs8);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs8_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs8, z, l, r, "cdf_bs8");
}

EXPORT int
cdf_CNDP2_del_4(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_4);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_4_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_4, z, l, r, "cdf_CNDP2_del_4");
}

EXPORT int
cdf_bs7(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs7);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs7_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs7, z, l, r, "cdf_bs7");
}

EXPORT int
cdf_bs6(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs6);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs6_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs6, z, l, r, "cdf_bs6");
}

EXPORT int
cdf_bs5(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs5);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs5_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs5, z, l, r, "cdf_bs5");
}

EXPORT int
cdf_CNDP2_del_3(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_3);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_3_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_3, z, l, r, "cdf_CNDP2_del_3");
}

EXPORT int
cdf_bs4(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs4);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs4_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs4, z, l, r, "cdf_bs4");
}

EXPORT int
cdf_CNDP2_del_2(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_2);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_2_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_2, z, l, r, "cdf_CNDP2_del_2");
}

EXPORT int
cdf_bs3(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs3);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs3_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs3, z, l, r, "cdf_bs3");
}

EXPORT int
cdf_CNDP2_del_1(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2_del_1);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_del_1_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2_del_1, z, l, r, "cdf_CNDP2_del_1");
}

EXPORT int
cdf_bs2(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs2);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs2_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs2, z, l, r, "cdf_bs2");
}

EXPORT int
cdf_bs1(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs1);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs1_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs1, z, l, r, "cdf_bs1");
}

EXPORT int
cdf_bs(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_bs);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_bs_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_bs, z, l, r, "cdf_bs");
}

EXPORT int
cdf_CNDP2(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_CNDP2);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_CNDP2_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_CNDP2, z, l, r, "cdf_CNDP2");
}

EXPORT int
cdf_Run(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_Run);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_Run_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_Run, z, l, r, "cdf_Run");
}

EXPORT int
cdf_get_L(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_get_L);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_get_L_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_get_L, z, l, r, "cdf_get_L");
}

EXPORT int
cdf_vsqrtT(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_vsqrtT);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_vsqrtT_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_vsqrtT, z, l, r, "cdf_vsqrtT");
}

EXPORT int
cdf_extract_T(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_extract_T);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_extract_T_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_extract_T, z, l, r, "cdf_extract_T");
}

EXPORT int
cdf_extract_X(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_extract_X);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_extract_X_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_extract_X, z, l, r, "cdf_extract_X");
}

EXPORT int
cdf_extract_S(struct cell_array **z, struct cell_array *l, struct cell_array *r)
{
	struct cell_func *self;
	struct cdf_t0009_loc *loc;
	int err;

	CHKFN(cdf_t0009_init(), fail);

	loc = &cdf_t0009;
	self = (loc->cdf_extract_S);

	if (l == NULL) {
		CHKIG(self->fptr_mon(z, r, self), fail);
	} else {
		CHKIG(self->fptr_dya(z, l, r, self), fail);
	}

fail:
	return err;
}

EXPORT int
cdf_extract_S_dwa(void *z, void *l, void *r)
{
	return call_dwa(cdf_extract_S, z, l, r, "cdf_extract_S");
}

int
main(int argc, char *argv[])
{
	struct cell_array *dbg;
	int err;

	CHKFN(cdf_t0009_init(), fail);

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

