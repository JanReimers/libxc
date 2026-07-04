
#include "util.h"

/************************************************************************
 Random Phase Approximation based Functional (RPAF)
************************************************************************/

#define XC_LDA_C_RPAF  775   /* RPAF */

#include "maple2c/lda_exc/lda_c_rpaf.c"
#include "work_lda.c"

#ifdef __cplusplus
extern "C"
#endif
const xc_func_info_type xc_func_info_lda_c_rpaf = {
  XC_LDA_C_RPAF,
  XC_CORRELATION,
  "Random Phase Approximation based Functional (RPAF)",
  XC_FAMILY_LDA,
  {&xc_ref_Benites2024_195151, &xc_ref_Rosado2025_109594, NULL, NULL, NULL},
  XC_FLAGS_3D | MAPLE2C_FLAGS,
  1e-32,
  {0, NULL, NULL, NULL, NULL},
  NULL, NULL,
  &work_lda, NULL, NULL
};
