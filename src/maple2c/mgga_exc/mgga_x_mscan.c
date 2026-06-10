/*
  Generated from python/mgga_exc/mgga_x_mscan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mscan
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  const double _t1 = (0.1e1 / ((a - 0.1e1)));
  const double _t2 = _t1*a;
  const double _t3 = exp(_t2*params->c1);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t3*params->c1*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(-_t1 + params->c1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  double _hc0[2];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0.1e1, 0));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  const double _t1 = a - 0.1e1;
  const double _t2 = params->d*exp(-params->c2/_t1);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t2*params->c2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON/my_piecewise3(params->d >= 0, params->d, -params->d));
  const double _t2 = -(-_t1 + params->c2)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  double _hc0[2];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[2];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->k1 + x)));
  const double _t2 = _t1*x;

  const double f = _t2*params->k1 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*params->k1*(0.1e1 - _t2);
  out[1] = df_dx;
#endif
}

static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);

  double _hc0[2];
  mgga_p(p, x, _hc0);
  const double _t1 = a - 0.1e1;
  const double _t2 = (_t1 * _t1);
  const double _t3 = exp(-0.1e1 / 0.2e1*_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = 0.35e2*_hc0[0] - 0.27e2*_t4;
  const double _t6 = 0.5913e4 - 0.800e3/params->k1;
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = exp((0.1e1 / 0.6480e4)*_t7);
  const double _t9 = ((_hc0[0]) * (_hc0[0]))*_t8;

  const double f = (0.10e2 / 0.81e2)*_hc0[0] + (0.73e2 / 0.3645000e7)*(_t5 * _t5) - 0.1e1 / 0.52488e5*_t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.73e2 / 0.67500e5)*_t3*_t5*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.8503056000e10)*_hc0[1]*(0.417221280e9*_hc0[0] - 0.321856416e9*_t4 - 0.25e2*(_t6 * _t6)*_t9 - 0.324000e6*_t7*_t8 + 0.1049760000e10);
  out[2] = df_dx;
#endif
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  const double _t1 = M_SQRT2*pow(0.3e1, 0.1e1 / 0.6e1)*M_CBRTPI;
  const double _t2 = xc_expm1(-4.9478999999999997*_t1/sqrt(x));

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_t1*(_t2 + 0.1e1)/pow(x, 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
}

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t3*_t6) * (_t3*_t6) * POW_1_3(_t3*_t6) * POW_1_3(_t3*_t6));
  const double _t8 = _t7*(xs0 * xs0);
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t3*_t9) * (-_t3*_t9) * POW_1_3(-_t3*_t9) * POW_1_3(-_t3*_t9));
  const double _t11 = _t10*(xs1 * xs1);
  const double _t12 = _t11*_t5 - 0.4e1*_t2*_t4*(xt * xt) + _t5*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t1*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.9e1 / 0.256e3)*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.9e1 / 0.64e2)*_t1;
#endif

  const double f = -0.9e1 / 0.512e3*_t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t10*_t14*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t14*_t7*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t15*_t2*_t4*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.3e1 / 0.64e2*_t13*(_t11/_t9 + _t8/_t6);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*_t15/rs;
  out[5] = df_drs;
#endif
}

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[6];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = 0.9e1*_t3;
  const double _t5 = (0.1e1 / (rs * rs * rs));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t5*_t6) * (_t5*_t6) * POW_1_3(_t5*_t6) * POW_1_3(_t5*_t6));
  const double _t8 = _t7*t0;
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t5*_t9) * (-_t5*_t9) * POW_1_3(-_t5*_t9) * POW_1_3(-_t5*_t9));
  const double _t11 = -0.64e2*_hc0[0] + _t10*_t4*t1 + _t4*_t8;
  const double _t12 = POW_1_3(0.18e2);
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = (0.1e1 / ((_t10 + _t7)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t12*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)*_t14/_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.320e3 / 0.243e3)*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t7/_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 0.3e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = -_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = t1*((_t21*_t5) * (_t21*_t5) * POW_1_3(_t21*_t5) * POW_1_3(_t21*_t5));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.40e2 / 0.243e3)*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = 0.9e1*_t1*_t2*_t25;
#endif

  const double f = (0.5e1 / 0.243e3)*_t11*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t17;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t17*_t7;
  out[2] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t18;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[2]*_t18;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc0[3]*_t18;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t24*((0.1e1 / 0.3e1)*_t1*_t11*_t14*_t23*(_t10/_t9 + _t19) + _t12*(0.8e1*_hc0[4] - _t19*_t20*t0 + _t20*_t22/_t21));
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t24*(_t1*_t11*_t23*_t25 - _t12*(0.8e1*_hc0[5] + _t22*_t26 + _t26*_t8));
  out[7] = df_drs;
#endif
}

static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  double _hc0[8];
  mscan_alpha(p, rs, z, xt, xs0, xs1, t0, t1, _hc0);
  double _hc1[2];
  scan_f_alpha(p, _hc0[0], _hc1);
  double _hc2[3];
  scan_y(p, xt, _hc0[0], _hc2);
  double _hc3[2];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[2];
  scan_gx(p, xt, _hc4);
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = 1.1739999999999999*_hc1[0] - _hc3[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 1.1739999999999999*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[1]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc3[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc4[0]*(_hc2[1]*_t5 - _t3 + _t4);
#endif

  const double f = _hc4[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = -_hc0[1]*_t6;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = -_hc0[2]*_t6;
  out[2] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du1 = 0;
  out[3] = df_du1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du0 = 0;
  out[4] = df_du0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[3]*_t6;
  out[5] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t6;
  out[6] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc4[0]*(-_hc0[5]*_t3 + _hc0[5]*_t4 + _t5*(_hc0[5]*_hc2[1] + _hc2[2])) + _hc4[1]*_t2;
  out[7] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[6]*_t6;
  out[8] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[7]*_t6;
  out[9] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc1[10];
  mscan_f(p, _t1, _hc0[0], 0, _t2, _t2, 0, 0, _t3, _t3, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t1, _hc0[0], _hc2);

  const double zk = _hc1[0]*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = 0.10e2*_t11*_t5;
  const double _t17 = 0.8e1*_t8/na;
  double _hc1[10];
  mscan_f(p, _t4, _hc0[0], 0, _t9, _t9, 0, 0, _t12, _t12, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  const double _t14 = my_piecewise3(_t13, 0, _hc2[0]);
  const double _t15 = _hc1[0]*_t14;

  const double zk = _t15;
  const double dF_dna = _hc1[0]*na*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc2[2]*_t1*_t5) - 0.1e1 / 0.6e1*_t14*_t2*(_hc1[1]*_t16 + _hc1[2]*_t16 + _hc1[5]*_t17 + _hc1[6]*_t17 + _hc1[9]*_t1) + _t15;
  const double dF_dgaa = _t14*_t3*_t6*(_hc1[5] + _hc1[6])/_t7;
  const double dF_dla = 0;
  const double dF_dta = _t10*_t14*(_hc1[1] + _hc1[2])/(POW_1_3(na) * POW_1_3(na));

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
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t1/POW_1_3(nb);
  const double _t6 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc1[10];
  mscan_f(p, _t2, _hc0[0], 0, _t3, _t3, 0, 0, _t4, _t4, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t2, _hc0[0], _hc2);
  double _hc3[10];
  mscan_f(p, _t5, _hc0[0], 0, _t6, _t6, 0, 0, _t7, _t7, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t5, _hc0[0], _hc4);

  const double zk = (_hc1[0]*na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc2[0]) + _hc3[0]*nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (0.1e1 / (POW_1_3(nb)));
  const double _t10 = _t3*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = -p->dens_threshold + na <= 0;
  const double _t18 = -p->dens_threshold + nb <= 0;
  const double _t21 = (0.1e1 / 0.6e1)*_t2;
  const double _t22 = 0.10e2*_t6*ta;
  const double _t23 = 0.8e1*_t5/na;
  const double _t25 = 0.10e2*_t12*tb;
  const double _t26 = 0.8e1*_t11/nb;
  double _hc1[10];
  mscan_f(p, _t4, _hc0[0], 0, _t7, _t7, 0, 0, _t8, _t8, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[10];
  mscan_f(p, _t10, _hc0[0], 0, _t13, _t13, 0, 0, _t14, _t14, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t10, _hc0[0], _hc4);
  const double _t16 = my_piecewise3(_t15, 0, _hc2[0]);
  const double _t17 = _hc1[0]*_t16;
  const double _t19 = my_piecewise3(_t18, 0, _hc4[0]);
  const double _t20 = _hc3[0]*_t19;
  const double _t24 = _t1*_t16;
  const double _t27 = _t19*_t9;

  const double zk = (_t17*na + _t20*nb)/(na + nb);
  const double dF_dna = _hc1[0]*na*my_piecewise3(_t15, 0, -_hc2[2]*_t21*_t6) + _t17 - 0.1e1 / 0.6e1*_t24*(_hc1[1]*_t22 + _hc1[2]*_t22 + _hc1[5]*_t23 + _hc1[6]*_t23 + _hc1[9]*_t2);
  const double dF_dnb = _hc3[0]*nb*my_piecewise3(_t18, 0, -_hc4[2]*_t12*_t21) + _t20 - 0.1e1 / 0.6e1*_t27*(_hc3[1]*_t25 + _hc3[2]*_t25 + _hc3[5]*_t26 + _hc3[6]*_t26 + _hc3[9]*_t2);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t24*(_hc1[5] + _hc1[6])/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t27*(_hc3[5] + _hc3[6])/_t11;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t16*(_hc1[1] + _hc1[2])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dtb = _t19*(_hc3[1] + _hc3[2])/(POW_1_3(nb) * POW_1_3(nb));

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
