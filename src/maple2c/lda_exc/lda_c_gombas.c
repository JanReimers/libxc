/*
  Generated from python/lda_exc/lda_c_gombas.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gombas
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));

  const double zk = -0.031099999999999999*log(_t1*(_t2 + 2.3900000000000001)) - 0.035700000000000003/(0.056199999999999993*_t2 + 0.1e1);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*((0.010366666666666666*_t7 - (0.010366666666666666*_t2 + 0.024776333333333331)/_t6)/_t4 - 0.00066878*_t7/(_t3 * _t3));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t6));
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na * na));
  const double _t13 = -_t10*(0.0034555555555555555*_t2 + 0.0082587777777777781) + 0.0034555555555555555*_t7;

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*(-0.00066878*_t7*_t8 + _t9*(-_t10*(0.010366666666666666*_t2 + 0.024776333333333331) + 0.010366666666666666*_t7));
  const double d2F_dna2 = -0.00133756*_t11*_t8 + _t2*_t9*(-0.020733333333333333*_t10*(_t2 + 2.3899999999999997) + 0.020733333333333333*_t7) - _t6*(-_t11*_t13/(_t4 * _t4) - 0.00089170666666666667*_t12*_t8 + _t13*_t7*_t9 + _t9*(0.0069111111111111109*_t12 - (0.0069111111111111109*_t2 + 0.016517555555555556)/(na * POW_1_3(na) * POW_1_3(na))) + 2.505695733333333e-5/((_t3 * _t3 * _t3)*(na * na * POW_1_3(na))));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = 0.010366666666666666*_t7;
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*(_t2 + 2.3899999999999997);
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t16 = (0.1e1 / (na * na));
  const double _t17 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = 0.0069111111111111109*_t2 + 0.016517555555555556;
  const double _t19 = -_t11*(0.0034555555555555555*_t2 + 0.0082587777777777781) + 0.0034555555555555555*_t7;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t10 - 0.010366666666666666*_t13;
  const double _t23 = _t17*_t20;
  const double _t24 = _t12*_t9;
  const double _t25 = _t2*_t9;
  const double _t26 = (0.1e1 / (na * na * na));
  const double _t27 = 0.0046074074074074073*_t2 + 0.011011703703703702;
  const double _t28 = 0.0046074074074074073*_t16 - _t17*_t27;

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*(-0.00066878*_t7*_t8 + _t9*(_t10 - _t11*(0.010366666666666666*_t2 + 0.024776333333333331)));
  const double d2F_dna2 = -0.00133756*_t12*_t8 + _t2*_t9*(-0.020733333333333333*_t13 + 0.020733333333333333*_t7) - _t6*(-_t12*_t19*_t20 + 2.505695733333333e-5*_t14*_t15 - 0.00089170666666666667*_t16*_t8 + _t19*_t7*_t9 + _t9*(0.0069111111111111109*_t16 - _t17*_t18));
  const double d3F_dna3 = 0.00267512*_t14*_t8 - 7.5170871999999985e-5*_t15*_t21 + _t22*_t23 - _t22*_t24 - _t25*(0.020733333333333329*_t16 - _t17*(0.020733333333333329*_t2 + 0.049552666666666648)) + na*(_t14*_t9*(-_t11*_t27 + 0.0046074074074074073*_t7) + 0.0001002278293333333*_t15/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t20*_t21*(-_t11*_t18 + 0.0069111111111111109*_t7) - _t23*_t28 + _t24*_t28 + _t25*(-_t21*(0.011518518518518518*_t2 + 0.02752925925925926) + 0.011518518518518518*_t26) + _t26*(-_t11*(0.0023037037037037036*_t2 + 0.0055058518518518512) + 0.0023037037037037036*_t7)/(_t4 * _t4 * _t4) - 0.0020806488888888892*_t8/(na * na * na * POW_1_3(na)) - 1.4082010021333329e-6/((_t3 * _t3 * _t3 * _t3)*(na * na * na * na)));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = 0.010366666666666666*_t7;
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*(_t2 + 2.3899999999999997);
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t16 = (0.1e1 / (na * na));
  const double _t17 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = 0.0069111111111111109*_t2 + 0.016517555555555556;
  const double _t19 = -_t11*(0.0034555555555555555*_t2 + 0.0082587777777777781) + 0.0034555555555555555*_t7;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t10 - 0.010366666666666666*_t13;
  const double _t23 = _t17*_t20;
  const double _t24 = _t12*_t9;
  const double _t25 = _t2*_t9;
  const double _t26 = (0.1e1 / (na * na * na * na));
  const double _t27 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t31 = _t30*_t8;
  const double _t32 = -_t11*(0.0023037037037037036*_t2 + 0.0055058518518518512) + 0.0023037037037037036*_t7;
  const double _t33 = (0.1e1 / (na * na * na));
  const double _t34 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t35 = _t33*_t34;
  const double _t36 = 0.0046074074074074073*_t2 + 0.011011703703703702;
  const double _t37 = _t14*_t9;
  const double _t38 = 0.0046074074074074073*_t16 - _t17*_t36;
  const double _t39 = 0.011518518518518518*_t2;
  const double _t40 = -_t21*(_t39 + 0.02752925925925926) + 0.011518518518518518*_t33;
  const double _t41 = _t20*_t21;
  const double _t42 = 0.018429629629629629*_t16 - _t17*(0.018429629629629629*_t2 + 0.044046814814814809);
  const double _t43 = (0.1e1 / (na * na * na * na * POW_1_3(na)));

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*(-0.00066878*_t7*_t8 + _t9*(_t10 - _t11*(0.010366666666666666*_t2 + 0.024776333333333331)));
  const double d2F_dna2 = -0.00133756*_t12*_t8 + _t2*_t9*(-0.020733333333333333*_t13 + 0.020733333333333333*_t7) - _t6*(-_t12*_t19*_t20 + 2.505695733333333e-5*_t14*_t15 - 0.00089170666666666667*_t16*_t8 + _t19*_t7*_t9 + _t9*(0.0069111111111111109*_t16 - _t17*_t18));
  const double d3F_dna3 = 0.00267512*_t14*_t8 - 7.5170871999999985e-5*_t15*_t21 + _t22*_t23 - _t22*_t24 - _t25*(0.020733333333333329*_t16 - _t17*(0.020733333333333329*_t2 + 0.049552666666666648)) + na*(0.0001002278293333333*_t15*_t29 - _t23*_t38 + _t24*_t38 + _t25*_t40 - 1.4082010021333329e-6*_t28 - 0.0020806488888888892*_t31 + _t32*_t35 + _t37*(-_t11*_t36 + 0.0046074074074074073*_t7) - _t41*(-_t11*_t18 + 0.0069111111111111109*_t7));
  const double d4F_dna4 = _t12*_t42*_t9 + _t14*_t9*(-0.018429629629629629*_t13 + 0.018429629629629629*_t7) + 0.00040091131733333322*_t15*_t29 + _t2*_t9*(-_t21*(0.046074074074074073*_t2 + 0.11011703703703703) + 0.046074074074074073*_t33) - _t23*_t42 - 5.6328040085333316e-6*_t28 - 0.0083225955555555568*_t31 + _t33*_t34*(-0.0092148148148148146*_t13 + 0.0092148148148148146*_t7) - _t41*(-0.027644444444444444*_t13 + 0.027644444444444444*_t7) - na*(0.00044545701925925913*_t15/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t20*_t29*(-_t11*(0.019965432098765432*_t2 + 0.047717382716049382) + 0.019965432098765432*_t7) - _t23*_t40 + _t24*_t40 + _t25*(0.030716049382716049*_t26 - _t29*(0.030716049382716049*_t2 + 0.073411358024691356)) + _t26*_t34*(-_t11*(_t39 + 0.027529259259259257) + 0.011518518518518518*_t7) - 1.1265608017066661e-5*_t27/pow(na, 0.5e1) + _t30*_t9*(-_t11*(0.010750617283950617*_t2 + 0.025693975308641974) + 0.010750617283950617*_t7) - _t32*_t43/(_t4 * _t4 * _t4 * _t4) + _t35*_t38 + _t37*(0.0092148148148148146*_t16 - _t17*(0.0092148148148148146*_t2 + 0.022023407407407405)) - _t41*(0.013822222222222222*_t16 - _t17*(0.013822222222222222*_t2 + 0.033035111111111112)) - 0.0069354962962962976*_t43*_t8 + 1.0552119509319107e-7/(pow(_t3, 0.5e1)*(na * na * na * na * na * POW_1_3(na))));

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
  const double _t2 = (0.1e1 / (_t1));

  const double zk = -0.031099999999999999*log(_t1*(_t2 + 2.3900000000000001)) - 0.035700000000000003/(0.056199999999999993*_t2 + 0.1e1);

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = -_t6 + _t7*((0.010366666666666666*_t8 - (0.010366666666666666*_t3 + 0.024776333333333331)/_t7)/_t5 - 0.00066878*_t8/(_t4 * _t4));

  const double zk = -_t6;
  const double dF_dna = _t9;
  const double dF_dnb = _t9;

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = (0.1e1 / (_t7));
  const double _t12 = -_t6 + _t7*(_t10*(-_t11*(0.010366666666666666*_t3 + 0.024776333333333331) + 0.010366666666666666*_t8) - 0.00066878*_t8*_t9);
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t11*(0.0034555555555555555*_t3 + 0.0082587777777777781) - 0.0034555555555555555*_t8;
  const double _t16 = -_t10*_t3*(0.020733333333333333*_t11*(_t3 + 2.3899999999999997) - 0.020733333333333333*_t8) - 0.00133756*_t13*_t9 + _t7*(_t10*_t15*_t8 + _t10*(-0.0069111111111111109*_t14 + (0.0069111111111111109*_t3 + 0.016517555555555556)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1))) - _t13*_t15/(_t5 * _t5) + 0.00089170666666666667*_t14*_t9 - 2.505695733333333e-5/((_t1 * _t1 * POW_1_3(_t1))*(_t4 * _t4 * _t4)));

  const double zk = -_t6;
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double d2F_dna2 = _t16;
  const double d2F_dna_dnb = _t16;
  const double d2F_dnb2 = _t16;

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = -0.010366666666666666*_t8;
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = -_t6 + _t7*(_t10*(-_t11 - _t12*(0.010366666666666666*_t3 + 0.024776333333333331)) - 0.00066878*_t8*_t9);
  const double _t14 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t15 = _t12*(_t3 + 2.3899999999999997);
  const double _t16 = _t10*_t3;
  const double _t17 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t18 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t19 = (0.1e1 / (_t1 * _t1));
  const double _t20 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = 0.0069111111111111109*_t3 + 0.016517555555555556;
  const double _t22 = _t12*(0.0034555555555555555*_t3 + 0.0082587777777777781) - 0.0034555555555555555*_t8;
  const double _t23 = (0.1e1 / (_t5 * _t5));
  const double _t24 = -0.00133756*_t14*_t9 - _t16*(0.020733333333333333*_t15 - 0.020733333333333333*_t8) + _t7*(_t10*_t22*_t8 + _t10*(-0.0069111111111111109*_t19 + _t20*_t21) - _t14*_t22*_t23 - 2.505695733333333e-5*_t17*_t18 + 0.00089170666666666667*_t19*_t9);
  const double _t25 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _t11 + 0.010366666666666666*_t15;
  const double _t27 = _t10*_t14;
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t29 = 0.0046074074074074073*_t3 + 0.011011703703703702;
  const double _t30 = -0.0046074074074074073*_t19 + _t20*_t29;
  const double _t31 = _t1*(-_t10*_t17*(_t12*_t29 - 0.0046074074074074073*_t8) - _t16*(_t25*(0.011518518518518518*_t3 + 0.02752925925925926) - 0.011518518518518518*_t28) + _t20*_t23*_t30 + _t23*_t25*(_t12*_t21 - 0.0069111111111111109*_t8) - _t27*_t30 - _t28*(_t12*(0.0023037037037037036*_t3 + 0.0055058518518518512) - 0.0023037037037037036*_t8)/(_t5 * _t5 * _t5) - 1.4082010021333329e-6/((_t1 * _t1 * _t1 * _t1)*(_t4 * _t4 * _t4 * _t4)) - 0.0020806488888888892*_t9/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.0001002278293333333*_t18/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) - _t16*(0.020733333333333329*_t19 - _t20*(0.020733333333333329*_t3 + 0.049552666666666648)) + 0.00267512*_t17*_t9 - 7.5170871999999985e-5*_t18*_t25 - _t20*_t23*_t26 + _t26*_t27;

  const double zk = -_t6;
  const double dF_dna = _t13;
  const double dF_dnb = _t13;
  const double d2F_dna2 = _t24;
  const double d2F_dna_dnb = _t24;
  const double d2F_dnb2 = _t24;
  const double d3F_dna3 = _t31;
  const double d3F_dna2_dnb = _t31;
  const double d3F_dna_dnb2 = _t31;
  const double d3F_dnb3 = _t31;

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = -0.010366666666666666*_t8;
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = -_t6 + _t7*(_t10*(-_t11 - _t12*(0.010366666666666666*_t3 + 0.024776333333333331)) - 0.00066878*_t8*_t9);
  const double _t14 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t15 = _t12*(_t3 + 2.3899999999999997);
  const double _t16 = _t10*_t3;
  const double _t17 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t18 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t19 = (0.1e1 / (_t1 * _t1));
  const double _t20 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = 0.0069111111111111109*_t3 + 0.016517555555555556;
  const double _t22 = _t12*(0.0034555555555555555*_t3 + 0.0082587777777777781) - 0.0034555555555555555*_t8;
  const double _t23 = (0.1e1 / (_t5 * _t5));
  const double _t24 = -0.00133756*_t14*_t9 - _t16*(0.020733333333333333*_t15 - 0.020733333333333333*_t8) + _t7*(_t10*_t22*_t8 + _t10*(-0.0069111111111111109*_t19 + _t20*_t21) - _t14*_t22*_t23 - 2.505695733333333e-5*_t17*_t18 + 0.00089170666666666667*_t19*_t9);
  const double _t25 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _t11 + 0.010366666666666666*_t15;
  const double _t27 = _t10*_t14;
  const double _t28 = _t20*_t23;
  const double _t29 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t30 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t31 = _t29*_t30;
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t34 = _t33*_t9;
  const double _t35 = _t12*(0.0023037037037037036*_t3 + 0.0055058518518518512) - 0.0023037037037037036*_t8;
  const double _t36 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t37 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t38 = _t36*_t37;
  const double _t39 = 0.0046074074074074073*_t3 + 0.011011703703703702;
  const double _t40 = _t10*_t17;
  const double _t41 = -0.0046074074074074073*_t19 + _t20*_t39;
  const double _t42 = 0.011518518518518518*_t3;
  const double _t43 = _t25*(_t42 + 0.02752925925925926) - 0.011518518518518518*_t36;
  const double _t44 = _t1*(-_t16*_t43 + 0.0001002278293333333*_t18*_t32 + _t20*_t23*_t41 + _t23*_t25*(_t12*_t21 - 0.0069111111111111109*_t8) - _t27*_t41 - 1.4082010021333329e-6*_t31 - 0.0020806488888888892*_t34 - _t35*_t38 - _t40*(_t12*_t39 - 0.0046074074074074073*_t8)) - _t16*(0.020733333333333329*_t19 - _t20*(0.020733333333333329*_t3 + 0.049552666666666648)) + 0.00267512*_t17*_t9 - 7.5170871999999985e-5*_t18*_t25 + _t26*_t27 - _t26*_t28;
  const double _t45 = 0.018429629629629629*_t19 - _t20*(0.018429629629629629*_t3 + 0.044046814814814809);
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t47 = _t1*(_t10*_t33*(_t12*(0.010750617283950617*_t3 + 0.025693975308641974) - 0.010750617283950617*_t8) + _t16*(-0.030716049382716049*_t29 + _t32*(0.030716049382716049*_t3 + 0.073411358024691356)) + _t23*_t25*(0.013822222222222222*_t19 - _t20*(0.013822222222222222*_t3 + 0.033035111111111112)) + _t23*_t32*(-_t12*(0.019965432098765432*_t3 + 0.047717382716049382) + 0.019965432098765432*_t8) + _t27*_t43 - _t28*_t43 + _t29*_t37*(_t12*(_t42 + 0.027529259259259257) - 0.011518518518518518*_t8) - _t35*_t46/(_t5 * _t5 * _t5 * _t5) + _t38*_t41 + _t40*(-0.0092148148148148146*_t19 + _t20*(0.0092148148148148146*_t3 + 0.022023407407407405)) + 0.0069354962962962976*_t46*_t9 + 1.1265608017066661e-5*_t30/pow(_t1, 0.5e1) - 0.00044545701925925913*_t18/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 1.0552119509319107e-7/((_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*pow(_t4, 0.5e1))) + _t10*_t14*_t45 - _t16*(_t25*(0.046074074074074073*_t3 + 0.11011703703703703) - 0.046074074074074073*_t36) + 0.00040091131733333322*_t18*_t32 + _t23*_t25*(0.027644444444444444*_t15 - 0.027644444444444444*_t8) - _t28*_t45 - 5.6328040085333316e-6*_t31 - 0.0083225955555555568*_t34 - _t38*(0.0092148148148148146*_t15 - 0.0092148148148148146*_t8) - _t40*(0.018429629629629629*_t15 - 0.018429629629629629*_t8);

  const double zk = -_t6;
  const double dF_dna = _t13;
  const double dF_dnb = _t13;
  const double d2F_dna2 = _t24;
  const double d2F_dna_dnb = _t24;
  const double d2F_dnb2 = _t24;
  const double d3F_dna3 = _t44;
  const double d3F_dna2_dnb = _t44;
  const double d3F_dna_dnb2 = _t44;
  const double d3F_dnb3 = _t44;
  const double d4F_dna4 = _t47;
  const double d4F_dna3_dnb = _t47;
  const double d4F_dna2_dnb2 = _t47;
  const double d4F_dna_dnb3 = _t47;
  const double d4F_dnb4 = _t47;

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
