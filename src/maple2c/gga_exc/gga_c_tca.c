/*
  Generated from python/gga_exc/gga_c_tca.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_tca
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
}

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

static inline void Bs(const xc_func_type *p, double s, double *out) {

  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = (0.1e1 / (_t1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -3.2889999999999997*_t2*pow(s, 1.2999999999999998);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -4.2756999999999987*_t2*pow(s, 0.29999999999999982) + 21.635041999999995*_t3*pow(s, 2.5999999999999996);
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -1.2827099999999989*_t2*pow(s, -0.70000000000000018) + 84.376663799999974*_t3*pow(s, 1.5999999999999996) - 213.47295941399994*_t4*pow(s, 3.8999999999999995);
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.8978969999999995*_t2*pow(s, -1.7000000000000002) + 143.44032845999993*_t3*pow(s, 0.59999999999999964) - 1665.0890834291993*_t4*pow(s, 2.8999999999999995) + 2808.4502540505832*pow(s, 5.1999999999999993)/pow(_t1, 0.5e1);
  out[4] = d4f_ds4;
#endif
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[5];
  gga_s_total(p, xt, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[15];
  f_rc04(p, rs, z, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
#endif

  const double f = _hc1[0]*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[0]*_t1;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[0]*_t2;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[0]*_t3;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_hc2[0];
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*_hc2[1];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[1]*_t1;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[1]*_t2;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _hc2[1]*_t3;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[0]*_hc2[2];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[2]*_t1;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = _hc2[2]*_t2;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[0]*_hc2[3];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _hc2[3]*_t1;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[0]*_hc2[4];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_hc2[5];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[5]*_t1;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[5]*_t2;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc2[5]*_t3;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[0]*_hc2[6];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[6]*_t1;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = _hc2[6]*_t2;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[0]*_hc2[7];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _hc2[7]*_t1;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc1[0]*_hc2[8];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_hc2[9];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[9]*_t1;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc2[9]*_t2;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[0]*_hc2[10];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _hc2[10]*_t1;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc1[0]*_hc2[11];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_hc2[12];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc2[12]*_t1;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc1[0]*_hc2[13];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[0]*_hc2[14];
  out[34] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t1*_t2*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3*(0.89788900000000005 - 0.65586800000000001*atan(_t4));
  double _hc0[5];
  gga_s_total(p, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t6 = _hc1[0]*_t2*_t5;
  const double _t7 = _hc1[1]*_hc2[1]*_t5;

  const double zk = (0.1e1 / 0.3e1)*_t6;
  const double dF_dna = 0.69457230103866663*_hc1[0]/((_t4 * _t4) + 0.1e1) - 0.4e1 / 0.9e1*_t1*_t7/na + (0.4e1 / 0.9e1)*_t6;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t7/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = POW_1_3(0.6e1)/_t5;
  const double _t7 = 4.8882700000000003 + 1.5885184999999999*_t6/_t3;
  const double _t8 = 0.89788900000000005 - 0.65586800000000001*atan(_t7);
  const double _t9 = _t4*_t5*_t8;
  const double _t12 = (_t7 * _t7) + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t15 = (0.1e1 / (na));
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10*_t3;
  const double _t14 = _hc1[0]*_t13;
  const double _t16 = _hc1[1]*_hc2[1];
  const double _t17 = _t16*_t9;
  const double _t18 = _t1*_t17;
  const double _t21 = _t13*_t16;
  const double _t22 = ((_hc2[1]) * (_hc2[1]));
  const double _t23 = _hc1[2]*_t22*_t9;

  const double zk = (0.1e1 / 0.3e1)*_t11;
  const double dF_dna = (0.4e1 / 0.9e1)*_t11 + 0.69457230103866663*_t14 - 0.4e1 / 0.9e1*_t15*_t18;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t17*_t19;
  const double d2F_dna2 = 0.73556063319166065*_hc1[0]*_t2*_t6*_t7/(_t12 * _t12) - 1.8521928027697778*_t1*_t20*_t21 + (0.4e1 / 0.27e2)*_t10/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t14*_t15 - 0.4e1 / 0.27e2*_t18/(na * na) + (0.16e2 / 0.27e2)*_t23*gaa/(na * na * na * POW_1_3(na));
  const double d2F_dna_dgaa = 0.34728615051933331*_t19*_t2*_t21 - 0.2e1 / 0.9e1*_t20*_t23;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t2*_t22*_t4*_t5*_t8/gaa - 0.1e1 / 0.12e2*_t17/pow(gaa, 0.3e1 / 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (_t6));
  const double _t9 = _t7*_t8;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t3;
  const double _t11 = 0.89788900000000005 - 0.65586800000000001*atan(_t10);
  const double _t12 = _t11*_t6;
  const double _t15 = (_t10 * _t10);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t21 = _t12*_t4;
  const double _t24 = (0.1e1 / (_t1));
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na));
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t16 * _t16));
  const double _t35 = _t10*_t9;
  const double _t36 = _t34*_t35;
  const double _t38 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / (gaa));
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = _t34*_t42;
  const double _t44 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t5 = _hc1[0]*_t4;
  const double _t13 = _t12*_t5;
  const double _t14 = _t13*_t3;
  const double _t18 = _hc1[0]*_t17;
  const double _t20 = _hc1[1]*_hc2[1];
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t22;
  const double _t25 = _t20*_t24;
  const double _t27 = _t17*_t20;
  const double _t30 = ((_hc2[1]) * (_hc2[1]));
  const double _t31 = _hc1[2]*_t30;
  const double _t32 = _t21*_t31;
  const double _t33 = _t29*_t32;
  const double _t37 = _t24*_t27;
  const double _t45 = _hc1[3]*((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21;

  const double zk = (0.1e1 / 0.3e1)*_t14;
  const double dF_dna = (0.4e1 / 0.9e1)*_t14 + 0.69457230103866663*_t18 - 0.4e1 / 0.9e1*_t19*_t23;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t21*_t25;
  const double d2F_dna2 = 0.73556063319166065*_hc1[0]*_t2*_t36 - 1.8521928027697778*_t1*_t26*_t27 + (0.4e1 / 0.27e2)*_t13/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t18*_t19 - 0.4e1 / 0.27e2*_t23*_t28 + (0.16e2 / 0.27e2)*_t33*gaa;
  const double d2F_dna_dgaa = 0.34728615051933331*_t2*_t37 - 0.2e1 / 0.9e1*_t26*_t32;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t40*_t6 - 0.1e1 / 0.12e2*_t22*_t39;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc1[0]*_t10*_t26*_t34*_t7*_t8 + 1.5579355649288891*_hc1[0]*_t15*_t4*_t42*_t44/(_t16 * _t16 * _t16) + (0.8e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t1*_t11*_t4*_t6/(na * na * na) + 2.778289204154667*_hc1[1]*_hc2[1]*_t1*_t17*_t29 + 3.7043856055395552*_hc1[2]*_t17*_t30*_t41*gaa - 2.9422425327666426*_t1*_t20*_t36*_t46 - 0.8e1 / 0.81e2*_t13/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t18*_t28 - 0.16e2 / 0.9e1*_t32*gaa/(na * na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t38*_t45/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.38948389123222227*_t43*_t44*_t5;
  const double d3F_dna2_dgaa = (0.8e1 / 0.27e2)*_t1*_t41*_t45 - 0.92609640138488891*_t17*_t31*_t46 + 0.36778031659583033*_t25*_t35*_t43 - 0.46304820069244446*_t26*_t37 + (0.14e2 / 0.27e2)*_t33;
  const double d3F_dna_dgaa2 = 0.17364307525966666*_hc1[2]*_t17*_t30*_t40*_t42 - 0.17364307525966666*_t2*_t27*_t39 - 0.1e1 / 0.9e1*_t24*_t45*_t46;
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t2*_t32/(gaa * gaa) + (0.1e1 / 0.8e1)*_t22/pow(gaa, 0.5e1 / 0.2e1) + (0.1e1 / 0.24e2)*_t39*_t42*_t45;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (_t6));
  const double _t9 = _t7*_t8;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t3;
  const double _t11 = 0.89788900000000005 - 0.65586800000000001*atan(_t10);
  const double _t12 = _t11*_t6;
  const double _t15 = (_t10 * _t10);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t21 = _t12*_t4;
  const double _t24 = (0.1e1 / (_t1));
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na));
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t16 * _t16));
  const double _t35 = _t10*_t9;
  const double _t36 = _t34*_t35;
  const double _t40 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (0.1e1 / (gaa));
  const double _t43 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = _t34*_t46;
  const double _t48 = (0.1e1 / (na * na * na));
  const double _t49 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = _t35*_t47;
  const double _t66 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t67 = (0.1e1 / 0.8e1)*_t66;
  const double _t68 = (gaa * gaa);
  const double _t69 = (0.1e1 / (_t68));
  const double _t72 = pow(na, -0.7e1);
  const double _t74 = (0.1e1 / (na * na * na * na));
  const double _t75 = _t4*_t44;
  const double _t76 = _t34*_t75;
  const double _t77 = pow(na, -0.5e1);
  const double _t82 = _t15*_t56;
  const double _t83 = pow(na, -0.6e1);
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t5 = _hc1[0]*_t4;
  const double _t13 = _t12*_t5;
  const double _t14 = _t13*_t3;
  const double _t18 = _hc1[0]*_t17;
  const double _t20 = _hc1[1]*_hc2[1];
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t22;
  const double _t25 = _t20*_t24;
  const double _t27 = _t1*_t17*_t20;
  const double _t30 = ((_hc2[1]) * (_hc2[1]));
  const double _t31 = _hc1[2]*_t30;
  const double _t32 = _t21*_t31;
  const double _t33 = _t29*_t32;
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _t17*_t20;
  const double _t39 = _t24*_t38;
  const double _t45 = _t44*_t5;
  const double _t50 = _t32*_t49;
  const double _t52 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t53 = _hc1[3]*_t52;
  const double _t54 = _t21*_t53;
  const double _t55 = _t40*_t54;
  const double _t58 = _t1*_t20;
  const double _t59 = _t36*_t58;
  const double _t60 = _t17*_t31;
  const double _t61 = _t57*_t60;
  const double _t62 = _t1*_t54;
  const double _t64 = _t38*_t41;
  const double _t65 = _t24*_t54;
  const double _t70 = _t41*_t54;
  const double _t71 = _t45*_t57;
  const double _t73 = _t17*_t53;
  const double _t78 = _t58*_t77;
  const double _t79 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t80 = _hc1[4]*_t21*_t79;
  const double _t81 = _hc1[0]*_t74/M_PI;
  const double _t84 = _t31*_t36;

  const double zk = (0.1e1 / 0.3e1)*_t14;
  const double dF_dna = (0.4e1 / 0.9e1)*_t14 + 0.69457230103866663*_t18 - 0.4e1 / 0.9e1*_t19*_t23;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t21*_t25;
  const double d2F_dna2 = (0.4e1 / 0.27e2)*_t13/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t18*_t19 + 0.73556063319166065*_t2*_t37 - 0.4e1 / 0.27e2*_t23*_t28 - 1.8521928027697778*_t26*_t27 + (0.16e2 / 0.27e2)*_t33*gaa;
  const double d2F_dna_dgaa = 0.34728615051933331*_t2*_t39 - 0.2e1 / 0.9e1*_t26*_t32;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t42*_t6 - 0.1e1 / 0.12e2*_t22*_t41;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc1[0]*_t10*_t26*_t34*_t7*_t8 + 1.5579355649288891*_hc1[0]*_t15*_t4*_t44*_t46*_t56 + (0.8e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t1*_t11*_t4*_t48*_t6 + 2.778289204154667*_hc1[1]*_hc2[1]*_t1*_t17*_t29 + 3.7043856055395552*_hc1[2]*_t17*_t30*_t43*gaa - 0.8e1 / 0.81e2*_t13/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t18*_t28 - 0.38948389123222227*_t45*_t47 - 0.16e2 / 0.9e1*_t50*gaa - 0.64e2 / 0.81e2*_t51*_t55 - 2.9422425327666426*_t57*_t59;
  const double d3F_dna2_dgaa = 0.36778031659583033*_t25*_t63 - 0.46304820069244446*_t26*_t39 + (0.14e2 / 0.27e2)*_t33 + (0.8e1 / 0.27e2)*_t43*_t62 - 0.92609640138488891*_t61;
  const double d3F_dna_dgaa2 = 0.17364307525966666*_hc1[2]*_t17*_t30*_t42*_t46 - 0.17364307525966666*_t2*_t64 - 0.1e1 / 0.9e1*_t57*_t65;
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t2*_t32*_t69 + _t22*_t67 + (0.1e1 / 0.24e2)*_t46*_t70;
  const double d4F_dna4 = 29.697713600369891*(_t10 * _t10 * _t10)*_t81/(_t16 * _t16 * _t16 * _t16) - 14.848856800184945*_t10*_t56*_t81 + (0.40e2 / 0.243e3)*_t13*_t46 + 1.0289960015387656*_t18*_t48 - 0.40e2 / 0.243e3*_t23*_t74 - 8.2319680123101246*_t27*_t49 - 0.65383167394814357*_t29*_t37 + (0.1840e4 / 0.243e3)*_t32*gaa/(na * na * na * na * na * POW_1_3(na)) + 1.0386237099525923*_t34*_t71 - 6.5855744098480979*_t40*_t72*_t73 + 13.730465152910998*_t43*_t59 - 24.695904036930372*_t51*_t60*gaa + (0.1664e4 / 0.243e3)*_t55/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.256e3 / 0.243e3)*_t68*_t80/pow(na, 0.8e1) - 4.1544948398103694*_t71*_t82 - 8.3089896796207405*_t75*_t78*_t82 + 2.0772474199051851*_t76*_t78 + 7.845980087377713*_t83*_t84*gaa;
  const double d4F_dna3_dgaa = 0.77896778246444454*_hc1[1]*_hc2[1]*_t15*_t24*_t4*_t44*_t56*_t74 + 1.0804458016157037*_hc1[1]*_hc2[1]*_t17*_t24*_t29 + 5.0935302076168885*_hc1[2]*_t17*_t30*_t43 + 1.8521928027697776*_hc1[3]*_t1*_t17*_t52*_t83 - 1.4711212663833213*_t25*_t36*_t57 - 0.19474194561611113*_t25*_t74*_t76 - 0.140e3 / 0.81e2*_t50 - 0.56e2 / 0.27e2*_t51*_t62 - 0.32e2 / 0.81e2*_t72*_t80*gaa - 1.4711212663833213*_t77*_t84;
  const double d4F_dna2_dgaa2 = -0.18389015829791516*_t20*_t41*_t63 - 0.46304820069244446*_t24*_t73*_t77 + 0.23152410034622223*_t26*_t64 - 0.23152410034622223*_t42*_t61 + 0.18389015829791516*_t42*_t74*_t84 + (0.11e2 / 0.27e2)*_t43*_t65 + (0.4e1 / 0.27e2)*_t80*_t83;
  const double d4F_dna_dgaa3 = 0.26046461288949996*_t2*_t38*_t66 + 0.086821537629833329*_t41*_t73*_t74 - 0.1e1 / 0.18e2*_t42*_t77*_t80 - 0.26046461288949996*_t46*_t60*_t69 + (0.1e1 / 0.18e2)*_t57*_t70;
  const double d4F_dgaa4 = (0.5e1 / 0.16e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t6/(gaa * gaa * gaa) + (0.1e1 / 0.48e2)*_hc1[4]*_t11*_t4*_t6*_t69*_t74*_t79 - 0.5e1 / 0.16e2*_t22/pow(gaa, 0.7e1 / 0.2e1) - _t46*_t54*_t67;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[5];
  gga_s_total(p, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t2*_t3*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3)))*(((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t4 = M_CBRTPI;
  const double _t5 = POW_1_3(_t1);
  const double _t6 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t4*_t5);
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t4*(0.89788900000000005 - 0.65586800000000001*atan(_t6));
  const double _t8 = (0.1e1 / 0.3e1)*_t7;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t9*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t9*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t23 = (0.2e1 / 0.3e1)*_t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t24 = _t18*_t23;
  const double _t25 = _t13*_t23;
  const double _t27 = (0.4e1 / 0.9e1)*_t7;
  double _hc0[5];
  gga_s_total(p, _t3/_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = _t21*_t5;
  const double _t26 = _hc1[0]*(_t19 * _t19)*_t2*_t8;
  const double _t28 = _hc1[1]*_hc2[1]*_t20;
  const double _t29 = 0.69457230103866663*_t21/((_t6 * _t6) + 0.1e1) + _t22*_t27 - _t27*_t28*_t3*_t9;
  const double _t30 = _t28/_t3;
  const double _t31 = (0.1e1 / 0.6e1)*_t30*_t7;

  const double zk = _t22*_t8;
  const double dF_dna = _t26*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(na) - _t25) + (0.3e1 / 0.2e1)*my_piecewise3(_t17, 0, -_t24)) + _t29;
  const double dF_dnb = _t26*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, -_t25) + (0.3e1 / 0.2e1)*my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(nb) - _t24)) + _t29;
  const double dF_dgaa = _t31;
  const double dF_dgab = _t30*_t8;
  const double dF_dgbb = _t31;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = M_CBRTPI;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = POW_1_3(0.6e1)/_t7;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t8;
  const double _t11 = 0.89788900000000005 - 0.65586800000000001*atan(_t10);
  const double _t12 = _t11*_t6*_t7;
  const double _t13 = (0.1e1 / 0.3e1)*_t12;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = _t19*_t20;
  const double _t22 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t23 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t17, _t18*_t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t17, _t21*_t23);
  const double _t25 = (_t24 * _t24 * _t24);
  const double _t28 = _t19/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t29 = (0.2e1 / 0.3e1)*_t28;
  const double _t30 = _t23*_t29;
  const double _t31 = my_piecewise3(_t22, 0, -_t30);
  const double _t32 = (0.1e1 / (POW_1_3(na)));
  const double _t33 = _t18*_t29;
  const double _t34 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t19*_t20*_t32 - _t33);
  const double _t35 = (0.3e1 / 0.2e1)*_t31 + (0.3e1 / 0.2e1)*_t34;
  const double _t36 = (_t24 * _t24);
  const double _t39 = _t13*_t2;
  const double _t40 = (_t10 * _t10) + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t44 = (0.4e1 / 0.9e1)*_t12;
  const double _t48 = _t14*_t44;
  const double _t50 = my_piecewise3(_t16, 0, -_t33);
  const double _t51 = (0.1e1 / (POW_1_3(nb)));
  const double _t52 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t19*_t20*_t51 - _t30);
  const double _t53 = (0.3e1 / 0.2e1)*_t50 + (0.3e1 / 0.2e1)*_t52;
  const double _t55 = (0.1e1 / (_t5));
  const double _t58 = (0.1e1 / 0.6e1)*_t12;
  const double _t62 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t63 = (0.10e2 / 0.9e1)*_t19*_t62;
  const double _t64 = _t23*_t63;
  const double _t65 = (0.2e1 / 0.9e1)*_t21;
  const double _t66 = _t28*_t32;
  const double _t68 = (0.8e1 / 0.9e1)*_t12;
  const double _t71 = _t35*_t36;
  const double _t73 = (0.4e1 / 0.27e2)*_t12;
  const double _t74 = _t25/(_t1 * _t1 * POW_1_3(_t1));
  const double _t79 = _t18*_t63;
  const double _t80 = _t28*_t51;
  const double _t81 = _t44*_t53;
  const double _t83 = _t50 + _t52;
  const double _t85 = _t53*_t68;
  const double _t96 = (0.1e1 / (_t4));
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t26*_t8;
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _t35*_t37;
  const double _t42 = _hc1[0]*_t41;
  const double _t43 = _t25*_t42;
  const double _t45 = _hc1[1]*_hc2[1];
  const double _t46 = _t45*_t5;
  const double _t47 = _t25*_t46;
  const double _t49 = _t27*_t44 + 0.69457230103866663*_t43 - _t47*_t48;
  const double _t54 = _t37*_t39;
  const double _t56 = _t25*_t45;
  const double _t57 = _t55*_t56;
  const double _t59 = _t57*_t58;
  const double _t60 = _t36*_t42;
  const double _t61 = _t35*_t60;
  const double _t67 = _t38*_t8;
  const double _t69 = _hc1[0]*_t24*_t39;
  const double _t70 = _t35*_t69;
  const double _t72 = _t14*_t46;
  const double _t75 = ((_hc2[1]) * (_hc2[1]));
  const double _t76 = _hc1[2]*_t75;
  const double _t77 = 0.73556063319166065*_t10*_t26*_t3*_t9/(_t40 * _t40) + 0.92609640138488891*_t14*_t43 + _t20*_t26*_t73 - 1.8521928027697778*_t41*_t46*_t74 - _t47*_t73/(_t1 * _t1) + (0.16e2 / 0.27e2)*_t12*_t25*_t4*_t76/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t78 = _t53*_t60;
  const double _t82 = _t37*_t8;
  const double _t84 = _t36*_t72;
  const double _t86 = _t45*_t55;
  const double _t87 = _t71*_t86;
  const double _t88 = _t3*_t41*_t57;
  const double _t89 = _t74*_t76;
  const double _t90 = -0.2e1 / 0.9e1*_t12*_t89 + 0.34728615051933331*_t88;
  const double _t91 = _t58*_t87 + _t90;
  const double _t92 = -_t44*_t89 + 0.69457230103866663*_t88;
  const double _t93 = _t36*_t53*_t86;
  const double _t94 = _t58*_t93 + _t90;
  const double _t95 = _t56/pow(_t4, 0.3e1 / 0.2e1);
  const double _t97 = (0.1e1 / 0.12e2)*_hc1[2]*_t11*_t25*_t3*_t6*_t7*_t75*_t96 - 0.1e1 / 0.12e2*_t12*_t95;
  const double _t98 = (0.1e1 / 0.6e1)*_hc1[2]*_t11*_t25*_t3*_t6*_t7*_t75*_t96 - _t58*_t95;

  const double zk = _t13*_t27;
  const double dF_dna = _t38*_t39 + _t49;
  const double dF_dnb = _t49 + _t53*_t54;
  const double dF_dgaa = _t59;
  const double dF_dgab = _t13*_t57;
  const double dF_dgbb = _t59;
  const double d2F_dna2 = _t54*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, (0.10e2 / 0.9e1)*_t18*_t19*_t62 - _t65/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t66) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t64)) + 1.3891446020773333*_t61 + _t67*_t68 - _t68*_t71*_t72 + _t70*(_t31 + _t34) + _t77;
  const double d2F_dna_dnb = _t44*_t67 - _t46*_t48*_t71 + _t54*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, -0.4e1 / 0.9e1*_t66 + _t79) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t64 - 0.4e1 / 0.9e1*_t80)) + 0.69457230103866663*_t61 + _t70*_t83 + _t77 + 0.69457230103866663*_t78 + _t81*_t82 - _t81*_t84;
  const double d2F_dnb2 = _t53*_t69*_t83 + _t54*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, _t79) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, (0.10e2 / 0.9e1)*_t19*_t23*_t62 - _t65/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t80)) + _t77 + 1.3891446020773333*_t78 + _t82*_t85 - _t84*_t85;
  const double d2F_dna_dgaa = _t91;
  const double d2F_dna_dgab = _t13*_t87 + _t92;
  const double d2F_dna_dgbb = _t91;
  const double d2F_dnb_dgaa = _t94;
  const double d2F_dnb_dgab = _t13*_t93 + _t92;
  const double d2F_dnb_dgbb = _t94;
  const double d2F_dgaa2 = _t97;
  const double d2F_dgaa_dgab = _t98;
  const double d2F_dgaa_dgbb = _t97;
  const double d2F_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t11*_t25*_t3*_t6*_t7*_t75*_t96 - _t13*_t95;
  const double d2F_dgab_dgbb = _t98;
  const double d2F_dgbb2 = _t97;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(_t1);
  const double _t8 = POW_1_3(0.6e1)/_t6;
  const double _t9 = 4.8882700000000003 + 1.5885184999999999*_t8/_t7;
  const double _t10 = 0.89788900000000005 - 0.65586800000000001*atan(_t9);
  const double _t11 = _t10*_t6;
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = _t19*_t20;
  const double _t22 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t23 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t17, _t18*_t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t17, _t21*_t23);
  const double _t25 = (_t24 * _t24 * _t24);
  const double _t29 = (_t24 * _t24);
  const double _t30 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t31 = _t19*_t30;
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t33 = _t23*_t32;
  const double _t34 = my_piecewise3(_t22, 0, -_t33);
  const double _t35 = (0.1e1 / (POW_1_3(na)));
  const double _t36 = _t18*_t32;
  const double _t37 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t19*_t20*_t35 - _t36);
  const double _t38 = (0.3e1 / 0.2e1)*_t34 + (0.3e1 / 0.2e1)*_t37;
  const double _t39 = _t29*_t38;
  const double _t43 = (_t9 * _t9);
  const double _t44 = _t43 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t48 = (0.4e1 / 0.9e1)*_t11;
  const double _t49 = _t13*_t25;
  const double _t50 = _t48*_t49;
  const double _t55 = my_piecewise3(_t16, 0, -_t36);
  const double _t56 = (0.1e1 / (POW_1_3(nb)));
  const double _t57 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t19*_t20*_t56 - _t33);
  const double _t58 = (0.3e1 / 0.2e1)*_t55 + (0.3e1 / 0.2e1)*_t57;
  const double _t60 = (0.1e1 / (_t5));
  const double _t62 = _t11*_t49;
  const double _t63 = (0.1e1 / 0.6e1)*_t62;
  const double _t65 = _t12*_t49;
  const double _t68 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t69 = (0.10e2 / 0.9e1)*_t68;
  const double _t70 = _t19*_t23;
  const double _t71 = _t69*_t70;
  const double _t72 = my_piecewise3(_t22, 0, _t71);
  const double _t73 = (0.1e1 / (na * POW_1_3(na)));
  const double _t74 = (0.2e1 / 0.9e1)*_t21;
  const double _t75 = _t31*_t35;
  const double _t76 = my_piecewise3(_t16, 0, (0.10e2 / 0.9e1)*_t18*_t19*_t68 - _t73*_t74 - 0.8e1 / 0.9e1*_t75);
  const double _t77 = (0.3e1 / 0.2e1)*_t72 + (0.3e1 / 0.2e1)*_t76;
  const double _t79 = _t11*_t39;
  const double _t80 = (0.8e1 / 0.9e1)*_t79;
  const double _t81 = _t34 + _t37;
  const double _t82 = _t38*_t81;
  const double _t85 = 0.92609640138488891*_t14;
  const double _t87 = (0.4e1 / 0.27e2)*_t20;
  const double _t88 = _t25*_t45;
  const double _t89 = 1.8521928027697778*_t88;
  const double _t90 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t92 = (0.1e1 / (_t44 * _t44));
  const double _t93 = _t8*_t9;
  const double _t94 = _t92*_t93;
  const double _t96 = 0.73556063319166065*_t3;
  const double _t98 = (0.1e1 / (_t1 * _t1));
  const double _t99 = (0.4e1 / 0.27e2)*_t98;
  const double _t100 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t105 = (0.16e2 / 0.27e2)*_t4;
  const double _t108 = _t18*_t19;
  const double _t109 = _t108*_t69;
  const double _t110 = my_piecewise3(_t16, 0, _t109 - 0.4e1 / 0.9e1*_t75);
  const double _t111 = _t31*_t56;
  const double _t112 = my_piecewise3(_t22, 0, -0.4e1 / 0.9e1*_t111 + _t71);
  const double _t113 = (0.3e1 / 0.2e1)*_t110 + (0.3e1 / 0.2e1)*_t112;
  const double _t115 = _t29*_t58;
  const double _t116 = _t55 + _t57;
  const double _t118 = _t115*_t48;
  const double _t119 = _t39*_t48;
  const double _t120 = my_piecewise3(_t16, 0, _t109);
  const double _t121 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t122 = my_piecewise3(_t22, 0, -0.8e1 / 0.9e1*_t111 - _t121*_t74 + (0.10e2 / 0.9e1)*_t19*_t23*_t68);
  const double _t123 = (0.3e1 / 0.2e1)*_t120 + (0.3e1 / 0.2e1)*_t122;
  const double _t126 = _t116*_t58;
  const double _t127 = _t11*_t115;
  const double _t128 = (0.8e1 / 0.9e1)*_t127;
  const double _t131 = 0.34728615051933331*_t88;
  const double _t134 = (0.2e1 / 0.9e1)*_t62;
  const double _t138 = 0.69457230103866663*_t88;
  const double _t141 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t142 = (0.1e1 / (_t141));
  const double _t144 = (0.1e1 / 0.12e2)*_t62;
  const double _t145 = (0.1e1 / (_t4));
  const double _t152 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t153 = (0.80e2 / 0.27e2)*_t152;
  const double _t154 = _t153*_t70;
  const double _t155 = -_t154;
  const double _t156 = (0.8e1 / 0.27e2)*_t21;
  const double _t157 = _t31*_t73;
  const double _t158 = _t19*_t68;
  const double _t159 = _t158*_t35;
  const double _t160 = _t108*_t153;
  const double _t161 = -_t160;
  const double _t162 = _t29*_t77;
  const double _t168 = _t11*_t24;
  const double _t170 = _t24*_t82;
  const double _t178 = (0.16e2 / 0.9e1)*_t4;
  const double _t183 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t184 = _t68*_t92;
  const double _t193 = (0.1e1 / 0.2e1)*_t55 + (0.1e1 / 0.2e1)*_t57;
  const double _t199 = (0.32e2 / 0.27e2)*_t4;
  const double _t200 = 1.3891446020773333*_t38;
  const double _t201 = _t113*_t29;
  const double _t202 = _t116*_t38;
  const double _t203 = _t202*_t24;
  const double _t207 = _t121*_t31;
  const double _t208 = _t158*_t56;
  const double _t209 = _t123*_t29;
  const double _t211 = _t120 + _t122;
  const double _t213 = _t126*_t24;
  const double _t221 = 0.92609640138488891*_t88;
  const double _t237 = _t152*_t60;
  const double _t250 = _t142*_t68;
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t13*_t26;
  const double _t28 = _t27*_t7;
  const double _t40 = _hc1[0]*_t13;
  const double _t41 = _t2*_t40;
  const double _t42 = _t12*_t41;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t25*_t46;
  const double _t51 = _hc1[1]*_hc2[1];
  const double _t52 = _t5*_t51;
  const double _t53 = _t14*_t52;
  const double _t54 = _t28*_t48 + 0.69457230103866663*_t47 - _t50*_t53;
  const double _t59 = _t29*_t42;
  const double _t61 = _t51*_t60;
  const double _t64 = _t61*_t63;
  const double _t66 = _t29*_t46;
  const double _t67 = _t38*_t66;
  const double _t78 = _t40*_t7;
  const double _t83 = _t24*_t42;
  const double _t84 = _t13*_t53;
  const double _t86 = _t11*_t27;
  const double _t91 = _t52*_t90;
  const double _t95 = _t26*_t94;
  const double _t97 = _t52*_t62;
  const double _t101 = ((_hc2[1]) * (_hc2[1]));
  const double _t102 = _hc1[2]*_t101;
  const double _t103 = _t102*_t62;
  const double _t104 = _t100*_t103;
  const double _t106 = _t104*_t105 + _t47*_t85 + _t86*_t87 - _t89*_t91 + _t95*_t96 - _t97*_t99;
  const double _t107 = _t58*_t66;
  const double _t114 = _t48*_t78;
  const double _t117 = _t38*_t83;
  const double _t124 = _t11*_t78;
  const double _t125 = (0.8e1 / 0.9e1)*_t124;
  const double _t129 = _t13*_t61;
  const double _t130 = (0.1e1 / 0.6e1)*_t129;
  const double _t132 = _t3*_t61;
  const double _t133 = _t102*_t90;
  const double _t135 = _t131*_t132 - _t133*_t134;
  const double _t136 = _t130*_t79 + _t135;
  const double _t137 = _t12*_t129;
  const double _t139 = _t132*_t138 - _t133*_t50;
  const double _t140 = _t127*_t130 + _t135;
  const double _t143 = _t142*_t51;
  const double _t146 = (0.1e1 / 0.12e2)*_hc1[2]*_t10*_t101*_t13*_t145*_t25*_t3*_t6 - _t143*_t144;
  const double _t147 = (0.1e1 / 0.6e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t25*_t3*_t6 - _t143*_t63;
  const double _t148 = _t66*_t77;
  const double _t149 = _t24*_t46;
  const double _t150 = 2.0837169031159997*_t149;
  const double _t151 = _t14*_t67;
  const double _t163 = (0.4e1 / 0.3e1)*_t124;
  const double _t164 = _t20*_t40;
  const double _t165 = _t45*_t91;
  const double _t166 = _t165*_t39;
  const double _t167 = _t42*_t82;
  const double _t169 = (0.2e1 / 0.3e1)*_t168*_t41;
  const double _t171 = _hc1[0]*_t94;
  const double _t172 = _t171*_t39;
  const double _t173 = _t172*_t3;
  const double _t174 = _t11*_t84;
  const double _t175 = (0.4e1 / 0.3e1)*_t174;
  const double _t176 = _t13*_t52;
  const double _t177 = _t176*_t98;
  const double _t179 = _t100*_t102;
  const double _t180 = _t13*_t179*_t79;
  const double _t181 = _t168*_t84;
  const double _t182 = (0.4e1 / 0.3e1)*_t181;
  const double _t185 = _t27/(M_CBRTPI * M_CBRTPI);
  const double _t186 = _hc1[3]*((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t187 = _t186*_t62;
  const double _t188 = 2.778289204154667*_t100*_t52*_t88 + 3.7043856055395552*_t102*_t183*_t4*_t88 - 2.9422425327666426*_t152*_t25*_t52*_t94 - 0.38948389123222227*_t184*_t185 + 1.5579355649288891*_t185*_t43*_t68/(_t44 * _t44 * _t44) - 0.8e1 / 0.81e2*_t30*_t86 - 0.61739760092325935*_t47*_t98 + 2.2204460492503131e-16*_t90*_t95 + (0.8e1 / 0.81e2)*_t97/(_t1 * _t1 * _t1) - _t103*_t178/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.64e2 / 0.81e2*_t141*_t187/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t189 = 0.69457230103866663*_t149;
  const double _t190 = _t40*_t87;
  const double _t191 = (0.8e1 / 0.27e2)*_t164;
  const double _t192 = _t115*_t165;
  const double _t194 = _t115*_t171;
  const double _t195 = (0.8e1 / 0.27e2)*_t177;
  const double _t196 = _t48*_t84;
  const double _t197 = _t176*_t99;
  const double _t198 = _t127*_t13*_t179;
  const double _t204 = 1.3891446020773333*_t113*_t66 + _t116*_t149*_t200 + _t125*_t201 + _t125*_t203 - 0.8e1 / 0.9e1*_t174*_t201 - 0.8e1 / 0.9e1*_t181*_t202 + _t188;
  const double _t205 = _t123*_t66;
  const double _t206 = _t107*_t14;
  const double _t210 = _t193*_t42;
  const double _t212 = _t116*_t169;
  const double _t214 = _t194*_t3;
  const double _t215 = _t11*_t130;
  const double _t216 = _t130*_t168;
  const double _t217 = _t132*_t45;
  const double _t218 = _t217*_t39;
  const double _t219 = _t13*_t133;
  const double _t220 = -_t119*_t219 + 0.69457230103866663*_t218;
  const double _t222 = _t102*_t152;
  const double _t223 = _t61*_t90;
  const double _t224 = _t183*_t187*_t5;
  const double _t225 = _t184*_t25*_t61*_t93;
  const double _t226 = (0.14e2 / 0.27e2)*_t104 - _t221*_t222 - 0.46304820069244446*_t223*_t88 + (0.8e1 / 0.27e2)*_t224 + 0.36778031659583033*_t225;
  const double _t227 = _t162*_t215 + _t216*_t82 + _t220 + _t226;
  const double _t228 = (0.28e2 / 0.27e2)*_t104 - _t221*_t223 - _t222*_t89 + (0.16e2 / 0.27e2)*_t224 + 0.73556063319166065*_t225;
  const double _t229 = _t115*_t217;
  const double _t230 = (0.2e1 / 0.9e1)*_t219;
  const double _t231 = -_t127*_t230 + _t201*_t215 + _t202*_t216 + 0.34728615051933331*_t218 + _t226 + 0.34728615051933331*_t229 - _t230*_t79;
  const double _t232 = -_t118*_t219 + 0.69457230103866663*_t229;
  const double _t233 = _t126*_t216 + _t209*_t215 + _t226 + _t232;
  const double _t234 = _t13*_t143;
  const double _t235 = _t234*_t79;
  const double _t236 = _t143*_t3;
  const double _t238 = -0.17364307525966666*_hc1[2]*_t101*_t145*_t25*_t45*_t68 + (0.1e1 / 0.9e1)*_t187*_t237 + 0.17364307525966666*_t236*_t88;
  const double _t239 = (0.1e1 / 0.12e2)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t38*_t6 - 0.1e1 / 0.12e2*_t235 - _t238;
  const double _t240 = _t186*_t237;
  const double _t241 = -0.34728615051933331*_hc1[2]*_t101*_t145*_t25*_t45*_t68 + _t131*_t236 + _t134*_t240;
  const double _t242 = (0.1e1 / 0.6e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t38*_t6 - 0.1e1 / 0.6e1*_t235 - _t241;
  const double _t243 = _t12*_t234;
  const double _t244 = -0.69457230103866663*_hc1[2]*_t101*_t145*_t25*_t45*_t68 + _t138*_t236 + _t240*_t50;
  const double _t245 = _t127*_t234;
  const double _t246 = (0.1e1 / 0.12e2)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t58*_t6 - _t238 - 0.1e1 / 0.12e2*_t245;
  const double _t247 = (0.1e1 / 0.6e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t58*_t6 - _t241 - 0.1e1 / 0.6e1*_t245;
  const double _t248 = _t51*_t62/pow(_t4, 0.5e1 / 0.2e1);
  const double _t249 = _t103*_t3/(_t4 * _t4);
  const double _t251 = (0.1e1 / 0.24e2)*_t187*_t250 + (0.1e1 / 0.8e1)*_t248 - 0.1e1 / 0.8e1*_t249;
  const double _t252 = _t186*_t250;
  const double _t253 = _t144*_t252 + (0.1e1 / 0.4e1)*_t248 - 0.1e1 / 0.4e1*_t249;
  const double _t254 = (0.1e1 / 0.2e1)*_t248 - 0.1e1 / 0.2e1*_t249 + _t252*_t63;

  const double zk = _t12*_t28;
  const double dF_dna = _t39*_t42 + _t54;
  const double dF_dnb = _t54 + _t58*_t59;
  const double dF_dgaa = _t64;
  const double dF_dgab = _t61*_t65;
  const double dF_dgbb = _t64;
  const double d2F_dna2 = _t106 + _t59*_t77 + 1.3891446020773333*_t67 + _t78*_t80 - _t80*_t84 + _t82*_t83;
  const double d2F_dna_dnb = _t106 + 0.69457230103866663*_t107 + _t113*_t59 + _t114*_t115 + _t114*_t39 + _t116*_t117 - _t118*_t84 - _t119*_t84 + 0.69457230103866663*_t67;
  const double d2F_dnb2 = _t106 + 1.3891446020773333*_t107 + _t115*_t125 + _t123*_t59 + _t126*_t83 - _t128*_t84;
  const double d2F_dna_dgaa = _t136;
  const double d2F_dna_dgab = _t137*_t39 + _t139;
  const double d2F_dna_dgbb = _t136;
  const double d2F_dnb_dgaa = _t140;
  const double d2F_dnb_dgab = _t115*_t137 + _t139;
  const double d2F_dnb_dgbb = _t140;
  const double d2F_dgaa2 = _t146;
  const double d2F_dgaa_dgab = _t147;
  const double d2F_dgaa_dgbb = _t146;
  const double d2F_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t25*_t3*_t6 - _t143*_t65;
  const double d2F_dgab_dgbb = _t147;
  const double d2F_dgbb2 = _t146;
  const double d3F_dna3 = _t117*(_t72 + _t76) + _t119*_t164 - _t119*_t177 + 2.0837169031159997*_t148 + _t150*_t82 + 2.7782892041546665*_t151 + _t162*_t163 - _t162*_t175 + _t163*_t170 - 5.556578408309333*_t166 + _t167*((0.1e1 / 0.2e1)*_t34 + (0.1e1 / 0.2e1)*_t37) + _t169*_t77*_t81 + 2.2066818995749822*_t173 + _t178*_t180 - _t182*_t82 + _t188 + _t59*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, _t156/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t157 + (0.20e2 / 0.9e1)*_t159 + _t161) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t155));
  const double d3F_dna2_dnb = _t105*_t198 + _t107*_t85 + _t113*_t81*_t83 + _t114*_t162 + _t114*_t170 + _t116*_t77*_t83 + _t117*(_t110 + _t112) + _t127*_t190 - _t127*_t197 + 0.69457230103866663*_t148 + 1.8521928027697778*_t151 - _t162*_t196 - 3.7043856055395556*_t166 + _t167*_t193 - _t170*_t196 + 1.4711212663833213*_t173 + _t180*_t199 + _t189*_t82 + _t191*_t79 - 1.8521928027697778*_t192 + _t194*_t96 - _t195*_t79 + _t204 + _t59*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, (0.4e1 / 0.27e2)*_t157 + (0.40e2 / 0.27e2)*_t159 + _t161) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, -_t154 + (0.20e2 / 0.27e2)*_t19*_t56*_t68));
  const double d3F_dna_dnb2 = _t105*_t180 + _t113*_t212 + _t114*_t209 + _t114*_t213 + _t117*_t211 + _t126*_t189 + _t127*_t191 - _t127*_t195 - 1.8521928027697778*_t166 + _t172*_t96 + _t190*_t79 - 3.7043856055395556*_t192 - _t196*_t209 - _t196*_t213 - _t197*_t79 + _t198*_t199 + _t202*_t210 + _t204 + 0.69457230103866663*_t205 + 1.8521928027697778*_t206 + 1.4711212663833213*_t214 + _t59*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, -_t160 + (0.20e2 / 0.27e2)*_t19*_t35*_t68) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t155 + (0.4e1 / 0.27e2)*_t207 + (0.40e2 / 0.27e2)*_t208)) + _t67*_t85;
  const double d3F_dnb3 = _t118*_t164 - _t118*_t177 + _t123*_t212 + _t126*_t150 - _t126*_t182 + _t126*_t210 + _t163*_t209 + _t163*_t213 - _t175*_t209 + _t178*_t198 + _t188 - 5.556578408309333*_t192 + 2.0837169031159997*_t205 + 2.7782892041546665*_t206 + _t211*_t58*_t83 + 2.2066818995749822*_t214 + _t59*((0.3e1 / 0.2e1)*my_piecewise3(_t16, 0, _t161) + (0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t155 + _t156/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t207 + (0.20e2 / 0.9e1)*_t208));
  const double d3F_dna2_dgaa = _t227;
  const double d3F_dna2_dgab = _t137*_t162 + _t137*_t170 + _t200*_t217*_t29 - _t219*_t80 + _t228;
  const double d3F_dna2_dgbb = _t227;
  const double d3F_dna_dnb_dgaa = _t231;
  const double d3F_dna_dnb_dgab = _t137*_t201 + _t137*_t203 + _t220 + _t228 + _t232;
  const double d3F_dna_dnb_dgbb = _t231;
  const double d3F_dnb2_dgaa = _t233;
  const double d3F_dnb2_dgab = -_t128*_t219 + _t137*_t209 + _t137*_t213 + _t228 + 1.3891446020773333*_t229;
  const double d3F_dnb2_dgbb = _t233;
  const double d3F_dna_dgaa2 = _t239;
  const double d3F_dna_dgaa_dgab = _t242;
  const double d3F_dna_dgaa_dgbb = _t239;
  const double d3F_dna_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t38*_t6 - _t243*_t39 - _t244;
  const double d3F_dna_dgab_dgbb = _t242;
  const double d3F_dna_dgbb2 = _t239;
  const double d3F_dnb_dgaa2 = _t246;
  const double d3F_dnb_dgaa_dgab = _t247;
  const double d3F_dnb_dgaa_dgbb = _t246;
  const double d3F_dnb_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t101*_t13*_t145*_t29*_t3*_t58*_t6 - _t115*_t243 - _t244;
  const double d3F_dnb_dgab_dgbb = _t247;
  const double d3F_dnb_dgbb2 = _t246;
  const double d3F_dgaa3 = _t251;
  const double d3F_dgaa2_dgab = _t253;
  const double d3F_dgaa2_dgbb = _t251;
  const double d3F_dgaa_dgab2 = _t254;
  const double d3F_dgaa_dgab_dgbb = _t253;
  const double d3F_dgaa_dgbb2 = _t251;
  const double d3F_dgab3 = _t248 - _t249 + _t252*_t65;
  const double d3F_dgab2_dgbb = _t254;
  const double d3F_dgab_dgbb2 = _t253;
  const double d3F_dgbb3 = _t251;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(_t1);
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = _t8*_t9;
  const double _t11 = 1.5885184999999999*_t10/_t7 + 4.8882700000000003;
  const double _t12 = 0.89788900000000005 - 0.65586800000000001*atan(_t11);
  const double _t13 = _t12*_t6;
  const double _t14 = (0.1e1 / 0.3e1)*_t13;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = (0.1e1 / (_t1));
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t16*(-_t17 + 0.2e1*na) <= 0;
  const double _t19 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(na) * POW_1_3(na));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = _t21*_t22;
  const double _t24 = _t16*(-_t17 + 0.2e1*nb) <= 0;
  const double _t25 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t19, _t20*_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t19, _t23*_t25);
  const double _t27 = (_t26 * _t26 * _t26);
  const double _t31 = (_t26 * _t26);
  const double _t32 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t33 = _t21*_t32;
  const double _t34 = (0.2e1 / 0.3e1)*_t33;
  const double _t35 = _t25*_t34;
  const double _t36 = my_piecewise3(_t24, 0, -_t35);
  const double _t37 = (0.1e1 / (POW_1_3(na)));
  const double _t38 = _t20*_t34;
  const double _t39 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t21*_t22*_t37 - _t38);
  const double _t40 = (0.3e1 / 0.2e1)*_t36 + (0.3e1 / 0.2e1)*_t39;
  const double _t41 = _t31*_t40;
  const double _t44 = _t14*_t2;
  const double _t45 = (_t11 * _t11);
  const double _t46 = _t45 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t50 = (0.4e1 / 0.9e1)*_t13;
  const double _t51 = _t15*_t27;
  const double _t52 = _t50*_t51;
  const double _t57 = my_piecewise3(_t18, 0, -_t38);
  const double _t58 = (0.1e1 / (POW_1_3(nb)));
  const double _t59 = my_piecewise3(_t24, 0, (0.2e1 / 0.3e1)*_t21*_t22*_t58 - _t35);
  const double _t60 = (0.3e1 / 0.2e1)*_t57 + (0.3e1 / 0.2e1)*_t59;
  const double _t61 = _t31*_t60;
  const double _t63 = (0.1e1 / (_t5));
  const double _t65 = _t13*_t51;
  const double _t66 = (0.1e1 / 0.6e1)*_t65;
  const double _t68 = _t14*_t51;
  const double _t70 = 1.3891446020773333*_t40;
  const double _t71 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t72 = (0.10e2 / 0.9e1)*_t71;
  const double _t73 = _t21*_t25;
  const double _t74 = _t72*_t73;
  const double _t75 = my_piecewise3(_t24, 0, _t74);
  const double _t76 = (0.1e1 / (na * POW_1_3(na)));
  const double _t77 = (0.2e1 / 0.9e1)*_t23;
  const double _t78 = _t33*_t37;
  const double _t79 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t20*_t21*_t71 - _t76*_t77 - 0.8e1 / 0.9e1*_t78);
  const double _t80 = (0.3e1 / 0.2e1)*_t75 + (0.3e1 / 0.2e1)*_t79;
  const double _t83 = (0.8e1 / 0.9e1)*_t13;
  const double _t84 = _t36 + _t39;
  const double _t85 = _t40*_t84;
  const double _t87 = _t15*_t83;
  const double _t88 = _t16*_t40;
  const double _t91 = 0.92609640138488891*_t16;
  const double _t93 = (0.4e1 / 0.27e2)*_t22;
  const double _t94 = _t27*_t47;
  const double _t95 = 1.8521928027697778*_t94;
  const double _t96 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t98 = (0.1e1 / (_t46 * _t46));
  const double _t99 = _t10*_t11;
  const double _t100 = _t98*_t99;
  const double _t102 = 0.73556063319166065*_t3;
  const double _t103 = (0.1e1 / (_t1 * _t1));
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t110 = (0.16e2 / 0.27e2)*_t4;
  const double _t113 = _t20*_t21;
  const double _t114 = _t113*_t72;
  const double _t115 = my_piecewise3(_t18, 0, _t114 - 0.4e1 / 0.9e1*_t78);
  const double _t116 = _t33*_t58;
  const double _t117 = my_piecewise3(_t24, 0, -0.4e1 / 0.9e1*_t116 + _t74);
  const double _t118 = (0.3e1 / 0.2e1)*_t115 + (0.3e1 / 0.2e1)*_t117;
  const double _t120 = _t50*_t61;
  const double _t121 = _t57 + _t59;
  const double _t122 = _t121*_t40;
  const double _t123 = _t15*_t50;
  const double _t124 = _t16*_t60;
  const double _t127 = my_piecewise3(_t18, 0, _t114);
  const double _t128 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t129 = my_piecewise3(_t24, 0, -0.8e1 / 0.9e1*_t116 - _t128*_t77 + (0.10e2 / 0.9e1)*_t21*_t25*_t71);
  const double _t130 = (0.3e1 / 0.2e1)*_t127 + (0.3e1 / 0.2e1)*_t129;
  const double _t132 = _t121*_t60;
  const double _t133 = _t15*_t41;
  const double _t135 = (0.1e1 / 0.6e1)*_t13;
  const double _t136 = 0.34728615051933331*_t94;
  const double _t139 = (0.2e1 / 0.9e1)*_t65;
  const double _t142 = 0.69457230103866663*_t94;
  const double _t144 = _t15*_t61;
  const double _t147 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t148 = (0.1e1 / (_t147));
  const double _t150 = (0.1e1 / 0.12e2)*_t65;
  const double _t151 = (0.1e1 / (_t4));
  const double _t158 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t159 = (0.80e2 / 0.27e2)*_t158;
  const double _t160 = _t159*_t73;
  const double _t161 = -_t160;
  const double _t162 = my_piecewise3(_t24, 0, _t161);
  const double _t163 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t164 = (0.8e1 / 0.27e2)*_t23;
  const double _t165 = _t33*_t76;
  const double _t166 = _t21*_t71;
  const double _t167 = _t166*_t37;
  const double _t168 = _t113*_t159;
  const double _t169 = -_t168;
  const double _t170 = my_piecewise3(_t18, 0, _t163*_t164 + (0.4e1 / 0.9e1)*_t165 + (0.20e2 / 0.9e1)*_t167 + _t169);
  const double _t171 = (0.3e1 / 0.2e1)*_t162 + (0.3e1 / 0.2e1)*_t170;
  const double _t172 = _t13*_t80;
  const double _t178 = (0.1e1 / 0.2e1)*_t36 + (0.1e1 / 0.2e1)*_t39;
  const double _t180 = _t75 + _t79;
  const double _t181 = _t180*_t40;
  const double _t186 = (0.4e1 / 0.3e1)*_t13;
  const double _t189 = 2.2066818995749822*_t41;
  const double _t192 = _t172*_t31;
  const double _t195 = (0.16e2 / 0.9e1)*_t4;
  const double _t199 = _t16*_t85;
  const double _t202 = _t15*_t186;
  const double _t203 = 0.61739760092325935*_t103;
  const double _t204 = (0.8e1 / 0.81e2)*_t32;
  const double _t206 = 2.778289204154667*_t105;
  const double _t207 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t210 = 3.7043856055395552*_t4;
  const double _t211 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t213 = _t71*_t98;
  const double _t214 = 0.38948389123222227*_t213;
  const double _t215 = 2.2204460492503131e-16*_t96;
  const double _t216 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t217 = _t216*_t45;
  const double _t218 = _t217*_t71;
  const double _t219 = 1.5579355649288891*_t218;
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t225 = (0.64e2 / 0.81e2)*_t224;
  const double _t226 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t229 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t230 = (0.8e1 / 0.81e2)*_t229;
  const double _t231 = _t100*_t27;
  const double _t233 = 2.9422425327666426*_t158;
  const double _t238 = my_piecewise3(_t24, 0, -_t160 + (0.20e2 / 0.27e2)*_t21*_t58*_t71);
  const double _t239 = my_piecewise3(_t18, 0, (0.4e1 / 0.27e2)*_t165 + (0.40e2 / 0.27e2)*_t167 + _t169);
  const double _t240 = (0.3e1 / 0.2e1)*_t238 + (0.3e1 / 0.2e1)*_t239;
  const double _t242 = _t13*_t93;
  const double _t244 = (0.8e1 / 0.27e2)*_t13;
  const double _t246 = (0.1e1 / 0.2e1)*_t57 + (0.1e1 / 0.2e1)*_t59;
  const double _t247 = _t118*_t84;
  const double _t248 = _t115 + _t117;
  const double _t250 = _t121*_t80;
  const double _t253 = _t31*_t80;
  const double _t256 = (0.4e1 / 0.27e2)*_t13;
  const double _t258 = (0.32e2 / 0.27e2)*_t4;
  const double _t259 = _t121*_t70;
  const double _t260 = _t118*_t31;
  const double _t261 = _t122*_t26;
  const double _t263 = _t121*_t88;
  const double _t264 = _t263*_t87;
  const double _t266 = my_piecewise3(_t18, 0, -_t168 + (0.20e2 / 0.27e2)*_t21*_t37*_t71);
  const double _t267 = _t128*_t33;
  const double _t268 = _t166*_t58;
  const double _t269 = my_piecewise3(_t24, 0, _t161 + (0.4e1 / 0.27e2)*_t267 + (0.40e2 / 0.27e2)*_t268);
  const double _t270 = (0.3e1 / 0.2e1)*_t266 + (0.3e1 / 0.2e1)*_t269;
  const double _t273 = _t127 + _t129;
  const double _t274 = _t118*_t121;
  const double _t280 = _t130*_t31;
  const double _t281 = _t132*_t16;
  const double _t283 = my_piecewise3(_t18, 0, _t169);
  const double _t284 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t285 = my_piecewise3(_t24, 0, _t161 + _t164*_t284 + (0.4e1 / 0.9e1)*_t267 + (0.20e2 / 0.9e1)*_t268);
  const double _t286 = (0.3e1 / 0.2e1)*_t283 + (0.3e1 / 0.2e1)*_t285;
  const double _t289 = _t273*_t60;
  const double _t290 = _t121*_t130;
  const double _t297 = _t26*_t85;
  const double _t302 = 0.92609640138488891*_t94;
  const double _t306 = 0.46304820069244446*_t94;
  const double _t309 = _t213*_t27*_t99;
  const double _t317 = (0.2e1 / 0.9e1)*_t13;
  const double _t319 = _t13*_t260;
  const double _t323 = _t132*_t26;
  const double _t326 = (0.1e1 / 0.12e2)*_t13;
  const double _t328 = 0.17364307525966666*_t94;
  const double _t331 = (0.1e1 / 0.9e1)*_t65;
  const double _t340 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t343 = (_t4 * _t4);
  const double _t344 = (0.1e1 / (_t343));
  const double _t345 = _t3*_t344;
  const double _t348 = (0.1e1 / 0.24e2)*_t148;
  const double _t357 = 5.556578408309333*_t80;
  const double _t364 = (0.32e2 / 0.81e2)*_t13;
  const double _t365 = (0.880e3 / 0.81e2)*_t207;
  const double _t366 = _t365*_t73;
  const double _t367 = (0.56e2 / 0.81e2)*_t23;
  const double _t368 = _t163*_t33;
  const double _t369 = _t166*_t76;
  const double _t370 = _t158*_t21;
  const double _t371 = _t37*_t370;
  const double _t372 = -0.880e3 / 0.81e2*_t20*_t207*_t21;
  const double _t374 = _t13*_t171;
  const double _t376 = _t41*_t47;
  const double _t377 = 11.113156816618666*_t376;
  const double _t383 = _t211*_t213;
  const double _t385 = _t180*_t26;
  const double _t386 = _t26*_t84;
  const double _t388 = (0.16e2 / 0.9e1)*_t13;
  const double _t392 = _t172*_t386;
  const double _t393 = (0.32e2 / 0.9e1)*_t392;
  const double _t395 = _t211*_t218;
  const double _t398 = _t13*_t133;
  const double _t403 = _t133*_t4;
  const double _t408 = _t105*_t15*_t192;
  const double _t412 = _t15*_t388;
  const double _t416 = _t385*_t88;
  const double _t418 = (0.32e2 / 0.9e1)*_t13;
  const double _t419 = _t105*_t15;
  const double _t425 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t427 = pow(_t1, -0.7e1);
  const double _t432 = _t211*_t51;
  const double _t433 = _t432*_t98;
  const double _t434 = pow(_t1, -0.5e1);
  const double _t436 = pow(_t1, -0.6e1);
  const double _t438 = _t217*_t432;
  const double _t440 = 2.0837169031159997*_t246;
  const double _t446 = _t370*_t58;
  const double _t449 = _t47*_t61;
  const double _t452 = _t211*_t214;
  const double _t455 = _t248*_t40;
  const double _t456 = (0.2e1 / 0.3e1)*_t240;
  const double _t457 = (0.2e1 / 0.3e1)*_t26;
  const double _t458 = _t186*_t246;
  const double _t460 = _t386*_t80;
  const double _t462 = _t211*_t219;
  const double _t463 = _t13*_t144;
  const double _t466 = _t240*_t31;
  const double _t470 = _t15*_t458;
  const double _t481 = _t319*_t419;
  const double _t482 = _t13*_t261;
  const double _t483 = _t419*_t482;
  const double _t490 = (0.16e2 / 0.81e2)*_t13;
  const double _t491 = _t128*_t166;
  const double _t492 = -0.880e3 / 0.81e2*_t207*_t21*_t25;
  const double _t500 = (0.1e1 / 0.2e1)*_t127 + (0.1e1 / 0.2e1)*_t129;
  const double _t506 = _t273*_t40;
  const double _t508 = 4.4408920985006262e-16*_t96;
  const double _t514 = _t226*_t418;
  const double _t516 = _t270*_t31;
  const double _t528 = _t113*_t365;
  const double _t529 = _t284*_t33;
  const double _t532 = _t283 + _t285;
  const double _t533 = _t132*_t246;
  const double _t536 = (0.8e1 / 0.3e1)*_t13;
  const double _t538 = _t246*_t281;
  const double _t540 = _t13*_t286;
  const double _t541 = _t290*_t418;
  const double _t545 = _t31*_t47*_t70;
  const double _t549 = (0.2e1 / 0.3e1)*_t13;
  const double _t551 = _t178*_t85;
  const double _t552 = _t181*_t26;
  const double _t553 = _t133*_t83;
  const double _t575 = _t246*_t85;
  const double _t595 = _t122*_t246;
  const double _t597 = _t13*_t457;
  const double _t634 = _t148*_t425;
  const double _t636 = _t151*_t434;
  const double _t656 = (0.1e1 / (_t4 * _t4 * _t4));
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _t15*_t28;
  const double _t30 = _t29*_t7;
  const double _t42 = _hc1[0]*_t15;
  const double _t43 = _t41*_t42;
  const double _t48 = _hc1[0]*_t47;
  const double _t49 = _t27*_t48;
  const double _t53 = _hc1[1]*_hc2[1];
  const double _t54 = _t5*_t53;
  const double _t55 = _t16*_t54;
  const double _t56 = _t30*_t50 + 0.69457230103866663*_t49 - _t52*_t55;
  const double _t62 = _t42*_t44;
  const double _t64 = _t53*_t63;
  const double _t67 = _t64*_t66;
  const double _t69 = _t31*_t48;
  const double _t81 = _t31*_t62;
  const double _t82 = _t43*_t7;
  const double _t86 = _t26*_t62;
  const double _t89 = _t31*_t54;
  const double _t90 = _t88*_t89;
  const double _t92 = _t13*_t29;
  const double _t97 = _t54*_t96;
  const double _t101 = _t100*_t28;
  const double _t104 = _t103*_t54;
  const double _t106 = ((_hc2[1]) * (_hc2[1]));
  const double _t107 = _hc1[2]*_t106;
  const double _t108 = _t107*_t65;
  const double _t109 = _t105*_t108;
  const double _t111 = _t101*_t102 - 0.4e1 / 0.27e2*_t104*_t65 + _t109*_t110 + _t49*_t91 + _t92*_t93 - _t95*_t97;
  const double _t112 = 0.69457230103866663*_t69;
  const double _t119 = _t42*_t7;
  const double _t125 = _t124*_t89;
  const double _t126 = 1.3891446020773333*_t69;
  const double _t131 = _t119*_t83;
  const double _t134 = _t133*_t64;
  const double _t137 = _t3*_t64;
  const double _t138 = _t107*_t96;
  const double _t140 = _t136*_t137 - _t138*_t139;
  const double _t141 = _t134*_t135 + _t140;
  const double _t143 = _t137*_t142 - _t138*_t52;
  const double _t145 = _t144*_t64;
  const double _t146 = _t135*_t145 + _t140;
  const double _t149 = _t148*_t53;
  const double _t152 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t15*_t151*_t27*_t3*_t6 - _t149*_t150;
  const double _t153 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t27*_t3*_t6 - _t149*_t66;
  const double _t154 = 2.0837169031159997*_t69;
  const double _t155 = _t26*_t48;
  const double _t156 = 2.0837169031159997*_t155;
  const double _t157 = 2.7782892041546665*_t69;
  const double _t173 = _t119*_t31;
  const double _t174 = (0.4e1 / 0.3e1)*_t173;
  const double _t175 = _t22*_t43;
  const double _t176 = _t47*_t97;
  const double _t177 = _t176*_t41;
  const double _t179 = _t62*_t85;
  const double _t182 = _t172*_t42;
  const double _t183 = _t182*_t2;
  const double _t184 = _t183*_t84;
  const double _t185 = (0.2e1 / 0.3e1)*_t184;
  const double _t187 = _t119*_t26;
  const double _t188 = _t187*_t85;
  const double _t190 = _hc1[0]*_t100;
  const double _t191 = _t190*_t3;
  const double _t193 = _t15*_t55;
  const double _t194 = _t104*_t133;
  const double _t196 = _t107*_t13;
  const double _t197 = _t105*_t196;
  const double _t198 = _t133*_t197;
  const double _t200 = _t26*_t54;
  const double _t201 = _t199*_t200;
  const double _t205 = _t54*_t94;
  const double _t208 = _t107*_t94;
  const double _t209 = _t207*_t208;
  const double _t212 = _t211*_t29;
  const double _t220 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t221 = _hc1[3]*_t220;
  const double _t222 = _t221*_t65;
  const double _t223 = _t147*_t222;
  const double _t227 = _t108*_t226;
  const double _t228 = _t54*_t65;
  const double _t232 = _t231*_t54;
  const double _t234 = _t101*_t215 - _t195*_t227 - _t203*_t49 - _t204*_t92 + _t205*_t206 + _t209*_t210 - _t212*_t214 + _t212*_t219 - _t223*_t225 + _t228*_t230 - _t232*_t233;
  const double _t235 = 0.69457230103866663*_t155;
  const double _t236 = _t69*_t91;
  const double _t237 = 1.8521928027697778*_t69;
  const double _t241 = _t173*_t50;
  const double _t243 = _t42*_t61;
  const double _t245 = _t176*_t61;
  const double _t249 = _t40*_t86;
  const double _t251 = _t102*_t190;
  const double _t252 = 1.4711212663833213*_t191;
  const double _t254 = _t123*_t55;
  const double _t255 = _t104*_t144;
  const double _t257 = _t144*_t197;
  const double _t262 = _t55*_t87;
  const double _t265 = _t118*_t126 + _t131*_t260 + _t131*_t261 + _t155*_t259 - _t200*_t264 + _t234 - _t260*_t262;
  const double _t271 = _t243*_t244;
  const double _t272 = _t246*_t62;
  const double _t275 = _t2*_t42;
  const double _t276 = _t13*_t275;
  const double _t277 = _t26*_t276;
  const double _t278 = (0.2e1 / 0.3e1)*_t277;
  const double _t279 = _t132*_t187;
  const double _t282 = _t200*_t281;
  const double _t287 = _t13*_t174;
  const double _t288 = _t22*_t42;
  const double _t291 = 2.2066818995749822*_t191;
  const double _t292 = _t186*_t193;
  const double _t293 = _t104*_t15;
  const double _t294 = _t15*_t64;
  const double _t295 = (0.1e1 / 0.6e1)*_t294;
  const double _t296 = _t135*_t294;
  const double _t298 = _t137*_t47;
  const double _t299 = _t298*_t41;
  const double _t300 = _t133*_t138;
  const double _t301 = 0.69457230103866663*_t299 - _t300*_t50;
  const double _t303 = _t107*_t158;
  const double _t304 = _t302*_t303;
  const double _t305 = _t64*_t96;
  const double _t307 = _t222*_t5;
  const double _t308 = _t207*_t307;
  const double _t310 = _t309*_t64;
  const double _t311 = (0.14e2 / 0.27e2)*_t109 - _t304 - _t305*_t306 + (0.8e1 / 0.27e2)*_t308 + 0.36778031659583033*_t310;
  const double _t312 = _t192*_t295 + _t296*_t297 + _t301 + _t311;
  const double _t313 = _t298*_t31;
  const double _t314 = _t14*_t294;
  const double _t315 = (0.28e2 / 0.27e2)*_t109 - _t302*_t305 - _t303*_t95 + (0.16e2 / 0.27e2)*_t308 + 0.73556063319166065*_t310;
  const double _t316 = _t298*_t61;
  const double _t318 = _t138*_t144;
  const double _t320 = _t261*_t296 + _t295*_t319 + 0.34728615051933331*_t299 - _t300*_t317 + _t311 + 0.34728615051933331*_t316 - _t317*_t318;
  const double _t321 = _t138*_t15;
  const double _t322 = -_t120*_t321 + 0.69457230103866663*_t316;
  const double _t324 = _t280*_t296 + _t296*_t323 + _t311 + _t322;
  const double _t325 = _t133*_t149;
  const double _t327 = _t149*_t3;
  const double _t329 = _t221*_t63;
  const double _t330 = _t158*_t329;
  const double _t332 = -0.17364307525966666*_hc1[2]*_t106*_t151*_t27*_t47*_t71 + _t327*_t328 + _t330*_t331;
  const double _t333 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t40*_t6 - _t325*_t326 - _t332;
  const double _t334 = -0.34728615051933331*_hc1[2]*_t106*_t151*_t27*_t47*_t71 + _t136*_t327 + _t139*_t330;
  const double _t335 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t40*_t6 - _t135*_t325 - _t334;
  const double _t336 = -0.69457230103866663*_hc1[2]*_t106*_t151*_t27*_t47*_t71 + _t142*_t327 + _t330*_t52;
  const double _t337 = _t144*_t149;
  const double _t338 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t60 - _t326*_t337 - _t332;
  const double _t339 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t60 - _t135*_t337 - _t334;
  const double _t341 = _t340*_t53;
  const double _t342 = _t341*_t65;
  const double _t346 = _t108*_t345;
  const double _t347 = _t222*_t71;
  const double _t349 = (0.1e1 / 0.8e1)*_t342 - 0.1e1 / 0.8e1*_t346 + _t347*_t348;
  const double _t350 = _t148*_t221;
  const double _t351 = _t350*_t71;
  const double _t352 = _t150*_t351 + (0.1e1 / 0.4e1)*_t342 - 0.1e1 / 0.4e1*_t346;
  const double _t353 = (0.1e1 / 0.2e1)*_t342 - 0.1e1 / 0.2e1*_t346 + _t351*_t66;
  const double _t354 = _t48*_t85;
  const double _t355 = _t178*_t354;
  const double _t356 = 2.7782892041546665*_t155;
  const double _t358 = _t16*_t69;
  const double _t359 = _t155*_t84;
  const double _t360 = _t103*_t69;
  const double _t361 = _t360*_t40;
  const double _t362 = 5.556578408309333*_t155;
  const double _t363 = _t32*_t43;
  const double _t373 = _t288*_t83;
  const double _t375 = (0.16e2 / 0.9e1)*_t173;
  const double _t378 = _t105*_t54;
  const double _t379 = _t107*_t207;
  const double _t380 = _t379*_t4;
  const double _t381 = _t376*_t380;
  const double _t382 = _t176*_t253;
  const double _t384 = _t383*_t43;
  const double _t387 = _t275*_t386;
  const double _t389 = _t119*_t85;
  const double _t390 = _t178*_t389;
  const double _t391 = _t181*_t187;
  const double _t394 = _t191*_t253;
  const double _t396 = _t395*_t43;
  const double _t397 = _t176*_t297;
  const double _t399 = _t147*_t221;
  const double _t400 = _t224*_t399;
  const double _t401 = _t398*_t400;
  const double _t402 = _t196*_t226;
  const double _t404 = _t402*_t403;
  const double _t405 = (0.16e2 / 0.9e1)*_t193*_t31;
  const double _t406 = _t104*_t253;
  const double _t407 = _t107*_t4;
  const double _t409 = _t229*_t54;
  const double _t410 = _t133*_t409;
  const double _t411 = 4.4133637991499644*_t191;
  const double _t413 = _t199*_t54;
  const double _t414 = _t178*_t413;
  const double _t415 = _t412*_t54;
  const double _t417 = _t104*_t87;
  const double _t420 = _t407*_t418*_t419;
  const double _t421 = _t100*_t54;
  const double _t422 = _t158*_t421;
  const double _t423 = _t41*_t422;
  const double _t424 = _t158*_t212;
  const double _t426 = _t28*_t425/M_PI;
  const double _t428 = _t221*_t94;
  const double _t429 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t430 = _hc1[4]*_t429;
  const double _t431 = _t430*_t65;
  const double _t435 = _t434*_t54;
  const double _t437 = _t107*_t231;
  const double _t439 = -0.65383167394814357*_t101*_t105 + 29.697713600369891*(_t11 * _t11 * _t11)*_t426/(_t46 * _t46 * _t46 * _t46) - 14.848856800184945*_t11*_t216*_t426 - 6.5855744098480979*_t147*_t427*_t428 - 8.2319680123101246*_t205*_t226 + 13.730465152910998*_t207*_t232 - 24.695904036930372*_t208*_t224*_t4 - 4.1544948398103694*_t217*_t424 - 0.40e2 / 0.243e3*_t228*_t425 + 1.0289960015387656*_t229*_t49 + 7.845980087377713*_t4*_t436*_t437 + 1.0386237099525923*_t424*_t98 + 2.0772474199051851*_t433*_t435 - 8.3089896796207405*_t435*_t438 + (0.40e2 / 0.243e3)*_t71*_t92 + (0.256e3 / 0.243e3)*_t343*_t431/pow(_t1, 0.8e1) + (0.1840e4 / 0.243e3)*_t108*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.1664e4 / 0.243e3)*_t223/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t441 = _t156*_t40;
  const double _t442 = 1.3891446020773333*_t359;
  const double _t443 = _t157*_t16;
  const double _t444 = _t203*_t69;
  const double _t445 = _t13*_t243;
  const double _t447 = _t288*_t50;
  const double _t448 = _t376*_t378;
  const double _t450 = _t206*_t54;
  const double _t451 = _t210*_t379;
  const double _t453 = _t176*_t31;
  const double _t454 = _t178*_t62;
  const double _t459 = _t186*_t187;
  const double _t461 = _t190*_t61;
  const double _t464 = _t225*_t399;
  const double _t465 = _t144*_t402;
  const double _t467 = _t254*_t31;
  const double _t468 = _t230*_t54;
  const double _t469 = _t107*_t195;
  const double _t471 = _t26*_t292;
  const double _t472 = _t200*_t88;
  const double _t473 = _t248*_t472;
  const double _t474 = _t123*_t54;
  const double _t475 = _t104*_t123;
  const double _t476 = _t15*_t197;
  const double _t477 = _t297*_t476;
  const double _t478 = _t233*_t421;
  const double _t479 = _t176*_t260;
  const double _t480 = _t176*_t261;
  const double _t484 = _t118*_t443 + _t260*_t291 + _t260*_t447 - _t260*_t475 + _t261*_t291 + _t261*_t447 - _t261*_t475 + _t263*_t356 + _t439 + _t469*_t481 + _t469*_t483 - 5.556578408309333*_t479 - 5.556578408309333*_t480;
  const double _t485 = _t246*_t48;
  const double _t486 = _t155*_t70;
  const double _t487 = 1.3891446020773333*_t155;
  const double _t488 = _t360*_t60;
  const double _t489 = _t155*_t91;
  const double _t493 = _t242*_t42;
  const double _t494 = _t131*_t31;
  const double _t495 = (0.16e2 / 0.27e2)*_t288;
  const double _t496 = _t378*_t449;
  const double _t497 = _t380*_t449;
  const double _t498 = _t243*_t383;
  const double _t499 = _t130*_t453;
  const double _t501 = _t246*_t276;
  const double _t502 = (0.2e1 / 0.3e1)*_t501;
  const double _t503 = _t121*_t277;
  const double _t504 = _t131*_t246;
  const double _t505 = _t131*_t26;
  const double _t507 = _t187*_t274;
  const double _t509 = _t190*_t41;
  const double _t510 = _t243*_t395;
  const double _t511 = 2.9422425327666426*_t191;
  const double _t512 = _t176*_t323;
  const double _t513 = _t400*_t463;
  const double _t515 = (0.16e2 / 0.27e2)*_t293;
  const double _t517 = _t256*_t293;
  const double _t518 = _t15*_t197*_t280;
  const double _t519 = _t144*_t409;
  const double _t520 = (0.64e2 / 0.27e2)*_t407;
  const double _t521 = _t193*_t26;
  const double _t522 = _t274*_t521;
  const double _t523 = _t26*_t262;
  const double _t524 = _t273*_t472;
  const double _t525 = _t323*_t476;
  const double _t526 = _t422*_t61;
  const double _t527 = _t132*_t485;
  const double _t530 = _t273*_t277;
  const double _t531 = _t500*_t62;
  const double _t534 = _t119*_t533;
  const double _t535 = _t187*_t289;
  const double _t537 = _t4*_t465;
  const double _t539 = _t124*_t200*_t273;
  const double _t542 = _t303*_t47;
  const double _t543 = _t41*_t542;
  const double _t544 = _t313*_t80;
  const double _t546 = _t192*_t321;
  const double _t547 = _t295*_t31;
  const double _t548 = _t297*_t298;
  const double _t550 = _t297*_t321;
  const double _t554 = _t207*_t221*_t5;
  const double _t555 = _t213*_t64*_t99;
  const double _t556 = _t41*_t555;
  const double _t557 = _t105*_t64*_t94;
  const double _t558 = _t428*_t436*_t5;
  const double _t559 = _t224*_t307;
  const double _t560 = _t4*_t427*_t431;
  const double _t561 = _t425*_t64;
  const double _t562 = _t433*_t561;
  const double _t563 = _t434*_t437;
  const double _t564 = _t438*_t561;
  const double _t565 = _t231*_t64;
  const double _t566 = -1.4711212663833213*_t158*_t565 + 5.0935302076168885*_t209 - 0.140e3 / 0.81e2*_t227 + 1.0804458016157037*_t557 + 1.8521928027697776*_t558 - 0.56e2 / 0.27e2*_t559 - 0.32e2 / 0.81e2*_t560 - 0.19474194561611113*_t562 - 1.4711212663833213*_t563 + 0.77896778246444454*_t564;
  const double _t567 = (0.14e2 / 0.9e1)*_t198 + _t296*_t551 + _t296*_t552 - _t305*_t545 + _t314*_t460 + _t374*_t547 - 2.7782892041546665*_t543 + 1.0418584515579998*_t544 - 0.2e1 / 0.3e1*_t546 + 1.0418584515579998*_t548 - _t549*_t550 + _t553*_t554 + 1.1033409497874911*_t556 + _t566;
  const double _t568 = _t305*_t376;
  const double _t569 = _t31*_t314;
  const double _t570 = _t133*_t554;
  const double _t571 = 10.187060415233777*_t209 - 0.280e3 / 0.81e2*_t227 - _t233*_t565 + 2.1608916032314074*_t557 + 3.7043856055395552*_t558 - 0.112e3 / 0.27e2*_t559 - 0.64e2 / 0.81e2*_t560 - 0.38948389123222227*_t562 - 2.9422425327666426*_t563 + 1.5579355649288891*_t564;
  const double _t572 = _t542*_t61;
  const double _t573 = _t305*_t449;
  const double _t574 = _t296*_t31;
  const double _t576 = _t26*_t296;
  const double _t577 = _t144*_t554;
  const double _t578 = _t555*_t61;
  const double _t579 = _t260*_t298;
  const double _t580 = _t260*_t321;
  const double _t581 = 0.69457230103866663*_t298;
  const double _t582 = _t321*_t50;
  const double _t583 = _t261*_t581 - _t261*_t582 - _t50*_t580 + _t566 + 0.69457230103866663*_t579;
  const double _t584 = (0.16e2 / 0.27e2)*_t554;
  const double _t585 = (0.28e2 / 0.27e2)*_t198 + _t398*_t584 - 1.8521928027697778*_t543 + 0.73556063319166065*_t556 - 0.92609640138488891*_t568;
  const double _t586 = _t240*_t574 + _t244*_t577 + _t247*_t576 + _t250*_t576 + (0.14e2 / 0.27e2)*_t257 + _t296*_t575 - _t317*_t550 + _t455*_t576 + 0.34728615051933331*_t544 - 0.2e1 / 0.9e1*_t546 + 0.34728615051933331*_t548 - 0.92609640138488891*_t572 - 0.46304820069244446*_t573 + 0.36778031659583033*_t578 + _t583 + _t585;
  const double _t587 = _t26*_t314;
  const double _t588 = (0.32e2 / 0.27e2)*_t554;
  const double _t589 = (0.28e2 / 0.27e2)*_t257 + _t463*_t584 - 1.8521928027697778*_t572 - 0.92609640138488891*_t573 + 0.73556063319166065*_t578;
  const double _t590 = _t259*_t26*_t298 - _t261*_t321*_t83 + _t571 + 1.3891446020773333*_t579 - _t580*_t83;
  const double _t591 = _t130*_t313;
  const double _t592 = _t280*_t321;
  const double _t593 = _t298*_t323;
  const double _t594 = _t321*_t323;
  const double _t596 = (0.14e2 / 0.27e2)*_t198 + _t244*_t570 + _t270*_t574 + _t274*_t587 + _t296*_t595 - _t317*_t592 - _t317*_t594 + _t506*_t576 - 0.92609640138488891*_t543 + 0.36778031659583033*_t556 - 0.46304820069244446*_t568 + _t583 + _t589 + 0.34728615051933331*_t591 + 0.34728615051933331*_t593;
  const double _t598 = _t294*_t597;
  const double _t599 = -_t132*_t321*_t597 + (0.14e2 / 0.9e1)*_t257 + _t289*_t576 + _t290*_t587 + _t296*_t533 + _t540*_t547 - _t549*_t592 + _t566 - 2.7782892041546665*_t572 - 1.3891446020773333*_t573 + _t577*_t83 + 1.1033409497874911*_t578 + 1.0418584515579998*_t591 + 1.0418584515579998*_t593;
  const double _t600 = _t149*_t15;
  const double _t601 = _t192*_t600;
  const double _t602 = _t297*_t600;
  const double _t603 = _t133*_t330;
  const double _t604 = -0.34728615051933331*_hc1[2]*_t106*_t151*_t31*_t40*_t47*_t71 + _t317*_t603 + 0.34728615051933331*_t327*_t376;
  const double _t605 = _t151*_t303;
  const double _t606 = _t329*_t434;
  const double _t607 = _t149*_t309;
  const double _t608 = -0.23152410034622223*_hc1[1]*_hc2[1]*_t148*_t27*_t47*_t96 - 0.18389015829791516*_hc1[2]*_t106*_t11*_t151*_t27*_t425*_t8*_t9*_t98 - 0.11e2 / 0.27e2*_hc1[3]*_t12*_t15*_t207*_t220*_t27*_t6*_t63 - 0.4e1 / 0.27e2*_hc1[4]*_t12*_t15*_t27*_t429*_t436*_t6 + _t306*_t606 + 0.23152410034622223*_t605*_t94 + 0.18389015829791516*_t607;
  const double _t609 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t15*_t151*_t26*_t3*_t40*_t6*_t84 + (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t80 - _t326*_t602 - 0.1e1 / 0.12e2*_t601 - _t604 - _t608;
  const double _t610 = -0.69457230103866663*_hc1[2]*_t106*_t151*_t31*_t40*_t47*_t71 + 0.69457230103866663*_t327*_t376 + _t50*_t603;
  const double _t611 = -0.46304820069244446*_hc1[1]*_hc2[1]*_t148*_t27*_t47*_t96 - 0.36778031659583033*_hc1[2]*_t106*_t11*_t151*_t27*_t425*_t8*_t9*_t98 - 0.22e2 / 0.27e2*_hc1[3]*_t12*_t15*_t207*_t220*_t27*_t6*_t63 - 0.8e1 / 0.27e2*_hc1[4]*_t12*_t15*_t27*_t429*_t436*_t6 + _t302*_t606 + _t306*_t605 + 0.36778031659583033*_t607;
  const double _t612 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t26*_t3*_t40*_t6*_t84 + (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t80 - _t135*_t602 - 0.1e1 / 0.6e1*_t601 - _t610 - _t611;
  const double _t613 = _t14*_t600;
  const double _t614 = -0.92609640138488891*_hc1[1]*_hc2[1]*_t148*_t27*_t47*_t96 - 0.73556063319166065*_hc1[2]*_t106*_t11*_t151*_t27*_t425*_t8*_t9*_t98 - 0.44e2 / 0.27e2*_hc1[3]*_t12*_t15*_t207*_t220*_t27*_t6*_t63 - 0.16e2 / 0.27e2*_hc1[4]*_t12*_t15*_t27*_t429*_t436*_t6 + _t151*_t304 + _t606*_t95 + 0.73556063319166065*_t607;
  const double _t615 = 0.17364307525966666*_t327;
  const double _t616 = _t319*_t600;
  const double _t617 = (0.1e1 / 0.9e1)*_t330;
  const double _t618 = _t261*_t600;
  const double _t619 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t118*_t12*_t15*_t151*_t3*_t31*_t6 + (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t40*_t6 + 0.17364307525966666*_hc1[2]*_t106*_t151*_t31*_t40*_t47*_t71 + 0.17364307525966666*_hc1[2]*_t106*_t151*_t31*_t47*_t60*_t71 - _t326*_t618 - _t376*_t615 - _t398*_t617 - _t449*_t615 - _t463*_t617 - _t608 - 0.1e1 / 0.12e2*_t616;
  const double _t620 = _t144*_t330;
  const double _t621 = -0.34728615051933331*_hc1[2]*_t106*_t151*_t31*_t47*_t60*_t71 + _t317*_t620 + 0.34728615051933331*_t327*_t449;
  const double _t622 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t118*_t12*_t15*_t151*_t3*_t31*_t6 + (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t40*_t6 - _t135*_t618 - _t604 - _t611 - 0.1e1 / 0.6e1*_t616 - _t621;
  const double _t623 = -0.69457230103866663*_hc1[2]*_t106*_t151*_t31*_t47*_t60*_t71 + _t120*_t15*_t330 + 0.69457230103866663*_t327*_t449;
  const double _t624 = _t280*_t600;
  const double _t625 = _t323*_t600;
  const double _t626 = (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t6*_t60 + (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t12*_t130*_t15*_t151*_t3*_t31*_t6 - _t326*_t624 - _t326*_t625 - _t608 - _t621;
  const double _t627 = (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t6*_t60 + (0.1e1 / 0.6e1)*_hc1[2]*_t106*_t12*_t130*_t15*_t151*_t3*_t31*_t6 - _t135*_t624 - _t135*_t625 - _t611 - _t623;
  const double _t628 = _t13*_t341;
  const double _t629 = _t133*_t628;
  const double _t630 = _t196*_t345;
  const double _t631 = _t133*_t630;
  const double _t632 = _t221*_t348*_t71;
  const double _t633 = _t3*_t341*_t94;
  const double _t635 = _t208*_t344*_t71;
  const double _t637 = _t148*_t158*_t222;
  const double _t638 = 0.086821537629833329*_t428*_t634 - 0.1e1 / 0.18e2*_t431*_t636 + 0.26046461288949996*_t633 - 0.26046461288949996*_t635 + (0.1e1 / 0.18e2)*_t637;
  const double _t639 = _t398*_t632 + (0.1e1 / 0.8e1)*_t629 - 0.1e1 / 0.8e1*_t631 + _t638;
  const double _t640 = _t133*_t351;
  const double _t641 = _t221*_t634;
  const double _t642 = _t430*_t636;
  const double _t643 = _t328*_t641 - _t331*_t642 + 0.52092922577899992*_t633 - 0.52092922577899992*_t635 + (0.1e1 / 0.9e1)*_t637;
  const double _t644 = _t326*_t640 + (0.1e1 / 0.4e1)*_t629 - 0.1e1 / 0.4e1*_t631 + _t643;
  const double _t645 = _t158*_t350;
  const double _t646 = _t136*_t641 - _t139*_t642 + _t139*_t645 + 1.0418584515579998*_t633 - 1.0418584515579998*_t635;
  const double _t647 = _t135*_t640 + (0.1e1 / 0.2e1)*_t629 - 0.1e1 / 0.2e1*_t631 + _t646;
  const double _t648 = _t142*_t641 - _t52*_t642 + _t52*_t645 + 2.0837169031159997*_t633 - 2.0837169031159997*_t635;
  const double _t649 = _t144*_t628;
  const double _t650 = _t144*_t630;
  const double _t651 = _t463*_t632 + _t638 + (0.1e1 / 0.8e1)*_t649 - 0.1e1 / 0.8e1*_t650;
  const double _t652 = _t144*_t351;
  const double _t653 = _t326*_t652 + _t643 + (0.1e1 / 0.4e1)*_t649 - 0.1e1 / 0.4e1*_t650;
  const double _t654 = _t135*_t652 + _t646 + (0.1e1 / 0.2e1)*_t649 - 0.1e1 / 0.2e1*_t650;
  const double _t655 = _t53*_t65/pow(_t4, 0.7e1 / 0.2e1);
  const double _t657 = _t340*_t347;
  const double _t658 = (0.5e1 / 0.16e2)*_hc1[2]*_t106*_t12*_t15*_t27*_t3*_t6*_t656 + (0.1e1 / 0.48e2)*_hc1[4]*_t12*_t15*_t27*_t344*_t425*_t429*_t6 - 0.5e1 / 0.16e2*_t655 - 0.1e1 / 0.8e1*_t657;
  const double _t659 = (0.5e1 / 0.8e1)*_hc1[2]*_t106*_t12*_t15*_t27*_t3*_t6*_t656 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t15*_t27*_t344*_t425*_t429*_t6 - 0.5e1 / 0.8e1*_t655 - 0.1e1 / 0.4e1*_t657;
  const double _t660 = (0.5e1 / 0.4e1)*_hc1[2]*_t106*_t12*_t15*_t27*_t3*_t6*_t656 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t15*_t27*_t344*_t425*_t429*_t6 - 0.5e1 / 0.4e1*_t655 - 0.1e1 / 0.2e1*_t657;
  const double _t661 = (0.5e1 / 0.2e1)*_hc1[2]*_t106*_t12*_t15*_t27*_t3*_t6*_t656 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t15*_t27*_t344*_t425*_t429*_t6 - 0.5e1 / 0.2e1*_t655 - _t657;

  const double zk = _t14*_t30;
  const double dF_dna = _t43*_t44 + _t56;
  const double dF_dnb = _t56 + _t61*_t62;
  const double dF_dgaa = _t67;
  const double dF_dgab = _t64*_t68;
  const double dF_dgbb = _t67;
  const double d2F_dna2 = _t111 + _t69*_t70 + _t80*_t81 + _t82*_t83 + _t85*_t86 - _t87*_t90;
  const double d2F_dna_dnb = _t111 + _t112*_t40 + _t112*_t60 + _t118*_t81 + _t119*_t120 + _t122*_t86 - _t123*_t125 - _t123*_t90 + _t50*_t82;
  const double d2F_dnb2 = _t111 - _t125*_t87 + _t126*_t60 + _t130*_t81 + _t131*_t61 + _t132*_t86;
  const double d2F_dna_dgaa = _t141;
  const double d2F_dna_dgab = _t134*_t14 + _t143;
  const double d2F_dna_dgbb = _t141;
  const double d2F_dnb_dgaa = _t146;
  const double d2F_dnb_dgab = _t14*_t145 + _t143;
  const double d2F_dnb_dgbb = _t146;
  const double d2F_dgaa2 = _t152;
  const double d2F_dgaa_dgab = _t153;
  const double d2F_dgaa_dgbb = _t152;
  const double d2F_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t27*_t3*_t6 - _t149*_t68;
  const double d2F_dgab_dgbb = _t153;
  const double d2F_dgbb2 = _t152;
  const double d3F_dna3 = _t154*_t80 + _t156*_t85 + _t157*_t88 + _t171*_t81 + _t172*_t174 + _t175*_t50 - 5.556578408309333*_t177 + _t178*_t179 + _t181*_t86 + _t185*_t26 + _t186*_t188 + _t189*_t191 - 0.4e1 / 0.3e1*_t192*_t193 - _t194*_t50 + _t195*_t198 - _t201*_t202 + _t234;
  const double d3F_dna2_dnb = _t110*_t257 + _t112*_t80 - _t123*_t201 + _t175*_t244 - 3.7043856055395556*_t177 + _t179*_t246 + _t188*_t50 - _t194*_t244 + _t198*_t258 + _t235*_t85 + _t236*_t60 + _t237*_t88 + _t240*_t81 + _t241*_t80 + _t242*_t243 - 1.8521928027697778*_t245 + _t247*_t86 + _t248*_t249 + _t250*_t86 + _t251*_t61 + _t252*_t41 - _t253*_t254 - _t255*_t256 + _t265;
  const double d3F_dna_dnb2 = _t110*_t198 + _t112*_t130 + _t122*_t272 - _t123*_t282 + _t124*_t237 + _t130*_t241 + _t132*_t235 - 1.8521928027697778*_t177 - _t194*_t256 + _t22*_t271 + _t236*_t40 + _t242*_t43 - _t244*_t255 - 3.7043856055395556*_t245 + _t249*_t273 + _t251*_t41 + _t252*_t61 - _t254*_t280 + _t257*_t258 + _t265 + _t270*_t81 + _t274*_t278 + _t279*_t50;
  const double d3F_dnb3 = _t120*_t288 - _t120*_t293 + _t124*_t157 + _t130*_t154 + _t130*_t287 + _t132*_t156 + _t132*_t272 + _t186*_t279 + _t195*_t257 - _t202*_t282 + _t234 - 5.556578408309333*_t245 + _t278*_t290 - _t280*_t292 + _t286*_t81 + _t289*_t86 + _t291*_t61;
  const double d3F_dna2_dgaa = _t312;
  const double d3F_dna2_dgab = _t253*_t314 + _t297*_t314 - _t300*_t83 + _t313*_t70 + _t315;
  const double d3F_dna2_dgbb = _t312;
  const double d3F_dna_dnb_dgaa = _t320;
  const double d3F_dna_dnb_dgab = _t260*_t314 + _t261*_t314 + _t301 + _t315 + _t322;
  const double d3F_dna_dnb_dgbb = _t320;
  const double d3F_dnb2_dgaa = _t324;
  const double d3F_dnb2_dgab = _t280*_t314 + _t314*_t323 + _t315 + 1.3891446020773333*_t316 - _t318*_t83;
  const double d3F_dnb2_dgbb = _t324;
  const double d3F_dna_dgaa2 = _t333;
  const double d3F_dna_dgaa_dgab = _t335;
  const double d3F_dna_dgaa_dgbb = _t333;
  const double d3F_dna_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t40*_t6 - _t14*_t325 - _t336;
  const double d3F_dna_dgab_dgbb = _t335;
  const double d3F_dna_dgbb2 = _t333;
  const double d3F_dnb_dgaa2 = _t338;
  const double d3F_dnb_dgaa_dgab = _t339;
  const double d3F_dnb_dgaa_dgbb = _t338;
  const double d3F_dnb_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t60 - _t14*_t337 - _t336;
  const double d3F_dnb_dgab_dgbb = _t339;
  const double d3F_dnb_dgbb2 = _t338;
  const double d3F_dgaa3 = _t349;
  const double d3F_dgaa2_dgab = _t352;
  const double d3F_dgaa2_dgbb = _t349;
  const double d3F_dgaa_dgab2 = _t353;
  const double d3F_dgaa_dgab_dgbb = _t352;
  const double d3F_dgaa_dgbb2 = _t349;
  const double d3F_dgab3 = _t342 - _t346 + _t351*_t68;
  const double d3F_dgab2_dgbb = _t353;
  const double d3F_dgab_dgbb2 = _t352;
  const double d3F_dgbb3 = _t349;
  const double d4F_dna4 = _t119*_t393 + _t157*_t171 + (0.2e1 / 0.3e1)*_t178*_t181*_t276 + _t178*_t184 + _t179*((0.1e1 / 0.2e1)*_t75 + (0.1e1 / 0.2e1)*_t79) + _t181*_t356 + _t183*_t385 - _t193*_t393 + _t199*_t362 + _t249*(_t162 + _t170) + _t253*_t373 + _t297*_t373 + _t297*_t411 - _t297*_t417 + _t297*_t420 + 2.7782892041546665*_t355 + _t357*_t358 + _t357*_t359 - 2.4695904036930365*_t361 - _t363*_t364 + _t364*_t410 + _t374*_t375 + _t374*_t387 - _t374*_t405 + _t377*_t378 + 14.817542422158223*_t381 - 11.113156816618666*_t382 - 1.5579355649288893*_t384 + _t388*_t390 + _t388*_t391 + 4.4133637991499644*_t394 + 6.2317422597155572*_t396 - 11.113156816618666*_t397 - 0.256e3 / 0.81e2*_t401 - 0.64e2 / 0.9e1*_t404 - _t406*_t87 + (0.32e2 / 0.9e1)*_t407*_t408 - _t412*_t414 - _t415*_t416 - 11.76897013106657*_t423 + _t439 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t367/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t368 - 0.40e2 / 0.27e2*_t369 - 0.640e3 / 0.81e2*_t371 - _t372) + (0.3e1 / 0.2e1)*my_piecewise3(_t24, 0, _t366));
  const double d4F_dna3_dnb = _t112*_t171 + _t118*_t385*_t62 + _t121*_t171*_t86 - _t123*_t406 - _t123*_t414 + _t13*_t387*_t456 + _t131*_t460 + _t154*_t240 + _t156*_t247 + _t156*_t250 + _t171*_t241 - _t171*_t467 + _t179*((0.1e1 / 0.2e1)*_t115 + (0.1e1 / 0.2e1)*_t117) + _t181*_t235 + _t181*_t272 + _t183*_t248*_t457 + _t185*_t246 + 2.2066818995749817*_t191*_t297 - _t195*_t465 + _t195*_t477 + _t199*_t356 - _t202*_t473 - _t204*_t445 + _t215*_t461 + _t240*_t287 - _t243*_t452 + _t243*_t462 - _t244*_t363 + _t244*_t410 + _t247*_t454 + _t247*_t459 - _t247*_t471 + _t248*_t441 + _t249*(_t238 + _t239) + _t250*_t459 - _t250*_t471 + _t253*_t447 - _t262*_t460 - _t292*_t466 + _t297*_t447 - _t297*_t475 + _t354*_t440 + 0.69457230103866663*_t355 - _t357*_t453 - 1.8521928027697776*_t361 + _t377*_t380 - 1.168451673696667*_t384 + _t389*_t458 + _t390*_t50 + _t391*_t50 + 2.2066818995749817*_t394 + 4.6738066947866681*_t396 - 5.556578408309333*_t397 - 0.64e2 / 0.27e2*_t401 - 0.16e2 / 0.3e1*_t404 + _t408*_t469 - _t413*_t470 - _t416*_t474 - 8.8267275982999287*_t423 + _t442*_t80 + _t443*_t80 - _t444*_t60 + 8.3348676124640004*_t448 + _t449*_t450 + _t449*_t451 + _t454*_t455 + _t455*_t459 - _t463*_t464 + _t463*_t468 - _t478*_t61 + _t484 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, -0.16e2 / 0.81e2*_t368 - 0.20e2 / 0.27e2*_t369 - 0.160e3 / 0.27e2*_t371 - _t372) + (0.3e1 / 0.2e1)*my_piecewise3(_t24, 0, _t366 - 0.160e3 / 0.81e2*_t446));
  const double d4F_dna2_dnb2 = _t107*_t110*_t408 - _t107*_t403*_t514 + _t110*_t477 + _t110*_t518 + _t110*_t525 + _t118*_t248*_t278 + 3.7043856055395556*_t118*_t358 + _t118*_t442 + _t122*_t504 + _t126*_t240 + _t126*_t270 + _t130*_t236 + _t132*_t489 - _t144*_t407*_t514 + 3.7043856055395556*_t155*_t263 + _t179*_t500 + _t182*_t31*_t93 - 0.4e1 / 0.27e2*_t192*_t293 + _t236*_t80 + _t240*_t494 - _t246*_t264*_t54 - _t246*_t413*_t87 + _t247*_t502 + _t247*_t505 - _t247*_t523 + _t248*_t486 + _t249*(_t266 + _t269) + _t250*_t272 + _t250*_t487 + _t250*_t505 - _t250*_t523 + _t251*_t253 + _t251*_t280 + _t251*_t297 + _t251*_t323 + _t259*_t485 + _t260*_t511 + _t261*_t511 - _t262*_t466 - _t262*_t516 + _t270*_t386*_t62 + _t270*_t494 + _t273*_t486 + _t273*_t80*_t86 + _t274*_t356 + _t280*_t493 - _t280*_t517 + _t297*_t493 - _t297*_t517 + _t319*_t495 - _t319*_t515 - 0.16e2 / 0.81e2*_t32*_t445 + _t323*_t493 - _t323*_t517 - 1.2347952018465187*_t361 - _t363*_t490 + 7.4087712110791104*_t381 - 1.8521928027697778*_t382 - 0.77896778246444454*_t384 + _t388*_t507 - _t388*_t522 + 3.1158711298577781*_t396 - 1.8521928027697778*_t397 - 0.128e3 / 0.81e2*_t401 + _t410*_t490 - 5.8844850655332852*_t423 + _t439 + 5.5565784083093339*_t448 + _t455*_t502 + _t455*_t505 + _t456*_t503 + _t461*_t508 - _t473*_t87 - 7.4087712110791113*_t479 - 7.4087712110791113*_t480 + _t481*_t520 + _t482*_t495 - _t482*_t515 + _t483*_t520 + _t485*_t70*_t84 - 1.2347952018465187*_t488 + _t489*_t85 + _t490*_t519 + 5.556578408309333*_t496 + 7.4087712110791104*_t497 - 0.77896778246444454*_t498 - 1.8521928027697778*_t499 + _t504*_t85 + _t505*_t506 + _t508*_t509 + 3.1158711298577781*_t510 - 1.8521928027697778*_t512 - 0.128e3 / 0.81e2*_t513 - _t524*_t87 - 5.8844850655332852*_t526 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, -0.20e2 / 0.81e2*_t369 - 0.320e3 / 0.81e2*_t371 - _t372) + (0.3e1 / 0.2e1)*my_piecewise3(_t24, 0, -0.320e3 / 0.81e2*_t446 - 0.20e2 / 0.81e2*_t491 - _t492));
  const double d4F_dna_dnb3 = _t112*_t286 + _t118*_t530 + _t119*_t122*_t458 + _t122*_t440*_t48 + _t122*_t531 - _t123*_t539 - _t13*_t204*_t43 + _t130*_t443 - _t133*_t195*_t402 + _t154*_t270 + 4.1674338062319993*_t155*_t274 + _t195*_t518 + _t195*_t525 - _t202*_t524 + _t215*_t509 + _t235*_t289 + _t241*_t286 + _t244*_t519 + _t249*_t532 - _t263*_t470*_t54 + _t270*_t287 + _t270*_t503 - _t271*_t32 + _t273*_t441 + _t274*_t501 + _t280*_t291 + _t280*_t447 - _t280*_t475 + _t281*_t356 - _t286*_t467 + _t290*_t487 + _t290*_t505 - _t290*_t523 + _t291*_t323 - _t292*_t516 + _t323*_t447 - _t323*_t475 + _t376*_t450 + _t376*_t451 - _t398*_t464 + _t398*_t468 - _t40*_t444 - _t41*_t478 - _t43*_t452 + _t43*_t462 + _t459*_t506 + 6.6613381477509392e-16*_t461*_t96 - _t474*_t538 + _t484 - 1.8521928027697783*_t488 + 8.3348676124640022*_t496 + 11.113156816618666*_t497 - 1.1684516736966668*_t498 - 5.5565784083093339*_t499 + _t50*_t534 + _t50*_t535 + _t502*_t506 + _t507*_t536 + 4.6738066947866672*_t510 - 5.5565784083093339*_t512 - 0.64e2 / 0.27e2*_t513 - _t522*_t536 - 8.8267275982999287*_t526 + 0.69457230103866663*_t527 - 0.16e2 / 0.3e1*_t537 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, -0.160e3 / 0.81e2*_t371 + _t528) + (0.3e1 / 0.2e1)*my_piecewise3(_t24, 0, -0.160e3 / 0.27e2*_t446 - 0.20e2 / 0.27e2*_t491 - _t492 - 0.16e2 / 0.81e2*_t529));
  const double d4F_dnb4 = 5.556578408309333*_t130*_t358 + _t130*_t530 + _t132*_t531 + _t157*_t286 + _t187*_t541 - _t243*_t32*_t364 + _t280*_t373 + _t280*_t411 - _t280*_t417 + _t280*_t420 + _t281*_t362 + _t286*_t503 + _t289*_t356 + _t289*_t502 + _t290*_t362 + _t290*_t501 + _t323*_t373 + _t323*_t411 - _t323*_t417 + _t323*_t420 + _t364*_t519 + _t375*_t540 + _t388*_t534 + _t388*_t535 - _t405*_t540 - _t412*_t539 - _t415*_t538 + _t439 - 2.4695904036930365*_t488 + 11.113156816618666*_t496 + 14.817542422158223*_t497 - 1.5579355649288893*_t498 - 11.113156816618666*_t499 + 6.2317422597155572*_t510 - 11.113156816618666*_t512 - 0.256e3 / 0.81e2*_t513 - _t521*_t541 - 11.76897013106657*_t526 + 2.7782892041546665*_t527 + _t532*_t60*_t86 - 0.64e2 / 0.9e1*_t537 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, _t528) + (0.3e1 / 0.2e1)*my_piecewise3(_t24, 0, -_t367/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t446 - 0.40e2 / 0.27e2*_t491 - _t492 - 0.64e2 / 0.81e2*_t529));
  const double d4F_dna3_dgaa = _t567;
  const double d4F_dna3_dgab = _t171*_t569 - _t186*_t550 + _t189*_t555 + (0.28e2 / 0.9e1)*_t198 + (0.2e1 / 0.3e1)*_t294*_t392 + _t314*_t551 + _t314*_t552 + _t388*_t570 - 5.556578408309333*_t543 + 2.0837169031159997*_t544 - 0.4e1 / 0.3e1*_t546 + 2.0837169031159997*_t548 - 2.7782892041546665*_t568 + _t571;
  const double d4F_dna3_dgbb = _t567;
  const double d4F_dna2_dnb_dgaa = _t586;
  const double d4F_dna2_dnb_dgab = (0.56e2 / 0.27e2)*_t198 + _t240*_t569 + _t247*_t587 + _t250*_t587 - _t253*_t582 - _t297*_t582 + _t314*_t575 + _t398*_t588 + _t455*_t587 - 3.7043856055395556*_t543 + 0.69457230103866663*_t544 + 0.69457230103866663*_t548 + 1.4711212663833213*_t556 - 1.8521928027697778*_t568 + _t589 + _t590;
  const double d4F_dna2_dnb_dgbb = _t586;
  const double d4F_dna_dnb2_dgaa = _t596;
  const double d4F_dna_dnb2_dgab = (0.56e2 / 0.27e2)*_t257 + _t270*_t569 + _t274*_t598 - _t280*_t582 + _t314*_t595 + _t323*_t581 - _t323*_t582 + _t463*_t588 + _t506*_t587 - 3.7043856055395556*_t572 - 1.8521928027697778*_t573 + 1.4711212663833213*_t578 + _t585 + _t590 + 0.69457230103866663*_t591;
  const double d4F_dna_dnb2_dgbb = _t596;
  const double d4F_dnb3_dgaa = _t599;
  const double d4F_dnb3_dgab = -_t186*_t592 - _t186*_t594 + (0.28e2 / 0.9e1)*_t257 + _t286*_t569 + _t289*_t587 + _t290*_t598 + _t314*_t533 + _t388*_t577 + _t571 - 5.556578408309333*_t572 - 2.7782892041546665*_t573 + 2.2066818995749822*_t578 + 2.0837169031159997*_t591 + 2.0837169031159997*_t593;
  const double d4F_dnb3_dgbb = _t599;
  const double d4F_dna2_dgaa2 = _t609;
  const double d4F_dna2_dgaa_dgab = _t612;
  const double d4F_dna2_dgaa_dgbb = _t609;
  const double d4F_dna2_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t26*_t3*_t40*_t6*_t84 + (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t15*_t151*_t3*_t31*_t6*_t80 + 1.3891446020773333*_hc1[2]*_t106*_t151*_t31*_t40*_t47*_t71 - _t253*_t613 - _t297*_t613 - _t327*_t545 - _t330*_t553 - _t614;
  const double d4F_dna2_dgab_dgbb = _t612;
  const double d4F_dna2_dgbb2 = _t609;
  const double d4F_dna_dnb_dgaa2 = _t619;
  const double d4F_dna_dnb_dgaa_dgab = _t622;
  const double d4F_dna_dnb_dgaa_dgbb = _t619;
  const double d4F_dna_dnb_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t118*_t12*_t15*_t151*_t3*_t31*_t6 + (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t40*_t6 - _t260*_t613 - _t261*_t613 - _t610 - _t614 - _t623;
  const double d4F_dna_dnb_dgab_dgbb = _t622;
  const double d4F_dna_dnb_dgbb2 = _t619;
  const double d4F_dnb2_dgaa2 = _t626;
  const double d4F_dnb2_dgaa_dgab = _t627;
  const double d4F_dnb2_dgaa_dgbb = _t626;
  const double d4F_dnb2_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t121*_t15*_t151*_t26*_t3*_t6*_t60 + (0.1e1 / 0.3e1)*_hc1[2]*_t106*_t12*_t130*_t15*_t151*_t3*_t31*_t6 + 1.3891446020773333*_hc1[2]*_t106*_t151*_t31*_t47*_t60*_t71 - _t280*_t613 - _t323*_t613 - 1.3891446020773333*_t327*_t449 - _t614 - _t620*_t83;
  const double d4F_dnb2_dgab_dgbb = _t627;
  const double d4F_dnb2_dgbb2 = _t626;
  const double d4F_dna_dgaa3 = _t639;
  const double d4F_dna_dgaa2_dgab = _t644;
  const double d4F_dna_dgaa2_dgbb = _t639;
  const double d4F_dna_dgaa_dgab2 = _t647;
  const double d4F_dna_dgaa_dgab_dgbb = _t644;
  const double d4F_dna_dgaa_dgbb2 = _t639;
  const double d4F_dna_dgab3 = _t14*_t640 + _t629 - _t631 + _t648;
  const double d4F_dna_dgab2_dgbb = _t647;
  const double d4F_dna_dgab_dgbb2 = _t644;
  const double d4F_dna_dgbb3 = _t639;
  const double d4F_dnb_dgaa3 = _t651;
  const double d4F_dnb_dgaa2_dgab = _t653;
  const double d4F_dnb_dgaa2_dgbb = _t651;
  const double d4F_dnb_dgaa_dgab2 = _t654;
  const double d4F_dnb_dgaa_dgab_dgbb = _t653;
  const double d4F_dnb_dgaa_dgbb2 = _t651;
  const double d4F_dnb_dgab3 = _t14*_t652 + _t648 + _t649 - _t650;
  const double d4F_dnb_dgab2_dgbb = _t654;
  const double d4F_dnb_dgab_dgbb2 = _t653;
  const double d4F_dnb_dgbb3 = _t651;
  const double d4F_dgaa4 = _t658;
  const double d4F_dgaa3_dgab = _t659;
  const double d4F_dgaa3_dgbb = _t658;
  const double d4F_dgaa2_dgab2 = _t660;
  const double d4F_dgaa2_dgab_dgbb = _t659;
  const double d4F_dgaa2_dgbb2 = _t658;
  const double d4F_dgaa_dgab3 = _t661;
  const double d4F_dgaa_dgab2_dgbb = _t660;
  const double d4F_dgaa_dgab_dgbb2 = _t659;
  const double d4F_dgaa_dgbb3 = _t658;
  const double d4F_dgab4 = 0.5e1*_hc1[2]*_t106*_t12*_t15*_t27*_t3*_t6*_t656 + (0.1e1 / 0.3e1)*_hc1[4]*_t12*_t15*_t27*_t344*_t425*_t429*_t6 - 0.5e1*_t655 - 0.2e1*_t657;
  const double d4F_dgab3_dgbb = _t661;
  const double d4F_dgab2_dgbb2 = _t660;
  const double d4F_dgab_dgbb3 = _t659;
  const double d4F_dgbb4 = _t658;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
