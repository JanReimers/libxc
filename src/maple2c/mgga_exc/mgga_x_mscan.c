/*
  Generated from python/mgga_exc/mgga_x_mscan.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const double _t14 = (0.9e1 / 0.256e3)*_t13;
  const double _t15 = (0.9e1 / 0.64e2)*_t1;
#endif

  const double f = -0.9e1 / 0.512e3*_t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t10*_t14*xs1;
  out[1] = df_dxs1;
  const double df_dxs0 = -_t14*_t7*xs0;
  out[2] = df_dxs0;
  const double df_dxt = _t15*_t2*_t4*xt;
  out[3] = df_dxt;
  const double df_dz = -0.3e1 / 0.64e2*_t13*(_t11/_t9 + _t8/_t6);
  out[4] = df_dz;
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
  const double _t18 = (0.320e3 / 0.243e3)*_t16;
  const double _t19 = _t7/_t6;
  const double _t20 = 0.3e1*_t3;
  const double _t21 = -_t9;
  const double _t22 = t1*((_t21*_t5) * (_t21*_t5) * POW_1_3(_t21*_t5) * POW_1_3(_t21*_t5));
  const double _t23 = M_CBRT2;
  const double _t24 = (0.40e2 / 0.243e3)*_t15;
  const double _t25 = (0.1e1 / (rs));
  const double _t26 = 0.9e1*_t1*_t2*_t25;
#endif

  const double f = (0.5e1 / 0.243e3)*_t11*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t17;
  out[1] = df_dt1;
  const double df_dt0 = _t17*_t7;
  out[2] = df_dt0;
  const double df_dxs1 = -_hc0[1]*_t18;
  out[3] = df_dxs1;
  const double df_dxs0 = -_hc0[2]*_t18;
  out[4] = df_dxs0;
  const double df_dxt = -_hc0[3]*_t18;
  out[5] = df_dxt;
  const double df_dz = -_t24*((0.1e1 / 0.3e1)*_t1*_t11*_t14*_t23*(_t10/_t9 + _t19) + _t12*(0.8e1*_hc0[4] - _t19*_t20*t0 + _t20*_t22/_t21));
  out[6] = df_dz;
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
  const double _t4 = _hc1[1]*_hc3[0];
  const double _t5 = _hc3[1]*_t1;
  const double _t6 = _hc4[0]*(_hc2[1]*_t5 - _t3 + _t4);
#endif

  const double f = _hc4[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = -_hc0[1]*_t6;
  out[1] = df_dt1;
  const double df_dt0 = -_hc0[2]*_t6;
  out[2] = df_dt0;
  const double df_du1 = 0;
  out[3] = df_du1;
  const double df_du0 = 0;
  out[4] = df_du0;
  const double df_dxs1 = -_hc0[3]*_t6;
  out[5] = df_dxs1;
  const double df_dxs0 = -_hc0[4]*_t6;
  out[6] = df_dxs0;
  const double df_dxt = -_hc4[0]*(-_hc0[5]*_t3 + _hc0[5]*_t4 + _t5*(_hc0[5]*_hc2[1] + _hc2[2])) + _hc4[1]*_t2;
  out[7] = df_dxt;
  const double df_dz = -_hc0[6]*_t6;
  out[8] = df_dz;
  const double df_drs = -_hc0[7]*_t6;
  out[9] = df_drs;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);

  const double f = -_t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1/(rs * rs);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = -0.5e1 / 0.36e2*M_CBRT3*(gaa - 0.8e1*na*ta)/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[2];
  scan_f_alpha(p, _t1, _hc0);
  double _hc1[3];
  scan_y(p, _t2, _t1, _hc1);
  double _hc2[2];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[2];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc3);
  double _hc4[2];
  scan_gx(p, _t2, _hc4);

  const double zk = 0.2e1*_hc4[0]*(1.1739999999999999*_hc0[0] - _hc2[0]*(_hc0[0] - 0.1e1))*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc3[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = gaa - 0.8e1*na*ta;
  const double _t2 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t3 = -0.5e1 / 0.36e2*_t1*_t2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = _t2*_t7*(_t1/na + 0.3e1*ta);
  const double _t23 = (0.1e1 / (_t4));
  const double _t24 = _t2*_t5;
  double _hc0[2];
  scan_f_alpha(p, _t3, _hc0);
  double _hc1[3];
  scan_y(p, _t6, _t3, _hc1);
  double _hc2[2];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[2];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t7*_t8, _hc3);
  double _hc4[2];
  scan_gx(p, _t6, _hc4);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]);
  const double _t11 = _hc0[0] - 0.1e1;
  const double _t12 = 1.1739999999999999*_hc0[0] - _hc2[0]*_t11;
  const double _t13 = _hc4[0]*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = _hc4[1]*_t12;
  const double _t17 = _hc0[1]*_hc2[0];
  const double _t18 = 0.10e2*_t17;
  const double _t19 = 0.18e2*_hc1[2];
  const double _t20 = 0.5e1*_hc1[1];
  const double _t21 = _hc2[1]*_t11;
  const double _t22 = _hc4[0]*_t10;

  const double zk = 0.2e1*_t14;
  const double dF_dna = -0.8e1 / 0.3e1*_t10*_t15*_t6 + 0.2e1*_t13*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_hc3[1]*_t5*_t8) + 0.2e1*_t14 - 0.2e1 / 0.27e2*_t22*_t5*(-11.739999999999998*_hc0[1]*_t16 + _t16*_t18 + 0.2e1*_t21*(_t16*_t20 - _t19*_t4));
  const double dF_dgaa = _t10*_t7*((0.1e1 / 0.18e2)*_hc4[0]*(-5.8700000000000001*_hc0[1]*_t24 + 0.5e1*_t17*_t24 + _t21*(-_t19*_t23 + _t20*_t24)) + _t15*_t23);
  const double dF_dla = 0;
  const double dF_dta = -0.2e1 / 0.9e1*_t2*_t22*(-11.74*_hc0[1] + 0.10e2*_hc1[1]*_t21 + _t18)/(POW_1_3(na) * POW_1_3(na));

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
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t7 = M_CBRT2*_t4;
  const double _t11 = sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2));
  const double _t12 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  const double _t5 = ((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t6 = ((0.1e1 - _hc0[0]) * (0.1e1 - _hc0[0]) * POW_1_3(0.1e1 - _hc0[0]) * POW_1_3(0.1e1 - _hc0[0]));
  const double _t8 = _t5*_t7;
  const double _t9 = _t6*_t7;
  const double _t10 = (0.5e1 / 0.72e2)*M_CBRT3*(_t8*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t8*ta/(na * POW_1_3(na) * POW_1_3(na)) + _t9*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_t9*tb/(nb * POW_1_3(nb) * POW_1_3(nb)) - 0.8e1*gaa - 0.16e2*gab - 0.8e1*gbb)/((M_PI * M_CBRTPI)*_t4*(_t5 + _t6));
  double _hc1[2];
  scan_f_alpha(p, _t10, _hc1);
  double _hc2[3];
  scan_y(p, _t11, _t10, _hc2);
  double _hc3[2];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  lda_x_spin(p, _t12, _hc0[0], _hc4);
  double _hc5[2];
  z_thr(p, -_t3, _hc5);
  double _hc6[3];
  lda_x_spin(p, _t12, _hc5[0], _hc6);
  double _hc7[2];
  scan_gx(p, _t11, _hc7);

  const double zk = _hc7[0]*(1.1739999999999999*_hc1[0] - _hc3[0]*(_hc1[0] - 0.1e1))*(my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc6[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc4[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = M_CBRT2*_t7;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = 0.8e1*_t15;
  const double _t18 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t25 = 0.8e1*_t24;
  const double _t32 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t33 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t34 = _t32*_t33;
  const double _t35 = (0.1e1 / (POW_1_3(_t3)));
  const double _t36 = POW_1_3(0.6e1);
  const double _t37 = _t36/M_CBRTPI;
  const double _t38 = (0.1e1 / 0.2e1)*_t35*_t37;
  const double _t39 = -p->dens_threshold + na <= 0;
  const double _t40 = -_t1 - p->dens_threshold <= 0;
  const double _t46 = (0.1e1 / 0.6e1)*_t32*_t37;
  const double _t48 = _t5 - 0.1e1;
  const double _t49 = _t4*_t48;
  const double _t54 = -_t48;
  const double _t56 = -_t2*_t4;
  const double _t59 = 0.5e1*_t3;
  const double _t60 = _t8*gaa;
  const double _t62 = _t16*ta;
  const double _t64 = _t18*gbb;
  const double _t65 = _t25*tb;
  const double _t66 = _t36*_t4;
  const double _t79 = _t5 + 0.1e1;
  const double _t80 = _t4*_t79;
  const double _t84 = (0.1e1 / (_t33));
  double _hc0[2];
  z_thr(p, _t5, _hc0);
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (_t9 * _t9 * POW_1_3(_t9) * POW_1_3(_t9));
  const double _t11 = _t10*gaa;
  const double _t12 = _t11*_t8;
  const double _t14 = _t10*ta;
  const double _t17 = _t14*_t16;
  const double _t19 = 0.1e1 - _hc0[0];
  const double _t20 = (_t19 * _t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = _t20*gbb;
  const double _t22 = _t18*_t21;
  const double _t23 = _t20*tb;
  const double _t26 = _t23*_t25;
  const double _t27 = _t10 + _t20;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = M_CBRT3*_t28;
  const double _t30 = _t29*(_t12*_t13 + _t13*_t17 + _t13*_t22 + _t13*_t26 - 0.8e1*gaa - 0.16e2*gab - 0.8e1*gbb);
  const double _t31 = (0.5e1 / 0.72e2)*_t30*_t6/_t7;
  const double _t55 = _hc0[1]*(_t9 * POW_1_3(_t9) * POW_1_3(_t9));
  const double _t57 = _hc0[1]*(_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t58 = _t30/(_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t61 = _t48*_t55;
  const double _t63 = _t54*_t57;
  const double _t67 = _t28*_t6;
  const double _t68 = _t67*(-_t58*(_t27 + _t54*_t55 - _t57*(_t56 + 0.1e1)) + _t66*(0.8e1*_t10*_t15*ta + _t10*_t8*gaa - _t11*_t3/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t14*_t59*_t8 + _t18*_t20*gbb + 0.8e1*_t20*_t24*tb - _t60*_t61 - _t61*_t62 - _t63*_t64 - _t63*_t65));
  const double _t81 = _t55*_t79;
  const double _t82 = _t57*_t79;
  const double _t83 = _t67*(-_t58*(_t10 + _t20 - _t57*(_t56 - 0.1e1) - _t81) + _t66*(_t12 + _t17 - _t18*_t23*_t59 - _t21*_t3/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t22 + _t26 - _t60*_t81 - _t62*_t81 + _t64*_t82 + _t65*_t82));
  const double _t87 = _t29*_t32*_t6;
  const double _t88 = _t87*(-_t10*_t13*_t8 + 0.8e1);
  const double _t92 = 0.10e2*_t87;
  const double _t94 = _t87*(-_t13*_t18*_t20 + 0.8e1);
  double _hc1[2];
  scan_f_alpha(p, _t31, _hc1);
  double _hc2[3];
  scan_y(p, _t34, _t31, _hc2);
  double _hc3[2];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  lda_x_spin(p, _t38, _hc0[0], _hc4);
  double _hc5[2];
  z_thr(p, -_t5, _hc5);
  double _hc6[3];
  lda_x_spin(p, _t38, _hc5[0], _hc6);
  double _hc7[2];
  scan_gx(p, _t34, _hc7);
  const double _t41 = my_piecewise3(_t39, 0, _hc4[0]) + my_piecewise3(_t40, 0, _hc6[0]);
  const double _t42 = _hc1[0] - 0.1e1;
  const double _t43 = 1.1739999999999999*_hc1[0] - _hc3[0]*_t42;
  const double _t44 = _hc7[0]*_t43;
  const double _t45 = _t41*_t44;
  const double _t47 = -_hc6[2]*_t46;
  const double _t50 = _hc5[1]*_hc6[1];
  const double _t51 = _hc4[2]*_t46;
  const double _t52 = _hc0[1]*_hc4[1];
  const double _t53 = _t3*_t44;
  const double _t69 = 5.8699999999999992*_hc1[1];
  const double _t70 = _hc1[1]*_hc3[0];
  const double _t71 = 0.5e1*_t70;
  const double _t72 = -0.36e2*_hc2[2]*_t33/(_t3 * _t3 * POW_1_3(_t3));
  const double _t73 = 0.5e1*_hc2[1];
  const double _t74 = _hc3[1]*_t42;
  const double _t75 = _t3*_t41;
  const double _t76 = (0.1e1 / 0.27e2)*_hc7[0]*_t75;
  const double _t77 = _hc7[1]*_t43;
  const double _t78 = -0.4e1 / 0.3e1*_t34*_t41*_t77 + _t45;
  const double _t85 = -0.36e2*_hc7[1]*_t43*_t84;
  const double _t86 = 5.8700000000000001*_hc1[1];
  const double _t89 = -0.36e2*_hc2[2]*_t84;
  const double _t90 = _t35*_t41;
  const double _t91 = (0.1e1 / 0.72e2)*_t90;
  const double _t93 = (0.1e1 / 0.9e1)*_hc7[0];
  const double _t95 = _t36*_t67*_t75*_t93*(_t71 + _t73*_t74 - _t86);

  const double zk = _t45;
  const double dF_dna = _t53*(my_piecewise3(_t39, 0, -_t49*_t52 - _t51) + my_piecewise3(_t40, 0, _t47 + _t49*_t50)) - _t76*(-_t68*_t69 + _t68*_t71 + _t74*(_t68*_t73 + _t72)) + _t78;
  const double dF_dnb = _t53*(my_piecewise3(_t39, 0, -_t51 - _t52*_t80) + my_piecewise3(_t40, 0, _t47 + _t50*_t80)) - _t76*(-_t69*_t83 + _t71*_t83 + _t74*(_t72 + _t73*_t83)) + _t78;
  const double dF_dgaa = _t91*(-_hc7[0]*(-_t71*_t88 + _t74*(-_t73*_t88 - _t89) + _t86*_t88) - _t85);
  const double dF_dgab = _t90*(_t77*_t84 + _t93*(-11.739999999999998*_hc1[1]*_t87 + _t70*_t92 + _t74*(_hc2[1]*_t92 - 0.9e1*_hc2[2]*_t84)));
  const double dF_dgbb = _t91*(-_hc7[0]*(-_t71*_t94 + _t74*(-_t73*_t94 - _t89) + _t86*_t94) - _t85);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t10*_t15*_t95;
  const double dF_dtb = -_t20*_t24*_t95;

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
