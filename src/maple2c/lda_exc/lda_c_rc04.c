/*
  Generated from python/lda_exc/lda_c_rc04.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rc04
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void phi(const xc_func_type *p, double z, double *out) {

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

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  phi(p, zeta, _hc0);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = 0.89788900000000005 - 0.65586800000000001*atan(_t3);
  const double _t5 = _t2*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = _hc0[1]*_t6;
  const double _t8 = _t1*_t4;
  const double _t9 = 0.3e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.6e1*_t4;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _t1*_t12;
  const double _t14 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[0]*_t8;
  const double _t18 = 0.18e2*_t17;
  const double _t19 = _hc0[1]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (rs * rs));
  const double _t21 = (_t3 * _t3) + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t2*_t22;
  const double _t24 = 2.0837169031160001*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t20*_t7;
  const double _t26 = 0.3e1*_t4;
  const double _t27 = _t1*_t7;
  const double _t28 = 6.2511507093479999*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t10*_t20;
  const double _t30 = _hc0[2]*_t6;
  const double _t31 = _t20*_t26;
  const double _t32 = 12.502301418696*_t22;
  const double _t33 = _t1*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = 0.18e2*_t4;
  const double _t35 = _hc0[0]*_t19;
  const double _t36 = _hc0[3]*_t6;
  const double _t37 = 37.506904256087999*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (0.1e1 / (rs * rs * rs));
  const double _t39 = -20.187128198737998*rs - 31.060429311980002;
  const double _t40 = (0.1e1 / (_t21 * _t21));
  const double _t41 = _t2*_t40;
  const double _t42 = _t39*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t10*_t38;
  const double _t44 = 6.2511507093479999*_t39;
  const double _t45 = (0.1e1 / (rs * rs * rs * rs));
  const double _t46 = -40.374256397475996*rs - 62.120858623960004;
  const double _t47 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t48 = _t2*_t39;
  const double _t49 = _t47*_t48;
  const double _t50 = _t46*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t46*_t47;
  const double _t52 = 84.128520506160044*_t1;
#endif

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t7*_t9;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _hc0[2]*_t14 + _t10*_t13;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _hc0[3]*_t14 + _t10*_t16 + _t18*_t19;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = 0.24e2*_hc0[1]*_hc0[3]*_t17 + ((_hc0[2]) * (_hc0[2]))*_t18 + 0.36e2*_hc0[2]*_t11*_t8 + _hc0[4]*_t14;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t20*_t5 - _t23*_t24;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = -_t25*_t26 - _t27*_t28;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = -_t12*_t29 - _t13*_t32 - _t30*_t31 - _t30*_t33;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = -_t1*_t35*_t37 - _t15*_t29 - _t16*_t32 - _t20*_t34*_t35 - _t31*_t36 - _t33*_t36;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 4.1674338062320002*_t20*_t23 - _t24*_t42 + 0.2e1*_t38*_t5;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t25*_t32 - _t27*_t40*_t44 + _t43*_t7;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = -_t1*_t30*_t40*_t44 + 25.004602837392*_t12*_t20*_t22 + 0.12e2*_t12*_t38*_t4 - 12.502301418696*_t13*_t39*_t40 + _t20*_t30*_t32 + _t30*_t43;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 42.064260253080022*_t1*_t2*_t40 + 6.2511507093479999*_t2*_t20*_t39*_t40 - 12.502301418696*_t23*_t38 - _t24*_t50 - 0.6e1*_t45*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = 126.19278075924007*_hc0[1]*_t1*_t40*_t6 + 18.753452128044*_hc0[1]*_t20*_t39*_t40*_t6 - _t27*_t44*_t51 - _t34*_t45*_t7 - _t37*_t38*_t7;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t2*_t51*_t52 - 168.25704101232009*_t20*_t41 + 8.3348676124640004*_t20*_t50 + 50.009205674783999*_t23*_t45 - 25.004602837392*_t38*_t42 + _t49*_t52 + 0.24e2*_t5/pow(rs, 0.5e1) - _t24*_t46*_t48*(-60.561384596213998*rs - 93.181287935940006)/(_t21 * _t21 * _t21 * _t21);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t2*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t2*(0.89788900000000005 - 0.65586800000000001*atan(_t3));

  const double zk = (0.1e1 / 0.3e1)*_t4;
  const double dF_dna = (0.4e1 / 0.9e1)*_t4 + 0.69457230103866663/((_t3 * _t3) + 0.1e1);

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = 4.8882700000000003 + 1.5885184999999999*_t3/_t1;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t2*(0.89788900000000005 - 0.65586800000000001*atan(_t4));
  const double _t6 = _t1*_t5;
  const double _t7 = (_t4 * _t4) + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));

  const double zk = (0.1e1 / 0.3e1)*_t6;
  const double dF_dna = (0.4e1 / 0.9e1)*_t6 + 0.69457230103866663*_t8;
  const double d2F_dna2 = 0.73556063319166065*_t3*_t4/((_t7 * _t7)*(na * POW_1_3(na))) + (0.4e1 / 0.27e2)*_t5/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t8/na;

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
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = _t4*_t5;
  const double _t7 = 4.8882700000000003 + 1.5885184999999999*_t6/_t1;
  const double _t8 = _t2*_t3*(0.89788900000000005 - 0.65586800000000001*atan(_t7));
  const double _t9 = _t1*_t8;
  const double _t10 = (_t7 * _t7);
  const double _t11 = _t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / (_t11 * _t11));
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = (0.1e1 / 0.3e1)*_t9;
  const double dF_dna = 0.69457230103866663*_t12 + (0.4e1 / 0.9e1)*_t9;
  const double d2F_dna2 = 0.92609640138488891*_t12/na + 0.73556063319166065*_t13*_t6*_t7/(na * POW_1_3(na)) + (0.4e1 / 0.27e2)*_t8/(POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = 1.5579355649288891*_t10*_t14*_t15*_t2/(_t11 * _t11 * _t11) - 0.61739760092325935*_t12/(na * na) - 0.38948389123222227*_t13*_t14*_t15*_t2 + 2.2204460492503131e-16*_t13*_t4*_t5*_t7/(na * na * POW_1_3(na)) - 0.8e1 / 0.81e2*_t8/(na * POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = _t4*_t5;
  const double _t7 = 4.8882700000000003 + 1.5885184999999999*_t6/_t1;
  const double _t8 = _t2*_t3*(0.89788900000000005 - 0.65586800000000001*atan(_t7));
  const double _t9 = _t1*_t8;
  const double _t10 = (_t7 * _t7);
  const double _t11 = _t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / (_t11 * _t11));
  const double _t14 = _t13*_t6*_t7;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = _t16*_t2;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t20 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = 0.1e1/(M_PI*(na * na * na * na));

  const double zk = (0.1e1 / 0.3e1)*_t9;
  const double dF_dna = 0.69457230103866663*_t12 + (0.4e1 / 0.9e1)*_t9;
  const double d2F_dna2 = 0.92609640138488891*_t12/na + 0.73556063319166065*_t14/(na * POW_1_3(na)) + (0.4e1 / 0.27e2)*_t8/(POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = 1.5579355649288891*_t10*_t15*_t16*_t19*_t2 - 0.61739760092325935*_t12/(na * na) + 2.2204460492503131e-16*_t13*_t4*_t5*_t7/(na * na * POW_1_3(na)) - 0.38948389123222227*_t15*_t18 - 0.8e1 / 0.81e2*_t8/(na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = -4.1544948398103694*_t10*_t17*_t19*_t20 + 1.0289960015387656*_t12/(na * na * na) - 0.65383167394814357*_t14/(na * na * na * POW_1_3(na)) + (0.40e2 / 0.243e3)*_t15*_t8 + 1.0386237099525923*_t18*_t20 - 14.848856800184945*_t19*_t21*_t7 + 29.697713600369891*_t21*(_t7 * _t7 * _t7)/(_t11 * _t11 * _t11 * _t11);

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

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t3*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t3)))*(((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))));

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

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = M_CBRTPI;
  const double _t3 = na + nb;
  const double _t4 = POW_1_3(_t3);
  const double _t5 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t4);
  const double _t6 = 0.89788900000000005 - 0.65586800000000001*atan(_t5);
  const double _t7 = (0.1e1 / 0.3e1)*_t1*_t2*_t6;
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t8*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t8*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t11, _t15*_t17);
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = _t19*_t4;
  const double _t21 = (0.2e1 / 0.3e1)*_t13/(_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t22 = _t17*_t21;
  const double _t23 = _t12*_t21;
  const double _t24 = (_t18 * _t18)*(_t3 * POW_1_3(_t3))*_t7;
  const double _t25 = (0.4e1 / 0.9e1)*_t1*_t2*_t20*_t6 + 0.69457230103866663*_t19/((_t5 * _t5) + 0.1e1);

  const double zk = _t20*_t7;
  const double dF_dna = _t24*((0.3e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(na) - _t23) + (0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, -_t22)) + _t25;
  const double dF_dnb = _t24*((0.3e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23) + (0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(nb) - _t22)) + _t25;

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
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na) <= 0;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(na) * POW_1_3(na));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t8*_t9;
  const double _t11 = _t3*(-_t4 + 0.2e1*nb) <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t6, _t10*_t12) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, _t10*_t7);
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = M_CBRTPI;
  const double _t17 = POW_1_3(0.6e1)/_t16;
  const double _t18 = 1.5885184999999999*_t17/_t2 + 4.8882700000000003;
  const double _t19 = 0.89788900000000005 - 0.65586800000000001*atan(_t18);
  const double _t20 = _t14*_t15*_t16*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = _t8/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = (0.2e1 / 0.3e1)*_t22;
  const double _t24 = _t12*_t23;
  const double _t25 = my_piecewise3(_t11, 0, -_t24);
  const double _t26 = (0.1e1 / (POW_1_3(na)));
  const double _t27 = _t23*_t7;
  const double _t28 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t26*_t8*_t9 - _t27);
  const double _t29 = (0.3e1 / 0.2e1)*_t25 + (0.3e1 / 0.2e1)*_t28;
  const double _t30 = (_t13 * _t13);
  const double _t31 = _t15*_t16*_t19*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = (_t1 * POW_1_3(_t1));
  const double _t34 = (0.1e1 / 0.3e1)*_t33;
  const double _t35 = (_t18 * _t18) + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t14*_t36;
  const double _t38 = (0.4e1 / 0.9e1)*_t21 + 0.69457230103866663*_t37;
  const double _t39 = my_piecewise3(_t5, 0, -_t27);
  const double _t40 = (0.1e1 / (POW_1_3(nb)));
  const double _t41 = my_piecewise3(_t11, 0, -_t24 + (0.2e1 / 0.3e1)*_t40*_t8*_t9);
  const double _t42 = (0.3e1 / 0.2e1)*_t39 + (0.3e1 / 0.2e1)*_t41;
  const double _t43 = _t31*_t34;
  const double _t44 = _t30*_t36;
  const double _t45 = _t29*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t47 = (0.10e2 / 0.9e1)*_t46*_t8;
  const double _t48 = _t12*_t47;
  const double _t49 = (0.2e1 / 0.9e1)*_t10;
  const double _t50 = _t22*_t26;
  const double _t51 = _t2*_t32;
  const double _t52 = _t13*_t15*_t16*_t19*_t34;
  const double _t53 = _t29*_t52;
  const double _t54 = 0.73556063319166065*_t14*_t17*_t18/(_t33*(_t35 * _t35)) + (0.4e1 / 0.27e2)*_t20*_t9 + 0.92609640138488891*_t3*_t37;
  const double _t55 = _t42*_t44;
  const double _t56 = _t47*_t7;
  const double _t57 = _t22*_t40;
  const double _t58 = _t2*_t31*_t42;
  const double _t59 = _t39 + _t41;

  const double zk = (0.1e1 / 0.3e1)*_t21;
  const double dF_dna = _t32*_t34 + _t38;
  const double dF_dnb = _t38 + _t42*_t43;
  const double d2F_dna2 = _t43*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, _t48) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)*_t46*_t7*_t8 - _t49/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t50)) + 1.3891446020773333*_t45 + (0.8e1 / 0.9e1)*_t51 + _t53*(_t25 + _t28) + _t54;
  const double d2F_dna_dnb = _t43*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, _t48 - 0.4e1 / 0.9e1*_t57) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.4e1 / 0.9e1*_t50 + _t56)) + 0.69457230103866663*_t45 + (0.4e1 / 0.9e1)*_t51 + _t53*_t59 + _t54 + 0.69457230103866663*_t55 + (0.4e1 / 0.9e1)*_t58;
  const double d2F_dnb2 = _t42*_t52*_t59 + _t43*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t12*_t46*_t8 - _t49/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t57) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, _t56)) + _t54 + 1.3891446020773333*_t55 + (0.8e1 / 0.9e1)*_t58;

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
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na) <= 0;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(na) * POW_1_3(na));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t8*_t9;
  const double _t11 = _t3*(-_t4 + 0.2e1*nb) <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t6, _t10*_t12) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, _t10*_t7);
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t14*_t15;
  const double _t17 = M_CBRTPI;
  const double _t18 = POW_1_3(0.6e1)/_t17;
  const double _t19 = 1.5885184999999999*_t18/_t2 + 4.8882700000000003;
  const double _t20 = _t17*(0.89788900000000005 - 0.65586800000000001*atan(_t19));
  const double _t21 = _t16*_t20;
  const double _t22 = _t2*_t21;
  const double _t23 = (_t13 * _t13);
  const double _t24 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = _t24*_t8;
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t27 = _t12*_t26;
  const double _t28 = my_piecewise3(_t11, 0, -_t27);
  const double _t29 = (0.1e1 / (POW_1_3(na)));
  const double _t30 = _t26*_t7;
  const double _t31 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t29*_t8*_t9 - _t30);
  const double _t32 = (0.3e1 / 0.2e1)*_t28 + (0.3e1 / 0.2e1)*_t31;
  const double _t33 = _t23*_t32;
  const double _t34 = (_t1 * POW_1_3(_t1));
  const double _t35 = _t15*_t20;
  const double _t36 = _t34*_t35;
  const double _t37 = (0.1e1 / 0.3e1)*_t36;
  const double _t38 = (_t19 * _t19);
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t14*_t40;
  const double _t42 = (0.4e1 / 0.9e1)*_t22 + 0.69457230103866663*_t41;
  const double _t43 = my_piecewise3(_t5, 0, -_t30);
  const double _t44 = (0.1e1 / (POW_1_3(nb)));
  const double _t45 = my_piecewise3(_t11, 0, -_t27 + (0.2e1 / 0.3e1)*_t44*_t8*_t9);
  const double _t46 = (0.3e1 / 0.2e1)*_t43 + (0.3e1 / 0.2e1)*_t45;
  const double _t47 = _t23*_t37;
  const double _t48 = _t23*_t40;
  const double _t49 = _t32*_t48;
  const double _t50 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t51 = (0.10e2 / 0.9e1)*_t50;
  const double _t52 = _t12*_t8;
  const double _t53 = _t51*_t52;
  const double _t54 = my_piecewise3(_t11, 0, _t53);
  const double _t55 = (0.1e1 / (na * POW_1_3(na)));
  const double _t56 = (0.2e1 / 0.9e1)*_t10;
  const double _t57 = _t25*_t29;
  const double _t58 = my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)*_t50*_t7*_t8 - _t55*_t56 - 0.8e1 / 0.9e1*_t57);
  const double _t59 = (0.3e1 / 0.2e1)*_t54 + (0.3e1 / 0.2e1)*_t58;
  const double _t60 = _t2*_t35;
  const double _t61 = _t33*_t60;
  const double _t62 = _t28 + _t31;
  const double _t63 = _t32*_t62;
  const double _t64 = _t13*_t37;
  const double _t65 = 0.92609640138488891*_t3;
  const double _t66 = (0.4e1 / 0.27e2)*_t9;
  const double _t67 = (0.1e1 / (_t39 * _t39));
  const double _t68 = _t14*_t18*_t19*_t67;
  const double _t69 = (0.1e1 / (_t34));
  const double _t70 = 0.73556063319166065*_t69;
  const double _t71 = _t21*_t66 + _t41*_t65 + _t68*_t70;
  const double _t72 = _t46*_t48;
  const double _t73 = _t7*_t8;
  const double _t74 = _t51*_t73;
  const double _t75 = my_piecewise3(_t5, 0, -0.4e1 / 0.9e1*_t57 + _t74);
  const double _t76 = _t25*_t44;
  const double _t77 = my_piecewise3(_t11, 0, _t53 - 0.4e1 / 0.9e1*_t76);
  const double _t78 = (0.3e1 / 0.2e1)*_t75 + (0.3e1 / 0.2e1)*_t77;
  const double _t79 = _t23*_t60;
  const double _t80 = _t46*_t79;
  const double _t81 = _t43 + _t45;
  const double _t82 = _t32*_t81;
  const double _t83 = my_piecewise3(_t5, 0, _t74);
  const double _t84 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t85 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t12*_t50*_t8 - _t56*_t84 - 0.8e1 / 0.9e1*_t76);
  const double _t86 = (0.3e1 / 0.2e1)*_t83 + (0.3e1 / 0.2e1)*_t85;
  const double _t87 = _t46*_t81;
  const double _t88 = _t48*_t59;
  const double _t89 = _t13*_t40;
  const double _t90 = 2.0837169031159997*_t89;
  const double _t91 = _t3*_t49;
  const double _t92 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t93 = _t52*_t92;
  const double _t94 = -_t93;
  const double _t95 = (0.8e1 / 0.27e2)*_t10;
  const double _t96 = _t25*_t55;
  const double _t97 = _t50*_t8;
  const double _t98 = _t29*_t97;
  const double _t99 = _t73*_t92;
  const double _t100 = -_t99;
  const double _t101 = _t59*_t79;
  const double _t102 = _t33*_t35;
  const double _t103 = _t102*_t9;
  const double _t104 = _t37*_t63;
  const double _t105 = _t32*_t64;
  const double _t106 = (0.2e1 / 0.3e1)*_t13*_t36;
  const double _t107 = _t13*_t60;
  const double _t108 = _t107*_t63;
  const double _t109 = _t18*_t19*_t67;
  const double _t110 = _t109*_t33;
  const double _t111 = _t110*_t69;
  const double _t112 = _t16*_t50/(M_CBRTPI * M_CBRTPI);
  const double _t113 = 1.5579355649288891*_t112*_t38/(_t39 * _t39 * _t39) - 0.38948389123222227*_t112*_t67 - 0.8e1 / 0.81e2*_t21*_t24 - 0.61739760092325935*_t41/(_t1 * _t1) + 2.2204460492503131e-16*_t68/(_t1 * _t1 * POW_1_3(_t1));
  const double _t114 = 0.69457230103866663*_t89;
  const double _t115 = _t23*_t46;
  const double _t116 = _t115*_t35;
  const double _t117 = (0.1e1 / 0.2e1)*_t43 + (0.1e1 / 0.2e1)*_t45;
  const double _t118 = _t109*_t115;
  const double _t119 = (0.8e1 / 0.9e1)*_t107*_t82 + _t113 + 1.3891446020773333*_t48*_t78 + (0.8e1 / 0.9e1)*_t78*_t79 + 1.3891446020773333*_t82*_t89;
  const double _t120 = _t48*_t86;
  const double _t121 = _t3*_t72;
  const double _t122 = _t25*_t84;
  const double _t123 = _t44*_t97;
  const double _t124 = _t79*_t86;
  const double _t125 = _t116*_t9;
  const double _t126 = _t117*_t37;
  const double _t127 = _t83 + _t85;
  const double _t128 = _t106*_t81;
  const double _t129 = _t107*_t87;
  const double _t130 = _t118*_t69;

  const double zk = (0.1e1 / 0.3e1)*_t22;
  const double dF_dna = _t33*_t37 + _t42;
  const double dF_dnb = _t42 + _t46*_t47;
  const double d2F_dna2 = _t47*_t59 + 1.3891446020773333*_t49 + (0.8e1 / 0.9e1)*_t61 + _t63*_t64 + _t71;
  const double d2F_dna_dnb = _t47*_t78 + 0.69457230103866663*_t49 + (0.4e1 / 0.9e1)*_t61 + _t64*_t82 + _t71 + 0.69457230103866663*_t72 + (0.4e1 / 0.9e1)*_t80;
  const double d2F_dnb2 = _t47*_t86 + _t64*_t87 + _t71 + 1.3891446020773333*_t72 + (0.8e1 / 0.9e1)*_t80;
  const double d3F_dna3 = (0.4e1 / 0.3e1)*_t101 + (0.4e1 / 0.9e1)*_t103 + _t104*((0.1e1 / 0.2e1)*_t28 + (0.1e1 / 0.2e1)*_t31) + _t105*(_t54 + _t58) + _t106*_t59*_t62 + (0.4e1 / 0.3e1)*_t108 + 2.2066818995749822*_t111 + _t113 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, _t94) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, _t100 + _t95/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t96 + (0.20e2 / 0.9e1)*_t98)) + _t63*_t90 + 2.0837169031159997*_t88 + 2.7782892041546665*_t91;
  const double d3F_dna2_dnb = (0.4e1 / 0.9e1)*_t101 + (0.8e1 / 0.27e2)*_t103 + _t104*_t117 + _t105*(_t75 + _t77) + (0.4e1 / 0.9e1)*_t108 + 1.4711212663833213*_t111 + _t114*_t63 + _t116*_t66 + _t118*_t70 + _t119 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t44*_t50*_t8 - _t93) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, _t100 + (0.4e1 / 0.27e2)*_t96 + (0.40e2 / 0.27e2)*_t98)) + _t59*_t64*_t81 + _t62*_t64*_t78 + _t65*_t72 + 0.69457230103866663*_t88 + 1.8521928027697778*_t91;
  const double d3F_dna_dnb2 = _t102*_t66 + _t105*_t127 + _t110*_t70 + _t114*_t87 + _t119 + 0.69457230103866663*_t120 + 1.8521928027697778*_t121 + (0.4e1 / 0.9e1)*_t124 + (0.8e1 / 0.27e2)*_t125 + _t126*_t82 + _t128*_t78 + (0.4e1 / 0.9e1)*_t129 + 1.4711212663833213*_t130 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t122 + (0.40e2 / 0.27e2)*_t123 + _t94) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.20e2 / 0.27e2)*_t29*_t50*_t8 - _t99)) + _t49*_t65;
  const double d3F_dnb3 = _t113 + 2.0837169031159997*_t120 + 2.7782892041546665*_t121 + (0.4e1 / 0.3e1)*_t124 + (0.4e1 / 0.9e1)*_t125 + _t126*_t87 + _t127*_t46*_t64 + _t128*_t86 + (0.4e1 / 0.3e1)*_t129 + 2.2066818995749822*_t130 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t122 + (0.20e2 / 0.9e1)*_t123 + _t94 + _t95/(nb * nb * POW_1_3(nb))) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, _t100)) + _t87*_t90;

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
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na) <= 0;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(na) * POW_1_3(na));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t8*_t9;
  const double _t11 = _t3*(-_t4 + 0.2e1*nb) <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t6, _t10*_t12) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, _t10*_t7);
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t14*_t15;
  const double _t17 = M_CBRTPI;
  const double _t18 = POW_1_3(0.6e1)/_t17;
  const double _t19 = 1.5885184999999999*_t18/_t2 + 4.8882700000000003;
  const double _t20 = _t17*(0.89788900000000005 - 0.65586800000000001*atan(_t19));
  const double _t21 = _t16*_t20;
  const double _t22 = _t2*_t21;
  const double _t23 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t24 = _t23*_t8;
  const double _t25 = (0.2e1 / 0.3e1)*_t24;
  const double _t26 = _t12*_t25;
  const double _t27 = my_piecewise3(_t11, 0, -_t26);
  const double _t28 = (0.1e1 / (POW_1_3(na)));
  const double _t29 = _t25*_t7;
  const double _t30 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t28*_t8*_t9 - _t29);
  const double _t31 = (0.3e1 / 0.2e1)*_t27 + (0.3e1 / 0.2e1)*_t30;
  const double _t32 = (_t13 * _t13);
  const double _t33 = _t15*_t32;
  const double _t34 = _t20*_t33;
  const double _t35 = _t31*_t34;
  const double _t36 = (_t1 * POW_1_3(_t1));
  const double _t37 = (0.1e1 / 0.3e1)*_t36;
  const double _t38 = (_t19 * _t19);
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t14*_t40;
  const double _t42 = (0.4e1 / 0.9e1)*_t22 + 0.69457230103866663*_t41;
  const double _t43 = my_piecewise3(_t5, 0, -_t29);
  const double _t44 = (0.1e1 / (POW_1_3(nb)));
  const double _t45 = my_piecewise3(_t11, 0, -_t26 + (0.2e1 / 0.3e1)*_t44*_t8*_t9);
  const double _t46 = (0.3e1 / 0.2e1)*_t43 + (0.3e1 / 0.2e1)*_t45;
  const double _t47 = _t34*_t37;
  const double _t48 = _t32*_t40;
  const double _t49 = _t31*_t48;
  const double _t50 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t51 = (0.10e2 / 0.9e1)*_t50;
  const double _t52 = _t12*_t8;
  const double _t53 = _t51*_t52;
  const double _t54 = my_piecewise3(_t11, 0, _t53);
  const double _t55 = (0.1e1 / (na * POW_1_3(na)));
  const double _t56 = (0.2e1 / 0.9e1)*_t10;
  const double _t57 = _t24*_t28;
  const double _t58 = my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)*_t50*_t7*_t8 - _t55*_t56 - 0.8e1 / 0.9e1*_t57);
  const double _t59 = (0.3e1 / 0.2e1)*_t54 + (0.3e1 / 0.2e1)*_t58;
  const double _t60 = _t2*_t35;
  const double _t61 = _t27 + _t30;
  const double _t62 = _t31*_t61;
  const double _t63 = _t15*_t20;
  const double _t64 = _t13*_t63;
  const double _t65 = _t37*_t64;
  const double _t66 = 0.92609640138488891*_t3;
  const double _t67 = (0.4e1 / 0.27e2)*_t9;
  const double _t68 = (0.1e1 / (_t39 * _t39));
  const double _t69 = _t18*_t19*_t68;
  const double _t70 = _t14*_t69;
  const double _t71 = (0.1e1 / (_t36));
  const double _t72 = 0.73556063319166065*_t71;
  const double _t73 = _t21*_t67 + _t41*_t66 + _t70*_t72;
  const double _t74 = _t46*_t48;
  const double _t75 = _t7*_t8;
  const double _t76 = _t51*_t75;
  const double _t77 = my_piecewise3(_t5, 0, -0.4e1 / 0.9e1*_t57 + _t76);
  const double _t78 = _t24*_t44;
  const double _t79 = my_piecewise3(_t11, 0, _t53 - 0.4e1 / 0.9e1*_t78);
  const double _t80 = (0.3e1 / 0.2e1)*_t77 + (0.3e1 / 0.2e1)*_t79;
  const double _t81 = _t2*_t34;
  const double _t82 = _t46*_t81;
  const double _t83 = _t43 + _t45;
  const double _t84 = _t31*_t65;
  const double _t85 = my_piecewise3(_t5, 0, _t76);
  const double _t86 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t87 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t12*_t50*_t8 - _t56*_t86 - 0.8e1 / 0.9e1*_t78);
  const double _t88 = (0.3e1 / 0.2e1)*_t85 + (0.3e1 / 0.2e1)*_t87;
  const double _t89 = _t46*_t83;
  const double _t90 = _t48*_t59;
  const double _t91 = _t13*_t40;
  const double _t92 = 2.0837169031159997*_t91;
  const double _t93 = _t3*_t49;
  const double _t94 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t95 = (0.80e2 / 0.27e2)*_t94;
  const double _t96 = _t52*_t95;
  const double _t97 = -_t96;
  const double _t98 = my_piecewise3(_t11, 0, _t97);
  const double _t99 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t100 = (0.8e1 / 0.27e2)*_t10;
  const double _t101 = _t24*_t55;
  const double _t102 = _t50*_t8;
  const double _t103 = _t102*_t28;
  const double _t104 = _t75*_t95;
  const double _t105 = -_t104;
  const double _t106 = my_piecewise3(_t5, 0, _t100*_t99 + (0.4e1 / 0.9e1)*_t101 + (0.20e2 / 0.9e1)*_t103 + _t105);
  const double _t107 = (0.3e1 / 0.2e1)*_t106 + (0.3e1 / 0.2e1)*_t98;
  const double _t108 = _t59*_t81;
  const double _t109 = _t35*_t9;
  const double _t110 = (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.2e1)*_t30;
  const double _t111 = _t37*_t63;
  const double _t112 = _t111*_t62;
  const double _t113 = _t54 + _t58;
  const double _t114 = _t113*_t31;
  const double _t115 = _t36*_t63;
  const double _t116 = _t115*_t59;
  const double _t117 = _t116*_t61;
  const double _t118 = (0.2e1 / 0.3e1)*_t117;
  const double _t119 = _t2*_t64;
  const double _t120 = _t119*_t62;
  const double _t121 = _t32*_t69;
  const double _t122 = _t121*_t31;
  const double _t123 = 2.2066818995749822*_t71;
  const double _t124 = (0.1e1 / (_t1 * _t1));
  const double _t125 = 0.61739760092325935*_t124;
  const double _t126 = (0.8e1 / 0.81e2)*_t23;
  const double _t127 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t128 = _t127*_t16;
  const double _t129 = _t128*_t68;
  const double _t130 = 0.38948389123222227*_t50;
  const double _t131 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t132 = 2.2204460492503131e-16*_t131;
  const double _t133 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t134 = _t128*_t133*_t38;
  const double _t135 = 1.5579355649288891*_t50;
  const double _t136 = -_t125*_t41 - _t126*_t21 - _t129*_t130 + _t132*_t70 + _t134*_t135;
  const double _t137 = 0.69457230103866663*_t91;
  const double _t138 = my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t44*_t50*_t8 - _t96);
  const double _t139 = my_piecewise3(_t5, 0, (0.4e1 / 0.27e2)*_t101 + (0.40e2 / 0.27e2)*_t103 + _t105);
  const double _t140 = (0.3e1 / 0.2e1)*_t138 + (0.3e1 / 0.2e1)*_t139;
  const double _t141 = _t34*_t46;
  const double _t142 = (0.1e1 / 0.2e1)*_t43 + (0.1e1 / 0.2e1)*_t45;
  const double _t143 = _t61*_t80;
  const double _t144 = _t77 + _t79;
  const double _t145 = _t59*_t83;
  const double _t146 = _t121*_t46;
  const double _t147 = 1.4711212663833213*_t71;
  const double _t148 = 1.3891446020773333*_t48;
  const double _t149 = _t31*_t91;
  const double _t150 = 1.3891446020773333*_t83;
  const double _t151 = (0.8e1 / 0.9e1)*_t81;
  const double _t152 = _t119*_t31;
  const double _t153 = (0.8e1 / 0.9e1)*_t152;
  const double _t154 = _t136 + _t148*_t80 + _t149*_t150 + _t151*_t80 + _t153*_t83;
  const double _t155 = _t48*_t88;
  const double _t156 = _t3*_t74;
  const double _t157 = my_piecewise3(_t5, 0, -_t104 + (0.20e2 / 0.27e2)*_t28*_t50*_t8);
  const double _t158 = _t24*_t86;
  const double _t159 = _t102*_t44;
  const double _t160 = my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t158 + (0.40e2 / 0.27e2)*_t159 + _t97);
  const double _t161 = (0.3e1 / 0.2e1)*_t157 + (0.3e1 / 0.2e1)*_t160;
  const double _t162 = _t81*_t88;
  const double _t163 = _t141*_t9;
  const double _t164 = _t142*_t83;
  const double _t165 = _t111*_t31;
  const double _t166 = _t85 + _t87;
  const double _t167 = _t115*_t13;
  const double _t168 = _t167*_t83;
  const double _t169 = (0.2e1 / 0.3e1)*_t168;
  const double _t170 = _t119*_t89;
  const double _t171 = my_piecewise3(_t5, 0, _t105);
  const double _t172 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t173 = my_piecewise3(_t11, 0, _t100*_t172 + (0.4e1 / 0.9e1)*_t158 + (0.20e2 / 0.9e1)*_t159 + _t97);
  const double _t174 = (0.3e1 / 0.2e1)*_t171 + (0.3e1 / 0.2e1)*_t173;
  const double _t175 = _t111*_t142;
  const double _t176 = _t166*_t46;
  const double _t177 = _t107*_t48;
  const double _t178 = _t40*_t62;
  const double _t179 = _t110*_t178;
  const double _t180 = 2.7782892041546665*_t149;
  const double _t181 = _t3*_t90;
  const double _t182 = _t61*_t91;
  const double _t183 = _t182*_t59;
  const double _t184 = _t124*_t49;
  const double _t185 = _t3*_t62;
  const double _t186 = 5.556578408309333*_t91;
  const double _t187 = _t23*_t35;
  const double _t188 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t189 = (0.880e3 / 0.81e2)*_t188;
  const double _t190 = _t189*_t52;
  const double _t191 = (0.56e2 / 0.81e2)*_t10;
  const double _t192 = _t24*_t99;
  const double _t193 = _t102*_t55;
  const double _t194 = _t8*_t94;
  const double _t195 = _t194*_t28;
  const double _t196 = -0.880e3 / 0.81e2*_t188*_t7*_t8;
  const double _t197 = _t34*_t9;
  const double _t198 = (0.8e1 / 0.9e1)*_t59;
  const double _t199 = _t107*_t81;
  const double _t200 = _t127*_t33;
  const double _t201 = _t200*_t68;
  const double _t202 = _t201*_t50;
  const double _t203 = _t202*_t31;
  const double _t204 = _t113*_t13;
  const double _t205 = _t167*_t61;
  const double _t206 = (0.2e1 / 0.3e1)*_t115;
  const double _t207 = _t64*_t9;
  const double _t208 = (0.8e1 / 0.9e1)*_t62;
  const double _t209 = _t2*_t63;
  const double _t210 = _t209*_t62;
  const double _t211 = _t110*_t210;
  const double _t212 = _t114*_t119;
  const double _t213 = _t119*_t61;
  const double _t214 = _t121*_t59;
  const double _t215 = 4.4133637991499644*_t71;
  const double _t216 = _t133*_t200*_t38;
  const double _t217 = _t216*_t50;
  const double _t218 = _t217*_t31;
  const double _t219 = _t13*_t69;
  const double _t220 = _t219*_t62;
  const double _t221 = _t14/(M_PI*(_t1 * _t1 * _t1 * _t1));
  const double _t222 = 1.0386237099525923*_t129*_t94 - 14.848856800184945*_t133*_t19*_t221 - 4.1544948398103694*_t134*_t94 + 29.697713600369891*(_t19 * _t19 * _t19)*_t221/(_t39 * _t39 * _t39 * _t39) + (0.40e2 / 0.243e3)*_t21*_t50 + 1.0289960015387656*_t41/(_t1 * _t1 * _t1) - 0.65383167394814357*_t70/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t223 = 2.0837169031159997*_t48;
  const double _t224 = _t142*_t178;
  const double _t225 = _t31*_t92;
  const double _t226 = 2.7782892041546665*_t91;
  const double _t227 = _t194*_t44;
  const double _t228 = (0.4e1 / 0.3e1)*_t81;
  const double _t229 = (0.4e1 / 0.9e1)*_t197;
  const double _t230 = _t130*_t201;
  const double _t231 = (0.2e1 / 0.3e1)*_t144;
  const double _t232 = (0.4e1 / 0.3e1)*_t119;
  const double _t233 = (0.4e1 / 0.3e1)*_t152;
  const double _t234 = (0.4e1 / 0.9e1)*_t207;
  const double _t235 = _t135*_t216;
  const double _t236 = 2.2066818995749817*_t71;
  const double _t237 = 2.7782892041546665*_t80;
  const double _t238 = _t3*_t48;
  const double _t239 = _t3*_t83;
  const double _t240 = _t31*_t83;
  const double _t241 = _t121*_t80;
  const double _t242 = _t219*_t240;
  const double _t243 = _t123*_t241 + _t123*_t242 + _t180*_t239 + _t222 + _t229*_t80 + _t234*_t240 + _t237*_t238;
  const double _t244 = _t142*_t40;
  const double _t245 = _t244*_t31;
  const double _t246 = 1.3891446020773333*_t149;
  const double _t247 = _t150*_t91;
  const double _t248 = _t83*_t91;
  const double _t249 = _t124*_t74;
  const double _t250 = _t66*_t91;
  const double _t251 = _t141*_t23;
  const double _t252 = _t102*_t86;
  const double _t253 = -0.880e3 / 0.81e2*_t12*_t188*_t8;
  const double _t254 = _t34*_t67;
  const double _t255 = _t202*_t46;
  const double _t256 = (0.1e1 / 0.2e1)*_t85 + (0.1e1 / 0.2e1)*_t87;
  const double _t257 = _t142*_t206;
  const double _t258 = _t257*_t31;
  const double _t259 = _t64*_t67;
  const double _t260 = _t164*_t209*_t31;
  const double _t261 = _t142*_t209;
  const double _t262 = (0.8e1 / 0.9e1)*_t119;
  const double _t263 = _t119*_t83;
  const double _t264 = _t263*_t80;
  const double _t265 = 4.4408920985006262e-16*_t131;
  const double _t266 = _t217*_t46;
  const double _t267 = _t121*_t88;
  const double _t268 = 2.9422425327666426*_t71;
  const double _t269 = _t219*_t89;
  const double _t270 = _t174*_t48;
  const double _t271 = _t244*_t89;
  const double _t272 = _t155*_t3;
  const double _t273 = _t3*_t89;
  const double _t274 = _t189*_t75;
  const double _t275 = _t172*_t24;
  const double _t276 = _t174*_t81;
  const double _t277 = _t115*_t164;
  const double _t278 = _t166*_t167;
  const double _t279 = _t171 + _t173;
  const double _t280 = _t261*_t89;
  const double _t281 = _t119*_t176;
  const double _t282 = (0.8e1 / 0.9e1)*_t88;

  const double zk = (0.1e1 / 0.3e1)*_t22;
  const double dF_dna = _t35*_t37 + _t42;
  const double dF_dnb = _t42 + _t46*_t47;
  const double d2F_dna2 = _t47*_t59 + 1.3891446020773333*_t49 + (0.8e1 / 0.9e1)*_t60 + _t62*_t65 + _t73;
  const double d2F_dna_dnb = _t47*_t80 + 0.69457230103866663*_t49 + (0.4e1 / 0.9e1)*_t60 + _t73 + 0.69457230103866663*_t74 + (0.4e1 / 0.9e1)*_t82 + _t83*_t84;
  const double d2F_dnb2 = _t47*_t88 + _t65*_t89 + _t73 + 1.3891446020773333*_t74 + (0.8e1 / 0.9e1)*_t82;
  const double d3F_dna3 = _t107*_t47 + (0.4e1 / 0.3e1)*_t108 + (0.4e1 / 0.9e1)*_t109 + _t110*_t112 + _t114*_t65 + _t118*_t13 + (0.4e1 / 0.3e1)*_t120 + _t122*_t123 + _t136 + _t62*_t92 + 2.0837169031159997*_t90 + 2.7782892041546665*_t93;
  const double d3F_dna2_dnb = (0.4e1 / 0.9e1)*_t108 + (0.8e1 / 0.27e2)*_t109 + _t112*_t142 + (0.4e1 / 0.9e1)*_t120 + _t122*_t147 + _t137*_t62 + _t140*_t47 + _t141*_t67 + _t143*_t65 + _t144*_t84 + _t145*_t65 + _t146*_t72 + _t154 + _t66*_t74 + 0.69457230103866663*_t90 + 1.8521928027697778*_t93;
  const double d3F_dna_dnb2 = _t122*_t72 + _t137*_t89 + _t146*_t147 + _t154 + 0.69457230103866663*_t155 + 1.8521928027697778*_t156 + _t161*_t47 + (0.4e1 / 0.9e1)*_t162 + (0.8e1 / 0.27e2)*_t163 + _t164*_t165 + _t166*_t84 + _t169*_t80 + (0.4e1 / 0.9e1)*_t170 + _t35*_t67 + _t49*_t66;
  const double d3F_dnb3 = _t123*_t146 + _t136 + 2.0837169031159997*_t155 + 2.7782892041546665*_t156 + (0.4e1 / 0.3e1)*_t162 + (0.4e1 / 0.9e1)*_t163 + _t169*_t88 + (0.4e1 / 0.3e1)*_t170 + _t174*_t47 + _t175*_t89 + _t176*_t65 + _t89*_t92;
  const double d4F_dna4 = _t107*_t205 + _t110*_t114*_t206 + _t110*_t117 + _t112*((0.1e1 / 0.2e1)*_t54 + (0.1e1 / 0.2e1)*_t58) + _t113*_t180 + _t116*_t204 + 2.7782892041546665*_t177 + 2.7782892041546665*_t179 + 5.556578408309333*_t181 + 5.556578408309333*_t183 - 2.4695904036930365*_t184 + _t185*_t186 - 0.32e2 / 0.81e2*_t187 + _t197*_t198 + (0.16e2 / 0.9e1)*_t199 - 1.5579355649288893*_t203 + _t207*_t208 + (0.16e2 / 0.9e1)*_t211 + (0.16e2 / 0.9e1)*_t212 + (0.32e2 / 0.9e1)*_t213*_t59 + _t214*_t215 + _t215*_t220 + 6.2317422597155572*_t218 + _t222 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, _t190) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, -_t191/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t192 - 0.40e2 / 0.27e2*_t193 - 0.640e3 / 0.81e2*_t195 - _t196)) + _t84*(_t106 + _t98);
  const double d4F_dna3_dnb = _t107*_t65*_t83 + _t110*_t111*_t143 + _t110*_t144*_t165 + _t111*_t204*_t80 + _t112*((0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t79) + _t114*_t137 + _t114*_t175 + _t116*_t13*_t231 + _t118*_t142 - _t125*_t74 - _t126*_t141 + _t132*_t146 + (0.2e1 / 0.3e1)*_t140*_t205 + _t140*_t223 + _t140*_t228 + (0.4e1 / 0.3e1)*_t142*_t210 + _t143*_t232 + _t143*_t92 + _t144*_t225 + _t144*_t233 + _t145*_t232 + _t145*_t92 + 0.69457230103866663*_t177 + 0.69457230103866663*_t179 + 2.7782892041546665*_t181 + 1.3891446020773333*_t183 - 1.8521928027697776*_t184 + _t185*_t226 - 0.8e1 / 0.27e2*_t187 + _t198*_t213 + (0.4e1 / 0.9e1)*_t199 - 1.168451673696667*_t203 + (0.4e1 / 0.9e1)*_t211 + (0.4e1 / 0.9e1)*_t212 + _t214*_t236 + 4.6738066947866681*_t218 + _t220*_t236 + 2.0837169031159997*_t224 + _t229*_t59 - _t230*_t46 + _t234*_t62 + _t235*_t46 + _t243 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, _t190 - 0.160e3 / 0.81e2*_t227) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.16e2 / 0.81e2*_t192 - 0.20e2 / 0.27e2*_t193 - 0.160e3 / 0.27e2*_t195 - _t196)) + _t84*(_t138 + _t139);
  const double d4F_dna2_dnb2 = _t112*_t256 + _t122*_t265 + _t140*_t148 + _t140*_t151 + _t140*_t169 + _t143*_t257 + _t143*_t262 + _t144*_t153 + _t144*_t246 + _t144*_t258 + _t145*_t175 + _t145*_t262 + _t146*_t265 + _t148*_t161 + 3.7043856055395556*_t149*_t239 + _t150*_t245 + _t151*_t161 + _t153*_t166 + _t155*_t66 + _t161*_t61*_t65 + _t166*_t246 + _t166*_t59*_t65 + _t167*_t231*_t80 + 1.3891446020773333*_t182*_t80 - 1.2347952018465187*_t184 - 0.16e2 / 0.81e2*_t187 + (0.16e2 / 0.27e2)*_t197*_t80 - 0.77896778246444454*_t203 + (0.16e2 / 0.27e2)*_t207*_t240 + _t208*_t261 + _t214*_t72 + 3.1158711298577781*_t218 + _t220*_t72 + _t222 + 1.3891446020773333*_t224 + _t237*_t248 + 3.7043856055395556*_t238*_t80 + _t241*_t268 + _t242*_t268 + _t247*_t59 - 1.2347952018465187*_t249 + _t250*_t62 + _t250*_t89 - 0.16e2 / 0.81e2*_t251 + _t254*_t59 + _t254*_t88 - 0.77896778246444454*_t255 + _t259*_t62 + _t259*_t89 + (0.8e1 / 0.9e1)*_t260 + (0.16e2 / 0.9e1)*_t264 + 3.1158711298577781*_t266 + _t267*_t72 + _t269*_t72 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, -0.320e3 / 0.81e2*_t227 - 0.20e2 / 0.81e2*_t252 - _t253) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.20e2 / 0.81e2*_t193 - 0.320e3 / 0.81e2*_t195 - _t196)) + _t66*_t90 + _t84*(_t157 + _t160);
  const double d4F_dna_dnb3 = _t122*_t132 + _t123*_t267 + _t123*_t269 - _t125*_t49 - _t126*_t35 + 6.6613381477509392e-16*_t131*_t146 + _t137*_t176 + _t161*_t168 + _t161*_t223 + _t161*_t228 + _t165*_t256*_t83 + _t166*_t225 + _t166*_t233 + _t166*_t258 + _t226*_t273 + _t229*_t88 - _t230*_t31 + _t234*_t89 + _t235*_t31 + _t243 + 2.0837169031159997*_t245*_t83 + _t247*_t88 + 4.1674338062319993*_t248*_t80 - 1.8521928027697783*_t249 - 0.8e1 / 0.27e2*_t251 - 1.1684516736966668*_t255 + (0.4e1 / 0.3e1)*_t260 + _t263*_t282 + (0.8e1 / 0.3e1)*_t264 + 4.6738066947866672*_t266 + 0.69457230103866663*_t270 + 0.69457230103866663*_t271 + 2.7782892041546665*_t272 + (0.4e1 / 0.9e1)*_t276 + _t277*_t80 + _t278*_t80 + _t279*_t84 + (0.4e1 / 0.9e1)*_t280 + (0.4e1 / 0.9e1)*_t281 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, -0.160e3 / 0.27e2*_t227 - 0.20e2 / 0.27e2*_t252 - _t253 - 0.16e2 / 0.81e2*_t275) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.160e3 / 0.81e2*_t195 + _t274));
  const double d4F_dnb4 = _t111*_t256*_t89 + _t168*_t174 + _t176*_t226 + _t176*_t257 + _t186*_t273 + _t197*_t282 + (0.8e1 / 0.9e1)*_t207*_t89 + _t215*_t267 + _t215*_t269 + _t222 + 5.556578408309333*_t248*_t88 - 2.4695904036930365*_t249 - 0.32e2 / 0.81e2*_t251 - 1.5579355649288893*_t255 + (0.32e2 / 0.9e1)*_t263*_t88 + 6.2317422597155572*_t266 + 2.7782892041546665*_t270 + 2.7782892041546665*_t271 + 5.556578408309333*_t272 + (0.16e2 / 0.9e1)*_t276 + _t277*_t88 + _t278*_t88 + _t279*_t46*_t65 + (0.16e2 / 0.9e1)*_t280 + (0.16e2 / 0.9e1)*_t281 + _t47*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, -_t191/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t227 - 0.40e2 / 0.27e2*_t252 - _t253 - 0.64e2 / 0.81e2*_t275) + (0.3e1 / 0.2e1)*my_piecewise3(_t5, 0, _t274));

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
