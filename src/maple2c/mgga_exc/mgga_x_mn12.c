/*
  Generated from python/mgga_exc/mgga_x_mn12.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mn12
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(0.1e1 - _t4);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t5*mgamma*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t5;
  out[2] = df_dmgamma;
#endif
}

static inline void mn12_vx(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / ((z + 0.1e1)));
  const double _t4 = POW_1_3(_t3);
  const double _t5 = 0.26666666666666666*_t1*_t2*_t4;
  const double _t6 = _t5*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t6 * _t6));
#endif

  const double f = (0.1e1 / (_t6));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.088888888888888878*_t1*_t2*_t3*_t4*_t7*rs;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t5*_t7;
  out[2] = df_drs;
#endif
}

static inline void mn12_ux(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
  b97_u(p, 0.0040000000000000001, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
}

static inline void mn12_wx(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.3e1 / 0.10e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.10e2*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / ((_t3 + _t4)));
#endif

  const double f = -(-_t2 + t)/(_t2 + t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.10e2*_t5*(_t5*(_t3 - _t4) - 0.1e1);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol1(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double f = pow(_hc0[0], 0.5e1)*params->c[5] + _hc0[0]*params->c[1] + _t1*params->c[2] + _t2*params->c[3] + _t3*params->c[4] + params->c[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[2] + 0.3e1*_t1*params->c[3] + 0.4e1*_t2*params->c[4] + 0.5e1*_t3*params->c[5] + params->c[1]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol2(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[10] + _hc0[0]*params->c[7] + _t1*params->c[8] + _t2*params->c[9] + params->c[6];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[8] + 0.3e1*_t1*params->c[9] + 0.4e1*_t2*params->c[10] + params->c[7]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol3(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[14] + _hc0[0]*params->c[12] + _t1*params->c[13] + params->c[11];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[13] + 0.3e1*_t1*params->c[14] + params->c[12]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol4(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[17] + _hc0[0]*params->c[16] + params->c[15];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[17] + params->c[16]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol5(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[22] + _hc0[0]*params->c[19] + _t1*params->c[20] + _t2*params->c[21] + params->c[18];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[20] + 0.3e1*_t1*params->c[21] + 0.4e1*_t2*params->c[22] + params->c[19]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol6(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[26] + _hc0[0]*params->c[24] + _t1*params->c[25] + params->c[23];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[25] + 0.3e1*_t1*params->c[26] + params->c[24]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol7(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[29] + _hc0[0]*params->c[28] + params->c[27];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[29] + params->c[28]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol8(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[33] + _hc0[0]*params->c[31] + _t1*params->c[32] + params->c[30];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[32] + 0.3e1*_t1*params->c[33] + params->c[31]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol9(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[36] + _hc0[0]*params->c[35] + params->c[34];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[36] + params->c[35]);
  out[1] = df_dt;
#endif
}

static inline void mn12_pol10(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);

  double _hc0[2];
  mn12_wx(p, t, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[39] + _hc0[0]*params->c[38] + params->c[37];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*(0.2e1*_hc0[0]*params->c[39] + params->c[38]);
  out[1] = df_dt;
#endif
}

static inline void mn12_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[2];
  mn12_ux(p, x, _hc0);
  double _hc1[2];
  mn12_pol3(p, t, _hc1);
  double _hc2[2];
  mn12_pol4(p, t, _hc2);
  double _hc3[3];
  mn12_vx(p, rs, z, _hc3);
  double _hc4[2];
  mn12_pol8(p, t, _hc4);
  double _hc5[2];
  mn12_pol10(p, t, _hc5);
  double _hc6[2];
  mn12_pol2(p, t, _hc6);
  double _hc7[2];
  mn12_pol5(p, t, _hc7);
  double _hc8[2];
  mn12_pol7(p, t, _hc8);
  double _hc9[2];
  mn12_pol9(p, t, _hc9);
  double _hc10[2];
  mn12_pol6(p, t, _hc10);
  double _hc11[2];
  mn12_pol1(p, t, _hc11);
  const double _t1 = _hc10[0]*_hc3[0];
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc3[0]) * (_hc3[0]));
  const double _t5 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t6 = _hc9[0]*_t4;
  const double _t7 = _hc8[0]*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[0]*_hc10[0] + 0.2e1*_hc3[0]*_hc4[0] + 0.3e1*_hc5[0]*_t4 + _hc7[0] + _hc9[0]*_t9 + _t7;
#endif

  const double f = _hc0[0]*_hc6[0] + _hc0[0]*_t1 + _hc0[0]*_t6 + _hc11[0] + _hc1[0]*_t2 + _hc2[0]*_t3 + _hc3[0]*_hc7[0] + _hc3[0]*_t7 + _hc4[0]*_t4 + _hc5[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc6[1] + _hc0[0]*_hc9[1]*_t4 + _hc10[1]*_t8 + _hc11[1] + _hc1[1]*_t2 + _hc2[1]*_t3 + _hc3[0]*_hc7[1] + _hc3[0]*_hc8[1]*_t2 + _hc4[1]*_t4 + _hc5[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*(0.2e1*_hc0[0]*_hc1[0] + 0.3e1*_hc2[0]*_t2 + _hc6[0] + _hc8[0]*_t9 + _t1 + _t6);
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc3[1]*_t10;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[2]*_t10;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = 0.40000000000000002*_t2*_t3*POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1)))) + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / (_t5 * _t5));
  double _hc1[2];
  mn12_pol5(p, _t1, _hc1);
  double _hc2[2];
  mn12_pol10(p, _t1, _hc2);
  double _hc3[2];
  mn12_pol8(p, _t1, _hc3);
  double _hc4[2];
  mn12_ux(p, _t2*sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[2];
  mn12_pol3(p, _t1, _hc5);
  double _hc6[2];
  mn12_pol4(p, _t1, _hc6);
  double _hc7[2];
  mn12_pol2(p, _t1, _hc7);
  double _hc8[2];
  mn12_pol7(p, _t1, _hc8);
  double _hc9[2];
  mn12_pol6(p, _t1, _hc9);
  double _hc10[2];
  mn12_pol9(p, _t1, _hc10);
  double _hc11[2];
  mn12_pol1(p, _t1, _hc11);
  double _hc12[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t3/M_CBRTPI, _hc0[0], _hc12);
  const double _t4 = ((_hc4[0]) * (_hc4[0]));

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc12[0]*(_hc10[0]*_hc4[0]*_t7 + _hc11[0] + _hc1[0]*_t6 + _hc2[0]/(_t5 * _t5 * _t5) + _hc3[0]*_t7 + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc6[0] + _hc4[0]*_hc7[0] + _hc4[0]*_hc9[0]*_t6 + _hc5[0]*_t4 + _hc8[0]*_t4*_t6));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = _t1*ta;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1))));
  const double _t13 = 0.40000000000000002*_t12;
  const double _t14 = _t13*_t4*_t7 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t17 = (0.1e1 / (_t14 * _t14));
  const double _t23 = 0.5e1*_t6*ta;
  const double _t32 = _t13*_t17;
  const double _t33 = 0.80000000000000004*_t12*_t16;
  const double _t42 = 0.2e1*na;
  double _hc1[2];
  mn12_pol5(p, _t2, _hc1);
  double _hc2[2];
  mn12_pol10(p, _t2, _hc2);
  double _hc3[2];
  mn12_pol8(p, _t2, _hc3);
  double _hc4[2];
  mn12_ux(p, _t3*_t6, _hc4);
  double _hc5[2];
  mn12_pol3(p, _t2, _hc5);
  double _hc6[2];
  mn12_pol4(p, _t2, _hc6);
  double _hc7[2];
  mn12_pol2(p, _t2, _hc7);
  double _hc8[2];
  mn12_pol7(p, _t2, _hc8);
  double _hc9[2];
  mn12_pol6(p, _t2, _hc9);
  double _hc10[2];
  mn12_pol9(p, _t2, _hc10);
  double _hc11[2];
  mn12_pol1(p, _t2, _hc11);
  double _hc12[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t7*_t8, _hc0[0], _hc12);
  const double _t10 = ((_hc4[0]) * (_hc4[0]));
  const double _t11 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t18 = _hc10[0]*_t17;
  const double _t19 = _hc9[0]*_t15;
  const double _t20 = _hc8[0]*_t15;
  const double _t21 = _hc11[0] + _hc1[0]*_t15 + _hc2[0]*_t16 + _hc3[0]*_t17 + _hc4[0]*_hc7[0] + _hc4[0]*_t18 + _hc4[0]*_t19 + _hc5[0]*_t10 + _hc6[0]*_t11 + _t10*_t20;
  const double _t22 = my_piecewise3(_t9, 0, _hc12[0]*_t21);
  const double _t24 = _hc4[1]*_t3/na;
  const double _t25 = 0.4e1*_t24;
  const double _t26 = _hc4[0]*_hc7[1];
  const double _t27 = _hc4[0]*_hc5[0];
  const double _t28 = 0.8e1*_t24;
  const double _t29 = _hc5[1]*_t10;
  const double _t30 = _hc6[1]*_t11;
  const double _t31 = _hc6[0]*_t10;
  const double _t34 = _hc1[1]*_t15;
  const double _t35 = _hc2[1]*_t16;
  const double _t36 = _hc3[1]*_t17;
  const double _t37 = _hc4[0]*_t17;
  const double _t38 = _hc10[1]*_t37;
  const double _t39 = _hc4[0]*_hc9[1]*_t15;
  const double _t40 = _hc4[0]*_t20;
  const double _t41 = _hc8[1]*_t10*_t15;

  const double zk = 0.2e1*_t22;
  const double dF_dna = 0.2e1*_t22 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc12[0]*_t4*(-_hc10[0]*_hc4[0]*_t33 + _hc11[1]*_t23 - _hc1[0]*_t32 - 1.2000000000000002*_hc2[0]*_t12/(_t14 * _t14 * _t14 * _t14) - _hc3[0]*_t33 + _hc7[0]*_t25 - _hc8[0]*_t10*_t32 - _hc9[0]*_t13*_t37 + _t18*_t25 + _t19*_t25 + _t23*_t26 + _t23*_t29 + _t23*_t30 + _t23*_t34 + _t23*_t35 + _t23*_t36 + _t23*_t38 + _t23*_t39 + _t23*_t41 + 0.12e2*_t24*_t31 + _t27*_t28 + _t28*_t40) + _hc12[2]*_t21*_t8));
  const double dF_dgaa = _t42*my_piecewise3(_t9, 0, _hc12[0]*_hc4[1]*_t6*((0.1e1 / 0.2e1)*_hc7[0] + (0.1e1 / 0.2e1)*_t18 + (0.1e1 / 0.2e1)*_t19 + _t27 + (0.3e1 / 0.2e1)*_t31 + _t40)/_t3);
  const double dF_dla = 0;
  const double dF_dta = _t42*my_piecewise3(_t9, 0, _hc12[0]*_t1*(_hc11[1] + _t26 + _t29 + _t30 + _t34 + _t35 + _t36 + _t38 + _t39 + _t41));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = (0.1e1 / (POW_1_3(_t2)));
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t5/M_CBRTPI;
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t9 = 0.40000000000000002*M_CBRT2*_t5;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  mn12_pol5(p, _t4, _hc1);
  double _hc2[2];
  mn12_pol10(p, _t4, _hc2);
  double _hc3[2];
  mn12_pol8(p, _t4, _hc3);
  double _hc4[2];
  mn12_ux(p, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[2];
  mn12_pol3(p, _t4, _hc5);
  double _hc6[2];
  mn12_pol4(p, _t4, _hc6);
  double _hc7[2];
  mn12_pol2(p, _t4, _hc7);
  double _hc8[2];
  mn12_pol7(p, _t4, _hc8);
  double _hc9[2];
  mn12_pol6(p, _t4, _hc9);
  double _hc10[2];
  mn12_pol9(p, _t4, _hc10);
  double _hc11[2];
  mn12_pol1(p, _t4, _hc11);
  double _hc12[3];
  lda_x_spin(p, _t6, _hc0[0], _hc12);
  double _hc13[2];
  z_thr(p, -_t3, _hc13);
  double _hc14[2];
  mn12_pol5(p, _t7, _hc14);
  double _hc15[2];
  mn12_pol10(p, _t7, _hc15);
  double _hc16[2];
  mn12_pol8(p, _t7, _hc16);
  double _hc17[2];
  mn12_ux(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc17);
  double _hc18[2];
  mn12_pol3(p, _t7, _hc18);
  double _hc19[2];
  mn12_pol4(p, _t7, _hc19);
  double _hc20[2];
  mn12_pol2(p, _t7, _hc20);
  double _hc21[2];
  mn12_pol7(p, _t7, _hc21);
  double _hc22[2];
  mn12_pol6(p, _t7, _hc22);
  double _hc23[2];
  mn12_pol9(p, _t7, _hc23);
  double _hc24[2];
  mn12_pol1(p, _t7, _hc24);
  double _hc25[3];
  lda_x_spin(p, _t6, _hc13[0], _hc25);
  const double _t8 = ((_hc4[0]) * (_hc4[0]));
  const double _t10 = _t9*POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1)))) + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (0.1e1 / (_t10 * _t10));
  const double _t13 = ((_hc17[0]) * (_hc17[0]));
  const double _t14 = _t9*POW_1_3((0.1e1 / ((_hc13[0] + 0.1e1)))) + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t14 * _t14));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc25[0]*(_hc14[0]*_t15 + _hc15[0]/(_t14 * _t14 * _t14) + _hc16[0]*_t16 + ((_hc17[0]) * (_hc17[0]) * (_hc17[0]))*_hc19[0] + _hc17[0]*_hc20[0] + _hc17[0]*_hc22[0]*_t15 + _hc17[0]*_hc23[0]*_t16 + _hc18[0]*_t13 + _hc21[0]*_t13*_t15 + _hc24[0])) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc12[0]*(_hc10[0]*_hc4[0]*_t12 + _hc11[0] + _hc1[0]*_t11 + _hc2[0]/(_t10 * _t10 * _t10) + _hc3[0]*_t12 + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc6[0] + _hc4[0]*_hc7[0] + _hc4[0]*_hc9[0]*_t11 + _hc5[0]*_t8 + _hc8[0]*_t11*_t8));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t5*ta;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (POW_1_3(_t2)));
  const double _t10 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t11 = (0.1e1 / 0.2e1)*_t10*_t9;
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = _t12*tb;
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = -p->dens_threshold + na <= 0;
  const double _t19 = M_CBRT2;
  const double _t22 = 0.40000000000000002*_t9;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t45 = _t4 - 0.1e1;
  const double _t50 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t52 = _t10*_t50;
  const double _t54 = 0.6e1*_t3;
  const double _t55 = _t45*_t54;
  const double _t59 = 0.5e1*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t84 = _t4 + 0.1e1;
  const double _t86 = _t54*_t84;
  const double _t87 = 0.5e1*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  mn12_pol5(p, _t6, _hc1);
  double _hc2[2];
  mn12_pol10(p, _t6, _hc2);
  double _hc3[2];
  mn12_pol8(p, _t6, _hc3);
  double _hc4[2];
  mn12_ux(p, _t7*_t8, _hc4);
  double _hc5[2];
  mn12_pol3(p, _t6, _hc5);
  double _hc6[2];
  mn12_pol4(p, _t6, _hc6);
  double _hc7[2];
  mn12_pol2(p, _t6, _hc7);
  double _hc8[2];
  mn12_pol7(p, _t6, _hc8);
  double _hc9[2];
  mn12_pol6(p, _t6, _hc9);
  double _hc10[2];
  mn12_pol9(p, _t6, _hc10);
  double _hc11[2];
  mn12_pol1(p, _t6, _hc11);
  double _hc12[3];
  lda_x_spin(p, _t11, _hc0[0], _hc12);
  double _hc13[2];
  z_thr(p, -_t4, _hc13);
  double _hc14[2];
  mn12_pol5(p, _t13, _hc14);
  double _hc15[2];
  mn12_pol10(p, _t13, _hc15);
  double _hc16[2];
  mn12_pol8(p, _t13, _hc16);
  double _hc17[2];
  mn12_ux(p, _t14*_t15, _hc17);
  double _hc18[2];
  mn12_pol3(p, _t13, _hc18);
  double _hc19[2];
  mn12_pol4(p, _t13, _hc19);
  double _hc20[2];
  mn12_pol2(p, _t13, _hc20);
  double _hc21[2];
  mn12_pol7(p, _t13, _hc21);
  double _hc22[2];
  mn12_pol6(p, _t13, _hc22);
  double _hc23[2];
  mn12_pol9(p, _t13, _hc23);
  double _hc24[2];
  mn12_pol1(p, _t13, _hc24);
  double _hc25[3];
  lda_x_spin(p, _t11, _hc13[0], _hc25);
  const double _t17 = ((_hc4[0]) * (_hc4[0]));
  const double _t18 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t20 = (0.1e1 / ((_hc0[0] + 0.1e1)));
  const double _t21 = _t19*POW_1_3(_t20);
  const double _t23 = _t21*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t26 = (0.1e1 / (_t23 * _t23));
  const double _t27 = _hc10[0]*_t26;
  const double _t28 = _hc4[0]*_hc9[0];
  const double _t29 = _hc8[0]*_t17;
  const double _t30 = _hc11[0] + _hc1[0]*_t24 + _hc2[0]*_t25 + _hc3[0]*_t26 + _hc4[0]*_hc7[0] + _hc4[0]*_t27 + _hc5[0]*_t17 + _hc6[0]*_t18 + _t24*_t28 + _t24*_t29;
  const double _t32 = ((_hc17[0]) * (_hc17[0]));
  const double _t33 = ((_hc17[0]) * (_hc17[0]) * (_hc17[0]));
  const double _t34 = (0.1e1 / ((_hc13[0] + 0.1e1)));
  const double _t35 = _t19*POW_1_3(_t34);
  const double _t36 = _t22*_t35 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t39 = (0.1e1 / (_t36 * _t36));
  const double _t40 = _hc17[0]*_hc22[0];
  const double _t41 = _hc23[0]*_t39;
  const double _t42 = _hc21[0]*_t32;
  const double _t43 = _hc14[0]*_t37 + _hc15[0]*_t38 + _hc16[0]*_t39 + _hc17[0]*_hc20[0] + _hc17[0]*_t41 + _hc18[0]*_t32 + _hc19[0]*_t33 + _hc24[0] + _t37*_t40 + _t37*_t42;
  const double _t44 = my_piecewise3(_t16, 0, _hc12[0]*_t30) + my_piecewise3(_t31, 0, _hc25[0]*_t43);
  const double _t46 = _hc13[1]*_t34;
  const double _t47 = 0.40000000000000002*_t39;
  const double _t48 = 0.26666666666666666*_t37;
  const double _t49 = _hc17[0]*_hc23[0];
  const double _t51 = _t35*_t50;
  const double _t53 = -_hc25[2]*_t52;
  const double _t56 = _hc13[1]*_hc25[1];
  const double _t57 = _hc12[2]*_t52;
  const double _t58 = _hc0[1]*_hc12[1];
  const double _t60 = _hc4[0]*_hc7[1];
  const double _t61 = _hc5[1]*_t17;
  const double _t62 = _hc6[1]*_t18;
  const double _t63 = _hc4[1]*_t7/(na * na * POW_1_3(na));
  const double _t64 = 0.4e1*_t63;
  const double _t65 = _hc4[0]*_hc5[0];
  const double _t66 = 0.8e1*_t63;
  const double _t67 = _hc6[0]*_t17;
  const double _t68 = _hc1[1]*_t24;
  const double _t69 = _hc2[1]*_t25;
  const double _t70 = _hc3[1]*_t26;
  const double _t71 = _hc10[1]*_hc4[0]*_t26;
  const double _t72 = _hc4[0]*_t24;
  const double _t73 = _hc9[1]*_t72;
  const double _t74 = _hc8[1]*_t17*_t24;
  const double _t75 = _hc9[0]*_t24;
  const double _t76 = _hc8[0]*_t72;
  const double _t77 = 0.40000000000000002*_t26;
  const double _t78 = _hc0[1]*_t20;
  const double _t79 = _t21*_t50;
  const double _t80 = _t79*(-_t45*_t78 + 0.1e1);
  const double _t81 = _t77*_t80;
  const double _t82 = 0.80000000000000004*_t25*_t80;
  const double _t83 = _hc10[0]*_hc4[0];
  const double _t85 = 0.26666666666666666*_t24;
  const double _t88 = _hc17[0]*_hc20[1];
  const double _t89 = _hc18[1]*_t32;
  const double _t90 = _hc19[1]*_t33;
  const double _t91 = _hc17[1]*_t14/(nb * nb * POW_1_3(nb));
  const double _t92 = 0.4e1*_t91;
  const double _t93 = _hc17[0]*_hc18[0];
  const double _t94 = 0.8e1*_t91;
  const double _t95 = _hc19[0]*_t32;
  const double _t96 = _hc14[1]*_t37;
  const double _t97 = _hc15[1]*_t38;
  const double _t98 = _hc16[1]*_t39;
  const double _t99 = _hc17[0]*_t37;
  const double _t100 = _hc22[1]*_t99;
  const double _t101 = _hc17[0]*_hc23[1]*_t39;
  const double _t102 = _hc21[1]*_t32*_t37;
  const double _t103 = _hc22[0]*_t37;
  const double _t104 = _hc21[0]*_t99;
  const double _t105 = _t51*(_t46*_t84 + 0.1e1);
  const double _t106 = _t105*_t47;
  const double _t107 = 0.80000000000000004*_t105*_t38;

  const double zk = _t44;
  const double dF_dna = _t2*(my_piecewise3(_t16, 0, -0.1e1 / 0.3e1*_hc12[0]*(_hc11[1]*_t59 - _hc1[0]*_t81 - 1.2000000000000002*_hc2[0]*_t80/(_t23 * _t23 * _t23 * _t23) - _hc3[0]*_t82 + _hc7[0]*_t64 + _t27*_t64 - _t28*_t81 - _t29*_t81 + _t59*_t60 + _t59*_t61 + _t59*_t62 + _t59*_t68 + _t59*_t69 + _t59*_t70 + _t59*_t71 + _t59*_t73 + _t59*_t74 + 0.12e2*_t63*_t67 + _t64*_t75 + _t65*_t66 + _t66*_t76 - _t82*_t83) - 0.1e1 / 0.6e1*_t30*(_t55*_t58 + _t57)) + my_piecewise3(_t31, 0, _hc25[0]*_t39*_t51*(_t45*_t46 + 0.1e1)*(0.13333333333333333*_hc14[0] + _hc15[0]*_t47 + _hc16[0]*_t48 + 0.13333333333333333*_t40 + 0.13333333333333333*_t42 + _t48*_t49) + (0.1e1 / 0.6e1)*_t43*(_t53 + _t55*_t56))) + _t44;
  const double dF_dnb = _t2*(my_piecewise3(_t16, 0, -_hc12[0]*_t26*_t79*(_t78*_t84 - 0.1e1)*(0.13333333333333333*_hc1[0] + _hc2[0]*_t77 + _hc3[0]*_t85 + 0.13333333333333333*_t28 + 0.13333333333333333*_t29 + _t83*_t85) - 0.1e1 / 0.6e1*_t30*(_t57 + _t58*_t86)) + my_piecewise3(_t31, 0, -0.1e1 / 0.3e1*_hc25[0]*(-_hc14[0]*_t106 - 1.2000000000000002*_hc15[0]*_t105/(_t36 * _t36 * _t36 * _t36) - _hc16[0]*_t107 + _hc20[0]*_t92 + _hc24[1]*_t87 + _t100*_t87 + _t101*_t87 + _t102*_t87 + _t103*_t92 + _t104*_t94 - _t106*_t40 - _t106*_t42 - _t107*_t49 + _t41*_t92 + _t87*_t88 + _t87*_t89 + _t87*_t90 + _t87*_t96 + _t87*_t97 + _t87*_t98 + 0.12e2*_t91*_t95 + _t93*_t94) + (0.1e1 / 0.6e1)*_t43*(_t53 + _t56*_t86))) + _t44;
  const double dF_dgaa = _t2*my_piecewise3(_t16, 0, _hc12[0]*_hc4[1]*_t8*((0.1e1 / 0.2e1)*_hc7[0] + (0.1e1 / 0.2e1)*_t27 + _t65 + (0.3e1 / 0.2e1)*_t67 + (0.1e1 / 0.2e1)*_t75 + _t76)/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t31, 0, _hc17[1]*_hc25[0]*_t15*((0.1e1 / 0.2e1)*_hc20[0] + (0.1e1 / 0.2e1)*_t103 + _t104 + (0.1e1 / 0.2e1)*_t41 + _t93 + (0.3e1 / 0.2e1)*_t95)/_t14);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t2*my_piecewise3(_t16, 0, _hc12[0]*_t5*(_hc11[1] + _t60 + _t61 + _t62 + _t68 + _t69 + _t70 + _t71 + _t73 + _t74));
  const double dF_dtb = _t2*my_piecewise3(_t31, 0, _hc25[0]*_t12*(_hc24[1] + _t100 + _t101 + _t102 + _t88 + _t89 + _t90 + _t96 + _t97 + _t98));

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
