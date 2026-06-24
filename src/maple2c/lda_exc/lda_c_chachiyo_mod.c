/*
  Generated from python/lda_exc/lda_c_chachiyo_mod.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_chachiyo_mod
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

static inline void e0(const xc_func_type *p, double rs, double *out) {
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cp + params->bp/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bp;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cp;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->ap/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cp + _t5*params->bp;
  const double _t13 = params->ap/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bp + _t15*params->cp;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cp + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->ap;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->ap;
#endif

  const double f = params->ap*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->ap*(0.3e1*_t3 + 0.6e1*_t4*params->cp)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cp - _t20*params->bp) + _t24*_t25*_t6 + _t9*(_t15*params->bp + 0.120e3*params->cp/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

static inline void e1(const xc_func_type *p, double rs, double *out) {
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cf + params->bf/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bf;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cf;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->af/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cf + _t5*params->bf;
  const double _t13 = params->af/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bf + _t15*params->cf;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cf + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->af;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->af;
#endif

  const double f = params->af*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->af*(0.3e1*_t3 + 0.6e1*_t4*params->cf)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cf - _t20*params->bf) + _t24*_t25*_t6 + _t9*(_t15*params->bf + 0.120e3*params->cf/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

static inline void g(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)));
  out[4] = d4f_dz4;
#endif
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, zeta, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -zeta, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  g(p, zeta, _hc2);
  const double _t1 = ((_hc2[0]) * (_hc2[0])) + _hc2[0] + 0.1e1;
  const double _t2 = -_hc0[0] - _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = -_hc0[5] + _hc1[5];
  const double _t4 = 0.2e1*_hc2[0];
  const double _t5 = _hc2[1]*_t4 + _hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = -_hc0[9] - _hc1[9];
  const double _t7 = 0.2e1*((_hc2[1]) * (_hc2[1])) + _hc2[2]*_t4 + _hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = -_hc0[12] + _hc1[12];
  const double _t9 = 0.6e1*_hc2[1]*_hc2[2] + _hc2[3]*_t4 + _hc2[3];
#endif

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t1*_t3 + _t2*_t5;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t1*_t6 + _t2*_t7 + 0.2e1*_t3*_t5;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t1*_t8 + _t2*_t9 + 0.3e1*_t3*_t7 + 0.3e1*_t5*_t6;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t1*(-_hc0[14] - _hc1[14]) + _t2*(0.8e1*_hc2[1]*_hc2[3] + 0.6e1*((_hc2[2]) * (_hc2[2])) + _hc2[4]*_t4 + _hc2[4]) + 0.4e1*_t3*_t9 + 0.4e1*_t5*_t8 + 0.6e1*_t6*_t7;
  out[4] = d4f_dzeta4;
#endif
}

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  e0(p, rs, _hc0);
  double _hc1[5];
  e1(p, rs, _hc1);
  double _hc2[5];
  g_zeta(p, zeta, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = -_hc0[1] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = -_hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = -_hc0[3] + _hc1[3];
#endif

  const double f = _hc0[0] + _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _hc2[1]*_t1;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _hc2[2]*_t1;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _hc2[3]*_t1;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _hc2[4]*_t1;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] + _hc2[0]*_t2;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc2[1]*_t2;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc2[2]*_t2;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc2[3]*_t2;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2] + _hc2[0]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc2[1]*_t3;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc2[2]*_t3;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc2[0]*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc2[1]*_t4;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _hc0[4] + _hc2[0]*(-_hc0[4] + _hc1[4]);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  e0(p, _t1, _hc0);
  double _hc1[5];
  e1(p, _t1, _hc1);

  const double zk = _hc0[0] - 0.6e1*(-_hc0[0] + _hc1[0])*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = 0.6e1*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t5 = (0.1e1 / 0.6e1)*_t1/(na * POW_1_3(na));
  double _hc0[5];
  e0(p, _t2, _hc0);
  double _hc1[5];
  e1(p, _t2, _hc1);
  const double _t4 = _hc0[0] - _t3*(-_hc0[0] + _hc1[0]);
  const double _t6 = _hc0[1]*_t5;

  const double zk = _t4;
  const double dF_dna = _t4 + na*(-_t3*(-_hc1[1]*_t5 + _t6) - _t6);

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t6 = 0.6e1*_t5;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t7 = _hc0[0] - _t6*(-_hc0[0] + _hc1[0]);
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = _t10*_t9;
  const double _t12 = -_hc1[1]*_t3*_t9 + _t11;
  const double _t17 = (0.1e1 / 0.36e2)*_hc0[2]*_t14*_t15*_t16 + (0.2e1 / 0.9e1)*_t10*_t13;

  const double zk = _t7;
  const double dF_dna = _t7 + na*(-_t11 - _t12*_t6);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t8 - 0.12e2*_t12*_t5 + na*(_t17 - _t6*((0.2e1 / 0.9e1)*_hc1[1]*_t1*_t13*_t2 + (0.1e1 / 0.36e2)*_hc1[2]*_t14*_t15*_t16 - _t17));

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t6 = 0.6e1*_t5;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = _t15*_t16;
  const double _t22 = (0.1e1 / 0.36e2)/(M_PI*(na * na * na * na));
  const double _t23 = (0.14e2 / 0.27e2)/(na * na * na * POW_1_3(na));
  const double _t24 = (0.1e1 / 0.9e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t7 = _hc0[0] - _t6*(-_hc0[0] + _hc1[0]);
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = _t10*_t9;
  const double _t12 = _hc1[1]*_t3;
  const double _t13 = _t11 - _t12*_t9;
  const double _t19 = _hc0[2]*_t18;
  const double _t20 = (0.2e1 / 0.9e1)*_t10*_t14 + (0.1e1 / 0.36e2)*_t17*_t19;
  const double _t21 = (0.2e1 / 0.9e1)*_hc1[1]*_t1*_t14*_t2 + (0.1e1 / 0.36e2)*_hc1[2]*_t15*_t16*_t17 - _t20;
  const double _t25 = _hc0[3]*_t22 + _t10*_t23 + _t19*_t24;

  const double zk = _t7;
  const double dF_dna = _t7 + na*(-_t11 - _t13*_t6);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t8 - 0.12e2*_t13*_t5 + na*(_t20 - _t21*_t6);
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_t10*_t14 + (0.1e1 / 0.12e2)*_t17*_t19 - 0.18e2*_t21*_t5 + na*(-_t25 - _t6*(-_hc1[2]*_t18*_t24 - _hc1[3]*_t22 - _t12*_t23 + _t25));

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t6 = 0.6e1*_t5;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = _t15*_t16;
  const double _t22 = (0.1e1 / (M_PI));
  const double _t23 = (0.1e1 / (na * na * na * na));
  const double _t24 = (0.1e1 / 0.36e2)*_t23;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t26 = (0.14e2 / 0.27e2)*_t25;
  const double _t27 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.1e1 / 0.9e1)*_t27;
  const double _t32 = pow(na, -0.5e1);
  const double _t33 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t36 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t7 = _hc0[0] - _t6*(-_hc0[0] + _hc1[0]);
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = _t10*_t9;
  const double _t12 = _hc1[1]*_t3;
  const double _t13 = _t11 - _t12*_t9;
  const double _t19 = _hc0[2]*_t18;
  const double _t20 = (0.2e1 / 0.9e1)*_t10*_t14 + (0.1e1 / 0.36e2)*_t17*_t19;
  const double _t21 = (0.2e1 / 0.9e1)*_hc1[1]*_t1*_t14*_t2 + (0.1e1 / 0.36e2)*_hc1[2]*_t15*_t16*_t17 - _t20;
  const double _t29 = _hc0[3]*_t22;
  const double _t30 = _t10*_t26 + _t19*_t28 + _t24*_t29;
  const double _t31 = -_hc1[2]*_t18*_t28 - _hc1[3]*_t22*_t24 - _t12*_t26 + _t30;
  const double _t37 = (0.1e1 / 0.216e3)*_hc0[4]*_t1*_t35*_t36 + (0.140e3 / 0.81e2)*_t10*_t33 + (0.40e2 / 0.81e2)*_t19*_t34 + (0.2e1 / 0.9e1)*_t29*_t32;

  const double zk = _t7;
  const double dF_dna = _t7 + na*(-_t11 - _t13*_t6);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t8 - 0.12e2*_t13*_t5 + na*(_t20 - _t21*_t6);
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_t10*_t14 + (0.1e1 / 0.12e2)*_t17*_t19 - 0.18e2*_t21*_t5 + na*(-_t30 - _t31*_t6);
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t10*_t25 - 0.4e1 / 0.9e1*_t19*_t27 - 0.1e1 / 0.9e1*_t23*_t29 - 0.24e2*_t31*_t5 + na*(_t37 - _t6*((0.140e3 / 0.81e2)*_hc1[1]*_t1*_t2*_t33 + (0.40e2 / 0.81e2)*_hc1[2]*_t15*_t16*_t34 + (0.2e1 / 0.9e1)*_hc1[3]*_t22*_t32 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t35*_t36 - _t37));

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na);
  const double _t6 = _t5 <= 0;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = _t7 - 0.1e1;
  const double _t9 = _t3*(na - nb);
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = _t3*(-_t4 + 0.2e1*nb);
  const double _t12 = _t11 <= 0;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t7, _t13*(POW_1_3(nb) * POW_1_3(nb))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t7, _t13*(POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  e0(p, _t2, _hc0);
  double _hc1[5];
  e1(p, _t2, _hc1);

  const double zk = _hc0[0] + (-_hc0[0] + _hc1[0])*(-my_piecewise3(_t12, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t11 > 0, -_t9, _t10)))) - my_piecewise3(_t6, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t5 > 0, _t9, _t10)))))*((_t14 * _t14) + _t14 + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = _t4*(-_t5 + 0.2e1*na);
  const double _t7 = _t6 <= 0;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = _t8 - 0.1e1;
  const double _t10 = _t6 > 0;
  const double _t11 = na - nb;
  const double _t12 = _t11*_t4;
  const double _t13 = p->zeta_threshold - 0.1e1;
  const double _t14 = my_piecewise3(_t10, _t12, _t13);
  const double _t15 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t14));
  const double _t16 = _t4*(-_t5 + 0.2e1*nb);
  const double _t17 = _t16 <= 0;
  const double _t18 = _t16 > 0;
  const double _t19 = my_piecewise3(_t18, -_t12, _t13);
  const double _t20 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t19));
  const double _t21 = -my_piecewise3(_t17, _t9, _t20) - my_piecewise3(_t7, _t9, _t15);
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _t24*_t25;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t8, _t26*_t27) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t23*_t26);
  const double _t29 = (_t28 * _t28) + _t28 + 0.1e1;
  const double _t32 = _t11/(_t1 * _t1);
  const double _t33 = _t32 - _t4;
  const double _t34 = (0.2e1 / 0.3e1)*(_t15 + 0.1e1)/(_t14 + 0.1e1);
  const double _t35 = (0.2e1 / 0.3e1)*(_t20 + 0.1e1)/(_t19 + 0.1e1);
  const double _t36 = (0.2e1 / 0.3e1)*_t24/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t37 = _t27*_t36;
  const double _t38 = my_piecewise3(_t17, 0, -_t37);
  const double _t39 = _t23*_t36;
  const double _t40 = my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)*_t24*_t25/POW_1_3(na) - _t39);
  const double _t42 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t45 = _t32 + _t4;
  const double _t46 = my_piecewise3(_t7, 0, -_t39);
  const double _t47 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t24*_t25/POW_1_3(nb) - _t37);
  double _hc0[5];
  e0(p, _t3, _hc0);
  double _hc1[5];
  e1(p, _t3, _hc1);
  const double _t22 = -_hc0[0] + _hc1[0];
  const double _t30 = _t22*_t29;
  const double _t31 = _hc0[0] + _t21*_t30;
  const double _t41 = _t21*_t22;
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = _t21*_t29*(-_hc1[1]*_t42 + _t43) - _t43;

  const double zk = _t31;
  const double dF_dna = _t1*(_t30*(-my_piecewise3(_t17, 0, _t35*my_piecewise3(_t18, _t33, 0)) - my_piecewise3(_t7, 0, _t34*my_piecewise3(_t10, -_t33, 0))) + _t41*(_t28*(_t38 + _t40) + (0.1e1 / 0.2e1)*_t38 + (0.1e1 / 0.2e1)*_t40) + _t44) + _t31;
  const double dF_dnb = _t1*(_t30*(-my_piecewise3(_t17, 0, _t35*my_piecewise3(_t18, _t45, 0)) - my_piecewise3(_t7, 0, _t34*my_piecewise3(_t10, -_t45, 0))) + _t41*(_t28*(_t46 + _t47) + (0.1e1 / 0.2e1)*_t46 + (0.1e1 / 0.2e1)*_t47) + _t44) + _t31;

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na);
  const double _t9 = _t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = _t10 - 0.1e1;
  const double _t12 = _t8 > 0;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t6;
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = my_piecewise3(_t12, _t14, _t15);
  const double _t17 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = _t6*(-_t7 + 0.2e1*nb);
  const double _t19 = _t18 <= 0;
  const double _t20 = _t18 > 0;
  const double _t21 = my_piecewise3(_t20, -_t14, _t15);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = -my_piecewise3(_t19, _t11, _t22) - my_piecewise3(_t9, _t11, _t17);
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t28 = _t26*_t27;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t10, _t28*_t29) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t25*_t28);
  const double _t31 = (_t30 * _t30) + _t30 + 0.1e1;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t39 = _t23*_t31;
  const double _t42 = _t17 + 0.1e1;
  const double _t43 = (0.1e1 / (_t1 * _t1));
  const double _t44 = _t13*_t43;
  const double _t45 = _t44 - _t6;
  const double _t46 = my_piecewise3(_t12, -_t45, 0);
  const double _t47 = _t42*_t46;
  const double _t48 = _t16 + 0.1e1;
  const double _t49 = (0.2e1 / 0.3e1)/_t48;
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = my_piecewise3(_t20, _t45, 0);
  const double _t52 = _t50*_t51;
  const double _t53 = _t21 + 0.1e1;
  const double _t54 = (0.2e1 / 0.3e1)/_t53;
  const double _t55 = -my_piecewise3(_t19, 0, _t52*_t54) - my_piecewise3(_t9, 0, _t47*_t49);
  const double _t57 = _t26/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t58 = (0.2e1 / 0.3e1)*_t57;
  const double _t59 = _t29*_t58;
  const double _t60 = my_piecewise3(_t19, 0, -_t59);
  const double _t61 = (0.1e1 / (POW_1_3(na)));
  const double _t62 = _t25*_t58;
  const double _t63 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t61 - _t62);
  const double _t64 = _t60 + _t63;
  const double _t65 = (0.1e1 / 0.2e1)*_t60 + (0.1e1 / 0.2e1)*_t63;
  const double _t66 = _t30*_t64 + _t65;
  const double _t70 = _t44 + _t6;
  const double _t71 = my_piecewise3(_t20, _t70, 0);
  const double _t72 = _t50*_t54;
  const double _t73 = my_piecewise3(_t12, -_t70, 0);
  const double _t74 = _t42*_t49;
  const double _t75 = -my_piecewise3(_t19, 0, _t71*_t72) - my_piecewise3(_t9, 0, _t73*_t74);
  const double _t77 = my_piecewise3(_t9, 0, -_t62);
  const double _t78 = (0.1e1 / (POW_1_3(nb)));
  const double _t79 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t78 - _t59);
  const double _t80 = _t77 + _t79;
  const double _t81 = (0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t79;
  const double _t82 = _t30*_t80 + _t81;
  const double _t85 = (0.2e1 / 0.9e1)/(_t48 * _t48);
  const double _t86 = _t42*_t85;
  const double _t87 = 0.2e1*_t43;
  const double _t88 = 0.2e1*_t13/(_t1 * _t1 * _t1);
  const double _t89 = -_t87 + _t88;
  const double _t90 = (0.2e1 / 0.9e1)/(_t53 * _t53);
  const double _t91 = _t50*_t90;
  const double _t92 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t93 = (0.10e2 / 0.9e1)*_t26*_t92;
  const double _t94 = _t29*_t93;
  const double _t95 = my_piecewise3(_t19, 0, _t94);
  const double _t96 = (0.2e1 / 0.9e1)*_t28;
  const double _t97 = _t57*_t61;
  const double _t98 = my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t25*_t26*_t92 - _t96/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t97);
  const double _t104 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t105 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t106 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t111 = _t25*_t93;
  const double _t112 = my_piecewise3(_t9, 0, _t111 - 0.4e1 / 0.9e1*_t97);
  const double _t113 = _t57*_t78;
  const double _t114 = my_piecewise3(_t19, 0, -0.4e1 / 0.9e1*_t113 + _t94);
  const double _t117 = _t87 + _t88;
  const double _t118 = my_piecewise3(_t9, 0, _t111);
  const double _t119 = my_piecewise3(_t19, 0, -0.8e1 / 0.9e1*_t113 + (0.10e2 / 0.9e1)*_t26*_t29*_t92 - _t96/(nb * POW_1_3(nb)));
  double _hc0[5];
  e0(p, _t5, _hc0);
  double _hc1[5];
  e1(p, _t5, _hc1);
  const double _t24 = -_hc0[0] + _hc1[0];
  const double _t32 = _t24*_t31;
  const double _t33 = _hc0[0] + _t23*_t32;
  const double _t36 = _hc0[1]*_t4;
  const double _t37 = _t35*_t36;
  const double _t38 = -_hc1[1]*_t35*_t4 + _t37;
  const double _t40 = _t38*_t39;
  const double _t41 = -_t37 + _t40;
  const double _t56 = _t32*_t55;
  const double _t67 = _t23*_t24;
  const double _t68 = _t66*_t67;
  const double _t69 = _t56 + _t68;
  const double _t76 = _t32*_t75;
  const double _t83 = _t67*_t82;
  const double _t84 = _t76 + _t83;
  const double _t99 = _t24*_t55;
  const double _t100 = _t31*_t38;
  const double _t101 = _t100*_t55;
  const double _t102 = _t23*_t38;
  const double _t103 = _t102*_t66;
  const double _t107 = (0.1e1 / 0.36e2)*_hc0[2]*_t105*_t106*_t92 + (0.2e1 / 0.9e1)*_t104*_t36;
  const double _t108 = _t107 + _t39*((0.2e1 / 0.9e1)*_hc1[1]*_t104*_t2*_t3 + (0.1e1 / 0.36e2)*_hc1[2]*_t105*_t106*_t92 - _t107);
  const double _t109 = -0.1e1 / 0.3e1*_t34*_t36 + 0.2e1*_t40;
  const double _t110 = _t24*_t75;
  const double _t115 = _t100*_t75;
  const double _t116 = _t102*_t82;

  const double zk = _t33;
  const double dF_dna = _t1*(_t41 + _t69) + _t33;
  const double dF_dnb = _t1*(_t41 + _t84) + _t33;
  const double d2F_dna2 = _t1*(0.2e1*_t101 + 0.2e1*_t103 + _t108 + _t32*(-my_piecewise3(_t19, 0, -(_t51 * _t51)*_t91 + _t72*my_piecewise3(_t20, -_t89, 0)) - my_piecewise3(_t9, 0, -(_t46 * _t46)*_t86 + _t74*my_piecewise3(_t12, _t89, 0))) + 0.2e1*_t66*_t99 + _t67*(_t30*(_t95 + _t98) + _t64*_t65 + (0.1e1 / 0.2e1)*_t95 + (0.1e1 / 0.2e1)*_t98)) + _t109 + 0.2e1*_t56 + 0.2e1*_t68;
  const double d2F_dna_dnb = _t1*(_t101 + _t103 + _t108 + _t110*_t66 + _t115 + _t116 + _t32*(-my_piecewise3(_t19, 0, -_t52*_t71*_t90 + _t72*my_piecewise3(_t20, -_t88, 0)) - my_piecewise3(_t9, 0, -_t47*_t73*_t85 + _t74*my_piecewise3(_t12, _t88, 0))) + _t67*((0.1e1 / 0.2e1)*_t112 + (0.1e1 / 0.2e1)*_t114 + _t30*(_t112 + _t114) + _t64*_t81) + _t82*_t99) + _t109 + _t69 + _t84;
  const double d2F_dnb2 = _t1*(_t108 + 0.2e1*_t110*_t82 + 0.2e1*_t115 + 0.2e1*_t116 + _t32*(-my_piecewise3(_t19, 0, -(_t71 * _t71)*_t91 + _t72*my_piecewise3(_t20, -_t117, 0)) - my_piecewise3(_t9, 0, -(_t73 * _t73)*_t86 + _t74*my_piecewise3(_t12, _t117, 0))) + _t67*((0.1e1 / 0.2e1)*_t118 + (0.1e1 / 0.2e1)*_t119 + _t30*(_t118 + _t119) + _t80*_t81)) + _t109 + 0.2e1*_t76 + 0.2e1*_t83;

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na);
  const double _t9 = _t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = _t10 - 0.1e1;
  const double _t12 = _t8 > 0;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t6;
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = my_piecewise3(_t12, _t14, _t15);
  const double _t17 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = _t6*(-_t7 + 0.2e1*nb);
  const double _t19 = _t18 <= 0;
  const double _t20 = _t18 > 0;
  const double _t21 = my_piecewise3(_t20, -_t14, _t15);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = -my_piecewise3(_t19, _t11, _t22) - my_piecewise3(_t9, _t11, _t17);
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t28 = _t26*_t27;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t10, _t28*_t29) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t25*_t28);
  const double _t31 = (_t30 * _t30) + _t30 + 0.1e1;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t40 = _t23*_t31;
  const double _t43 = _t17 + 0.1e1;
  const double _t44 = (0.1e1 / (_t1 * _t1));
  const double _t45 = _t13*_t44;
  const double _t46 = _t45 - _t6;
  const double _t47 = my_piecewise3(_t12, -_t46, 0);
  const double _t48 = _t43*_t47;
  const double _t49 = _t16 + 0.1e1;
  const double _t50 = (0.2e1 / 0.3e1)/_t49;
  const double _t51 = _t22 + 0.1e1;
  const double _t52 = my_piecewise3(_t20, _t46, 0);
  const double _t53 = _t51*_t52;
  const double _t54 = _t21 + 0.1e1;
  const double _t55 = (0.2e1 / 0.3e1)/_t54;
  const double _t56 = -my_piecewise3(_t19, 0, _t53*_t55) - my_piecewise3(_t9, 0, _t48*_t50);
  const double _t58 = _t26/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t59 = (0.2e1 / 0.3e1)*_t58;
  const double _t60 = _t29*_t59;
  const double _t61 = my_piecewise3(_t19, 0, -_t60);
  const double _t62 = (0.1e1 / (POW_1_3(na)));
  const double _t63 = _t25*_t59;
  const double _t64 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t62 - _t63);
  const double _t65 = _t61 + _t64;
  const double _t66 = (0.1e1 / 0.2e1)*_t61 + (0.1e1 / 0.2e1)*_t64;
  const double _t67 = _t30*_t65 + _t66;
  const double _t71 = _t45 + _t6;
  const double _t72 = my_piecewise3(_t20, _t71, 0);
  const double _t73 = _t51*_t55;
  const double _t74 = my_piecewise3(_t12, -_t71, 0);
  const double _t75 = _t43*_t50;
  const double _t76 = -my_piecewise3(_t19, 0, _t72*_t73) - my_piecewise3(_t9, 0, _t74*_t75);
  const double _t78 = my_piecewise3(_t9, 0, -_t63);
  const double _t79 = (0.1e1 / (POW_1_3(nb)));
  const double _t80 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t79 - _t60);
  const double _t81 = _t78 + _t80;
  const double _t82 = (0.1e1 / 0.2e1)*_t78 + (0.1e1 / 0.2e1)*_t80;
  const double _t83 = _t30*_t81 + _t82;
  const double _t86 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t87 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t88 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t89 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t90 = _t87*_t88;
  const double _t101 = (0.1e1 / (_t49 * _t49));
  const double _t102 = (0.2e1 / 0.9e1)*_t101;
  const double _t103 = _t43*(_t47 * _t47);
  const double _t104 = 0.2e1*_t44;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t106 = 0.2e1*_t105;
  const double _t107 = _t106*_t13;
  const double _t108 = -_t104 + _t107;
  const double _t109 = my_piecewise3(_t12, _t108, 0);
  const double _t110 = my_piecewise3(_t20, -_t108, 0);
  const double _t111 = (0.1e1 / (_t54 * _t54));
  const double _t112 = (0.2e1 / 0.9e1)*_t111;
  const double _t113 = _t51*(_t52 * _t52);
  const double _t114 = -my_piecewise3(_t19, 0, _t110*_t73 - _t112*_t113) - my_piecewise3(_t9, 0, -_t102*_t103 + _t109*_t75);
  const double _t116 = (0.10e2 / 0.9e1)*_t89;
  const double _t117 = _t26*_t29;
  const double _t118 = _t116*_t117;
  const double _t119 = my_piecewise3(_t19, 0, _t118);
  const double _t120 = (0.1e1 / (na * POW_1_3(na)));
  const double _t121 = (0.2e1 / 0.9e1)*_t28;
  const double _t122 = _t58*_t62;
  const double _t123 = my_piecewise3(_t9, 0, -_t120*_t121 - 0.8e1 / 0.9e1*_t122 + (0.10e2 / 0.9e1)*_t25*_t26*_t89);
  const double _t124 = _t119 + _t123;
  const double _t125 = (0.1e1 / 0.2e1)*_t119 + (0.1e1 / 0.2e1)*_t123;
  const double _t126 = _t124*_t30 + _t125 + _t65*_t66;
  const double _t136 = my_piecewise3(_t12, _t107, 0);
  const double _t137 = _t102*_t48;
  const double _t138 = my_piecewise3(_t20, -_t107, 0);
  const double _t139 = _t112*_t53;
  const double _t140 = -my_piecewise3(_t19, 0, _t138*_t73 - _t139*_t72) - my_piecewise3(_t9, 0, _t136*_t75 - _t137*_t74);
  const double _t142 = _t25*_t26;
  const double _t143 = _t116*_t142;
  const double _t144 = my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t122 + _t143);
  const double _t145 = _t58*_t79;
  const double _t146 = my_piecewise3(_t19, 0, _t118 - 0.4e1 / 0.9e1*_t145);
  const double _t147 = _t144 + _t146;
  const double _t148 = (0.1e1 / 0.2e1)*_t144 + (0.1e1 / 0.2e1)*_t146;
  const double _t149 = _t147*_t30 + _t148 + _t65*_t82;
  const double _t154 = _t104 + _t107;
  const double _t155 = my_piecewise3(_t12, _t154, 0);
  const double _t156 = (_t74 * _t74);
  const double _t157 = _t102*_t43;
  const double _t158 = (_t72 * _t72);
  const double _t159 = _t112*_t51;
  const double _t160 = my_piecewise3(_t20, -_t154, 0);
  const double _t161 = -my_piecewise3(_t19, 0, -_t158*_t159 + _t160*_t73) - my_piecewise3(_t9, 0, _t155*_t75 - _t156*_t157);
  const double _t163 = my_piecewise3(_t9, 0, _t143);
  const double _t164 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t165 = my_piecewise3(_t19, 0, -_t121*_t164 - 0.8e1 / 0.9e1*_t145 + (0.10e2 / 0.9e1)*_t26*_t29*_t89);
  const double _t166 = _t163 + _t165;
  const double _t167 = (0.1e1 / 0.2e1)*_t163 + (0.1e1 / 0.2e1)*_t165;
  const double _t168 = _t166*_t30 + _t167 + _t81*_t82;
  const double _t170 = 0.2e1*_t76;
  const double _t172 = (0.8e1 / 0.27e2)/(_t49 * _t49 * _t49);
  const double _t173 = _t172*_t43;
  const double _t174 = 0.6e1*_t105;
  const double _t175 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t176 = 0.6e1*_t13*_t175;
  const double _t177 = -_t174 + _t176;
  const double _t178 = _t101*_t48;
  const double _t179 = (0.8e1 / 0.27e2)/(_t54 * _t54 * _t54);
  const double _t180 = _t179*_t51;
  const double _t181 = _t111*_t53;
  const double _t182 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t183 = (0.80e2 / 0.27e2)*_t182;
  const double _t184 = _t117*_t183;
  const double _t185 = -_t184;
  const double _t186 = my_piecewise3(_t19, 0, _t185);
  const double _t187 = (0.8e1 / 0.27e2)*_t28;
  const double _t188 = _t120*_t58;
  const double _t189 = _t26*_t89;
  const double _t190 = _t189*_t62;
  const double _t191 = _t142*_t183;
  const double _t192 = -_t191;
  const double _t193 = my_piecewise3(_t9, 0, _t187/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t188 + (0.20e2 / 0.9e1)*_t190 + _t192);
  const double _t203 = (0.1e1 / 0.36e2)*_t175/M_PI;
  const double _t205 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t207 = (0.1e1 / 0.9e1)*_t182;
  const double _t211 = -_t106 + _t176;
  const double _t212 = (0.4e1 / 0.9e1)*_t136;
  const double _t213 = (0.4e1 / 0.9e1)*_t138;
  const double _t214 = my_piecewise3(_t19, 0, -_t184 + (0.20e2 / 0.27e2)*_t26*_t79*_t89);
  const double _t215 = my_piecewise3(_t9, 0, (0.4e1 / 0.27e2)*_t188 + (0.40e2 / 0.27e2)*_t190 + _t192);
  const double _t218 = 0.2e1*_t149;
  const double _t219 = 0.2e1*_t140;
  const double _t223 = _t106 + _t176;
  const double _t224 = _t101*_t43*_t74;
  const double _t225 = _t111*_t51*_t72;
  const double _t226 = my_piecewise3(_t9, 0, -_t191 + (0.20e2 / 0.27e2)*_t26*_t62*_t89);
  const double _t227 = _t164*_t58;
  const double _t228 = _t189*_t79;
  const double _t229 = my_piecewise3(_t19, 0, _t185 + (0.4e1 / 0.27e2)*_t227 + (0.40e2 / 0.27e2)*_t228);
  const double _t230 = 0.2e1*_t82;
  const double _t233 = _t174 + _t176;
  const double _t234 = my_piecewise3(_t9, 0, _t192);
  const double _t235 = my_piecewise3(_t19, 0, _t185 + _t187/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t227 + (0.20e2 / 0.9e1)*_t228);
  const double _t236 = 0.6e1*_t76;
  double _hc0[5];
  e0(p, _t5, _hc0);
  double _hc1[5];
  e1(p, _t5, _hc1);
  const double _t24 = -_hc0[0] + _hc1[0];
  const double _t32 = _t24*_t31;
  const double _t33 = _hc0[0] + _t23*_t32;
  const double _t36 = _hc0[1]*_t4;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc1[1]*_t4;
  const double _t39 = -_t35*_t38 + _t37;
  const double _t41 = _t39*_t40;
  const double _t42 = -_t37 + _t41;
  const double _t57 = _t32*_t56;
  const double _t68 = _t23*_t24;
  const double _t69 = _t67*_t68;
  const double _t70 = _t57 + _t69;
  const double _t77 = _t32*_t76;
  const double _t84 = _t68*_t83;
  const double _t85 = _t77 + _t84;
  const double _t91 = _hc0[2]*_t90;
  const double _t92 = (0.2e1 / 0.9e1)*_t36*_t86 + (0.1e1 / 0.36e2)*_t89*_t91;
  const double _t93 = (0.2e1 / 0.9e1)*_hc1[1]*_t2*_t3*_t86 + (0.1e1 / 0.36e2)*_hc1[2]*_t87*_t88*_t89 - _t92;
  const double _t94 = _t40*_t93;
  const double _t95 = _t92 + _t94;
  const double _t96 = _t31*_t39;
  const double _t97 = _t56*_t96;
  const double _t98 = _t23*_t39;
  const double _t99 = _t67*_t98;
  const double _t100 = 0.2e1*_t97 + 0.2e1*_t99;
  const double _t115 = _t114*_t32;
  const double _t127 = _t126*_t68;
  const double _t128 = _t24*_t56;
  const double _t129 = _t128*_t67;
  const double _t130 = _t115 + _t127 + 0.2e1*_t129;
  const double _t131 = -0.1e1 / 0.3e1*_t34*_t36 + 0.2e1*_t41;
  const double _t132 = _t24*_t83;
  const double _t133 = _t132*_t56;
  const double _t134 = _t24*_t76;
  const double _t135 = _t134*_t67;
  const double _t141 = _t140*_t32;
  const double _t150 = _t149*_t68;
  const double _t151 = _t76*_t96;
  const double _t152 = _t83*_t98;
  const double _t153 = 0.2e1*_t151 + 0.2e1*_t152;
  const double _t162 = _t161*_t32;
  const double _t169 = _t168*_t68;
  const double _t171 = _t132*_t170 + _t162 + _t169;
  const double _t194 = _t24*_t67;
  const double _t195 = _t31*_t93;
  const double _t196 = _t195*_t56;
  const double _t197 = _t114*_t96;
  const double _t198 = _t126*_t98;
  const double _t199 = _t23*_t93;
  const double _t200 = _t199*_t67;
  const double _t201 = _t39*_t56;
  const double _t202 = _t201*_t67;
  const double _t204 = _hc0[3]*_t203;
  const double _t206 = _t205*_t36;
  const double _t208 = _t207*_t91;
  const double _t209 = -_t204 - _t206 - _t208 + _t40*(-_hc1[2]*_t207*_t90 - _hc1[3]*_t203 + _t204 - _t205*_t38 + _t206 + _t208);
  const double _t210 = (0.2e1 / 0.3e1)*_t36*_t86 + (0.1e1 / 0.12e2)*_t89*_t91 + 0.3e1*_t94;
  const double _t216 = _t195*_t76;
  const double _t217 = _t199*_t83;
  const double _t220 = _t170*_t39;
  const double _t221 = 0.2e1*_t201*_t83 + _t209 + _t218*_t98 + _t219*_t96 + _t220*_t67;
  const double _t222 = 0.2e1*_t133 + 0.2e1*_t135 + 0.2e1*_t141 + 0.2e1*_t150 + _t210;
  const double _t231 = _t161*_t96;
  const double _t232 = _t168*_t98;

  const double zk = _t33;
  const double dF_dna = _t1*(_t42 + _t70) + _t33;
  const double dF_dnb = _t1*(_t42 + _t85) + _t33;
  const double d2F_dna2 = _t1*(_t100 + _t130 + _t95) + _t131 + 0.2e1*_t57 + 0.2e1*_t69;
  const double d2F_dna_dnb = _t1*(_t133 + _t135 + _t141 + _t150 + _t151 + _t152 + _t95 + _t97 + _t99) + _t131 + _t70 + _t85;
  const double d2F_dnb2 = _t1*(_t153 + _t171 + _t95) + _t131 + 0.2e1*_t77 + 0.2e1*_t84;
  const double d3F_dna3 = _t1*(0.3e1*_t114*_t194 + 0.3e1*_t126*_t128 + 0.3e1*_t196 + 0.3e1*_t197 + 0.3e1*_t198 + 0.3e1*_t200 + 0.6e1*_t202 + _t209 + _t32*(-my_piecewise3(_t19, 0, -0.2e1 / 0.3e1*_t110*_t181 + _t180*(_t52 * _t52 * _t52) + _t73*my_piecewise3(_t20, _t177, 0)) - my_piecewise3(_t9, 0, -0.2e1 / 0.3e1*_t109*_t178 + _t173*(_t47 * _t47 * _t47) + _t75*my_piecewise3(_t12, -_t177, 0))) + _t68*(0.2e1*_t124*_t66 + _t125*_t65 + (0.1e1 / 0.2e1)*_t186 + (0.1e1 / 0.2e1)*_t193 + _t30*(_t186 + _t193))) + 0.3e1*_t115 + 0.3e1*_t127 + 0.6e1*_t129 + _t210 + 0.6e1*_t97 + 0.6e1*_t99;
  const double d3F_dna2_dnb = _t1*(_t114*_t132 + _t126*_t134 + _t128*_t218 + _t194*_t219 + 0.2e1*_t196 + _t197 + _t198 + 0.2e1*_t200 + 0.2e1*_t202 + _t216 + _t217 + _t221 + _t32*(-my_piecewise3(_t19, 0, -_t110*_t159*_t72 + _t113*_t179*_t72 - _t181*_t213 + _t73*my_piecewise3(_t20, _t211, 0)) - my_piecewise3(_t9, 0, _t103*_t172*_t74 - _t109*_t157*_t74 - _t178*_t212 + _t75*my_piecewise3(_t12, -_t211, 0))) + _t68*(_t124*_t82 + _t147*_t66 + _t148*_t65 + (0.1e1 / 0.2e1)*_t214 + (0.1e1 / 0.2e1)*_t215 + _t30*(_t214 + _t215))) + _t130 + _t153 + _t222 + 0.4e1*_t97 + 0.4e1*_t99;
  const double d3F_dna_dnb2 = _t1*(_t128*_t168 + _t132*_t219 + _t134*_t218 + _t161*_t194 + _t196 + _t200 + 0.2e1*_t216 + 0.2e1*_t217 + _t220*_t83 + _t221 + _t231 + _t232 + _t32*(-my_piecewise3(_t19, 0, -_t139*_t160 + _t158*_t179*_t53 - _t213*_t225 + _t73*my_piecewise3(_t20, _t223, 0)) - my_piecewise3(_t9, 0, -_t137*_t155 + _t156*_t172*_t48 - _t212*_t224 + _t75*my_piecewise3(_t12, -_t223, 0))) + _t68*(_t147*_t230 + _t167*_t65 + (0.1e1 / 0.2e1)*_t226 + (0.1e1 / 0.2e1)*_t229 + _t30*(_t226 + _t229))) + _t100 + 0.4e1*_t151 + 0.4e1*_t152 + _t171 + _t222;
  const double d3F_dnb3 = _t1*(0.3e1*_t132*_t161 + 0.3e1*_t134*_t168 + _t209 + 0.3e1*_t216 + 0.3e1*_t217 + 0.3e1*_t231 + 0.3e1*_t232 + _t236*_t39*_t83 + _t32*(-my_piecewise3(_t19, 0, -0.2e1 / 0.3e1*_t160*_t225 + _t180*(_t72 * _t72 * _t72) + _t73*my_piecewise3(_t20, _t233, 0)) - my_piecewise3(_t9, 0, -0.2e1 / 0.3e1*_t155*_t224 + _t173*(_t74 * _t74 * _t74) + _t75*my_piecewise3(_t12, -_t233, 0))) + _t68*(_t166*_t230 + _t167*_t81 + (0.1e1 / 0.2e1)*_t234 + (0.1e1 / 0.2e1)*_t235 + _t30*(_t234 + _t235))) + _t132*_t236 + 0.6e1*_t151 + 0.6e1*_t152 + 0.3e1*_t162 + 0.3e1*_t169 + _t210;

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
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na);
  const double _t9 = _t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = _t10 - 0.1e1;
  const double _t12 = _t8 > 0;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t6;
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = my_piecewise3(_t12, _t14, _t15);
  const double _t17 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = _t6*(-_t7 + 0.2e1*nb);
  const double _t19 = _t18 <= 0;
  const double _t20 = _t18 > 0;
  const double _t21 = my_piecewise3(_t20, -_t14, _t15);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = -my_piecewise3(_t19, _t11, _t22) - my_piecewise3(_t9, _t11, _t17);
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t28 = _t26*_t27;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t10, _t28*_t29) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t25*_t28);
  const double _t31 = (_t30 * _t30) + _t30 + 0.1e1;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t40 = _t23*_t31;
  const double _t43 = (0.1e1 / (_t1 * _t1));
  const double _t44 = _t13*_t43;
  const double _t45 = _t44 - _t6;
  const double _t46 = my_piecewise3(_t12, -_t45, 0);
  const double _t47 = _t16 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t17 + 0.1e1;
  const double _t50 = (0.2e1 / 0.3e1)*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = my_piecewise3(_t20, _t45, 0);
  const double _t53 = _t21 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t22 + 0.1e1;
  const double _t56 = (0.2e1 / 0.3e1)*_t55;
  const double _t57 = _t54*_t56;
  const double _t58 = -my_piecewise3(_t19, 0, _t52*_t57) - my_piecewise3(_t9, 0, _t46*_t51);
  const double _t60 = _t26/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = (0.2e1 / 0.3e1)*_t60;
  const double _t62 = _t29*_t61;
  const double _t63 = my_piecewise3(_t19, 0, -_t62);
  const double _t64 = (0.1e1 / (POW_1_3(na)));
  const double _t65 = _t25*_t61;
  const double _t66 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t64 - _t65);
  const double _t67 = _t63 + _t66;
  const double _t68 = (0.1e1 / 0.2e1)*_t63 + (0.1e1 / 0.2e1)*_t66;
  const double _t69 = _t30*_t67 + _t68;
  const double _t73 = _t44 + _t6;
  const double _t74 = my_piecewise3(_t20, _t73, 0);
  const double _t75 = my_piecewise3(_t12, -_t73, 0);
  const double _t76 = -my_piecewise3(_t19, 0, _t57*_t74) - my_piecewise3(_t9, 0, _t51*_t75);
  const double _t78 = my_piecewise3(_t9, 0, -_t65);
  const double _t79 = (0.1e1 / (POW_1_3(nb)));
  const double _t80 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t26*_t27*_t79 - _t62);
  const double _t81 = _t78 + _t80;
  const double _t82 = (0.1e1 / 0.2e1)*_t78 + (0.1e1 / 0.2e1)*_t80;
  const double _t83 = _t30*_t81 + _t82;
  const double _t86 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t87 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t88 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t89 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t90 = _t87*_t88;
  const double _t101 = (_t46 * _t46);
  const double _t102 = (0.1e1 / (_t47 * _t47));
  const double _t103 = _t102*_t49;
  const double _t104 = (0.2e1 / 0.9e1)*_t103;
  const double _t105 = 0.2e1*_t43;
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t107 = 0.2e1*_t106;
  const double _t108 = _t107*_t13;
  const double _t109 = -_t105 + _t108;
  const double _t110 = my_piecewise3(_t12, _t109, 0);
  const double _t111 = my_piecewise3(_t20, -_t109, 0);
  const double _t112 = (_t52 * _t52);
  const double _t113 = (0.1e1 / (_t53 * _t53));
  const double _t114 = _t113*_t55;
  const double _t115 = (0.2e1 / 0.9e1)*_t114;
  const double _t116 = -my_piecewise3(_t19, 0, _t111*_t57 - _t112*_t115) - my_piecewise3(_t9, 0, -_t101*_t104 + _t110*_t51);
  const double _t118 = (0.10e2 / 0.9e1)*_t89;
  const double _t119 = _t26*_t29;
  const double _t120 = _t118*_t119;
  const double _t121 = my_piecewise3(_t19, 0, _t120);
  const double _t122 = (0.1e1 / (na * POW_1_3(na)));
  const double _t123 = (0.2e1 / 0.9e1)*_t28;
  const double _t124 = _t60*_t64;
  const double _t125 = my_piecewise3(_t9, 0, -_t122*_t123 - 0.8e1 / 0.9e1*_t124 + (0.10e2 / 0.9e1)*_t25*_t26*_t89);
  const double _t126 = _t121 + _t125;
  const double _t127 = (0.1e1 / 0.2e1)*_t121 + (0.1e1 / 0.2e1)*_t125;
  const double _t128 = _t126*_t30 + _t127 + _t67*_t68;
  const double _t138 = my_piecewise3(_t12, _t108, 0);
  const double _t139 = _t104*_t75;
  const double _t140 = my_piecewise3(_t20, -_t108, 0);
  const double _t141 = _t115*_t74;
  const double _t142 = -my_piecewise3(_t19, 0, _t140*_t57 - _t141*_t52) - my_piecewise3(_t9, 0, _t138*_t51 - _t139*_t46);
  const double _t144 = _t25*_t26;
  const double _t145 = _t118*_t144;
  const double _t146 = my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t124 + _t145);
  const double _t147 = _t60*_t79;
  const double _t148 = my_piecewise3(_t19, 0, _t120 - 0.4e1 / 0.9e1*_t147);
  const double _t149 = _t146 + _t148;
  const double _t150 = (0.1e1 / 0.2e1)*_t146 + (0.1e1 / 0.2e1)*_t148;
  const double _t151 = _t149*_t30 + _t150 + _t67*_t82;
  const double _t156 = _t105 + _t108;
  const double _t157 = my_piecewise3(_t12, _t156, 0);
  const double _t158 = (_t75 * _t75);
  const double _t159 = (_t74 * _t74);
  const double _t160 = my_piecewise3(_t20, -_t156, 0);
  const double _t161 = -my_piecewise3(_t19, 0, -_t115*_t159 + _t160*_t57) - my_piecewise3(_t9, 0, -_t104*_t158 + _t157*_t51);
  const double _t163 = my_piecewise3(_t9, 0, _t145);
  const double _t164 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t165 = my_piecewise3(_t19, 0, -_t123*_t164 - 0.8e1 / 0.9e1*_t147 + (0.10e2 / 0.9e1)*_t26*_t29*_t89);
  const double _t166 = _t163 + _t165;
  const double _t167 = (0.1e1 / 0.2e1)*_t163 + (0.1e1 / 0.2e1)*_t165;
  const double _t168 = _t166*_t30 + _t167 + _t81*_t82;
  const double _t170 = 0.2e1*_t76;
  const double _t181 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t182 = (0.1e1 / 0.36e2)*_t181;
  const double _t183 = (0.1e1 / (M_PI));
  const double _t186 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t187 = (0.14e2 / 0.27e2)*_t186;
  const double _t189 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t190 = (0.1e1 / 0.9e1)*_t189;
  const double _t195 = (_t46 * _t46 * _t46);
  const double _t196 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t197 = (0.8e1 / 0.27e2)*_t196*_t49;
  const double _t198 = 0.6e1*_t106;
  const double _t199 = 0.6e1*_t13*_t181;
  const double _t200 = -_t198 + _t199;
  const double _t201 = my_piecewise3(_t12, -_t200, 0);
  const double _t202 = _t102*_t50;
  const double _t203 = _t110*_t202;
  const double _t204 = my_piecewise3(_t20, _t200, 0);
  const double _t205 = (_t52 * _t52 * _t52);
  const double _t206 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t207 = (0.8e1 / 0.27e2)*_t206*_t55;
  const double _t208 = _t113*_t56;
  const double _t209 = _t111*_t208;
  const double _t210 = -my_piecewise3(_t19, 0, _t204*_t57 + _t205*_t207 - _t209*_t52) - my_piecewise3(_t9, 0, _t195*_t197 + _t201*_t51 - _t203*_t46);
  const double _t212 = (0.80e2 / 0.27e2)*_t189;
  const double _t213 = _t119*_t212;
  const double _t214 = -_t213;
  const double _t215 = my_piecewise3(_t19, 0, _t214);
  const double _t216 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t217 = (0.8e1 / 0.27e2)*_t28;
  const double _t218 = _t122*_t60;
  const double _t219 = _t26*_t89;
  const double _t220 = _t219*_t64;
  const double _t221 = _t144*_t212;
  const double _t222 = -_t221;
  const double _t223 = my_piecewise3(_t9, 0, _t216*_t217 + (0.4e1 / 0.9e1)*_t218 + (0.20e2 / 0.9e1)*_t220 + _t222);
  const double _t224 = _t215 + _t223;
  const double _t225 = 0.2e1*_t126;
  const double _t226 = (0.1e1 / 0.2e1)*_t215 + (0.1e1 / 0.2e1)*_t223;
  const double _t227 = _t127*_t67 + _t224*_t30 + _t225*_t68 + _t226;
  const double _t236 = -_t107 + _t199;
  const double _t237 = my_piecewise3(_t12, -_t236, 0);
  const double _t238 = (0.4e1 / 0.9e1)*_t103;
  const double _t239 = _t138*_t238;
  const double _t240 = my_piecewise3(_t20, _t236, 0);
  const double _t241 = (0.4e1 / 0.9e1)*_t114;
  const double _t242 = _t140*_t241;
  const double _t243 = -my_piecewise3(_t19, 0, -_t111*_t141 + _t112*_t207*_t74 + _t240*_t57 - _t242*_t52) - my_piecewise3(_t9, 0, _t101*_t197*_t75 - _t110*_t139 + _t237*_t51 - _t239*_t46);
  const double _t245 = my_piecewise3(_t19, 0, -_t213 + (0.20e2 / 0.27e2)*_t26*_t79*_t89);
  const double _t246 = my_piecewise3(_t9, 0, (0.4e1 / 0.27e2)*_t218 + (0.40e2 / 0.27e2)*_t220 + _t222);
  const double _t247 = _t245 + _t246;
  const double _t248 = (0.1e1 / 0.2e1)*_t245 + (0.1e1 / 0.2e1)*_t246;
  const double _t249 = _t126*_t82 + _t149*_t68 + _t150*_t67 + _t247*_t30 + _t248;
  const double _t253 = 0.2e1*_t151;
  const double _t254 = 0.2e1*_t142;
  const double _t263 = _t107 + _t199;
  const double _t264 = my_piecewise3(_t12, -_t263, 0);
  const double _t265 = _t104*_t157;
  const double _t266 = my_piecewise3(_t20, _t263, 0);
  const double _t267 = _t115*_t160;
  const double _t268 = -my_piecewise3(_t19, 0, _t159*_t207*_t52 - _t242*_t74 + _t266*_t57 - _t267*_t52) - my_piecewise3(_t9, 0, _t158*_t197*_t46 - _t239*_t75 + _t264*_t51 - _t265*_t46);
  const double _t270 = my_piecewise3(_t9, 0, -_t221 + (0.20e2 / 0.27e2)*_t26*_t64*_t89);
  const double _t271 = _t164*_t60;
  const double _t272 = _t219*_t79;
  const double _t273 = my_piecewise3(_t19, 0, _t214 + (0.4e1 / 0.27e2)*_t271 + (0.40e2 / 0.27e2)*_t272);
  const double _t274 = _t270 + _t273;
  const double _t275 = 0.2e1*_t82;
  const double _t276 = (0.1e1 / 0.2e1)*_t270 + (0.1e1 / 0.2e1)*_t273;
  const double _t277 = _t149*_t275 + _t167*_t67 + _t274*_t30 + _t276;
  const double _t281 = 0.6e1*_t76;
  const double _t284 = _t198 + _t199;
  const double _t285 = my_piecewise3(_t12, -_t284, 0);
  const double _t286 = (_t75 * _t75 * _t75);
  const double _t287 = _t157*_t202;
  const double _t288 = (_t74 * _t74 * _t74);
  const double _t289 = my_piecewise3(_t20, _t284, 0);
  const double _t290 = _t160*_t208;
  const double _t291 = -my_piecewise3(_t19, 0, _t207*_t288 + _t289*_t57 - _t290*_t74) - my_piecewise3(_t9, 0, _t197*_t286 + _t285*_t51 - _t287*_t75);
  const double _t293 = my_piecewise3(_t9, 0, _t222);
  const double _t294 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t295 = my_piecewise3(_t19, 0, _t214 + _t217*_t294 + (0.4e1 / 0.9e1)*_t271 + (0.20e2 / 0.9e1)*_t272);
  const double _t296 = _t293 + _t295;
  const double _t297 = (0.1e1 / 0.2e1)*_t293 + (0.1e1 / 0.2e1)*_t295;
  const double _t298 = _t166*_t275 + _t167*_t81 + _t296*_t30 + _t297;
  const double _t303 = (0.56e2 / 0.81e2)*_t49/(_t47 * _t47 * _t47 * _t47);
  const double _t304 = 0.24e2*_t181;
  const double _t305 = pow(_t1, -0.5e1);
  const double _t306 = 0.24e2*_t13*_t305;
  const double _t307 = -_t304 + _t306;
  const double _t308 = (0.8e1 / 0.9e1)*_t103;
  const double _t309 = (0.56e2 / 0.81e2)*_t55/(_t53 * _t53 * _t53 * _t53);
  const double _t310 = (0.8e1 / 0.9e1)*_t114;
  const double _t311 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t312 = (0.880e3 / 0.81e2)*_t311;
  const double _t313 = _t119*_t312;
  const double _t314 = my_piecewise3(_t19, 0, _t313);
  const double _t315 = (0.56e2 / 0.81e2)*_t28;
  const double _t316 = _t216*_t60;
  const double _t317 = _t122*_t219;
  const double _t318 = _t189*_t26;
  const double _t319 = _t318*_t64;
  const double _t320 = -0.880e3 / 0.81e2*_t25*_t26*_t311;
  const double _t321 = my_piecewise3(_t9, 0, -_t315/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t316 - 0.40e2 / 0.27e2*_t317 - 0.640e3 / 0.81e2*_t319 - _t320);
  const double _t334 = 0.12e2*_t69;
  const double _t337 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t338 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t339 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t343 = 0.12e2*_t181;
  const double _t344 = _t306 - _t343;
  const double _t345 = _t318*_t79;
  const double _t346 = my_piecewise3(_t19, 0, _t313 - 0.160e3 / 0.81e2*_t345);
  const double _t347 = my_piecewise3(_t9, 0, -0.16e2 / 0.81e2*_t316 - 0.20e2 / 0.27e2*_t317 - 0.160e3 / 0.27e2*_t319 - _t320);
  const double _t350 = 0.3e1*_t249;
  const double _t351 = 0.3e1*_t151;
  const double _t352 = 0.3e1*_t128;
  const double _t354 = 0.3e1*_t243;
  const double _t357 = 0.3e1*_t69;
  const double _t358 = 0.6e1*_t151;
  const double _t359 = 0.6e1*_t69;
  const double _t365 = 0.6e1*_t142;
  const double _t368 = my_piecewise3(_t9, 0, -0.20e2 / 0.81e2*_t317 - 0.320e3 / 0.81e2*_t319 - _t320);
  const double _t369 = _t164*_t219;
  const double _t370 = -0.880e3 / 0.81e2*_t26*_t29*_t311;
  const double _t371 = my_piecewise3(_t19, 0, -0.320e3 / 0.81e2*_t345 - 0.20e2 / 0.81e2*_t369 - _t370);
  const double _t374 = 0.2e1*_t277;
  const double _t375 = 0.2e1*_t249;
  const double _t376 = 0.2e1*_t268;
  const double _t377 = 0.2e1*_t243;
  const double _t380 = 0.4e1*_t151;
  const double _t381 = 0.4e1*_t69;
  const double _t382 = 0.4e1*_t142;
  const double _t384 = _t306 + _t343;
  const double _t385 = _t144*_t312;
  const double _t386 = my_piecewise3(_t9, 0, -0.160e3 / 0.81e2*_t319 + _t385);
  const double _t387 = _t294*_t60;
  const double _t388 = my_piecewise3(_t19, 0, -0.160e3 / 0.27e2*_t345 - 0.20e2 / 0.27e2*_t369 - _t370 - 0.16e2 / 0.81e2*_t387);
  const double _t389 = 0.3e1*_t167;
  const double _t390 = 0.3e1*_t82;
  const double _t395 = _t304 + _t306;
  const double _t396 = my_piecewise3(_t9, 0, _t385);
  const double _t397 = my_piecewise3(_t19, 0, -_t315/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t345 - 0.40e2 / 0.27e2*_t369 - _t370 - 0.64e2 / 0.81e2*_t387);
  double _hc0[5];
  e0(p, _t5, _hc0);
  double _hc1[5];
  e1(p, _t5, _hc1);
  const double _t24 = -_hc0[0] + _hc1[0];
  const double _t32 = _t24*_t31;
  const double _t33 = _hc0[0] + _t23*_t32;
  const double _t36 = _hc0[1]*_t4;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc1[1]*_t4;
  const double _t39 = -_t35*_t38 + _t37;
  const double _t41 = _t39*_t40;
  const double _t42 = -_t37 + _t41;
  const double _t59 = _t32*_t58;
  const double _t70 = _t23*_t24;
  const double _t71 = _t69*_t70;
  const double _t72 = _t59 + _t71;
  const double _t77 = _t32*_t76;
  const double _t84 = _t70*_t83;
  const double _t85 = _t77 + _t84;
  const double _t91 = _hc0[2]*_t90;
  const double _t92 = (0.2e1 / 0.9e1)*_t36*_t86 + (0.1e1 / 0.36e2)*_t89*_t91;
  const double _t93 = (0.2e1 / 0.9e1)*_hc1[1]*_t2*_t3*_t86 + (0.1e1 / 0.36e2)*_hc1[2]*_t87*_t88*_t89 - _t92;
  const double _t94 = _t40*_t93;
  const double _t95 = _t92 + _t94;
  const double _t96 = _t31*_t39;
  const double _t97 = _t58*_t96;
  const double _t98 = _t23*_t39;
  const double _t99 = _t69*_t98;
  const double _t100 = 0.2e1*_t97 + 0.2e1*_t99;
  const double _t117 = _t116*_t32;
  const double _t129 = _t128*_t70;
  const double _t130 = _t24*_t58;
  const double _t131 = _t130*_t69;
  const double _t132 = _t117 + _t129 + 0.2e1*_t131;
  const double _t133 = -0.1e1 / 0.3e1*_t34*_t36 + 0.2e1*_t41;
  const double _t134 = _t24*_t83;
  const double _t135 = _t134*_t58;
  const double _t136 = _t24*_t76;
  const double _t137 = _t136*_t69;
  const double _t143 = _t142*_t32;
  const double _t152 = _t151*_t70;
  const double _t153 = _t76*_t96;
  const double _t154 = _t83*_t98;
  const double _t155 = 0.2e1*_t153 + 0.2e1*_t154;
  const double _t162 = _t161*_t32;
  const double _t169 = _t168*_t70;
  const double _t171 = _t134*_t170 + _t162 + _t169;
  const double _t172 = _t116*_t96;
  const double _t173 = _t128*_t98;
  const double _t174 = _t39*_t58;
  const double _t175 = _t174*_t69;
  const double _t176 = _t31*_t93;
  const double _t177 = _t176*_t58;
  const double _t178 = _t23*_t93;
  const double _t179 = _t178*_t69;
  const double _t180 = 0.3e1*_t177 + 0.3e1*_t179;
  const double _t184 = _hc0[3]*_t183;
  const double _t185 = _t182*_t184;
  const double _t188 = _t187*_t36;
  const double _t191 = _t190*_t91;
  const double _t192 = -_hc1[2]*_t190*_t90 - _hc1[3]*_t182*_t183 + _t185 - _t187*_t38 + _t188 + _t191;
  const double _t193 = _t192*_t40;
  const double _t194 = -_t185 - _t188 - _t191 + _t193;
  const double _t211 = _t210*_t32;
  const double _t228 = _t227*_t70;
  const double _t229 = _t128*_t130;
  const double _t230 = _t24*_t69;
  const double _t231 = _t116*_t230;
  const double _t232 = _t211 + _t228 + 0.3e1*_t229 + 0.3e1*_t231;
  const double _t233 = (0.2e1 / 0.3e1)*_t36*_t86 + (0.1e1 / 0.12e2)*_t89*_t91 + 0.3e1*_t94;
  const double _t234 = _t128*_t136;
  const double _t235 = _t116*_t134;
  const double _t244 = _t243*_t32;
  const double _t250 = _t249*_t70;
  const double _t251 = _t176*_t76;
  const double _t252 = _t178*_t83;
  const double _t255 = _t174*_t83;
  const double _t256 = _t170*_t39;
  const double _t257 = _t194 + _t253*_t98 + _t254*_t96 + 0.2e1*_t255 + _t256*_t69;
  const double _t258 = 0.2e1*_t135 + 0.2e1*_t137 + 0.2e1*_t143 + 0.2e1*_t152 + _t233;
  const double _t259 = _t168*_t24;
  const double _t260 = _t259*_t58;
  const double _t261 = _t161*_t24;
  const double _t262 = _t261*_t69;
  const double _t269 = _t268*_t32;
  const double _t278 = _t277*_t70;
  const double _t279 = _t161*_t96;
  const double _t280 = _t168*_t98;
  const double _t282 = _t39*_t83;
  const double _t283 = 0.3e1*_t251 + 0.3e1*_t252;
  const double _t292 = _t291*_t32;
  const double _t299 = _t298*_t70;
  const double _t300 = 0.3e1*_t136;
  const double _t301 = 0.3e1*_t134;
  const double _t302 = _t161*_t301 + _t168*_t300 + _t292 + _t299;
  const double _t322 = 0.4e1*_t130;
  const double _t323 = 0.4e1*_t230;
  const double _t324 = _t192*_t31;
  const double _t325 = _t324*_t58;
  const double _t326 = _t210*_t96;
  const double _t327 = _t227*_t98;
  const double _t328 = _t192*_t23;
  const double _t329 = _t328*_t69;
  const double _t330 = _t116*_t24;
  const double _t331 = _t116*_t176;
  const double _t332 = _t128*_t178;
  const double _t333 = _t128*_t174;
  const double _t335 = _t58*_t93;
  const double _t336 = _t116*_t39;
  const double _t340 = (0.1e1 / 0.216e3)*_hc0[4]*_t2*_t338*_t339 + (0.2e1 / 0.9e1)*_t184*_t305 + (0.40e2 / 0.81e2)*_t311*_t91 + (0.140e3 / 0.81e2)*_t337*_t36;
  const double _t341 = _t340 + _t40*((0.140e3 / 0.81e2)*_hc1[1]*_t2*_t3*_t337 + (0.40e2 / 0.81e2)*_hc1[2]*_t311*_t87*_t88 + (0.2e1 / 0.9e1)*_hc1[3]*_t183*_t305 + (0.1e1 / 0.216e3)*_hc1[4]*_t2*_t338*_t339 - _t340);
  const double _t342 = -0.1e1 / 0.9e1*_t181*_t184 - 0.56e2 / 0.27e2*_t186*_t36 - 0.4e1 / 0.9e1*_t189*_t91 + 0.4e1*_t193;
  const double _t348 = _t324*_t76;
  const double _t349 = _t328*_t83;
  const double _t353 = _t142*_t24;
  const double _t355 = _t39*_t76;
  const double _t356 = _t116*_t282;
  const double _t360 = _t142*_t39;
  const double _t361 = _t335*_t83;
  const double _t362 = _t76*_t93;
  const double _t363 = _t142*_t176;
  const double _t364 = _t178*_t351 + _t341 + _t357*_t362 + 0.3e1*_t361 + 0.3e1*_t363;
  const double _t366 = _t39*_t69;
  const double _t367 = 0.6e1*_t255 + _t281*_t366 + _t342 + _t358*_t98 + _t365*_t96;
  const double _t372 = _t161*_t176;
  const double _t373 = _t168*_t178;
  const double _t378 = _t168*_t174;
  const double _t379 = _t83*_t93;
  const double _t383 = _t282*_t76;
  const double _t391 = _t291*_t96;
  const double _t392 = _t298*_t98;
  const double _t393 = _t168*_t355;
  const double _t394 = _t161*_t282;

  const double zk = _t33;
  const double dF_dna = _t1*(_t42 + _t72) + _t33;
  const double dF_dnb = _t1*(_t42 + _t85) + _t33;
  const double d2F_dna2 = _t1*(_t100 + _t132 + _t95) + _t133 + 0.2e1*_t59 + 0.2e1*_t71;
  const double d2F_dna_dnb = _t1*(_t135 + _t137 + _t143 + _t152 + _t153 + _t154 + _t95 + _t97 + _t99) + _t133 + _t72 + _t85;
  const double d2F_dnb2 = _t1*(_t155 + _t171 + _t95) + _t133 + 0.2e1*_t77 + 0.2e1*_t84;
  const double d3F_dna3 = _t1*(0.3e1*_t172 + 0.3e1*_t173 + 0.6e1*_t175 + _t180 + _t194 + _t232) + 0.3e1*_t117 + 0.3e1*_t129 + 0.6e1*_t131 + _t233 + 0.6e1*_t97 + 0.6e1*_t99;
  const double d3F_dna2_dnb = _t1*(_t130*_t253 + _t172 + _t173 + 0.2e1*_t175 + 0.2e1*_t177 + 0.2e1*_t179 + _t230*_t254 + _t234 + _t235 + _t244 + _t250 + _t251 + _t252 + _t257) + _t132 + _t155 + _t258 + 0.4e1*_t97 + 0.4e1*_t99;
  const double d3F_dna_dnb2 = _t1*(_t134*_t254 + _t136*_t253 + _t177 + _t179 + 0.2e1*_t251 + 0.2e1*_t252 + _t256*_t83 + _t257 + _t260 + _t262 + _t269 + _t278 + _t279 + _t280) + _t100 + 0.4e1*_t153 + 0.4e1*_t154 + _t171 + _t258;
  const double d3F_dnb3 = _t1*(_t194 + 0.3e1*_t279 + 0.3e1*_t280 + _t281*_t282 + _t283 + _t302) + _t134*_t281 + 0.6e1*_t153 + 0.6e1*_t154 + 0.3e1*_t162 + 0.3e1*_t169 + _t233;
  const double d4F_dna4 = _t1*(0.6e1*_t128*_t330 + _t210*_t323 + _t227*_t322 + _t32*(-my_piecewise3(_t19, 0, -(_t111 * _t111)*_t208 + (0.16e2 / 0.9e1)*_t111*_t112*_t206*_t55 - _t204*_t310*_t52 - _t309*(_t52 * _t52 * _t52 * _t52) + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t20, -_t307, 0)) - my_piecewise3(_t9, 0, (0.16e2 / 0.9e1)*_t101*_t110*_t196*_t49 - (_t110 * _t110)*_t202 - _t201*_t308*_t46 - _t303*(_t46 * _t46 * _t46 * _t46) + (0.2e1 / 0.3e1)*_t48*_t49*my_piecewise3(_t12, _t307, 0))) + 0.4e1*_t325 + 0.4e1*_t326 + 0.4e1*_t327 + 0.4e1*_t329 + 0.6e1*_t331 + 0.6e1*_t332 + 0.12e2*_t333 + _t334*_t335 + _t334*_t336 + _t341 + _t70*(0.3e1*_t126*_t127 + 0.3e1*_t224*_t68 + _t226*_t67 + _t30*(_t314 + _t321) + (0.1e1 / 0.2e1)*_t314 + (0.1e1 / 0.2e1)*_t321)) + 0.12e2*_t172 + 0.12e2*_t173 + 0.24e2*_t175 + 0.12e2*_t177 + 0.12e2*_t179 + 0.4e1*_t211 + 0.4e1*_t228 + 0.12e2*_t229 + 0.12e2*_t231 + _t342;
  const double d4F_dna3_dnb = _t1*(_t130*_t350 + _t134*_t210 + _t136*_t227 + _t174*_t358 + _t230*_t354 + _t32*(-my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_t111*_t206*_t52*_t55*_t74 + (0.8e1 / 0.9e1)*_t112*_t140*_t206*_t55 - _t140*_t209 - _t141*_t204 - _t205*_t309*_t74 - _t208*_t240*_t52 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t20, -_t344, 0)) - my_piecewise3(_t9, 0, (0.8e1 / 0.9e1)*_t101*_t138*_t196*_t49 + (0.8e1 / 0.9e1)*_t110*_t196*_t46*_t49*_t75 - _t138*_t203 - _t139*_t201 - _t195*_t303*_t75 - _t202*_t237*_t46 + (0.2e1 / 0.3e1)*_t48*_t49*my_piecewise3(_t12, _t344, 0))) + 0.3e1*_t325 + _t326 + _t327 + 0.3e1*_t329 + _t330*_t351 + 0.3e1*_t331 + 0.3e1*_t332 + 0.3e1*_t333 + _t335*_t359 + _t336*_t357 + _t348 + _t349 + _t350*_t98 + _t352*_t353 + _t352*_t355 + _t354*_t96 + 0.3e1*_t356 + _t359*_t360 + _t364 + _t70*(_t127*_t149 + _t150*_t225 + _t224*_t82 + 0.2e1*_t247*_t68 + _t248*_t67 + _t30*(_t346 + _t347) + (0.1e1 / 0.2e1)*_t346 + (0.1e1 / 0.2e1)*_t347)) + _t130*_t358 + 0.6e1*_t172 + 0.6e1*_t173 + 0.12e2*_t175 + 0.9e1*_t177 + 0.9e1*_t179 + _t230*_t365 + _t232 + 0.3e1*_t234 + 0.3e1*_t235 + 0.3e1*_t244 + 0.3e1*_t250 + _t283 + _t367;
  const double d4F_dna2_dnb2 = _t1*(_t116*_t259 + _t128*_t256 + _t128*_t261 + _t130*_t374 + _t134*_t377 + _t136*_t375 + 0.2e1*_t161*_t366 + _t170*_t379 + _t174*_t380 + _t178*_t380 + _t230*_t376 + _t282*_t382 + _t32*(-my_piecewise3(_t19, 0, (0.8e1 / 0.27e2)*_t111*_t159*_t206*_t55 - _t111*_t267 - _t112*_t159*_t309 + (0.8e1 / 0.27e2)*_t112*_t160*_t206*_t55 - (_t140 * _t140)*_t241 + (0.32e2 / 0.27e2)*_t140*_t206*_t52*_t55*_t74 - _t240*_t241*_t74 - _t241*_t266*_t52 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t20, -_t306, 0)) - my_piecewise3(_t9, 0, (0.8e1 / 0.27e2)*_t101*_t157*_t196*_t49 - _t101*_t158*_t303 + (0.8e1 / 0.27e2)*_t110*_t158*_t196*_t49 - _t110*_t265 - (_t138 * _t138)*_t238 + (0.32e2 / 0.27e2)*_t138*_t196*_t46*_t49*_t75 - _t237*_t238*_t75 - _t238*_t264*_t46 + (0.2e1 / 0.3e1)*_t48*_t49*my_piecewise3(_t12, _t306, 0))) + 0.2e1*_t325 + 0.2e1*_t329 + _t331 + _t332 + 0.2e1*_t335*_t69 + _t341 + 0.2e1*_t348 + 0.2e1*_t349 + _t353*_t380 + _t355*_t380 + 0.2e1*_t356 + _t360*_t381 + 0.4e1*_t361 + _t362*_t381 + 0.4e1*_t363 + _t372 + _t373 + _t374*_t98 + _t375*_t98 + _t376*_t96 + _t377*_t96 + 0.2e1*_t378 + _t70*(_t126*_t167 + 0.2e1*_t149*_t150 + _t247*_t275 + _t274*_t68 + _t276*_t67 + _t30*(_t368 + _t371) + (0.1e1 / 0.2e1)*_t368 + (0.1e1 / 0.2e1)*_t371)) + _t134*_t382 + _t136*_t380 + _t142*_t323 + 0.8e1*_t142*_t96 + _t151*_t322 + 0.8e1*_t151*_t98 + 0.2e1*_t172 + 0.2e1*_t173 + 0.4e1*_t175 + 0.6e1*_t177 + 0.6e1*_t179 + 0.2e1*_t234 + 0.2e1*_t235 + 0.2e1*_t244 + 0.2e1*_t250 + 0.6e1*_t251 + 0.6e1*_t252 + 0.8e1*_t255 + 0.2e1*_t260 + 0.2e1*_t262 + 0.2e1*_t269 + 0.2e1*_t278 + 0.2e1*_t279 + 0.2e1*_t280 + _t342 + 0.8e1*_t355*_t69 + 0.4e1*_t383;
  const double d4F_dna_dnb3 = _t1*(_t130*_t298 + 0.3e1*_t142*_t259 + _t151*_t281*_t39 + _t161*_t357*_t39 + _t230*_t291 + _t261*_t351 + _t268*_t301 + 0.3e1*_t268*_t96 + _t277*_t300 + 0.3e1*_t277*_t98 + _t281*_t379 + _t282*_t365 + _t32*(-my_piecewise3(_t19, 0, -_t115*_t289*_t52 + (0.8e1 / 0.9e1)*_t140*_t159*_t206*_t55 - _t140*_t290 + (0.8e1 / 0.9e1)*_t160*_t206*_t52*_t55*_t74 - _t208*_t266*_t74 - _t288*_t309*_t52 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t20, -_t384, 0)) - my_piecewise3(_t9, 0, -_t104*_t285*_t46 + (0.8e1 / 0.9e1)*_t138*_t158*_t196*_t49 - _t138*_t287 + (0.8e1 / 0.9e1)*_t157*_t196*_t46*_t49*_t75 - _t202*_t264*_t75 - _t286*_t303*_t46 + (0.2e1 / 0.3e1)*_t48*_t49*my_piecewise3(_t12, _t384, 0))) + _t325 + _t329 + 0.3e1*_t348 + 0.3e1*_t349 + _t364 + 0.3e1*_t372 + 0.3e1*_t373 + 0.3e1*_t378 + _t391 + _t392 + 0.3e1*_t393 + 0.3e1*_t394 + _t70*(_t149*_t389 + _t274*_t390 + _t297*_t67 + _t30*(_t386 + _t388) + (0.1e1 / 0.2e1)*_t386 + (0.1e1 / 0.2e1)*_t388)) + _t134*_t365 + _t136*_t358 + _t180 + 0.9e1*_t251 + 0.9e1*_t252 + 0.3e1*_t260 + 0.3e1*_t262 + 0.3e1*_t269 + 0.3e1*_t278 + 0.6e1*_t279 + 0.6e1*_t280 + _t302 + _t367 + 0.12e2*_t383;
  const double d4F_dnb4 = _t1*(0.4e1*_t134*_t291 + 0.4e1*_t136*_t298 + 0.6e1*_t161*_t259 + _t32*(-my_piecewise3(_t19, 0, (0.16e2 / 0.9e1)*_t159*_t160*_t206*_t55 - (_t160 * _t160)*_t208 - _t289*_t310*_t74 - _t309*(_t74 * _t74 * _t74 * _t74) + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t20, -_t395, 0)) - my_piecewise3(_t9, 0, -(_t157 * _t157)*_t202 + (0.16e2 / 0.9e1)*_t157*_t158*_t196*_t49 - _t285*_t308*_t75 - _t303*(_t75 * _t75 * _t75 * _t75) + (0.2e1 / 0.3e1)*_t48*_t49*my_piecewise3(_t12, _t395, 0))) + _t341 + 0.4e1*_t348 + 0.4e1*_t349 + 0.12e2*_t362*_t83 + 0.6e1*_t372 + 0.6e1*_t373 + 0.4e1*_t391 + 0.4e1*_t392 + 0.12e2*_t393 + 0.12e2*_t394 + _t70*(_t166*_t389 + _t296*_t390 + _t297*_t81 + _t30*(_t396 + _t397) + (0.1e1 / 0.2e1)*_t396 + (0.1e1 / 0.2e1)*_t397)) + 0.12e2*_t134*_t161 + 0.12e2*_t136*_t168 + 0.12e2*_t251 + 0.12e2*_t252 + 0.12e2*_t279 + 0.12e2*_t280 + 0.4e1*_t292 + 0.4e1*_t299 + _t342 + 0.24e2*_t383;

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
