/*
  Generated from python/gga_exc/gga_c_revtca.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_revtca
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void phi(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = atan(_t3);
  const double _t5 = 0.65586800000000001*_t4 - 0.89788900000000005;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.3e1*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double _t9 = (_t3 * _t3) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t1*_t2;

  const double f = -_t1*_t6;
  const double df_dzeta = -_t7*_t8;
  const double d2f_dzeta2 = -_hc0[0]*_t7*(_hc0[0]*_hc0[2] + 0.2e1*((_hc0[1]) * (_hc0[1])));
  const double df_drs = _t11*(-2.0837169031160001*_t10 + _t2*_t5);
  const double d2f_drs_dzeta = _t2*_t8*(-6.2511507093479999*_t10 + 0.3e1*_t2*_t5);
  const double d2f_drs2 = _t11*(4.1674338062320002*_t10*_t2 - (1.311736*_t4 - 1.7957780000000001)/(rs * rs) + (42.064260253080022*rs + 64.721141575412403)/(_t9 * _t9));

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void Bs(const xc_func_type *p, double s, double *out) {
  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (_t1 * _t1));

  const double f = _t2;
  const double df_ds = -3.2889999999999997*_t3*pow(s, 1.2999999999999998);
  const double d2f_ds2 = _t3*(21.635041999999995*_t2*pow(s, 2.5999999999999996) - 4.2756999999999987*pow(s, 0.29999999999999982));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  Bs(p, _t1*xt, _hc0);
  double _hc1[6];
  f_rc04(p, rs, z, _hc1);
  const double _t2 = _hc0[1]*_t1;

  const double f = _hc0[0]*_hc1[0];
  const double df_dxt = _hc1[0]*_t2;
  const double d2f_dxt2 = (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]/(M_PI * M_CBRTPI);
  const double df_dz = _hc0[0]*_hc1[1];
  const double d2f_dz_dxt = _hc1[1]*_t2;
  const double d2f_dz2 = _hc0[0]*_hc1[2];
  const double df_drs = _hc0[0]*_hc1[3];
  const double d2f_drs_dxt = _hc1[3]*_t2;
  const double d2f_drs_dz = _hc0[0]*_hc1[4];
  const double d2f_drs2 = _hc0[0]*_hc1[5];

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sinc(const xc_func_type *p, double x, double *out) {
  const double _t1 = sin(x);
  const double _t2 = (0.1e1 / (x));
  const double _t3 = _t1*_t2;
  const double _t4 = cos(x);

  const double f = _t3;
  const double df_dx = _t2*(-_t3 + _t4);
  const double d2f_dx2 = _t2*(-_t1 + 0.2e1*_t1/(x * x) - 0.2e1*_t2*_t4);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void sinc_taylor(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);
  const double _t3 = pow(x, 0.6e1);

  const double f = -0.1e1 / 0.6e1*_t1 + (0.1e1 / 0.120e3)*_t2 - 0.1e1 / 0.5040e4*_t3 + (0.1e1 / 0.362880e6)*pow(x, 0.8e1) + 0.1e1;
  const double df_dx = (0.1e1 / 0.45360e5)*x*(0.1512e4*_t1 - 0.54e2*_t2 + _t3 - 0.15120e5);
  const double d2f_dx2 = (0.1e1 / 0.10e2)*_t1 - 0.1e1 / 0.168e3*_t2 + (0.1e1 / 0.6480e4)*_t3 - 0.1e1 / 0.3e1;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void msinc(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  sinc_taylor(p, x, _hc0);
  const double _t1 = pow(DBL_EPSILON, 0.1e1 / 0.4e1);
  const double _t2 = x > _t1;
  const double _t3 = x <= _t1;
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  double _hc1[3];
  sinc(p, my_piecewise3(_t2, x, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  const double df_dx = my_piecewise3(_t3, _hc0[1], _hc1[1]*_t4);
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[2], _hc1[1]*my_piecewise3(_t2, 0, 0) + _hc1[2]*(_t4 * _t4));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void revtca_fD(const xc_func_type *p, double rs, double z, double s, double *out) {
  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = _t5*s;
  const double _t7 = (z * z * z * z);
  const double _t9 = _t5*_t7;
  const double _t12 = M_CBRT3;
  const double _t13 = (0.1e1 / (rs * rs));
  const double _t16 = 0.4e1*(z * z * z);
  const double _t19 = _t1*_t6;
  const double _t20 = (0.3e1 / 0.2e1)*_t19*_t3;
  const double _t22 = POW_1_3(0.6e1)*_t9;
  double _hc0[3];
  msinc(p, (0.1e1 / 0.2e1)*_t4*_t6, _hc0);
  const double _t8 = ((_hc0[0]) * (_hc0[0])) - 0.1e1;
  const double _t10 = _hc0[0]*_hc0[1];
  const double _t11 = _t10*_t4;
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = _hc0[0]*_hc0[2];
  const double _t17 = _t10*_t13*_t2;
  const double _t18 = _t10*_t12;
  const double _t21 = _t14*_t20 + _t15*_t20;

  const double f = _t7*_t8 + 0.1e1;
  const double df_ds = _t11*_t9;
  const double d2f_ds2 = (0.3e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t12*_t13*_t7*(_t14 + _t15);
  const double df_dz = _t16*_t8;
  const double d2f_dz_ds = _t11*_t16*_t5;
  const double d2f_dz2 = 0.12e2*_t8*(z * z);
  const double df_drs = -_t1*_t17*_t9*s;
  const double d2f_drs_ds = -_t13*_t22*(_t18 + _t21);
  const double d2f_drs_dz = -_t16*_t17*_t19;
  const double d2f_drs2 = _t22*s*(0.2e1*_t18 + _t21)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dz;
  out[4] = d2f_dz_ds;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_ds;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na)));
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na);
  const double _t4 = POW_1_3(0.6e1)/(_t2*_t3);
  double _hc0[3];
  Bs(p, _t1, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t4, 0, _t1, _hc1);

  const double zk = -0.1e1 / 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc1[0]*_t2*_t3*(0.65586800000000001*atan(1.5885184999999999*_t4 + 4.8882700000000003) - 0.89788900000000005)*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1;
  const double _t3 = (0.1e1 / 0.6e1)*_t2/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na)));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = POW_1_3(na);
  const double _t8 = _t4*_t6/_t7;
  const double _t9 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t11 = 1.5885184999999999*_t8 + 4.8882700000000003;
  const double _t12 = 0.65586800000000001*atan(_t11) - 0.89788900000000005;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t12;
  const double _t16 = _t6/na;
  const double _t17 = POW_1_3(0.12e2)*_t12;
  double _hc0[3];
  Bs(p, _t3, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t8, 0, _t3, _hc1);
  const double _t10 = _hc0[0]*_hc1[0];
  const double _t14 = _t10*_t13*_t5*_t7;
  const double _t15 = _hc0[1]*_hc1[0];

  const double zk = -0.1e1 / 0.3e1*_t14*_t9;
  const double dF_dna = (0.1e1 / 0.54e2)*_t9*(_hc0[0]*_t13*(0.4e1*_hc1[1]*_t16*_t2 + 0.3e1*_hc1[6]*_t4) + 0.12e2*_t1*_t15*_t16*_t17 + 37.506904256087999*_t10/((_t11 * _t11) + 0.1e1) - 0.24e2*_t14);
  const double dF_dgaa = -0.1e1 / 0.12e2*_t17*_t6*_t9*(_hc0[0]*_hc1[1] + _t15)/_t1;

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

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.6e1)*_t3*_t6;
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = M_CBRTPI;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t16 = 1.5885184999999999*_t14 + 4.8882700000000003;
  const double _t17 = 0.65586800000000001*atan(_t16) - 0.89788900000000005;
  const double _t18 = _t15*_t17;
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t22 = (_t16 * _t16) + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t26 = POW_1_3(0.12e2);
  const double _t28 = (0.1e1 / (na));
  const double _t29 = _t28*_t4;
  const double _t30 = _t12*_t29;
  const double _t31 = 0.12e2*_t17;
  const double _t32 = 0.3e1*_t10;
  const double _t33 = 0.4e1*_t1;
  const double _t34 = _t30*_t33;
  const double _t37 = (0.1e1 / (_t4));
  const double _t39 = _t12*_t26;
  const double _t40 = (0.1e1 / (M_PI));
  const double _t41 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t40;
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = _t4*_t43;
  const double _t45 = _t23*_t3;
  const double _t50 = _t17*_t28;
  const double _t53 = _t31*_t41*_t43;
  const double _t54 = _t37*_t5;
  const double _t55 = 12.502301418695998*_t54;
  const double _t56 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t57 = _t41/gaa;
  const double _t58 = _t5*_t57;
  double _hc0[3];
  Bs(p, _t7, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t14, 0, _t7, _hc1);
  const double _t20 = _hc0[0]*_t19;
  const double _t21 = _t11*_t20;
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = _hc1[0]*_t17*_t21;
  const double _t27 = _hc0[1]*_hc1[0];
  const double _t35 = _hc1[1]*_t34 + _hc1[6]*_t32;
  const double _t36 = _t17*_t35;
  const double _t38 = _hc0[0]*_hc1[1];
  const double _t42 = _hc0[2]*_hc1[0];
  const double _t46 = _t27*_t45;
  const double _t47 = _hc0[1]*_t2*_t26*_t36;
  const double _t48 = _hc1[1]*_t3;
  const double _t49 = 0.4e1*_hc1[2];
  const double _t51 = _t21*_t50;
  const double _t52 = _hc0[1]*_hc1[1];

  const double zk = -0.1e1 / 0.3e1*_hc1[0]*_t18*_t21*_t8;
  const double dF_dna = (0.1e1 / 0.54e2)*_t15*(37.506904256087999*_hc1[0]*_t24 + _t20*_t36 - 0.24e2*_t25*_t8 + _t26*_t27*_t30*_t31);
  const double dF_dgaa = -0.1e1 / 0.12e2*_t18*_t37*_t39*(_t27 + _t38);
  const double d2F_dna2 = (0.1e1 / 0.972e3)*_t15*(714.96493546229419*_hc0[0]*_hc1[0]*_t10*_t12*_t16*_t5/(_t22 * _t22) + 900.16570214611204*_hc0[0]*_hc1[0]*_t23*_t28 + 0.48e2*_hc0[0]*_t17*_t19*_t28*_t35 + 0.72e2*_hc0[1]*_hc1[0]*_t12*_t17*_t26*_t4/(na * na) - 75.013808512175999*_t12*_t24*_t35*_t5 - 0.144e3*_t17*_t41*_t42*gaa/(na * na * na * POW_1_3(na)) - 0.144e3*_t25/(POW_1_3(na) * POW_1_3(na)) - 300.05523404870399*_t44*_t46 - 0.24e2*_t44*_t47 - _t51*(0.72e2*_hc1[6]*_t13 + _t2*_t32*_t9*(_hc1[7]*_t34 + _hc1[9]*_t32) + 0.168e3*_t29*_t48 + _t33*_t40*_t6*(_hc1[7]*_t32 + _t1*_t30*_t49)));
  const double d2F_dna_dgaa = (0.1e1 / 0.216e3)*_t15*(-0.24e2*_t37*_t38*_t39*_t50 + _t38*_t45*_t55 + _t42*_t53 + _t46*_t55 + _t47*_t54 + _t51*(0.3e1*M_CBRT2*_hc1[7]*_t37*_t40*_t9 + 0.8e1*_t37*_t48 + M_CBRT3*_t49*_t5/(M_PI * M_CBRTPI)) + _t52*_t53);
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_t18*(0.2e1*_hc0[0]*_hc1[1]*_t12*_t26*_t56 - _hc0[0]*_hc1[2]*_t5*_t57 + 0.2e1*_hc0[1]*_hc1[0]*_t12*_t26*_t56 - _t42*_t58 - 0.2e1*_t52*_t58);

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
  const double _t2 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa + 0.2e1*gab + gbb)/((M_CBRTPI * M_CBRTPI)*(_t1 * POW_1_3(_t1)));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(_t1);
  const double _t5 = POW_1_3(0.6e1)/(_t3*_t4);
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  Bs(p, _t2, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t5, _t6*(na - nb), _t2, _hc1);

  const double zk = -0.1e1 / 0.24e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc1[0]*_t3*_t4*(0.65586800000000001*atan(1.5885184999999999*_t5 + 4.8882700000000003) - 0.89788900000000005)*((my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))));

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4/(M_CBRTPI * M_CBRTPI);
  const double _t6 = (0.1e1 / 0.6e1)*_t3*_t5;
  const double _t7 = POW_1_3(_t1);
  const double _t8 = M_CBRTPI;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = POW_1_3(0.6e1)*_t9;
  const double _t11 = _t10/_t7;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t12*(na - nb);
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = -_t12*(_t14 - 0.2e1*na) <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t20 = -_t12*(_t14 - 0.2e1*nb) <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = my_piecewise3(_t15, _t16, _t17*_t19) + my_piecewise3(_t20, _t16, _t19*_t21);
  const double _t23 = 1.5885184999999999*_t11 + 4.8882700000000003;
  const double _t24 = 0.65586800000000001*atan(_t23) - 0.89788900000000005;
  const double _t25 = (_t22 * _t22 * _t22)*_t24;
  const double _t27 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t8;
  const double _t29 = (0.2e1 / 0.3e1)*_t18/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t30 = (0.2e1 / 0.3e1)*_t19;
  const double _t31 = _t2*_t24;
  const double _t38 = POW_1_3(0.12e2)*_t9;
  const double _t40 = (0.1e1 / 0.72e2)*(_t22 * _t22);
  double _hc0[3];
  Bs(p, _t6, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t11, _t13, _t6, _hc1);
  const double _t26 = _hc0[0]*_hc1[0];
  const double _t28 = _t26*_t27;
  const double _t32 = 0.9e1*_t28*_t31;
  const double _t33 = 0.18e2*_hc1[3]*_t12;
  const double _t34 = 0.4e1*_hc1[1]*_t5/(_t1 * _t1 * POW_1_3(_t1)) + 0.3e1*_hc1[6]*_t10*_t3;
  const double _t35 = (0.1e1 / 0.6e1)*_hc0[0]*_t22*_t27*_t31;
  const double _t36 = _t22*_t26;
  const double _t37 = _hc0[1]*_hc1[0];
  const double _t39 = 0.2e1*_t12*_t22*_t24*_t37*_t38*_t4 - 0.4e1*_t24*_t27*_t36*_t7 + 6.2511507093479999*_t36/((_t23 * _t23) + 0.1e1);
  const double _t41 = _t25*_t38*(_hc0[0]*_hc1[1] + _t37)/_t4;
  const double _t42 = -0.1e1 / 0.96e2*_t41;

  const double zk = -0.1e1 / 0.24e2*_t25*_t28*_t7;
  const double dF_dna = _t40*(-_t32*(my_piecewise3(_t15, 0, _t30*(-_t12*_t17 + (0.1e1 / (POW_1_3(na))))) + my_piecewise3(_t20, 0, -_t21*_t29)) + _t35*(-_t33*(0.1e1 - _t13) + _t34) + _t39);
  const double dF_dnb = _t40*(-_t32*(my_piecewise3(_t15, 0, -_t17*_t29) + my_piecewise3(_t20, 0, _t30*(-_t12*_t21 + (0.1e1 / (POW_1_3(nb)))))) + _t35*(_t33*(_t13 + 0.1e1) + _t34) + _t39);
  const double dF_dgaa = _t42;
  const double dF_dgab = -0.1e1 / 0.48e2*_t41;
  const double dF_dgbb = _t42;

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
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.6e1)*_t3*_t7;
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = POW_1_3(0.6e1);
  const double _t12 = M_CBRTPI;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = na - nb;
  const double _t17 = (0.1e1 / (_t1));
  const double _t18 = _t16*_t17;
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = -_t17*(_t19 - 0.2e1*na) <= 0;
  const double _t21 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t22 = (POW_1_3(na) * POW_1_3(na));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = _t23*_t24;
  const double _t26 = my_piecewise3(_t20, _t21, _t22*_t25);
  const double _t27 = -_t17*(_t19 - 0.2e1*nb) <= 0;
  const double _t28 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t29 = my_piecewise3(_t27, _t21, _t25*_t28);
  const double _t30 = _t26 + _t29;
  const double _t31 = 1.5885184999999999*_t15 + 4.8882700000000003;
  const double _t32 = 0.65586800000000001*atan(_t31) - 0.89788900000000005;
  const double _t33 = (_t30 * _t30 * _t30)*_t32;
  const double _t34 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t37 = _t23*_t28;
  const double _t38 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.2e1 / 0.3e1)*_t38;
  const double _t40 = (0.1e1 / (POW_1_3(na)));
  const double _t41 = _t17*_t22;
  const double _t42 = (0.2e1 / 0.3e1)*_t25;
  const double _t43 = my_piecewise3(_t20, 0, _t42*(_t40 - _t41)) + my_piecewise3(_t27, 0, -_t37*_t39);
  const double _t44 = _t32*_t43;
  const double _t48 = 0.1e1 - _t18;
  const double _t50 = 0.18e2*_t17;
  const double _t52 = 0.3e1*_t3;
  const double _t53 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t54 = _t53*_t7;
  const double _t55 = 0.4e1*_t54;
  const double _t57 = _t30*_t32;
  const double _t60 = (_t31 * _t31) + 0.1e1;
  const double _t61 = (0.1e1 / (_t60));
  const double _t66 = _t17*_t57;
  const double _t68 = POW_1_3(0.12e2);
  const double _t69 = _t13*_t68;
  const double _t72 = (_t30 * _t30);
  const double _t73 = (0.1e1 / 0.72e2)*_t72;
  const double _t74 = _t22*_t23;
  const double _t75 = (0.1e1 / (POW_1_3(nb)));
  const double _t76 = _t17*_t28;
  const double _t77 = my_piecewise3(_t20, 0, -_t39*_t74) + my_piecewise3(_t27, 0, _t42*(_t75 - _t76));
  const double _t78 = _t32*_t77;
  const double _t79 = _t18 + 0.1e1;
  const double _t83 = (0.1e1 / (_t5));
  const double _t84 = _t69*_t83;
  const double _t87 = -_t16*_t17;
  const double _t88 = _t87 + 0.1e1;
  const double _t92 = (0.1e1 / (_t1 * _t1));
  const double _t93 = 0.648e3*_t92;
  const double _t95 = _t14*_t52;
  const double _t97 = _t48*_t50;
  const double _t101 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t103 = _t32*_t72;
  const double _t109 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t110 = 0.4e1*_t17;
  const double _t111 = (0.2e1 / 0.9e1)*_t25;
  const double _t114 = 0.144e3*_t103;
  const double _t115 = (0.1e1 / (M_PI));
  const double _t116 = _t115*_t23;
  const double _t120 = (0.1e1 / 0.7776e4)*_t26 + (0.1e1 / 0.7776e4)*_t29;
  const double _t121 = _t87 - 0.1e1;
  const double _t125 = _t50*_t79;
  const double _t128 = (0.2e1 / 0.9e1)*_t23*_t38;
  const double _t130 = _t6*_t83;
  const double _t136 = 0.54e2*_t83;
  const double _t137 = _t136*_t44;
  const double _t139 = 0.12e2*_t116*_t53;
  const double _t140 = 12.502301418695998*_t130*_t3*_t30;
  const double _t144 = _t136*_t78;
  const double _t147 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t148 = _t116/_t4;
  const double _t149 = _t148*_t3;
  double _hc0[3];
  Bs(p, _t8, _hc0);
  double _hc1[10];
  revtca_fD(p, (0.1e1 / 0.2e1)*_t15, _t18, _t8, _hc1);
  const double _t35 = _hc0[0]*_t12*_t34;
  const double _t36 = _t35*_t9;
  const double _t45 = _t2*_t35;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = 0.9e1*_t46;
  const double _t49 = _hc1[3]*_t48;
  const double _t51 = _hc1[6]*_t14;
  const double _t56 = _hc1[1]*_t55 + _t51*_t52;
  const double _t58 = _t57*(-_t49*_t50 + _t56);
  const double _t59 = (0.1e1 / 0.6e1)*_t45;
  const double _t62 = _hc0[0]*_t61;
  const double _t63 = _hc1[0]*_t30;
  const double _t64 = _t32*_t63;
  const double _t65 = _t36*_t64;
  const double _t67 = _hc0[1]*_hc1[0];
  const double _t70 = _t67*_t69;
  const double _t71 = 0.2e1*_t5*_t66*_t70 + 6.2511507093479999*_t62*_t63 - 0.4e1*_t65;
  const double _t80 = _hc1[3]*_t50;
  const double _t81 = _t57*(_t56 + _t79*_t80);
  const double _t82 = _hc0[0]*_hc1[1];
  const double _t85 = _t33*_t84*(_t67 + _t82);
  const double _t86 = -0.1e1 / 0.96e2*_t85;
  const double _t89 = _t56 - _t80*_t88;
  const double _t90 = _t62*_t72;
  const double _t91 = _t89*_t90;
  const double _t94 = _hc1[5]*_t50;
  const double _t96 = _hc1[4]*_t55 + _hc1[8]*_t95;
  const double _t98 = _hc1[7]*_t55 + _hc1[9]*_t95;
  const double _t99 = 0.4e1*_hc1[2];
  const double _t100 = _hc1[7]*_t95 + _t54*_t99;
  const double _t102 = 0.168e3*_hc1[1]*_t101*_t7 + 0.72e2*_t51*_t53;
  const double _t104 = _t103*_t45;
  const double _t105 = 0.1944e4*_t46;
  const double _t106 = _t105*_t32;
  const double _t107 = _hc0[1]*_t103*_t17*_t5*_t69;
  const double _t108 = _t107*_t89;
  const double _t112 = 0.972e3*_t45*_t64;
  const double _t113 = _t36*_t44*_t63;
  const double _t117 = _hc0[2]*_hc1[0];
  const double _t118 = _t61*_t67;
  const double _t119 = -714.96493546229419*_hc0[0]*_hc1[0]*_t11*_t13*_t3*_t31*_t72/(_t60 * _t60) - 900.16570214611193*_hc0[0]*_hc1[0]*_t17*_t61*_t72 - 0.72e2*_hc0[1]*_hc1[0]*_t13*_t32*_t5*_t68*_t72*_t92 + _hc1[0]*_t114*_t24*_t35 + _t101*_t114*_t116*_t117*_t4 + 300.05523404870399*_t118*_t54*_t72;
  const double _t122 = -_t121*_t80 + _t56;
  const double _t123 = _t122*_t90;
  const double _t124 = -_t121*_t94 + _t96;
  const double _t126 = _t102 + _t55*(_hc1[4]*_t125 + _t100) + _t95*(_hc1[8]*_t125 + _t98);
  const double _t127 = _t107*_t122;
  const double _t129 = _t65*_t77;
  const double _t131 = 0.6e1*_hc1[4]*_t130;
  const double _t132 = 0.8e1*_hc1[1]*_t130 + 0.3e1*M_CBRT2*_hc1[7]*_t10*_t115*_t83 + M_CBRT3*_t3*_t99/(M_PI * M_CBRTPI);
  const double _t133 = _t35*_t66;
  const double _t134 = _hc0[1]*_t84;
  const double _t135 = _t69*_t82;
  const double _t138 = _hc0[1]*_hc1[1];
  const double _t141 = _hc0[2]*_t139*_t64 + _t118*_t140 - 0.24e2*_t135*_t66*_t83 + _t138*_t139*_t57 + _t140*_t61*_t82;
  const double _t142 = _t72*(_t133*(-_t131*_t48 + _t132) + _t134*_t58 - _t135*_t137 - _t137*_t70 + _t141);
  const double _t143 = (0.1e1 / 0.1728e4)*_t142;
  const double _t145 = _t72*(_t133*(_t131*_t79 + _t132) + _t134*_t81 - _t135*_t144 + _t141 - _t144*_t70);
  const double _t146 = (0.1e1 / 0.1728e4)*_t145;
  const double _t150 = _t33*(0.2e1*_hc0[0]*_hc1[1]*_t13*_t147*_t68 - _hc0[0]*_hc1[2]*_t148*_t3 + 0.2e1*_hc0[1]*_hc1[0]*_t13*_t147*_t68 - _t117*_t149 - 0.2e1*_t138*_t149);
  const double _t151 = (0.1e1 / 0.384e3)*_t150;
  const double _t152 = (0.1e1 / 0.192e3)*_t150;

  const double zk = -0.1e1 / 0.24e2*_hc1[0]*_t33*_t36;
  const double dF_dna = _t73*(-_t44*_t47 + _t58*_t59 + _t71);
  const double dF_dnb = _t73*(-_t47*_t78 + _t59*_t81 + _t71);
  const double dF_dgaa = _t86;
  const double dF_dgab = -0.1e1 / 0.48e2*_t85;
  const double dF_dgbb = _t86;
  const double d2F_dna2 = _t120*(4050.745659657503*_hc0[0]*_hc1[0]*_t30*_t43*_t61 + 0.108e3*_hc0[0]*_t12*_t2*_t30*_t32*_t34*_t43*_t89 + 0.48e2*_hc0[0]*_t12*_t32*_t34*_t72*_t89*_t9 + 0.1296e4*_hc0[1]*_hc1[0]*_t13*_t17*_t30*_t32*_t43*_t5*_t68 - _t104*(_t102 - _t49*_t93 + _t55*(-_hc1[4]*_t97 + _t100) + _t95*(-_hc1[8]*_t97 + _t98) - _t97*(-_t88*_t94 + _t96)) - _t106*(_t43 * _t43) - 0.24e2*_t108 - _t112*(my_piecewise3(_t20, 0, _t111*(-_t110*_t40 + 0.5e1*_t22*_t92 - 0.1e1/(na * POW_1_3(na)))) + my_piecewise3(_t27, 0, _t109*_t37)) - 0.2592e4*_t113 - _t119 - 75.013808512175999*_t91);
  const double d2F_dna_dnb = _t120*(2025.3728298287515*_hc0[0]*_hc1[0]*_t30*_t43*_t61 + 2025.3728298287515*_hc0[0]*_hc1[0]*_t30*_t61*_t77 + 0.54e2*_hc0[0]*_t12*_t122*_t2*_t30*_t32*_t34*_t43 + 0.24e2*_hc0[0]*_t12*_t122*_t32*_t34*_t72*_t9 + 0.54e2*_hc0[0]*_t12*_t2*_t30*_t32*_t34*_t77*_t89 + 0.24e2*_hc0[0]*_t12*_t32*_t34*_t72*_t89*_t9 + 0.648e3*_hc0[1]*_hc1[0]*_t13*_t17*_t30*_t32*_t43*_t5*_t68 + 0.648e3*_hc0[1]*_hc1[0]*_t13*_t17*_t30*_t32*_t5*_t68*_t77 - _t104*(0.648e3*_hc1[3]*_t16/(_t1 * _t1 * _t1) - _t124*_t97 + _t126) - _t105*_t44*_t77 - 0.12e2*_t108 - _t112*(my_piecewise3(_t20, 0, _t128*(-0.2e1*_t40 + 0.5e1*_t41)) + my_piecewise3(_t27, 0, _t128*(-0.2e1*_t75 + 0.5e1*_t76))) - 0.1296e4*_t113 - _t119 - 37.506904256087999*_t123 - 0.12e2*_t127 - 0.1296e4*_t129 - 37.506904256087999*_t91);
  const double d2F_dnb2 = _t120*(4050.745659657503*_hc0[0]*_hc1[0]*_t30*_t61*_t77 + 0.108e3*_hc0[0]*_t12*_t122*_t2*_t30*_t32*_t34*_t77 + 0.48e2*_hc0[0]*_t12*_t122*_t32*_t34*_t72*_t9 + 0.1296e4*_hc0[1]*_hc1[0]*_t13*_t17*_t30*_t32*_t5*_t68*_t77 - _t104*(_hc1[3]*_t79*_t93 + _t124*_t125 + _t126) - _t106*(_t77 * _t77) - _t112*(my_piecewise3(_t20, 0, _t109*_t74) + my_piecewise3(_t27, 0, _t111*(-_t110*_t75 + 0.5e1*_t28*_t92 - 0.1e1/(nb * POW_1_3(nb))))) - _t119 - 75.013808512175999*_t123 - 0.24e2*_t127 - 0.2592e4*_t129);
  const double d2F_dna_dgaa = _t143;
  const double d2F_dna_dgab = (0.1e1 / 0.864e3)*_t142;
  const double d2F_dna_dgbb = _t143;
  const double d2F_dnb_dgaa = _t146;
  const double d2F_dnb_dgab = (0.1e1 / 0.864e3)*_t145;
  const double d2F_dnb_dgbb = _t146;
  const double d2F_dgaa2 = _t151;
  const double d2F_dgaa_dgab = _t152;
  const double d2F_dgaa_dgbb = _t151;
  const double d2F_dgab2 = (0.1e1 / 0.96e2)*_t150;
  const double d2F_dgab_dgbb = _t152;
  const double d2F_dgbb2 = _t151;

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
