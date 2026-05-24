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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[10];
  f_tcs(p, _t1, 0, _t2, _hc0);
  double _hc1[10];
  revtca_fD(p, _t1, 0, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2/(M_CBRTPI * M_CBRTPI), _hc1);

  const double zk = _hc0[0]*_hc1[0];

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = _t8/(M_CBRTPI * M_CBRTPI);
  const double _t10 = _t6/na;
  double _hc0[10];
  f_tcs(p, _t5, 0, _t7, _hc0);
  double _hc1[10];
  revtca_fD(p, _t5, 0, (0.1e1 / 0.6e1)*_t7*_t9, _hc1);

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.1e1 / 0.18e2*_hc0[0]*_t1*_t3*(0.4e1*_hc1[1]*_t10*_t3*_t8 + 0.3e1*_hc1[6]*_t2) - 0.1e1 / 0.6e1*_hc1[0]*_t1*(0.8e1*_hc0[1]*_t10 + _hc0[6]*_t4);
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*(_hc0[0]*_hc1[1]*_t9 + 0.6e1*_hc0[1]*_hc1[0])/_t6;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t15 = _t7/na;
  const double _t18 = 0.3e1*_t2;
  const double _t19 = 0.4e1*_t10;
  const double _t20 = _t15*_t3;
  const double _t21 = _t19*_t20;
  const double _t27 = (0.1e1 / (_t7));
  const double _t28 = _t1*_t27;
  const double _t31 = (0.1e1 / (M_PI));
  const double _t33 = M_CBRT3*_t8/(M_PI * M_CBRTPI);
  const double _t34 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / (gaa));
  const double _t36 = _t35*_t8;
  double _hc0[10];
  f_tcs(p, _t6, 0, _t9, _hc0);
  double _hc1[10];
  revtca_fD(p, _t6, 0, (0.1e1 / 0.6e1)*_t12*_t9, _hc1);
  const double _t13 = _hc0[6]*_t4;
  const double _t14 = 0.8e1*_hc0[1];
  const double _t16 = _t13 + _t14*_t15;
  const double _t17 = _hc1[0]*_t16;
  const double _t22 = _t3*(_hc1[1]*_t21 + _hc1[6]*_t18);
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = 0.6e1*_hc1[0];
  const double _t25 = _hc1[1]*_t12;
  const double _t26 = _hc0[0]*_t25;
  const double _t29 = _hc0[7]*_t4;
  const double _t30 = 0.8e1*_hc0[2];
  const double _t32 = 0.4e1*_hc1[2];

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_t1*_t17 - 0.1e1 / 0.18e2*_t1*_t23;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t28*(_hc0[1]*_t24 + _t26);
  const double d2F_dna2 = (0.1e1 / 0.324e3)*_t8*(_hc0[0]*(0.72e2*_hc1[6]*_t4 + _t1*_t11*_t18*(_hc1[7]*_t21 + _hc1[9]*_t18) + 0.168e3*_t15*_t25 + _t19*_t31*_t9*(_hc1[7]*_t18 + _t10*_t20*_t32)) + 0.9e1*_hc1[0]*(0.112e3*_hc0[1]*_t15 + 0.8e1*_t13 + _t5*(0.8e1*_hc0[7]*_t15 + _hc0[9]*_t4) + 0.8e1*_t9*(_t15*_t30 + _t29)) + 0.6e1*_t1*_t16*_t22 - 0.108e3*_t17 - 0.36e2*_t23);
  const double d2F_dna_dgaa = (0.1e1 / 0.72e2)*_t8*(0.6e1*_hc0[0]*_hc1[1]*_t10*_t11*_t27 - _hc0[0]*(0.3e1*M_CBRT2*_hc1[7]*_t28*_t31 + 0.8e1*_t25*_t27 + _t32*_t33) + 0.36e2*_hc0[1]*_hc1[0]*_t27 - 0.2e1*_hc0[1]*_t22*_t28 - _t16*_t25*_t28 - _t24*(_t14*_t27 + _t28*_t29 + _t30*_t8));
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_t1*(_hc0[0]*_hc1[2]*_t33*_t35 - 0.12e2*_hc0[1]*_hc1[0]*_t34 + 0.4e1*_hc0[1]*_t25*_t36 + 0.12e2*_hc0[2]*_hc1[0]*_t36 - 0.2e1*_t26*_t34);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  const double _t4 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  double _hc0[10];
  f_tcs(p, _t2, _t3, _t4, _hc0);
  double _hc1[10];
  revtca_fD(p, _t2, _t3, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4/(M_CBRTPI * M_CBRTPI), _hc1);

  const double zk = _hc0[0]*_hc1[0];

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t13 = -_t5*_t6;
  const double _t14 = _t6*(_t13 + 0.1e1);
  const double _t16 = _t9/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _t3*_t8;
  const double _t24 = _t6*(_t13 - 0.1e1);
  const double _t27 = _t2/_t9;
  double _hc0[10];
  f_tcs(p, _t4, _t7, _t10, _hc0);
  double _hc1[10];
  revtca_fD(p, _t4, _t7, (0.1e1 / 0.6e1)*_t10*_t11, _hc1);
  const double _t12 = -_hc0[0]*_hc1[0];
  const double _t15 = 0.6e1*_hc0[3];
  const double _t18 = 0.8e1*_hc0[1]*_t16 + _hc0[6]*_t17;
  const double _t19 = (0.1e1 / 0.6e1)*_hc1[0]*_t1;
  const double _t20 = 0.18e2*_hc1[3];
  const double _t21 = _hc1[1]*_t11;
  const double _t22 = 0.3e1*_hc1[6]*_t17 + 0.4e1*_t16*_t21;
  const double _t23 = (0.1e1 / 0.18e2)*_hc0[0]*_t1;
  const double _t25 = _hc0[1]*_hc1[0];
  const double _t26 = _hc0[0]*_t21;
  const double _t28 = (0.1e1 / 0.12e2)*_t27*(0.6e1*_t25 + _t26);

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = -_t12 - _t19*(-_t14*_t15 + _t18) - _t23*(-_t14*_t20 + _t22);
  const double dF_dnb = -_t12 - _t19*(-_t15*_t24 + _t18) - _t23*(-_t20*_t24 + _t22);
  const double dF_dgaa = _t28;
  const double dF_dgab = _t27*(_t25 + (0.1e1 / 0.6e1)*_t26);
  const double dF_dgbb = _t28;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t16 = -_t5*_t6;
  const double _t17 = _t16 + 0.1e1;
  const double _t18 = _t17*_t6;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t22 = _t10*_t21;
  const double _t23 = _t3*_t8;
  const double _t29 = 0.3e1*_t23;
  const double _t31 = 0.4e1*_t22;
  const double _t36 = _t16 - 0.1e1;
  const double _t37 = _t36*_t6;
  const double _t42 = (0.1e1 / (_t10));
  const double _t43 = _t2*_t42;
  const double _t46 = _t7 - 0.1e1;
  const double _t47 = -_t46;
  const double _t48 = _t47*_t6;
  const double _t54 = (0.1e1 / (_t1 * _t1));
  const double _t55 = _t47*_t54;
  const double _t58 = 0.8e1*_t22;
  const double _t60 = _t46*_t6;
  const double _t61 = 0.6e1*_t60;
  const double _t65 = _t10/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t66 = _t21*_t3;
  const double _t71 = _t14*_t31;
  const double _t73 = 0.18e2*_t60;
  const double _t78 = _t7 + 0.1e1;
  const double _t79 = _t6*_t78;
  const double _t86 = _t5/(_t1 * _t1 * _t1);
  const double _t87 = 0.6e1*_t79;
  const double _t90 = 0.18e2*_t79;
  const double _t92 = _t54*_t78;
  const double _t93 = 0.6e1*_t42;
  const double _t95 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t108 = (0.1e1 / 0.72e2)*_t2;
  const double _t116 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t118 = _t8/_t9;
  double _hc0[10];
  f_tcs(p, _t4, _t7, _t11, _hc0);
  double _hc1[10];
  revtca_fD(p, _t4, _t7, (0.1e1 / 0.6e1)*_t11*_t14, _hc1);
  const double _t15 = -_hc0[0]*_hc1[0];
  const double _t19 = 0.6e1*_hc0[3];
  const double _t20 = 0.8e1*_hc0[1];
  const double _t24 = _hc0[6]*_t23 + _t20*_t22;
  const double _t25 = -_t18*_t19 + _t24;
  const double _t26 = _hc1[0]*_t1;
  const double _t27 = (0.1e1 / 0.6e1)*_t26;
  const double _t28 = 0.18e2*_hc1[3];
  const double _t30 = _hc1[1]*_t14;
  const double _t32 = _hc1[6]*_t29 + _t30*_t31;
  const double _t33 = -_t18*_t28 + _t32;
  const double _t34 = _hc0[0]*_t1;
  const double _t35 = (0.1e1 / 0.18e2)*_t34;
  const double _t38 = -_t19*_t37 + _t24;
  const double _t39 = -_t28*_t37 + _t32;
  const double _t40 = _hc0[1]*_hc1[0];
  const double _t41 = _hc0[0]*_t30;
  const double _t44 = (0.1e1 / 0.12e2)*_t43*(0.6e1*_t40 + _t41);
  const double _t45 = (0.1e1 / 0.6e1)*_t41;
  const double _t49 = -_t19*_t48 + _t24;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = -_t28*_t48 + _t32;
  const double _t52 = _hc0[0]*_t51;
  const double _t53 = _t1*_t51;
  const double _t56 = 0.72e2*_hc0[3];
  const double _t57 = 0.6e1*_hc0[5];
  const double _t59 = _hc0[4]*_t58 + _hc0[8]*_t23;
  const double _t62 = 0.8e1*_hc0[2];
  const double _t63 = _hc0[7]*_t23 + _t22*_t62;
  const double _t64 = _hc0[7]*_t58 + _hc0[9]*_t23;
  const double _t67 = 0.112e3*_hc0[1]*_t65 + 0.8e1*_hc0[6]*_t66;
  const double _t68 = 0.9e1*_t26;
  const double _t69 = 0.648e3*_hc1[3];
  const double _t70 = 0.18e2*_hc1[5];
  const double _t72 = _hc1[4]*_t71 + _hc1[8]*_t29;
  const double _t74 = _hc1[7]*_t71 + _hc1[9]*_t29;
  const double _t75 = 0.4e1*_hc1[2];
  const double _t76 = _hc1[7]*_t29 + _t14*_t22*_t75;
  const double _t77 = 0.72e2*_hc1[6]*_t66 + 0.168e3*_t30*_t65;
  const double _t80 = _t19*_t79 + _t24;
  const double _t81 = _hc1[0]*_t80;
  const double _t82 = _t28*_t79 + _t32;
  const double _t83 = _hc0[0]*_t82;
  const double _t84 = _t1*_t82;
  const double _t85 = _t57*_t79 + _t59;
  const double _t88 = _t23*(_hc0[8]*_t87 + _t64) + _t58*(_hc0[4]*_t87 + _t63) + _t67;
  const double _t89 = _t70*_t79 + _t72;
  const double _t91 = _t29*(_hc1[8]*_t90 + _t74) + _t71*(_hc1[4]*_t90 + _t76) + _t77;
  const double _t94 = _hc1[4]*_t14*_t93;
  const double _t96 = _t30*_t42;
  const double _t97 = 0.3e1*M_CBRT2*_hc1[7]*_t43/M_PI + _t75*_t8*_t95 + 0.8e1*_t96;
  const double _t98 = _hc0[0]*_t6;
  const double _t99 = _t98*(-_t17*_t94 + _t97);
  const double _t100 = _hc0[1]*_t42;
  const double _t101 = _t100*_t33;
  const double _t102 = _hc0[4]*_t93;
  const double _t103 = _hc0[7]*_t3*_t43 + _t20*_t42 + _t62*_t8;
  const double _t104 = _hc1[0]*_t6;
  const double _t105 = _t104*(-_t102*_t17 + _t103);
  const double _t106 = _t25*_t96;
  const double _t107 = -0.6e1*_hc0[0]*_hc1[1]*_t12*_t13*_t42*_t6 - 0.36e2*_hc0[1]*_hc1[0]*_t42*_t6;
  const double _t109 = _t108*(-0.2e1*_t101 - 0.6e1*_t105 - _t106 - _t107 - _t99);
  const double _t110 = -0.1e1 / 0.6e1*_hc0[0]*_hc1[1]*_t12*_t13*_t42*_t6 - _hc0[1]*_hc1[0]*_t42*_t6;
  const double _t111 = _t98*(-_t36*_t94 + _t97);
  const double _t112 = _t100*_t39;
  const double _t113 = _t104*(-_t102*_t36 + _t103);
  const double _t114 = _t38*_t96;
  const double _t115 = _t108*(-_t107 - _t111 - 0.2e1*_t112 - 0.6e1*_t113 - _t114);
  const double _t117 = _t116*_t40;
  const double _t119 = _hc0[2]*_hc1[0]*_t118;
  const double _t120 = _hc0[0]*_hc1[2]*_t118*_t95;
  const double _t121 = _hc0[1]*_t118*_t30;
  const double _t122 = _t2*(-0.2e1*_t116*_t41 - 0.12e2*_t117 + 0.12e2*_t119 + _t120 + 0.4e1*_t121);
  const double _t123 = (0.1e1 / 0.48e2)*_t122;
  const double _t124 = (0.1e1 / 0.24e2)*_t122;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = -_t15 - _t25*_t27 - _t33*_t35;
  const double dF_dnb = -_t15 - _t27*_t38 - _t35*_t39;
  const double dF_dgaa = _t44;
  const double dF_dgab = _t43*(_t40 + _t45);
  const double dF_dgbb = _t44;
  const double d2F_dna2 = (0.1e1 / 0.324e3)*_t34*(_t29*(_hc1[8]*_t73 + _t74) - _t55*_t69 + _t71*(_hc1[4]*_t73 + _t76) + _t73*(-_t48*_t70 + _t72) + _t77) + (0.1e1 / 0.54e2)*_t49*_t53 - 0.1e1 / 0.3e1*_t50 - 0.1e1 / 0.9e1*_t52 + (0.1e1 / 0.324e3)*_t68*(_t23*(_hc0[8]*_t61 + _t64) - _t55*_t56 + _t58*(_hc0[4]*_t61 + _t63) + _t61*(-_t48*_t57 + _t59) + _t67);
  const double d2F_dna_dnb = (0.1e1 / 0.324e3)*_t34*(_t69*_t86 + _t73*_t89 + _t91) + (0.1e1 / 0.108e3)*_t49*_t84 - 0.1e1 / 0.6e1*_t50 - 0.1e1 / 0.18e2*_t52 + (0.1e1 / 0.108e3)*_t53*_t80 + (0.1e1 / 0.324e3)*_t68*(_t56*_t86 + _t61*_t85 + _t88) - 0.1e1 / 0.6e1*_t81 - 0.1e1 / 0.18e2*_t83;
  const double d2F_dnb2 = (0.1e1 / 0.324e3)*_t34*(_t69*_t92 + _t89*_t90 + _t91) + (0.1e1 / 0.324e3)*_t68*(_t56*_t92 + _t85*_t87 + _t88) + (0.1e1 / 0.54e2)*_t80*_t84 - 0.1e1 / 0.3e1*_t81 - 0.1e1 / 0.9e1*_t83;
  const double d2F_dna_dgaa = _t109;
  const double d2F_dna_dgab = _t2*(-0.1e1 / 0.18e2*_t101 - 0.1e1 / 0.6e1*_t105 - 0.1e1 / 0.36e2*_t106 - _t110 - 0.1e1 / 0.36e2*_t99);
  const double d2F_dna_dgbb = _t109;
  const double d2F_dnb_dgaa = _t115;
  const double d2F_dnb_dgab = _t2*(-_t110 - 0.1e1 / 0.36e2*_t111 - 0.1e1 / 0.18e2*_t112 - 0.1e1 / 0.6e1*_t113 - 0.1e1 / 0.36e2*_t114);
  const double d2F_dnb_dgbb = _t115;
  const double d2F_dgaa2 = _t123;
  const double d2F_dgaa_dgab = _t124;
  const double d2F_dgaa_dgbb = _t123;
  const double d2F_dgab2 = _t2*(-_t116*_t45 - _t117 + _t119 + (0.1e1 / 0.12e2)*_t120 + (0.1e1 / 0.3e1)*_t121);
  const double d2F_dgab_dgbb = _t124;
  const double d2F_dgbb2 = _t123;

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
