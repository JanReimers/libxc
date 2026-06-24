/*
  Generated from python/lda_exc/lda_c_gombas.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gombas
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);

  const double zk = -0.031099999999999999*xc_log1p(2.3899999999999997*_t1) - 0.035700000000000003/(0.1e1 + 0.056199999999999993/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 2.3899999999999997*_t1;
  const double _t3 = 0.1e1 + 0.056199999999999993/_t1;
  const double _t4 = 0.031099999999999999*xc_log1p(_t2) + 0.035700000000000003/_t3;

  const double zk = -_t4;
  const double dF_dna = -_t4 + na*(-0.024776333333333327/((POW_1_3(na) * POW_1_3(na))*(_t2 + 0.1e1)) - 0.00066878/((_t3 * _t3)*(na * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 2.3899999999999997*_t1;
  const double _t3 = 0.1e1 + 0.056199999999999993/_t1;
  const double _t4 = 0.031099999999999999*xc_log1p(_t2) + 0.035700000000000003/_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = _t5*_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/(POW_1_3(na) * POW_1_3(na));

  const double zk = -_t4;
  const double dF_dna = -_t4 + na*(-0.024776333333333327*_t10 - 0.00066878*_t7);
  const double d2F_dna2 = -0.049552666666666655*_t10 - 0.00133756*_t7 + na*(0.019738478888888879*_t5/(_t8 * _t8) + 0.00089170666666666667*_t6/(na * na * POW_1_3(na)) + 0.016517555555555549*_t9/(na * POW_1_3(na) * POW_1_3(na)) - 2.505695733333333e-5/((_t3 * _t3 * _t3)*(na * na * POW_1_3(na) * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 2.3899999999999997*_t1;
  const double _t3 = 0.1e1 + 0.056199999999999993/_t1;
  const double _t4 = 0.031099999999999999*xc_log1p(_t2) + 0.035700000000000003/_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = _t5*_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/(POW_1_3(na) * POW_1_3(na));
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = _t14*_t6;
  const double _t16 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / (_t8 * _t8));
  const double _t18 = _t17*_t5;

  const double zk = -_t4;
  const double dF_dna = -_t4 + na*(-0.024776333333333327*_t10 - 0.00066878*_t7);
  const double d2F_dna2 = -0.049552666666666655*_t10 - 0.00133756*_t7 + na*(-2.505695733333333e-5*_t13 + 0.00089170666666666667*_t15 + 0.016517555555555549*_t16 + 0.019738478888888879*_t18);
  const double d3F_dna3 = -7.5170871999999985e-5*_t13 + 0.00267512*_t15 + 0.049552666666666648*_t16 + 0.059215436666666635*_t18 + na*(-0.02752925925925925*_t11*_t9 + 0.0001002278293333333*_t12/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.039476957777777759*_t14*_t17 - 0.0020806488888888892*_t6/(na * na * na * POW_1_3(na)) - 0.031449976362962942/((_t8 * _t8 * _t8)*(na * na)) - 1.4082010021333329e-6/((_t3 * _t3 * _t3 * _t3)*(na * na * na * na)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 2.3899999999999997*_t1;
  const double _t3 = 0.1e1 + 0.056199999999999993/_t1;
  const double _t4 = 0.031099999999999999*xc_log1p(_t2) + 0.035700000000000003/_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = _t5*_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/(POW_1_3(na) * POW_1_3(na));
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = _t14*_t6;
  const double _t16 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / (_t8 * _t8));
  const double _t18 = _t17*_t5;
  const double _t19 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t20 = _t19/(na * na * na * na);
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t23 = _t22*_t6;
  const double _t24 = _t11*_t9;
  const double _t25 = _t14*_t17;
  const double _t26 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t27 = _t26/(na * na);

  const double zk = -_t4;
  const double dF_dna = -_t4 + na*(-0.024776333333333327*_t10 - 0.00066878*_t7);
  const double d2F_dna2 = -0.049552666666666655*_t10 - 0.00133756*_t7 + na*(-2.505695733333333e-5*_t13 + 0.00089170666666666667*_t15 + 0.016517555555555549*_t16 + 0.019738478888888879*_t18);
  const double d3F_dna3 = -7.5170871999999985e-5*_t13 + 0.00267512*_t15 + 0.049552666666666648*_t16 + 0.059215436666666635*_t18 + na*(0.0001002278293333333*_t12*_t21 - 1.4082010021333329e-6*_t20 - 0.0020806488888888892*_t23 - 0.02752925925925925*_t24 - 0.039476957777777759*_t25 - 0.031449976362962942*_t27);
  const double d4F_dna4 = 0.00040091131733333322*_t12*_t21 - 5.6328040085333316e-6*_t20 - 0.0083225955555555568*_t23 - 0.110117037037037*_t24 - 0.15790783111111101*_t25 - 0.12579990545185177*_t27 + na*(0.075165443507481416*_t11/(_t8 * _t8 * _t8 * _t8) - 0.00044545701925925913*_t12/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.11404454469135798*_t17*_t22 + 1.1265608017066661e-5*_t19/pow(na, 0.5e1) + 0.073411358024691328*_t21*_t9 + 0.12579990545185177*_t26/(na * na * na) + 0.0069354962962962976*_t6/(na * na * na * na * POW_1_3(na)) - 1.0552119509319107e-7/(pow(_t3, 0.5e1)*(na * na * na * na * na * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(na + nb);

  const double zk = -0.031099999999999999*xc_log1p(2.3899999999999997*_t1) - 0.035700000000000003/(0.1e1 + 0.056199999999999993/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 2.3899999999999997*_t2;
  const double _t4 = 0.1e1 + 0.056199999999999993/_t2;
  const double _t5 = 0.031099999999999999*xc_log1p(_t3) + 0.035700000000000003/_t4;
  const double _t6 = _t1*(-0.024776333333333327/((POW_1_3(_t1) * POW_1_3(_t1))*(_t3 + 0.1e1)) - 0.00066878/((_t1 * POW_1_3(_t1))*(_t4 * _t4))) - _t5;

  const double zk = -_t5;
  const double dF_dna = _t6;
  const double dF_dnb = _t6;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 2.3899999999999997*_t2;
  const double _t4 = 0.1e1 + 0.056199999999999993/_t2;
  const double _t5 = 0.031099999999999999*xc_log1p(_t3) + 0.035700000000000003/_t4;
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t3 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t1*(-0.024776333333333327*_t11 - 0.00066878*_t8) - _t5;
  const double _t13 = _t1*(0.019738478888888879*_t7/(_t9 * _t9) + 0.016517555555555549*_t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.00089170666666666667*_t6/(_t1 * _t1 * POW_1_3(_t1)) - 2.505695733333333e-5/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t4 * _t4 * _t4))) - 0.049552666666666655*_t11 - 0.00133756*_t8;

  const double zk = -_t5;
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double d2F_dna2 = _t13;
  const double d2F_dna_dnb = _t13;
  const double d2F_dnb2 = _t13;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 2.3899999999999997*_t2;
  const double _t4 = 0.1e1 + 0.056199999999999993/_t2;
  const double _t5 = 0.031099999999999999*xc_log1p(_t3) + 0.035700000000000003/_t4;
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t3 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t1*(-0.024776333333333327*_t11 - 0.00066878*_t8) - _t5;
  const double _t13 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = _t16*_t6;
  const double _t18 = _t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = (0.1e1 / (_t9 * _t9));
  const double _t20 = _t19*_t7;
  const double _t21 = _t1*(-2.505695733333333e-5*_t15 + 0.00089170666666666667*_t17 + 0.016517555555555549*_t18 + 0.019738478888888879*_t20) - 0.049552666666666655*_t11 - 0.00133756*_t8;
  const double _t22 = _t1*(-0.02752925925925925*_t10*_t14 - 0.039476957777777759*_t16*_t19 - 0.031449976362962942/((_t1 * _t1)*(_t9 * _t9 * _t9)) - 1.4082010021333329e-6/((_t1 * _t1 * _t1 * _t1)*(_t4 * _t4 * _t4 * _t4)) - 0.0020806488888888892*_t6/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.0001002278293333333*_t13/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) - 7.5170871999999985e-5*_t15 + 0.00267512*_t17 + 0.049552666666666648*_t18 + 0.059215436666666635*_t20;

  const double zk = -_t5;
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double d2F_dna2 = _t21;
  const double d2F_dna_dnb = _t21;
  const double d2F_dnb2 = _t21;
  const double d3F_dna3 = _t22;
  const double d3F_dna2_dnb = _t22;
  const double d3F_dna_dnb2 = _t22;
  const double d3F_dnb3 = _t22;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 2.3899999999999997*_t2;
  const double _t4 = 0.1e1 + 0.056199999999999993/_t2;
  const double _t5 = 0.031099999999999999*xc_log1p(_t3) + 0.035700000000000003/_t4;
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t3 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t1*(-0.024776333333333327*_t11 - 0.00066878*_t8) - _t5;
  const double _t13 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = _t16*_t6;
  const double _t18 = _t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = (0.1e1 / (_t9 * _t9));
  const double _t20 = _t19*_t7;
  const double _t21 = _t1*(-2.505695733333333e-5*_t15 + 0.00089170666666666667*_t17 + 0.016517555555555549*_t18 + 0.019738478888888879*_t20) - 0.049552666666666655*_t11 - 0.00133756*_t8;
  const double _t22 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t23 = _t22/(_t1 * _t1 * _t1 * _t1);
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t26 = _t25*_t6;
  const double _t27 = _t10*_t14;
  const double _t28 = _t16*_t19;
  const double _t29 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t30 = _t29/(_t1 * _t1);
  const double _t31 = _t1*(0.0001002278293333333*_t13*_t24 - 1.4082010021333329e-6*_t23 - 0.0020806488888888892*_t26 - 0.02752925925925925*_t27 - 0.039476957777777759*_t28 - 0.031449976362962942*_t30) - 7.5170871999999985e-5*_t15 + 0.00267512*_t17 + 0.049552666666666648*_t18 + 0.059215436666666635*_t20;
  const double _t32 = _t1*(0.073411358024691328*_t10*_t24 + 0.075165443507481416*_t14/(_t9 * _t9 * _t9 * _t9) + 0.11404454469135798*_t19*_t25 + 0.12579990545185177*_t29/(_t1 * _t1 * _t1) + 1.1265608017066661e-5*_t22/pow(_t1, 0.5e1) + 0.0069354962962962976*_t6/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.00044545701925925913*_t13/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 1.0552119509319107e-7/((_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*pow(_t4, 0.5e1))) + 0.00040091131733333322*_t13*_t24 - 5.6328040085333316e-6*_t23 - 0.0083225955555555568*_t26 - 0.110117037037037*_t27 - 0.15790783111111101*_t28 - 0.12579990545185177*_t30;

  const double zk = -_t5;
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double d2F_dna2 = _t21;
  const double d2F_dna_dnb = _t21;
  const double d2F_dnb2 = _t21;
  const double d3F_dna3 = _t31;
  const double d3F_dna2_dnb = _t31;
  const double d3F_dna_dnb2 = _t31;
  const double d3F_dnb3 = _t31;
  const double d4F_dna4 = _t32;
  const double d4F_dna3_dnb = _t32;
  const double d4F_dna2_dnb2 = _t32;
  const double d4F_dna_dnb3 = _t32;
  const double d4F_dnb4 = _t32;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
