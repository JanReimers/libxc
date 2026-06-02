/*
  Generated from python/lda_exc/lda_x_1d_exponential.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_1d_exponential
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

static inline void x1d_inter(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = xc_E1_scaled(_t1);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t2 - _t3;
  const double _t5 = _t4*x;
  const double _t6 = 0.2e1*_t5;
  const double _t7 = (0.1e1 / (x * x * x));
  const double _t8 = _t5 + _t7;
  const double _t9 = 0.2e1*x;
  const double _t10 = _t4 + _t8*_t9;
  const double _t11 = (0.1e1 / (x * x * x * x));
  const double _t12 = _t6 + 0.2e1*_t7 + x*(_t10 - 0.3e1*_t11);

  const double f = _t2;
  const double df_dx = _t6;
  const double d2f_dx2 = 0.2e1*_t10;
  const double d3f_dx3 = 0.4e1*_t12;
  const double d4f_dx4 = -0.36e2*_t11 + 0.12e2*_t2 - 0.12e2*_t3 + 0.24e2*_t8*x + 0.4e1*_t9*(_t12 + 0.6e1/pow(x, 0.5e1));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void x1d_R(const xc_func_type *p, double rs, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  const double _t1 = M_PI*params->beta;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = _t1/(rs * rs * rs);
  const double d3f_drs3 = -0.3e1*_t1/(rs * rs * rs * rs);
  const double d4f_drs4 = 0.12e2*_t1/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void x1d_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  double _hc0[5];
  x1d_R(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = xc_integrate(func1, NULL, 1e-20, _t2);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = xc_integrate(func2, NULL, 1e-20, _t2);
  const double _t6 = _t4*_t5;
  const double _t7 = 0.1e1/(M_PI*params->beta);
  const double _t8 = 0.25*_t7;
  const double _t10 = _hc0[0]*_t7;
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = (0.1e1 / (_t11));
  const double _t14 = _hc0[1]*_t8;
  const double _t15 = _t1*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = (_t1 * _t1);
  const double _t21 = _t19*_t20;
  const double _t22 = 0.25*_t6;
  const double _t23 = _t4*_t7;
  const double _t25 = _t1*_t19;
  const double _t26 = _hc0[1]*_t20;
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t28 = (_t1 * _t1 * _t1);
  const double _t30 = _t5/_t12;
  const double _t31 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t32 = ((_hc0[2]) * (_hc0[2]));
  const double _t33 = _hc0[2]*_t19;
  double _hc1[5];
  x1d_inter(p, _t2, _hc1);
  const double _t9 = 0.25*_hc1[0];
  const double _t16 = _hc1[1]*_t2;
  const double _t17 = 0.5*_hc1[1];
  const double _t18 = 0.25*_hc1[2];
  const double _t24 = _hc0[2]*_hc1[0];
  const double _t29 = _hc1[1]*_t28;

  const double f = -_t8*(_t1*_t3 - _t6);
  const double df_dz = -_t3*_t8;
  const double d2f_dz2 = -_t10*_t9;
  const double d3f_dz3 = -_hc1[1]*_t11*_t8;
  const double d4f_dz4 = -_hc1[2]*_t12*_t8;
  const double df_drs = -_t13*_t14*_t5;
  const double d2f_drs_dz = -_hc0[1]*_t15*_t9;
  const double d3f_drs_dz2 = -_t14*(_hc1[0] + _t16);
  const double d4f_drs_dz3 = -_hc0[1]*_t10*(_t17 + _t18*_t2);
  const double d2f_drs2 = _t23*(-_hc0[2]*_t22 + 0.5*_t13*_t19*_t5 - _t21*_t9);
  const double d3f_drs2_dz = -_t7*(0.25*z + 0.25)*(_hc1[1]*_t25 + _t24);
  const double d4f_drs2_dz2 = -_t7*(_hc0[0]*_t18*_t21 + 0.25*_hc0[2]*_t16 + _t17*_t25 + 0.25*_t24);
  const double d3f_drs3 = _t23*(1.5*_hc0[1]*_hc0[2]*_t13*_t5 - _hc0[3]*_t22 + 0.75*_hc1[0]*_t20*_t27*_t4 - 0.75*_t24*_t26 - 0.25*_t27*_t29 - 1.5*_t27*_t30);
  const double d4f_drs3_dz = -_t15*(0.75*_hc0[1]*_hc0[2]*_hc1[1]*_t1 + _hc0[3]*_t9 + _t18*_t20*_t27);
  const double d4f_drs4 = _t23*(2.0*_hc0[1]*_hc0[3]*_t13*_t5 + 4.5*_hc0[2]*_hc1[0]*_t19*_t20*_t4 - 1.0*_hc0[3]*_hc1[0]*_t26 - _hc0[4]*_t22 - 3.0*_hc1[0]*_t13*_t20*_t31 - 0.75*_hc1[0]*_t20*_t32 + 1.0*_hc1[1]*_t28*_t31*_t4 - (_t1 * _t1 * _t1 * _t1)*_t18*_t31 + 1.5*_t13*_t32*_t5 - 1.5*_t29*_t33 - 9.0*_t30*_t33 + 6.0*_t31*_t5/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));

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

static inline void x1d_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  z_thr(p, z, _hc0);
  double _hc1[15];
  x1d_fs(p, rs, _hc0[0], _hc1);
  double _hc2[5];
  z_thr(p, -z, _hc2);
  double _hc3[15];
  x1d_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / 0.4e1)/rs;
  const double _t3 = _t1 <= p->zeta_threshold || _t1*_t2 <= p->dens_threshold;
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4 <= p->zeta_threshold || -_t2*_t4 <= p->dens_threshold;
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = ((_hc2[1]) * (_hc2[1]));
  const double _t8 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.3e1*_hc1[2];
  const double _t10 = _hc0[1]*_hc0[2];
  const double _t11 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t12 = 0.3e1*_hc3[2];
  const double _t13 = _hc2[1]*_hc2[2];

  const double f = my_piecewise3(_t3, 0, _hc1[0]) + my_piecewise3(_t5, 0, _hc3[0]);
  const double df_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[1]);
  const double d2f_dz2 = my_piecewise3(_t3, 0, _hc0[2]*_hc1[1] + _hc1[2]*_t6) + my_piecewise3(_t5, 0, _hc2[2]*_hc3[1] + _hc3[2]*_t7);
  const double d3f_dz3 = my_piecewise3(_t3, 0, _hc0[3]*_hc1[1] + _hc1[3]*_t8 + _t10*_t9) + my_piecewise3(_t5, 0, -_hc2[3]*_hc3[1] - _hc3[3]*_t11 - _t12*_t13);
  const double d4f_dz4 = my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t9 + 0.6e1*_hc0[2]*_hc1[3]*_t6 + _hc0[4]*_hc1[1]) + my_piecewise3(_t5, 0, ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4] + 0.4e1*_hc2[1]*_hc2[3]*_hc3[2] + ((_hc2[2]) * (_hc2[2]))*_t12 + 0.6e1*_hc2[2]*_hc3[3]*_t7 + _hc2[4]*_hc3[1]);
  const double df_drs = my_piecewise3(_t3, 0, _hc1[5]) + my_piecewise3(_t5, 0, _hc3[5]);
  const double d2f_drs_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[6]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[6]);
  const double d3f_drs_dz2 = my_piecewise3(_t3, 0, _hc0[2]*_hc1[6] + _hc1[7]*_t6) + my_piecewise3(_t5, 0, _hc2[2]*_hc3[6] + _hc3[7]*_t7);
  const double d4f_drs_dz3 = my_piecewise3(_t3, 0, _hc0[3]*_hc1[6] + 0.3e1*_hc1[7]*_t10 + _hc1[8]*_t8) + my_piecewise3(_t5, 0, -_hc2[3]*_hc3[6] - 0.3e1*_hc3[7]*_t13 - _hc3[8]*_t11);
  const double d2f_drs2 = my_piecewise3(_t3, 0, _hc1[9]) + my_piecewise3(_t5, 0, _hc3[9]);
  const double d3f_drs2_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[10]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[10]);
  const double d4f_drs2_dz2 = my_piecewise3(_t3, 0, _hc0[2]*_hc1[10] + _hc1[11]*_t6) + my_piecewise3(_t5, 0, _hc2[2]*_hc3[10] + _hc3[11]*_t7);
  const double d3f_drs3 = my_piecewise3(_t3, 0, _hc1[12]) + my_piecewise3(_t5, 0, _hc3[12]);
  const double d4f_drs3_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[13]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[13]);
  const double d4f_drs4 = my_piecewise3(_t3, 0, _hc1[14]) + my_piecewise3(_t5, 0, _hc3[14]);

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[5];
  z_thr(p, 0, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = _hc0[0]*_t1;

  const double zk = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, -0.25*(_t1*xc_integrate(func1, NULL, 1e-20, _t2) - xc_integrate(func2, NULL, 1e-20, _t2)/_hc0[0])/(M_PI*params->beta));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[5];
  z_thr(p, 0, _hc1);
  const double _t1 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t5 = 0.1e1/(M_PI*params->beta);
  const double _t6 = my_piecewise3(_t1, 0, -0.25*_t5*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t4/_hc0[0]));

  const double zk = 0.2e1*_t6;
  const double dF_dna = 0.2e1*_t6 + 0.2e1*na*my_piecewise3(_t1, 0, 0.125*_hc0[1]*_t4*_t5/(((_hc0[0]) * (_hc0[0]))*(na * na)));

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t4 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t8 = 0.1e1/(M_PI*params->beta);
  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[5];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t7 = _t5*_t6;
  const double _t9 = my_piecewise3(_t4, 0, -0.25*_t8*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t7));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = my_piecewise3(_t4, 0, 0.125*_hc0[1]*_t10*_t6*_t8/(na * na));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  double _hc2[5];
  x1d_inter(p, _t3, _hc2);

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t11*na + 0.2e1*_t9;
  const double d2F_dna2 = 0.4e1*_t11 + 0.2e1*na*my_piecewise3(_t4, 0, _t5*_t8*(-0.25*_hc0[1]*_t7 - 0.0625*_hc0[2]*_t1*_t7 - 0.0625*_hc2[0]*_t1*_t12*(_t2 * _t2) + 0.125*_t1*_t10*_t12*_t6)/(na * na * na));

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t4 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t8 = 0.1e1/(M_PI*params->beta);
  const double _t12 = (0.1e1 / (na * na));
  const double _t26 = 0.03125*_t12;
  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[5];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t7 = _t5*_t6;
  const double _t9 = my_piecewise3(_t4, 0, -0.25*_t8*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t7));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t6;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = my_piecewise3(_t4, 0, 0.125*_t11*_t13*_t8);
  const double _t15 = _hc0[1]*_t7;
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t1*_t16;
  const double _t20 = _hc0[2]*_t1*_t7;
  const double _t21 = _t5*_t8;
  const double _t24 = _hc0[2]*_t13;
  const double _t25 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = _t12*_t25;
  double _hc2[5];
  x1d_inter(p, _t3, _hc2);
  const double _t18 = _hc2[0]*(_t2 * _t2);
  const double _t19 = _t17*_t18;
  const double _t22 = my_piecewise3(_t4, 0, _t21*(0.125*_t1*_t10*_t16*_t6 - 0.25*_t15 - 0.0625*_t19 - 0.0625*_t20)/(na * na * na));
  const double _t23 = 0.09375*_t18;

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t14*na + 0.2e1*_t9;
  const double d2F_dna2 = 0.4e1*_t14 + 0.2e1*_t22*na;
  const double d3F_dna3 = 0.6e1*_t22 + 0.2e1*na*my_piecewise3(_t4, 0, _t21*(_hc0[3]*_t26*_t7 + _hc2[1]*(_t2 * _t2 * _t2)*_t25*_t26 - 0.75*_t11*_t17 - 0.1875*_t11*_t24 + 0.75*_t15 + 0.375*_t19 + 0.375*_t20 + _t23*_t24 - _t23*_t27*_t5 + 0.1875*_t27*_t6/((_hc0[0]) * (_hc0[0]) * (_hc0[0])))/(na * na * na * na));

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t4 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t8 = 0.1e1/(M_PI*params->beta);
  const double _t12 = (0.1e1 / (na * na));
  const double _t15 = (0.1e1 / (na * na * na));
  const double _t27 = 0.03125*_t12;
  const double _t37 = 0.375*_t12;
  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[5];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t7 = _t5*_t6;
  const double _t9 = my_piecewise3(_t4, 0, -0.25*_t8*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t7));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t6;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = my_piecewise3(_t4, 0, 0.125*_t11*_t13*_t8);
  const double _t16 = _hc0[1]*_t7;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = _t1*_t17;
  const double _t19 = (_t2 * _t2);
  const double _t22 = _hc0[2]*_t1*_t7;
  const double _t23 = _t5*_t8;
  const double _t26 = _hc0[2]*_t13;
  const double _t28 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t29 = (_t2 * _t2 * _t2);
  const double _t32 = _hc0[3]*_t7;
  const double _t33 = _t12*_t28;
  const double _t34 = _t6/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t35 = _t33*_t34;
  const double _t38 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t39 = _t15*_t38;
  const double _t40 = ((_hc0[2]) * (_hc0[2]));
  const double _t41 = _hc0[2]*_t15*_t17;
  double _hc2[5];
  x1d_inter(p, _t3, _hc2);
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = _t18*_t20;
  const double _t24 = my_piecewise3(_t4, 0, _t15*_t23*(0.125*_t1*_t10*_t17*_t6 - 0.25*_t16 - 0.0625*_t21 - 0.0625*_t22));
  const double _t25 = 0.09375*_t20;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t28*_t30;
  const double _t36 = my_piecewise3(_t4, 0, _t23*(-0.75*_t11*_t18 - 0.1875*_t11*_t26 + 0.75*_t16 + 0.375*_t21 + 0.375*_t22 + _t25*_t26 - _t25*_t33*_t5 + _t27*_t31 + _t27*_t32 + 0.1875*_t35)/(na * na * na * na));

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t14*na + 0.2e1*_t9;
  const double d2F_dna2 = 0.4e1*_t14 + 0.2e1*_t24*na;
  const double d3F_dna3 = 0.6e1*_t24 + 0.2e1*_t36*na;
  const double d4F_dna4 = 0.8e1*_t36 + 0.2e1*na*my_piecewise3(_t4, 0, _t23*(2.25*_hc0[1]*_hc0[2]*_t10*_t12*_t6 + 0.125*_hc0[1]*_hc0[3]*_t10*_t15*_t6 - 0.0625*_hc0[1]*_hc0[3]*_t15*_t20 + 0.28125*_hc0[2]*_hc2[0]*_t15*_t17*_t19*_t5 - 0.015625*_hc0[4]*_t15*_t7 + 1.125*_hc2[0]*_t12*_t19*_t28*_t5 + 0.0625*_hc2[1]*_t15*_t29*_t38*_t5 - 0.015625*_hc2[2]*(_t2 * _t2 * _t2 * _t2)*_t39 + 4.5*_t1*_t10*_t17*_t6 + 0.09375*_t10*_t15*_t40*_t6 - 0.1875*_t10*_t20*_t39 - 0.046875*_t15*_t20*_t40 - 3.0*_t16 - 1.125*_t20*_t26 - 2.25*_t21 - 2.25*_t22 - 0.09375*_t30*_t41 - _t31*_t37 - _t32*_t37 - 0.5625*_t34*_t41 - 2.25*_t35 + 0.375*_t15*_t38*_t6/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])))/pow(na, 0.5e1));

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t2 = _t1*(na - nb);
  const double _t3 = 0.2e1*_t1;
  const double _t7 = 0.25/(M_PI*params->beta);
  double _hc0[5];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[5];
  z_thr(p, _t2, _hc1);
  double _hc2[5];
  z_thr(p, -_t2, _hc2);
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = _hc0[0]*_t8;

  const double zk = my_piecewise3(na <= p->dens_threshold || _t3*na <= p->zeta_threshold, 0, -_t7*(_t4*xc_integrate(func1, NULL, 1e-20, _t5) - _t6*xc_integrate(func2, NULL, 1e-20, _t5))) + my_piecewise3(nb <= p->dens_threshold || _t3*nb <= p->zeta_threshold, 0, -_t7*(-_t6*xc_integrate(func2, NULL, 1e-20, _t9) + _t8*xc_integrate(func1, NULL, 1e-20, _t9)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t2*(na - nb);
  const double _t5 = 0.2e1*_t2;
  const double _t6 = na <= p->dens_threshold || _t5*na <= p->zeta_threshold;
  const double _t12 = 0.25/(M_PI*params->beta);
  const double _t13 = nb <= p->dens_threshold || _t5*nb <= p->zeta_threshold;
  const double _t21 = _t4 - 0.1e1;
  const double _t23 = _t12*_t2;
  const double _t26 = _t4 + 0.1e1;
  double _hc0[5];
  x1d_R(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t4, _hc1);
  double _hc2[5];
  z_thr(p, -_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = xc_integrate(func1, NULL, 1e-20, _t8);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = xc_integrate(func2, NULL, 1e-20, _t8);
  const double _t14 = _hc2[0] + 0.1e1;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = xc_integrate(func1, NULL, 1e-20, _t15);
  const double _t17 = xc_integrate(func2, NULL, 1e-20, _t15);
  const double _t18 = my_piecewise3(_t13, 0, -_t12*(-_t10*_t17 + _t14*_t16)) + my_piecewise3(_t6, 0, -_t12*(-_t10*_t11 + _t7*_t9));
  const double _t19 = _hc0[1]*_t3/((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t11*_t19;
  const double _t22 = _hc1[1]*_t9;
  const double _t24 = -_t17*_t19;
  const double _t25 = _hc2[1]*_t16;

  const double zk = _t18;
  const double dF_dna = _t1*(my_piecewise3(_t13, 0, -_t23*(_t21*_t25 + _t24)) + my_piecewise3(_t6, 0, _t23*(_t20 + _t21*_t22))) + _t18;
  const double dF_dnb = _t1*(my_piecewise3(_t13, 0, -_t23*(_t24 + _t25*_t26)) + my_piecewise3(_t6, 0, _t23*(_t20 + _t22*_t26))) + _t18;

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t2*(na - nb);
  const double _t9 = 0.2e1*_t2;
  const double _t10 = na <= p->dens_threshold || _t9*na <= p->zeta_threshold;
  const double _t14 = 0.25/(M_PI*params->beta);
  const double _t15 = nb <= p->dens_threshold || _t9*nb <= p->zeta_threshold;
  const double _t23 = _t4 - 0.1e1;
  const double _t26 = _t14*_t2;
  const double _t34 = _t4 + 0.1e1;
  const double _t40 = (_t23 * _t23);
  const double _t52 = (0.1e1 / (_t1 * _t1));
  const double _t56 = _t14*_t52;
  const double _t66 = _t23*_t34;
  const double _t69 = 0.2e1*_t4;
  const double _t73 = (_t34 * _t34);
  double _hc0[5];
  x1d_R(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t4, _hc1);
  double _hc2[5];
  z_thr(p, -_t4, _hc2);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = _hc2[0] + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t11 = xc_integrate(func1, NULL, 1e-20, _t6);
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = xc_integrate(func2, NULL, 1e-20, _t6);
  const double _t16 = xc_integrate(func1, NULL, 1e-20, _t8);
  const double _t17 = xc_integrate(func2, NULL, 1e-20, _t8);
  const double _t18 = my_piecewise3(_t10, 0, -_t14*(_t11*_t5 - _t12*_t13)) + my_piecewise3(_t15, 0, -_t14*(-_t12*_t17 + _t16*_t7));
  const double _t19 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t20 = _t13*_t19;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t20*_t21;
  const double _t24 = _hc1[1]*_t11;
  const double _t25 = _t23*_t24;
  const double _t27 = my_piecewise3(_t10, 0, _t26*(_t22 + _t25));
  const double _t28 = _t17*_t19;
  const double _t29 = -_t21*_t28;
  const double _t30 = _hc2[1]*_t16;
  const double _t31 = _t23*_t30;
  const double _t32 = my_piecewise3(_t15, 0, -_t26*(_t29 + _t31));
  const double _t33 = _t27 + _t32;
  const double _t35 = _t24*_t34;
  const double _t36 = my_piecewise3(_t10, 0, _t26*(_t22 + _t35));
  const double _t37 = _t30*_t34;
  const double _t38 = my_piecewise3(_t15, 0, -_t26*(_t29 + _t37));
  const double _t39 = _t36 + _t38;
  const double _t41 = _hc1[2]*_t11;
  const double _t42 = _hc0[1]*_t2;
  const double _t43 = _t42*_t5;
  const double _t44 = 0.2e1*_hc0[0];
  const double _t45 = _hc1[1]*_t23;
  const double _t46 = _t43 + _t44*_t45;
  const double _t49 = (0.1e1 / 0.4e1)*_t12;
  const double _t51 = _t19*_t42;
  const double _t53 = (0.1e1 / 0.2e1)*((_hc0[1]) * (_hc0[1]))*_t52/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t54 = (0.1e1 / 0.4e1)*_hc0[2]*_t52;
  const double _t55 = _t13*_t51 - _t13*_t53 + _t20*_t54;
  const double _t57 = _hc2[2]*_t16;
  const double _t58 = _t42*_t7;
  const double _t59 = -_t58;
  const double _t60 = _hc2[1]*_t44;
  const double _t62 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t63 = _t23*_t62;
  const double _t64 = _t49*_t58;
  const double _t65 = _t17*_t51 - _t17*_t53 + _t28*_t54;
  const double _t67 = _hc1[1]*_t34;
  const double _t68 = _t43 + _t44*_t67;
  double _hc3[5];
  x1d_inter(p, _t6, _hc3);
  double _hc4[5];
  x1d_inter(p, _t8, _hc4);
  const double _t47 = (0.1e1 / 0.2e1)*_hc3[0];
  const double _t48 = _t45*_t47;
  const double _t50 = _hc3[0]*_t43*_t49;
  const double _t61 = _hc4[0]*(_t23*_t60 + _t59);
  const double _t70 = _t50*_t68 + _t55;
  const double _t71 = _hc4[0]*(_t34*_t60 + _t59);
  const double _t72 = -_t64*_t71 + _t65;

  const double zk = _t18;
  const double dF_dna = _t1*_t33 + _t18;
  const double dF_dnb = _t1*_t39 + _t18;
  const double d2F_dna2 = _t1*(my_piecewise3(_t10, 0, -_t56*(0.2e1*_t25 + _t40*_t41 + _t46*_t48 + _t46*_t50 + _t55)) + my_piecewise3(_t15, 0, -_t56*(-0.2e1*_t31 + _t40*_t57 + _t61*_t63 - _t61*_t64 + _t65))) + 0.2e1*_t27 + 0.2e1*_t32;
  const double d2F_dna_dnb = _t1*(my_piecewise3(_t10, 0, -_t56*(_t24*_t69 + _t41*_t66 + _t48*_t68 + _t70)) + my_piecewise3(_t15, 0, -_t56*(-_t30*_t69 + _t57*_t66 + _t63*_t71 + _t72))) + _t33 + _t39;
  const double d2F_dnb2 = _t1*(my_piecewise3(_t10, 0, -_t56*(0.2e1*_t35 + _t41*_t73 + _t47*_t67*_t68 + _t70)) + my_piecewise3(_t15, 0, -_t56*(_t34*_t62*_t71 - 0.2e1*_t37 + _t57*_t73 + _t72))) + 0.2e1*_t36 + 0.2e1*_t38;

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = na - nb;
  const double _t5 = _t2*_t4;
  const double _t10 = 0.2e1*_t2;
  const double _t11 = na <= p->dens_threshold || _t10*na <= p->zeta_threshold;
  const double _t15 = 0.25/(M_PI*params->beta);
  const double _t16 = nb <= p->dens_threshold || _t10*nb <= p->zeta_threshold;
  const double _t24 = _t5 - 0.1e1;
  const double _t27 = _t15*_t2;
  const double _t35 = _t5 + 0.1e1;
  const double _t41 = (_t24 * _t24);
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t63 = _t15*_t56;
  const double _t79 = _t24*_t35;
  const double _t95 = (_t35 * _t35);
  const double _t103 = (_t24 * _t24 * _t24);
  const double _t120 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t125 = _t120*_t15;
  const double _t138 = 0.3e1*_t5 - 0.1e1;
  const double _t144 = 0.4e1*_t5;
  const double _t145 = _t144*_t24;
  const double _t164 = _t144*_t35;
  const double _t172 = (_t35 * _t35 * _t35);
  double _hc0[5];
  x1d_R(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t5, _hc1);
  double _hc2[5];
  z_thr(p, -_t5, _hc2);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = _hc0[0]*_t8;
  const double _t12 = xc_integrate(func1, NULL, 1e-20, _t7);
  const double _t13 = (0.1e1 / ((_hc0[0])));
  const double _t14 = xc_integrate(func2, NULL, 1e-20, _t7);
  const double _t17 = xc_integrate(func1, NULL, 1e-20, _t9);
  const double _t18 = xc_integrate(func2, NULL, 1e-20, _t9);
  const double _t19 = my_piecewise3(_t11, 0, -_t15*(_t12*_t6 - _t13*_t14)) + my_piecewise3(_t16, 0, -_t15*(-_t13*_t18 + _t17*_t8));
  const double _t20 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t21 = _t14*_t20;
  const double _t22 = _hc0[1]*_t3;
  const double _t23 = _t21*_t22;
  const double _t25 = _hc1[1]*_t12;
  const double _t26 = _t24*_t25;
  const double _t28 = my_piecewise3(_t11, 0, _t27*(_t23 + _t26));
  const double _t29 = _t18*_t20;
  const double _t30 = -_t22*_t29;
  const double _t31 = _hc2[1]*_t17;
  const double _t32 = _t24*_t31;
  const double _t33 = my_piecewise3(_t16, 0, -_t27*(_t30 + _t32));
  const double _t34 = _t28 + _t33;
  const double _t36 = _t25*_t35;
  const double _t37 = my_piecewise3(_t11, 0, _t27*(_t23 + _t36));
  const double _t38 = _t31*_t35;
  const double _t39 = my_piecewise3(_t16, 0, -_t27*(_t30 + _t38));
  const double _t40 = _t37 + _t39;
  const double _t42 = _hc1[2]*_t12;
  const double _t43 = _t41*_t42;
  const double _t44 = _hc1[1]*_t24;
  const double _t45 = _hc0[1]*_t2;
  const double _t46 = _t45*_t6;
  const double _t47 = 0.2e1*_hc0[0];
  const double _t48 = _t44*_t47 + _t46;
  const double _t51 = _t13*_t46;
  const double _t53 = _t20*_t45;
  const double _t54 = _t14*_t53;
  const double _t55 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t57 = ((_hc0[1]) * (_hc0[1]));
  const double _t58 = _t56*_t57;
  const double _t59 = (0.1e1 / 0.2e1)*_t58;
  const double _t60 = _hc0[2]*_t56;
  const double _t61 = (0.1e1 / 0.4e1)*_t60;
  const double _t62 = -_t14*_t55*_t59 + _t21*_t61 + _t54;
  const double _t65 = _hc2[2]*_t17;
  const double _t66 = _t41*_t65;
  const double _t67 = _t45*_t8;
  const double _t68 = -_t67;
  const double _t69 = _hc2[1]*_t47;
  const double _t70 = _t24*_t69 + _t68;
  const double _t72 = _hc2[1]*_t24;
  const double _t74 = _t13*_t67;
  const double _t75 = _t18*_t53;
  const double _t76 = -_t18*_t55*_t59 + _t29*_t61 + _t75;
  const double _t80 = _t42*_t79;
  const double _t81 = _hc1[1]*_t35;
  const double _t82 = _t46 + _t47*_t81;
  const double _t85 = 0.2e1*_t25;
  const double _t89 = _t65*_t79;
  const double _t90 = _t35*_t69 + _t68;
  const double _t96 = _t42*_t95;
  const double _t99 = _t65*_t95;
  const double _t100 = _hc2[1]*_t35;
  const double _t104 = _hc1[3]*_t12;
  const double _t105 = _hc1[2]*_t41;
  const double _t106 = (0.1e1 / 0.4e1)*_t44;
  const double _t107 = 0.4e1*_hc0[0];
  const double _t108 = 0.8e1*_hc0[0];
  const double _t109 = 0.4e1*_t45;
  const double _t110 = _t6*_t60;
  const double _t111 = _t110 + 0.4e1*_t46;
  const double _t113 = (_t48 * _t48);
  const double _t115 = (0.1e1 / 0.4e1)*_t13;
  const double _t117 = (0.1e1 / 0.8e1)*_t51;
  const double _t119 = _t115*_t45;
  const double _t121 = (0.1e1 / 0.8e1)*_hc0[3]*_t120;
  const double _t122 = (0.3e1 / 0.2e1)*_t60;
  const double _t123 = (0.3e1 / 0.4e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t120/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t124 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t120*_t14*_t55 + _t121*_t21 + _t122*_t21 + _t123*_t14 - 0.3e1*_t14*_t55*_t56*_t57 + 0.3e1*_t54;
  const double _t126 = _t60*_t8;
  const double _t127 = 0.4e1*_t67;
  const double _t128 = _t126 + _t127;
  const double _t129 = _hc2[2]*_t107*_t41 - _t108*_t72 - _t109*_t72 + _t128;
  const double _t130 = (_t70 * _t70);
  const double _t131 = (0.1e1 / 0.8e1)*_t74;
  const double _t133 = _t20*_t58;
  const double _t134 = (0.3e1 / 0.8e1)*_t133;
  const double _t136 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t120*_t18*_t55 + _t121*_t29 + _t122*_t29 + _t123*_t18 - 0.3e1*_t18*_t55*_t56*_t57 + 0.3e1*_t75;
  const double _t137 = 0.2e1*_t80;
  const double _t139 = _hc0[1]*_t10;
  const double _t140 = _t107*_t79;
  const double _t141 = _hc1[1]*_t5;
  const double _t142 = _hc1[2]*_t140 + _t108*_t141 + _t111 + _t139*_t44 + _t139*_t81;
  const double _t146 = _t48*_t82;
  const double _t147 = _t13*_t22;
  const double _t148 = (0.1e1 / 0.8e1)*_t13;
  const double _t150 = (0.1e1 / 0.4e1)*_t81;
  const double _t151 = _t13*_t45;
  const double _t152 = _t150*_t151;
  const double _t153 = 0.2e1*_t89;
  const double _t154 = _hc2[1]*_t5;
  const double _t155 = -_hc2[2]*_t140 + _t100*_t139 + _t108*_t154 - _t126 - _t127 + _t139*_t72;
  const double _t157 = (0.1e1 / 0.4e1)*_t100*_t151;
  const double _t159 = _t107*_t95;
  const double _t160 = _hc1[2]*_t159 + _t108*_t81 + _t109*_t81 + _t111;
  const double _t161 = (_t82 * _t82);
  const double _t168 = _hc2[2]*_t159 - _t100*_t108 - _t100*_t109 + _t128;
  const double _t169 = (_t90 * _t90);
  double _hc3[5];
  x1d_inter(p, _t7, _hc3);
  double _hc4[5];
  x1d_inter(p, _t9, _hc4);
  const double _t49 = _hc3[0]*_t48;
  const double _t50 = _t44*_t49;
  const double _t52 = _t49*_t51;
  const double _t64 = my_piecewise3(_t11, 0, -_t63*(0.2e1*_t26 + _t43 + (0.1e1 / 0.2e1)*_t50 + (0.1e1 / 0.4e1)*_t52 + _t62));
  const double _t71 = _hc4[0]*_t70;
  const double _t73 = _t71*_t72;
  const double _t77 = my_piecewise3(_t16, 0, -_t63*(-0.2e1*_t32 + _t66 - 0.1e1 / 0.4e1*_t71*_t74 + (0.1e1 / 0.2e1)*_t73 + _t76));
  const double _t78 = _t64 + _t77;
  const double _t83 = _hc3[0]*_t82;
  const double _t84 = _t44*_t83;
  const double _t86 = _t51*_t83;
  const double _t87 = _t62 + (0.1e1 / 0.4e1)*_t86;
  const double _t88 = my_piecewise3(_t11, 0, -_t63*(_t5*_t85 + _t80 + (0.1e1 / 0.2e1)*_t84 + _t87));
  const double _t91 = _hc4[0]*_t90;
  const double _t92 = _t72*_t91;
  const double _t93 = -0.1e1 / 0.4e1*_t74*_t91 + _t76;
  const double _t94 = my_piecewise3(_t16, 0, -_t63*(-0.2e1*_t31*_t5 + _t89 + (0.1e1 / 0.2e1)*_t92 + _t93));
  const double _t97 = (0.1e1 / 0.2e1)*_t83;
  const double _t98 = my_piecewise3(_t11, 0, -_t63*(0.2e1*_t36 + _t81*_t97 + _t87 + _t96));
  const double _t101 = my_piecewise3(_t16, 0, -_t63*((0.1e1 / 0.2e1)*_t100*_t91 - 0.2e1*_t38 + _t93 + _t99));
  const double _t102 = _t101 + _t98;
  const double _t112 = _hc3[0]*(_t105*_t107 + _t108*_t44 + _t109*_t44 + _t111);
  const double _t114 = _hc3[1]*_t106;
  const double _t116 = _t110*_t49;
  const double _t118 = _hc3[1]*_t117;
  const double _t132 = _hc4[1]*_t131;
  const double _t135 = _t71*_t8;
  const double _t143 = _hc3[0]*_t106;
  const double _t149 = _t110*_t83;
  const double _t156 = _t8*_t91;
  const double _t158 = 0.2e1*_t88 + 0.2e1*_t94;
  const double _t162 = _hc1[2]*_t83;
  const double _t163 = 0.2e1*_t83;
  const double _t165 = _hc3[0]*_t160;
  const double _t166 = _hc3[1]*_t161;
  const double _t167 = -0.3e1 / 0.8e1*_hc3[0]*_t20*_t56*_t57*_t6*_t82 + _t115*_t149 + _t117*_t165 + _t117*_t166 + _t124 + _t152*_t83 + _t86;
  const double _t170 = 0.2e1*_t91;
  const double _t171 = -_hc0[1]*_hc4[0]*_t13*_t2*_t8*_t90 - 0.1e1 / 0.4e1*_hc0[2]*_hc4[0]*_t13*_t56*_t8*_t90 + _hc4[0]*_t131*_t168 + _hc4[1]*_t131*_t169 + _t134*_t156 + _t136 + _t157*_t91;

  const double zk = _t19;
  const double dF_dna = _t1*_t34 + _t19;
  const double dF_dnb = _t1*_t40 + _t19;
  const double d2F_dna2 = _t1*_t78 + 0.2e1*_t28 + 0.2e1*_t33;
  const double d2F_dna_dnb = _t1*(_t88 + _t94) + _t34 + _t40;
  const double d2F_dnb2 = _t1*_t102 + 0.2e1*_t37 + 0.2e1*_t39;
  const double d3F_dna3 = _t1*(my_piecewise3(_t11, 0, -_t125*((0.3e1 / 0.8e1)*_hc3[0]*_t20*_t48*_t56*_t57*_t6 - _t103*_t104 - _t105*_t49 - _t106*_t112 - _t112*_t117 - _t113*_t114 - _t113*_t118 - _t115*_t116 - _t119*_t50 - _t124 - 0.6e1*_t26 - 0.6e1*_t43 - 0.2e1*_t50 - _t52)) + my_piecewise3(_t16, 0, -_t125*(_hc0[1]*_hc4[0]*_t13*_t2*_t70*_t8 + (0.1e1 / 0.4e1)*_hc0[2]*_hc4[0]*_t13*_t56*_t70*_t8 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t129*_t24 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t130*_t24 + 0.6e1*_hc2[1]*_t17*_t24 + _hc2[2]*_hc4[0]*_t41*_t70 + _hc2[3]*_t103*_t17 - _hc4[0]*_t129*_t131 - _t119*_t73 - _t130*_t132 - _t134*_t135 - _t136 - 0.6e1*_t66 - 0.2e1*_t73))) + 0.3e1*_t64 + 0.3e1*_t77;
  const double d3F_dna2_dnb = _t1*(my_piecewise3(_t11, 0, -_t125*(-0.1e1 / 0.2e1*_hc1[2]*_t49*_t79 - _hc3[0]*_t117*_t142 + (0.1e1 / 0.8e1)*_hc3[0]*_t20*_t48*_t56*_t57*_t6 + (0.1e1 / 0.4e1)*_hc3[0]*_t20*_t56*_t57*_t6*_t82 - _t104*_t35*_t41 - _t105*_t97 - _t114*_t146 - _t116*_t148 - _t118*_t146 - _t124 - _t137 - _t138*_t85 - _t141*_t49 - _t142*_t143 - _t145*_t42 - _t147*_t49*_t6 - _t147*_t6*_t83 - _t148*_t149 - _t152*_t49 - _t84)) + my_piecewise3(_t16, 0, -_t125*((0.1e1 / 0.8e1)*_hc0[1]*_hc4[0]*_t13*_t155*_t2*_t8 + (0.1e1 / 0.2e1)*_hc0[1]*_hc4[0]*_t13*_t2*_t70*_t8 + (0.1e1 / 0.2e1)*_hc0[1]*_hc4[0]*_t13*_t2*_t8*_t90 + (0.1e1 / 0.8e1)*_hc0[2]*_hc4[0]*_t13*_t56*_t70*_t8 + (0.1e1 / 0.8e1)*_hc0[2]*_hc4[0]*_t13*_t56*_t8*_t90 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t24*_t70*_t90 + 0.2e1*_hc2[1]*_t138*_t17 + (0.1e1 / 0.2e1)*_hc2[2]*_hc4[0]*_t24*_t35*_t70 + (0.1e1 / 0.2e1)*_hc2[2]*_hc4[0]*_t41*_t90 + _hc2[3]*_t17*_t35*_t41 - 0.1e1 / 0.4e1*_hc4[0]*_t155*_t72 - _t132*_t70*_t90 - 0.1e1 / 0.8e1*_t133*_t135 - 0.1e1 / 0.4e1*_t133*_t156 - _t136 - _t145*_t65 - _t153 - _t154*_t71 - _t157*_t71 - _t92))) + _t158 + _t78;
  const double d3F_dna_dnb2 = _t1*(my_piecewise3(_t11, 0, -_t125*(-_t104*_t24*_t95 - _t114*_t161 - _t137 - _t141*_t163 - _t143*_t160 - _t162*_t79 - _t164*_t42 - _t167 - 0.6e1*_t25*_t5 - _t85)) + my_piecewise3(_t16, 0, -_t125*((0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t168*_t24 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t169*_t24 + 0.6e1*_hc2[1]*_t17*_t2*_t4 + 0.2e1*_hc2[1]*_t17 + _hc2[2]*_hc4[0]*_t24*_t35*_t90 + _hc2[3]*_t17*_t24*_t95 - _t153 - _t154*_t170 - _t164*_t65 - _t171))) + _t102 + _t158;
  const double d3F_dnb3 = _t1*(my_piecewise3(_t11, 0, -_t125*(-_t104*_t172 - _t150*_t165 - _t150*_t166 - _t162*_t95 - _t163*_t81 - _t167 - 0.6e1*_t36 - 0.6e1*_t96)) + my_piecewise3(_t16, 0, -_t125*((0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t168*_t35 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t169*_t35 + 0.6e1*_hc2[1]*_t17*_t35 + _hc2[2]*_hc4[0]*_t90*_t95 + _hc2[3]*_t17*_t172 - _t100*_t170 - _t171 - 0.6e1*_t99))) + 0.3e1*_t101 + 0.3e1*_t98;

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = na - nb;
  const double _t5 = _t2*_t4;
  const double _t10 = 0.2e1*_t2;
  const double _t11 = na <= p->dens_threshold || _t10*na <= p->zeta_threshold;
  const double _t15 = 0.25/(M_PI*params->beta);
  const double _t16 = nb <= p->dens_threshold || _t10*nb <= p->zeta_threshold;
  const double _t24 = _t5 - 0.1e1;
  const double _t27 = _t15*_t2;
  const double _t35 = _t5 + 0.1e1;
  const double _t41 = (_t24 * _t24);
  const double _t51 = (0.1e1 / 0.2e1)*_t24;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t66 = _t15*_t57;
  const double _t85 = _t24*_t35;
  const double _t103 = (_t35 * _t35);
  const double _t112 = (_t24 * _t24 * _t24);
  const double _t117 = 0.2e1*_t24;
  const double _t138 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t147 = _t138*_t15;
  const double _t167 = 0.3e1*_t5;
  const double _t168 = _t167 - 0.1e1;
  const double _t169 = _t35*_t41;
  const double _t179 = 0.4e1*_t24;
  const double _t205 = _t103*_t24;
  const double _t207 = 0.6e1*_t5;
  const double _t213 = 0.2e1*_t5;
  const double _t215 = 0.4e1*_t35;
  const double _t216 = _t215*_t5;
  const double _t231 = (_t35 * _t35 * _t35);
  const double _t244 = (_t24 * _t24 * _t24 * _t24);
  const double _t246 = 0.9e1*_t24;
  const double _t259 = (0.3e1 / 0.2e1)*_t112;
  const double _t288 = 0.9e1*_t138;
  const double _t290 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t299 = _t15*_t290;
  const double _t334 = _t213 - 0.1e1;
  const double _t336 = _t112*_t35;
  const double _t339 = 0.2e1*_t168;
  const double _t342 = 0.6e1*_t24;
  const double _t349 = _t24*_t5;
  const double _t360 = _t207*_t41;
  const double _t364 = _t179*_t5;
  const double _t375 = (0.3e1 / 0.8e1)*_t138;
  const double _t388 = 0.12e2*_t349;
  const double _t427 = 0.24e2*_t5;
  const double _t429 = _t103*_t41;
  const double _t430 = 0.8e1*(_t4 * _t4)*_t57;
  const double _t431 = -_t24;
  const double _t441 = (0.1e1 / 0.2e1)*_t205;
  const double _t444 = 0.8e1*_t5*_t85;
  const double _t472 = 0.6e1*_t35;
  const double _t473 = _t231*_t24;
  const double _t476 = _t103*_t207;
  const double _t477 = 0.9e1*_t5;
  const double _t478 = 0.30e2*_t35*_t5;
  const double _t483 = _t472*_t5;
  const double _t495 = (_t35 * _t35 * _t35 * _t35);
  const double _t496 = (0.3e1 / 0.2e1)*_t231;
  double _hc0[5];
  x1d_R(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t5, _hc1);
  double _hc2[5];
  z_thr(p, -_t5, _hc2);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = _hc0[0]*_t8;
  const double _t12 = xc_integrate(func1, NULL, 1e-20, _t7);
  const double _t13 = (0.1e1 / ((_hc0[0])));
  const double _t14 = xc_integrate(func2, NULL, 1e-20, _t7);
  const double _t17 = xc_integrate(func1, NULL, 1e-20, _t9);
  const double _t18 = xc_integrate(func2, NULL, 1e-20, _t9);
  const double _t19 = my_piecewise3(_t11, 0, -_t15*(_t12*_t6 - _t13*_t14)) + my_piecewise3(_t16, 0, -_t15*(-_t13*_t18 + _t17*_t8));
  const double _t20 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t21 = _t14*_t20;
  const double _t22 = _hc0[1]*_t3;
  const double _t23 = _t21*_t22;
  const double _t25 = _hc1[1]*_t12;
  const double _t26 = _t24*_t25;
  const double _t28 = my_piecewise3(_t11, 0, _t27*(_t23 + _t26));
  const double _t29 = _t18*_t20;
  const double _t30 = -_t22*_t29;
  const double _t31 = _hc2[1]*_t17;
  const double _t32 = _t24*_t31;
  const double _t33 = my_piecewise3(_t16, 0, -_t27*(_t30 + _t32));
  const double _t34 = _t28 + _t33;
  const double _t36 = _t25*_t35;
  const double _t37 = my_piecewise3(_t11, 0, _t27*(_t23 + _t36));
  const double _t38 = _t31*_t35;
  const double _t39 = my_piecewise3(_t16, 0, -_t27*(_t30 + _t38));
  const double _t40 = _t37 + _t39;
  const double _t42 = _hc1[2]*_t12;
  const double _t43 = _t41*_t42;
  const double _t44 = _hc0[1]*_t2;
  const double _t45 = _t44*_t6;
  const double _t46 = 0.2e1*_hc0[0];
  const double _t47 = _hc1[1]*_t24;
  const double _t48 = _t45 + _t46*_t47;
  const double _t53 = _t13*_t45;
  const double _t55 = _t20*_t44;
  const double _t56 = _t14*_t55;
  const double _t58 = ((_hc0[1]) * (_hc0[1]));
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t61 = _t14*_t60;
  const double _t62 = (0.1e1 / 0.2e1)*_t61;
  const double _t63 = _hc0[2]*_t57;
  const double _t64 = (0.1e1 / 0.4e1)*_t63;
  const double _t65 = _t21*_t64 + _t56 - _t59*_t62;
  const double _t68 = _hc2[2]*_t17;
  const double _t69 = _t41*_t68;
  const double _t70 = _t44*_t8;
  const double _t71 = -_t70;
  const double _t72 = _hc2[1]*_t46;
  const double _t73 = _t24*_t72 + _t71;
  const double _t77 = _t13*_t70;
  const double _t79 = _t18*_t55;
  const double _t80 = _t18*_t60;
  const double _t81 = (0.1e1 / 0.2e1)*_t59;
  const double _t82 = _t29*_t64 + _t79 - _t80*_t81;
  const double _t86 = _t42*_t85;
  const double _t87 = _hc1[1]*_t35;
  const double _t88 = _t45 + _t46*_t87;
  const double _t91 = 0.2e1*_t25;
  const double _t95 = _t68*_t85;
  const double _t96 = _hc2[1]*_t24;
  const double _t97 = _t35*_t72 + _t71;
  const double _t104 = _t103*_t42;
  const double _t107 = _t103*_t68;
  const double _t108 = _hc2[1]*_t35;
  const double _t113 = _hc1[3]*_t12;
  const double _t114 = _t112*_t113;
  const double _t115 = _hc1[2]*_t41;
  const double _t118 = 0.4e1*_hc0[0];
  const double _t119 = 0.8e1*_hc0[0];
  const double _t120 = 0.4e1*_t44;
  const double _t121 = _t6*_t63;
  const double _t122 = _t121 + 0.4e1*_t45;
  const double _t123 = _t115*_t118 + _t119*_t47 + _t120*_t47 + _t122;
  const double _t128 = (_t48 * _t48);
  const double _t129 = _t128*_t47;
  const double _t131 = (0.1e1 / 0.4e1)*_t13;
  const double _t134 = (0.1e1 / 0.8e1)*_t53;
  const double _t137 = _t131*_t24;
  const double _t139 = _hc0[3]*_t138;
  const double _t140 = (0.1e1 / 0.8e1)*_t139;
  const double _t141 = (0.3e1 / 0.2e1)*_t63;
  const double _t142 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t143 = _t14*_t142;
  const double _t144 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t145 = (0.3e1 / 0.4e1)*_t138*_t144;
  const double _t146 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t138*_t14*_t60 - 0.3e1*_t14*_t57*_t58*_t60 + _t140*_t21 + _t141*_t21 + _t143*_t145 + 0.3e1*_t56;
  const double _t149 = _hc2[2]*_t41;
  const double _t150 = _t63*_t8;
  const double _t151 = 0.4e1*_t70;
  const double _t152 = _t150 + _t151;
  const double _t153 = _t118*_t149 - _t119*_t96 - _t120*_t96 + _t152;
  const double _t154 = (_t73 * _t73);
  const double _t156 = (0.1e1 / 0.8e1)*_t77;
  const double _t158 = _t20*_t59;
  const double _t159 = (0.3e1 / 0.8e1)*_t158;
  const double _t162 = _t142*_t18;
  const double _t163 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t138*_t18*_t60 + _t140*_t29 + _t141*_t29 + _t145*_t162 - 0.3e1*_t18*_t57*_t58*_t60 + 0.3e1*_t79;
  const double _t166 = 0.2e1*_t86;
  const double _t170 = _t113*_t169;
  const double _t171 = _hc0[1]*_t10;
  const double _t172 = _t171*_t87;
  const double _t173 = _t118*_t85;
  const double _t174 = _t119*_t5;
  const double _t175 = _hc1[1]*_t174 + _hc1[2]*_t173 + _t122 + _t171*_t47 + _t172;
  const double _t177 = _hc1[2]*_t85;
  const double _t180 = _t179*_t42;
  const double _t181 = _t48*_t88;
  const double _t183 = _t13*_t22;
  const double _t187 = (0.1e1 / 0.8e1)*_t13;
  const double _t189 = _t131*_t35;
  const double _t192 = 0.2e1*_t95;
  const double _t193 = _t108*_t171;
  const double _t194 = _hc2[1]*_t174 - _hc2[2]*_t173 - _t150 - _t151 + _t171*_t96 + _t193;
  const double _t197 = _t179*_t68;
  const double _t198 = (0.1e1 / 0.4e1)*_t158;
  const double _t200 = (0.1e1 / 0.8e1)*_t158;
  const double _t201 = _t73*_t97;
  const double _t206 = _t113*_t205;
  const double _t208 = _t103*_t118;
  const double _t209 = _hc1[2]*_t208 + _t119*_t87 + _t120*_t87 + _t122;
  const double _t210 = (_t88 * _t88);
  const double _t220 = _t131*_t44;
  const double _t223 = _hc2[2]*_t208 - _t108*_t119 - _t108*_t120 + _t152;
  const double _t224 = (_t97 * _t97);
  const double _t232 = _t113*_t231;
  const double _t233 = _hc1[2]*_t103;
  const double _t235 = 0.2e1*_t87;
  const double _t237 = (0.1e1 / 0.4e1)*_t209;
  const double _t241 = 0.2e1*_t108;
  const double _t245 = _hc1[4]*_t12;
  const double _t247 = 0.48e2*_hc0[0];
  const double _t248 = 0.6e1*_t63;
  const double _t249 = 0.12e2*_t44;
  const double _t250 = 0.48e2*_t44;
  const double _t251 = _t139*_t6;
  const double _t252 = 0.12e2*_t121 + _t251 + 0.24e2*_t45;
  const double _t253 = _hc1[3]*_t112*_t119 + _t115*_t247 + _t115*_t249 + _t247*_t47 + _t248*_t47 + _t250*_t47 + _t252;
  const double _t255 = (_t48 * _t48 * _t48);
  const double _t261 = (0.3e1 / 0.4e1)*_t115;
  const double _t264 = (0.7e1 / 0.2e1)*_t158;
  const double _t266 = _t158*_t6;
  const double _t268 = (0.1e1 / 0.16e2)*_t53;
  const double _t271 = (0.3e1 / 0.4e1)*_t53;
  const double _t272 = _t145*_t60;
  const double _t273 = (0.3e1 / 0.16e2)*_t13;
  const double _t274 = _t121*_t273;
  const double _t276 = (0.9e1 / 0.4e1)*_t13;
  const double _t277 = _t13*_t24;
  const double _t279 = _hc0[1]*_hc0[2];
  const double _t280 = _t20*_t279;
  const double _t281 = _t138*_t280;
  const double _t282 = (0.7e1 / 0.8e1)*_t281;
  const double _t283 = _t13*_t44;
  const double _t284 = (0.3e1 / 0.8e1)*_t63;
  const double _t286 = 0.18e2*_t59;
  const double _t287 = 0.9e1*_t63;
  const double _t289 = _t144*_t288;
  const double _t291 = (0.3e1 / 0.2e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t290/pow(_hc0[0], 0.5e1);
  const double _t292 = (0.3e1 / 0.8e1)*((_hc0[2]) * (_hc0[2]))*_t290;
  const double _t293 = (0.1e1 / 0.16e2)*_hc0[4]*_t290;
  const double _t294 = (0.3e1 / 0.2e1)*_t139;
  const double _t295 = _t279*_t288;
  const double _t296 = _hc0[1]*_hc0[3]*_t290;
  const double _t297 = (0.9e1 / 0.4e1)*_hc0[2]*_t290*_t58;
  const double _t298 = -_t14*_t291 + _t143*_t289 + _t143*_t297 + _t21*_t287 + _t21*_t293 + _t21*_t294 - _t286*_t61 - _t292*_t61 - _t295*_t61 - _t296*_t62 + 0.12e2*_t56;
  const double _t300 = _hc2[4]*_t17;
  const double _t301 = _hc2[3]*_t17;
  const double _t303 = _t154*_t96;
  const double _t305 = _t139*_t8;
  const double _t306 = 0.12e2*_t150;
  const double _t307 = 0.24e2*_t70;
  const double _t308 = _t305 + _t306 + _t307;
  const double _t309 = 0.48e2*_hc0[0]*_hc2[1]*_t24 + 0.8e1*_hc0[0]*_hc2[3]*_t112 + 0.48e2*_hc0[1]*_hc2[1]*_t2*_t24 + 0.6e1*_hc0[2]*_hc2[1]*_t24*_t57 - _t149*_t247 - _t149*_t249 - _t308;
  const double _t311 = (_t73 * _t73 * _t73);
  const double _t315 = (0.3e1 / 0.4e1)*_t149;
  const double _t321 = _t158*_t8;
  const double _t324 = (0.1e1 / 0.16e2)*_t77;
  const double _t327 = (0.3e1 / 0.4e1)*_t77;
  const double _t328 = _t150*_t273;
  const double _t331 = (0.3e1 / 0.16e2)*_t77;
  const double _t332 = _t162*_t289 + _t162*_t297 - _t18*_t291 - _t286*_t80 + _t287*_t29 + _t29*_t293 + _t29*_t294 - _t292*_t80 - _t295*_t80 - 0.1e1 / 0.2e1*_t296*_t80 + 0.12e2*_t79;
  const double _t333 = 0.6e1*_t86;
  const double _t335 = 0.12e2*_t25;
  const double _t338 = (0.1e1 / 0.2e1)*_t175;
  const double _t341 = _t168*_t42;
  const double _t343 = 0.16e2*_hc0[0];
  const double _t344 = _hc1[1]*_t343;
  const double _t345 = 0.4e1*_t63;
  const double _t346 = _t119*_t169;
  const double _t347 = 0.8e1*_t44;
  const double _t348 = 0.24e2*_t44;
  const double _t350 = 0.32e2*_hc0[0];
  const double _t351 = _t349*_t350;
  const double _t352 = _hc1[1]*_t4;
  const double _t353 = _hc0[1]*_t57;
  const double _t354 = 0.16e2*_t353;
  const double _t355 = _t252 + _t352*_t354;
  const double _t356 = _hc1[2]*_t351 + _hc1[3]*_t346 + _t115*_t120 + _t168*_t344 + _t177*_t343 + _t177*_t347 + _t235*_t63 + _t345*_t47 + _t347*_t87 + _t348*_t47 + _t355;
  const double _t358 = _t3*_t352;
  const double _t362 = (0.1e1 / 0.8e1)*_t88;
  const double _t363 = 0.2e1*_t158;
  const double _t365 = _hc1[2]*_t364;
  const double _t367 = (0.3e1 / 0.16e2)*_t266;
  const double _t368 = (0.1e1 / 0.16e2)*_t266;
  const double _t369 = (0.1e1 / 0.16e2)*_t13;
  const double _t370 = _t121*_t369;
  const double _t372 = (0.3e1 / 0.2e1)*_t13;
  const double _t373 = (0.3e1 / 0.4e1)*_t13;
  const double _t374 = _t144*_t60;
  const double _t377 = _t374*_t375;
  const double _t378 = _t13*_t35;
  const double _t380 = (0.1e1 / 0.2e1)*_t13*_t353*_t4;
  const double _t381 = _t159*_t35;
  const double _t382 = (0.1e1 / 0.2e1)*_t281;
  const double _t384 = _t187*_t44;
  const double _t385 = (0.1e1 / 0.8e1)*_t48;
  const double _t387 = _t187*_t63;
  const double _t390 = _t121*_t187;
  const double _t391 = _t378*_t64;
  const double _t393 = 0.6e1*_t95;
  const double _t394 = 0.12e2*_t31;
  const double _t395 = _t169*_t301;
  const double _t397 = _t168*_t68;
  const double _t399 = (0.1e1 / 0.2e1)*_t194;
  const double _t400 = _hc2[1]*_t343;
  const double _t401 = _hc2[2]*_t85;
  const double _t402 = _hc2[1]*_t4;
  const double _t403 = -_t305 - _t306 - _t307 - _t343*_t401 - _t347*_t401 + _t354*_t402;
  const double _t404 = -_hc2[2]*_t351 + _hc2[3]*_t346 + _t108*_t347 - _t120*_t149 + _t168*_t400 + _t241*_t63 + _t345*_t96 + _t348*_t96 + _t403;
  const double _t408 = _t3*_t402;
  const double _t410 = (0.1e1 / 0.8e1)*_t97;
  const double _t411 = _hc2[2]*_t364;
  const double _t414 = (0.1e1 / 0.16e2)*_t321;
  const double _t415 = _t150*_t369;
  const double _t418 = (0.3e1 / 0.16e2)*_t321;
  const double _t422 = (0.1e1 / 0.8e1)*_t73;
  const double _t425 = _t150*_t187;
  const double _t428 = _t25*_t427;
  const double _t432 = _hc1[2]*_t35;
  const double _t433 = _t431*_t432;
  const double _t434 = _hc1[1]*_t431;
  const double _t435 = 0.2e1*_t63;
  const double _t436 = _hc1[1]*_t5;
  const double _t437 = _t350*_t5;
  const double _t438 = -_hc1[3]*_t103*_t119*_t431 + _t120*_t233 + _t247*_t436 - _t343*_t433 + _t344 + _t345*_t87 - _t347*_t433 - _t347*_t434 + _t348*_t87 + _t355 + _t432*_t437 - _t434*_t435;
  const double _t443 = _t210*_t48;
  const double _t445 = (0.3e1 / 0.4e1)*_t158;
  const double _t446 = _t200*_t6;
  const double _t448 = _t138*_t374;
  const double _t449 = (0.1e1 / 0.8e1)*_t448;
  const double _t450 = (0.5e1 / 0.8e1)*_t448;
  const double _t451 = (0.11e2 / 0.16e2)*_t281;
  const double _t452 = (0.3e1 / 0.16e2)*_t281;
  const double _t453 = _t198*_t35;
  const double _t455 = _t35*_t372;
  const double _t456 = -_t31*_t427;
  const double _t457 = _t205*_t301;
  const double _t458 = (0.1e1 / 0.4e1)*_t223;
  const double _t460 = _hc2[2]*_t103;
  const double _t461 = _hc2[3]*_t205;
  const double _t462 = _hc2[1]*_t5;
  const double _t463 = _hc2[2]*_t35;
  const double _t464 = _t108*_t345 + _t108*_t348 + _t119*_t461 - _t120*_t460 + _t247*_t462 + _t347*_t96 + _t400 + _t403 + _t435*_t96 - _t437*_t463;
  const double _t468 = _t224*_t73;
  const double _t469 = _t200*_t8;
  const double _t474 = _hc1[3]*_t119*_t231 + _t233*_t247 + _t233*_t249 + _t247*_t87 + _t248*_t87 + _t250*_t87 + _t252;
  const double _t475 = (_t88 * _t88 * _t88);
  const double _t479 = (0.3e1 / 0.2e1)*_t209;
  const double _t481 = (0.3e1 / 0.4e1)*_t177;
  const double _t482 = (0.3e1 / 0.8e1)*_t88;
  const double _t484 = _t20*_t81;
  const double _t485 = _t13*_t284;
  const double _t487 = 0.48e2*_hc0[0]*_hc2[1]*_t35 + 0.8e1*_hc0[0]*_hc2[3]*_t231 + 0.48e2*_hc0[1]*_hc2[1]*_t2*_t35 + 0.6e1*_hc0[2]*_hc2[1]*_t35*_t57 - _t247*_t460 - _t249*_t460 - _t308;
  const double _t488 = (_t97 * _t97 * _t97);
  const double _t489 = (0.3e1 / 0.2e1)*_t223;
  const double _t491 = (0.3e1 / 0.4e1)*_t401;
  const double _t492 = (0.3e1 / 0.8e1)*_t97;
  const double _t497 = (0.3e1 / 0.4e1)*_t233;
  const double _t498 = (0.3e1 / 0.4e1)*_t460;
  double _hc3[5];
  x1d_inter(p, _t7, _hc3);
  double _hc4[5];
  x1d_inter(p, _t9, _hc4);
  const double _t49 = _hc3[0]*_t48;
  const double _t50 = _hc1[1]*_t49;
  const double _t52 = _t50*_t51;
  const double _t54 = _t49*_t53;
  const double _t67 = my_piecewise3(_t11, 0, -_t66*(0.2e1*_t26 + _t43 + _t52 + (0.1e1 / 0.4e1)*_t54 + _t65));
  const double _t74 = _hc4[0]*_t73;
  const double _t75 = _hc2[1]*_t74;
  const double _t76 = _t51*_t75;
  const double _t78 = _t74*_t77;
  const double _t83 = my_piecewise3(_t16, 0, -_t66*(-0.2e1*_t32 + _t69 + _t76 - 0.1e1 / 0.4e1*_t78 + _t82));
  const double _t84 = _t67 + _t83;
  const double _t89 = _hc3[0]*_t88;
  const double _t90 = _t47*_t89;
  const double _t92 = _t53*_t89;
  const double _t93 = _t65 + (0.1e1 / 0.4e1)*_t92;
  const double _t94 = my_piecewise3(_t11, 0, -_t66*(_t5*_t91 + _t86 + (0.1e1 / 0.2e1)*_t90 + _t93));
  const double _t98 = _hc4[0]*_t97;
  const double _t99 = _t96*_t98;
  const double _t100 = _t77*_t98;
  const double _t101 = -0.1e1 / 0.4e1*_t100 + _t82;
  const double _t102 = my_piecewise3(_t16, 0, -_t66*(_t101 - 0.2e1*_t31*_t5 + _t95 + (0.1e1 / 0.2e1)*_t99));
  const double _t105 = (0.1e1 / 0.2e1)*_t89;
  const double _t106 = my_piecewise3(_t11, 0, -_t66*(_t104 + _t105*_t87 + 0.2e1*_t36 + _t93));
  const double _t109 = (0.1e1 / 0.2e1)*_t98;
  const double _t110 = my_piecewise3(_t16, 0, -_t66*(_t101 + _t107 + _t108*_t109 - 0.2e1*_t38));
  const double _t111 = _t106 + _t110;
  const double _t116 = _t115*_t49;
  const double _t124 = _hc3[0]*_t47;
  const double _t125 = (0.1e1 / 0.4e1)*_t124;
  const double _t126 = _t123*_t125;
  const double _t127 = (0.1e1 / 0.4e1)*_hc3[1];
  const double _t130 = _t127*_t129;
  const double _t132 = _t121*_t49;
  const double _t133 = _hc3[0]*_t123;
  const double _t135 = _hc3[1]*_t128;
  const double _t136 = _t44*_t50;
  const double _t148 = my_piecewise3(_t11, 0, -_t147*((0.3e1 / 0.8e1)*_hc3[0]*_t20*_t48*_t57*_t58*_t6 - _t114 - _t116 - _t117*_t50 - _t126 - _t130 - _t131*_t132 - _t133*_t134 - _t134*_t135 - _t136*_t137 - _t146 - 0.6e1*_t26 - 0.6e1*_t43 - _t54));
  const double _t155 = _hc4[0]*_t153;
  const double _t157 = _hc4[1]*_t154;
  const double _t160 = _t74*_t8;
  const double _t161 = _t44*_t75;
  const double _t164 = my_piecewise3(_t16, 0, -_t147*(_hc0[1]*_hc4[0]*_t13*_t2*_t73*_t8 + (0.1e1 / 0.4e1)*_hc0[2]*_hc4[0]*_t13*_t57*_t73*_t8 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t153*_t24 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t154*_t24 + 0.6e1*_hc2[1]*_t17*_t24 + _hc2[2]*_hc4[0]*_t41*_t73 + _hc2[3]*_t112*_t17 - _t117*_t75 - _t137*_t161 - _t155*_t156 - _t156*_t157 - _t159*_t160 - _t163 - 0.6e1*_t69));
  const double _t165 = _t148 + _t164;
  const double _t176 = _t124*_t175;
  const double _t178 = _t177*_t49;
  const double _t182 = _t127*_t47;
  const double _t184 = _t6*_t89;
  const double _t185 = _t49*_t6;
  const double _t186 = _hc3[0]*_t175;
  const double _t188 = _t121*_t89;
  const double _t190 = _hc3[1]*_t181;
  const double _t191 = my_piecewise3(_t11, 0, -_t147*((0.1e1 / 0.8e1)*_hc3[0]*_t20*_t48*_t57*_t58*_t6 + (0.1e1 / 0.4e1)*_hc3[0]*_t20*_t57*_t58*_t6*_t88 - _t105*_t115 - _t132*_t187 - _t134*_t186 - _t134*_t190 - _t136*_t189 - _t146 - _t166 - _t168*_t91 - _t170 - 0.1e1 / 0.4e1*_t176 - 0.1e1 / 0.2e1*_t178 - _t180*_t5 - _t181*_t182 - _t183*_t184 - _t183*_t185 - _t187*_t188 - _t5*_t50 - _t90));
  const double _t195 = _hc4[0]*_t96;
  const double _t196 = _t194*_t195;
  const double _t199 = _t8*_t98;
  const double _t202 = _hc4[1]*_t201;
  const double _t203 = my_piecewise3(_t16, 0, -_t147*((0.1e1 / 0.8e1)*_hc0[1]*_hc4[0]*_t13*_t194*_t2*_t8 + (0.1e1 / 0.2e1)*_hc0[1]*_hc4[0]*_t13*_t2*_t73*_t8 + (0.1e1 / 0.2e1)*_hc0[1]*_hc4[0]*_t13*_t2*_t8*_t97 + (0.1e1 / 0.8e1)*_hc0[2]*_hc4[0]*_t13*_t57*_t73*_t8 + (0.1e1 / 0.8e1)*_hc0[2]*_hc4[0]*_t13*_t57*_t8*_t97 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t24*_t73*_t97 + 0.2e1*_hc2[1]*_t168*_t17 + (0.1e1 / 0.2e1)*_hc2[2]*_hc4[0]*_t24*_t35*_t73 + (0.1e1 / 0.2e1)*_hc2[2]*_hc4[0]*_t41*_t97 + _hc2[3]*_t17*_t35*_t41 - _t156*_t202 - _t160*_t200 - _t161*_t189 - _t163 - _t192 - 0.1e1 / 0.4e1*_t196 - _t197*_t5 - _t198*_t199 - _t5*_t75 - _t99));
  const double _t204 = 0.2e1*_t102 + 0.2e1*_t94;
  const double _t211 = _t127*_t210;
  const double _t212 = _t177*_t89;
  const double _t214 = _hc1[1]*_t89;
  const double _t217 = _hc3[0]*_t209;
  const double _t218 = _hc3[1]*_t210;
  const double _t219 = _t87*_t89;
  const double _t221 = -0.3e1 / 0.8e1*_hc3[0]*_t20*_t57*_t58*_t6*_t88 + _t131*_t188 + _t134*_t217 + _t134*_t218 + _t146 + _t219*_t220 + _t92;
  const double _t222 = my_piecewise3(_t11, 0, -_t147*(-_t125*_t209 - _t166 - _t206 - _t207*_t25 - _t211*_t47 - _t212 - _t213*_t214 - _t216*_t42 - _t221 - _t91));
  const double _t225 = _hc2[1]*_t98;
  const double _t226 = _hc4[0]*_t223;
  const double _t227 = _hc4[1]*_t224;
  const double _t228 = _t108*_t98;
  const double _t229 = -_hc0[1]*_hc4[0]*_t13*_t2*_t8*_t97 - 0.1e1 / 0.4e1*_hc0[2]*_hc4[0]*_t13*_t57*_t8*_t97 + _t156*_t226 + _t156*_t227 + _t159*_t199 + _t163 + _t220*_t228;
  const double _t230 = my_piecewise3(_t16, 0, -_t147*((0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t223*_t24 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t224*_t24 + 0.6e1*_hc2[1]*_t17*_t2*_t4 + 0.2e1*_hc2[1]*_t17 + _hc2[2]*_hc4[0]*_t24*_t35*_t97 + _hc2[3]*_t103*_t17*_t24 - _t192 - _t213*_t225 - _t216*_t68 - _t229));
  const double _t234 = _t233*_t89;
  const double _t236 = _hc3[0]*_t87;
  const double _t238 = _t236*_t237;
  const double _t239 = _t211*_t87;
  const double _t240 = my_piecewise3(_t11, 0, -_t147*(-0.6e1*_t104 - _t221 - _t232 - _t234 - _t235*_t89 - _t238 - _t239 - 0.6e1*_t36));
  const double _t242 = my_piecewise3(_t16, 0, -_t147*((0.1e1 / 0.4e1)*_hc2[1]*_hc4[0]*_t223*_t35 + (0.1e1 / 0.4e1)*_hc2[1]*_hc4[1]*_t224*_t35 + 0.6e1*_hc2[1]*_t17*_t35 + _hc2[2]*_hc4[0]*_t103*_t97 + _hc2[3]*_t17*_t231 - 0.6e1*_t107 - _t229 - _t241*_t98));
  const double _t243 = _t240 + _t242;
  const double _t254 = (0.1e1 / 0.8e1)*_t124;
  const double _t256 = (0.1e1 / 0.8e1)*_hc3[2];
  const double _t257 = _t256*_t47;
  const double _t258 = (0.3e1 / 0.2e1)*_hc3[1];
  const double _t260 = _hc1[3]*_t49;
  const double _t262 = _hc3[1]*_t47;
  const double _t263 = _t123*_t262;
  const double _t265 = (0.1e1 / 0.4e1)*_t133;
  const double _t267 = _t127*_t128;
  const double _t269 = _hc3[0]*_t268;
  const double _t270 = _hc3[2]*_t268;
  const double _t275 = _t251*_t49;
  const double _t278 = _t277*_t50;
  const double _t285 = _hc3[1]*_t53;
  const double _t302 = _t149*_t74;
  const double _t304 = (0.3e1 / 0.2e1)*_hc4[1];
  const double _t310 = (0.1e1 / 0.8e1)*_t195;
  const double _t312 = (0.1e1 / 0.8e1)*_hc4[2];
  const double _t313 = _t312*_t96;
  const double _t314 = _hc2[3]*_t74;
  const double _t316 = _hc4[1]*_t96;
  const double _t317 = _t153*_t316;
  const double _t318 = _t150*_t74;
  const double _t319 = _t305*_t74;
  const double _t320 = (0.1e1 / 0.4e1)*_t155;
  const double _t322 = (0.1e1 / 0.4e1)*_hc4[1];
  const double _t323 = _t154*_t322;
  const double _t325 = _hc4[0]*_t324;
  const double _t326 = _hc4[2]*_t324;
  const double _t329 = _t277*_t75;
  const double _t330 = _hc4[1]*_t153;
  const double _t337 = _hc3[0]*_t115;
  const double _t340 = 0.3e1*_t89;
  const double _t357 = _t181*_t262;
  const double _t359 = (0.1e1 / 0.2e1)*_t190;
  const double _t361 = _t175*_t182;
  const double _t366 = _t158*_t184;
  const double _t371 = _t251*_t89;
  const double _t376 = _t184*_t375;
  const double _t379 = _t24*_t50;
  const double _t383 = (0.1e1 / 0.8e1)*_t236;
  const double _t386 = _t175*_t285;
  const double _t389 = _t186*_t6;
  const double _t392 = _t183*_t190*_t6 + _t183*_t389 + _t186*_t390 + _t190*_t390 + _t298 + _t388*_t42 + _t391*_t50;
  const double _t396 = 0.3e1*_t98;
  const double _t398 = _hc4[0]*_t149;
  const double _t405 = (0.1e1 / 0.2e1)*_t202;
  const double _t406 = _t201*_t316;
  const double _t407 = _t401*_t74;
  const double _t409 = _t194*_t322*_t96;
  const double _t412 = _t150*_t98;
  const double _t413 = _t305*_t98;
  const double _t416 = (0.3e1 / 0.2e1)*_t98;
  const double _t417 = _hc4[0]*_t194;
  const double _t419 = _t24*_t75;
  const double _t420 = _hc4[0]*_t108;
  const double _t421 = (0.1e1 / 0.8e1)*_t420;
  const double _t423 = _hc4[1]*_t194*_t77;
  const double _t424 = _t417*_t8;
  const double _t426 = _t183*_t202*_t8 - _t183*_t424 + _t202*_t425 + _t332 + _t388*_t68 + _t391*_t75 - _t417*_t425;
  const double _t439 = _hc3[0]*_t436;
  const double _t440 = _hc1[3]*_t89;
  const double _t442 = _t209*_t262;
  const double _t447 = _hc3[0]*_t237;
  const double _t454 = _hc3[1]*_t209;
  const double _t459 = _t224*_t322;
  const double _t465 = _hc4[0]*_t462;
  const double _t466 = _hc2[3]*_t98;
  const double _t467 = _t223*_t316;
  const double _t470 = _hc4[0]*_t458;
  const double _t471 = _hc4[1]*_t223;
  const double _t480 = _t210*_t258;
  const double _t486 = _t13*_t172*_t89 - _t184*_t264 + _t184*_t272 - _t184*_t282 + _t188*_t276 - _t211*_t266 + _t217*_t271 + _t217*_t274 + _t218*_t271 + _t218*_t274 - _t219*_t484 + _t219*_t485 + _t220*_t234 + _t238*_t283 + _t239*_t283 - _t266*_t447 + _t269*_t474 + _t270*_t475 + _t273*_t371 + _t298 + (0.3e1 / 0.16e2)*_t454*_t53*_t88 + (0.9e1 / 0.2e1)*_t92;
  const double _t490 = _t224*_t304;
  const double _t493 = _t460*_t98;
  const double _t494 = -0.9e1 / 0.2e1*_t100 - _t108*_t283*_t459 + _t13*_t193*_t98 + _t199*_t264 - _t199*_t272 + _t199*_t282 - _t220*_t493 + _t226*_t327 + _t226*_t328 + _t227*_t327 + _t227*_t328 - _t228*_t484 + _t228*_t485 - _t273*_t413 - _t276*_t412 - _t283*_t420*_t458 - _t321*_t459 - _t321*_t470 - _t325*_t487 - _t326*_t488 - _t331*_t471*_t97 + _t332;

  const double zk = _t19;
  const double dF_dna = _t1*_t34 + _t19;
  const double dF_dnb = _t1*_t40 + _t19;
  const double d2F_dna2 = _t1*_t84 + 0.2e1*_t28 + 0.2e1*_t33;
  const double d2F_dna_dnb = _t1*(_t102 + _t94) + _t34 + _t40;
  const double d2F_dnb2 = _t1*_t111 + 0.2e1*_t37 + 0.2e1*_t39;
  const double d3F_dna3 = _t1*_t165 + 0.3e1*_t67 + 0.3e1*_t83;
  const double d3F_dna2_dnb = _t1*(_t191 + _t203) + _t204 + _t84;
  const double d3F_dna_dnb2 = _t1*(_t222 + _t230) + _t111 + _t204;
  const double d3F_dnb3 = _t1*_t243 + 0.3e1*_t106 + 0.3e1*_t110;
  const double d4F_dna4 = _t1*(my_piecewise3(_t11, 0, -_t299*(0.12e2*_t114 + _t116*_t220 + 0.9e1*_t116 + (0.3e1 / 0.2e1)*_t123*_t124 + (0.3e1 / 0.16e2)*_t123*_t285*_t48 + _t126*_t283 + _t129*_t258 + _t130*_t283 + _t132*_t276 + _t133*_t261 + _t133*_t271 + _t133*_t274 + _t135*_t261 + _t135*_t271 + _t135*_t274 - _t158*_t52 + _t171*_t278 - _t185*_t264 + _t185*_t272 - _t185*_t282 + _t244*_t245 + _t246*_t50 + _t253*_t254 + _t253*_t269 + _t255*_t257 + _t255*_t270 + _t259*_t260 + 0.24e2*_t26 + (0.3e1 / 0.8e1)*_t263*_t48 - _t265*_t266 - _t266*_t267 + _t273*_t275 + _t278*_t284 + _t298 + 0.36e2*_t43 + (0.9e1 / 0.2e1)*_t54)) + my_piecewise3(_t16, 0, -_t299*(-0.12e2*_t112*_t301 - 0.1e1 / 0.4e1*_t153*_t195*_t283 - 0.3e1 / 0.2e1*_t153*_t195 + _t155*_t315 + _t155*_t327 + _t155*_t328 + _t157*_t315 + _t157*_t327 + _t157*_t328 - _t158*_t76 + _t160*_t264 - _t160*_t272 + _t160*_t282 + _t171*_t329 - _t220*_t302 + _t244*_t300 + _t246*_t75 + _t259*_t314 - _t273*_t319 - _t276*_t318 - _t283*_t303*_t322 + _t284*_t329 - 0.9e1*_t302 - _t303*_t304 + _t309*_t310 - _t309*_t325 + _t311*_t313 - _t311*_t326 + (0.3e1 / 0.8e1)*_t317*_t73 - 0.24e2*_t32 - _t320*_t321 - _t321*_t323 - _t330*_t331*_t73 + _t332 + 0.36e2*_t69 - 0.9e1 / 0.2e1*_t78))) + 0.4e1*_t148 + 0.4e1*_t164;
  const double d4F_dna3_dnb = _t1*(my_piecewise3(_t11, 0, -_t299*(_hc1[3]*_t105*_t112 + _hc3[1]*_t123*_t268*_t88 + _t113*_t360 + _t115*_t340 + _t115*_t359 + _t123*_t283*_t383 + _t128*_t270*_t88 + _t129*_t256*_t88 + _t132*_t372 + _t133*_t358 - _t133*_t368 + _t133*_t370 + _t135*_t358 - _t135*_t368 + _t135*_t370 + _t135*_t384*_t87 + _t136*_t378 + _t169*_t260 + 0.6e1*_t170 + _t176*_t384 + _t176 + _t177*_t265 + _t177*_t267 + _t178*_t220 + 0.2e1*_t178 + _t183*_t379 - _t185*_t363 + _t185*_t377 - _t185*_t382 - _t186*_t367 + _t187*_t275 + _t188*_t373 - _t190*_t367 - _t200*_t379 + _t245*_t336 + _t254*_t356 + _t263*_t362 + _t265*_t53 + _t267*_t53 + _t269*_t356 - _t280*_t376 + _t333 + _t334*_t335 + _t337*_t338 + _t339*_t50 + _t341*_t342 + _t357*_t384 + _t357 + _t361*_t48 + _t365*_t49 - 0.3e1 / 0.2e1*_t366 + _t369*_t371 + _t374*_t376 + _t379*_t387 + _t380*_t50 - _t381*_t50 + _t385*_t386 + _t392 + 0.3e1*_t54 + 0.3e1*_t90 + (0.3e1 / 0.2e1)*_t92)) + my_piecewise3(_t16, 0, -_t299*(_hc2[3]*_t109*_t112 - 0.3e1 / 0.2e1*_t100 - _t108*_t157*_t384 - _t149*_t396 + _t149*_t405 - _t153*_t283*_t421 - _t154*_t326*_t97 - _t155*_t408 - _t155*_t414 + _t155*_t415 - _t157*_t408 - _t157*_t414 + _t157*_t415 + _t160*_t363 - _t160*_t377 + _t160*_t382 + _t161*_t378 + _t169*_t314 + _t183*_t419 - _t187*_t319 + _t196*_t384 + _t196 + _t199*_t280*_t375 - _t199*_t377 - _t200*_t419 - _t202*_t418 - _t220*_t407 + _t300*_t336 - _t301*_t360 + _t303*_t312*_t97 + _t310*_t404 + _t317*_t410 - _t318*_t372 + _t320*_t401 + _t320*_t77 + _t321*_t416 + _t323*_t401 + _t323*_t77 - _t324*_t330*_t97 - _t325*_t404 - _t334*_t394 + _t339*_t75 + _t342*_t397 - _t369*_t413 - _t373*_t412 + _t380*_t75 - _t381*_t75 - _t384*_t406 + _t387*_t419 + _t393 - 0.6e1*_t395 - _t398*_t399 - _t406 - 0.2e1*_t407 - _t409*_t73 - _t411*_t74 + _t417*_t418 + _t422*_t423 + _t426 - 0.3e1*_t78 + 0.3e1*_t99))) + _t165 + 0.3e1*_t191 + 0.3e1*_t203;
  const double d4F_dna2_dnb2 = _t1*(my_piecewise3(_t11, 0, -_t299*(_hc3[0]*_t177*_t338 + _t113*_t444 + _t115*_t211 + (0.1e1 / 0.2e1)*_t124*_t209 + _t127*_t181*_t283*_t87 + _t132*_t373 + _t136*_t455 + _t167*_t50 + _t169*_t440 + 0.2e1*_t170 + _t175*_t220*_t236 + _t175*_t439 + _t177*_t359 + _t178 + _t180 + _t183*_t219 + _t184*_t450 - _t184*_t451 - _t185*_t445 + _t185*_t449 - _t185*_t452 + _t187*_t371 + _t188*_t372 + _t190*_t436 - _t190*_t446 - _t198*_t219 - _t200*_t389 + 0.2e1*_t206 + (0.1e1 / 0.2e1)*_t210*_t262 + _t211*_t53 + 0.2e1*_t212 + _t213*_t432*_t49 + _t214*_t339 + _t215*_t341 + _t217*_t370 - _t217*_t446 + _t218*_t370 - _t218*_t446 + _t219*_t387 + _t220*_t233*_t49 + _t237*_t337 + _t245*_t429 + _t254*_t438 + _t257*_t443 + _t260*_t441 + _t268*_t454*_t48 + _t269*_t438 + _t270*_t443 + _t275*_t369 + _t340*_t53 + _t361*_t88 + _t362*_t386 + _t365*_t89 - 0.11e2 / 0.4e1*_t366 + _t385*_t442 + _t392 + _t42*_t430 + _t428 + _t447*_t53 - _t453*_t50 + _t50 + (0.3e1 / 0.2e1)*_t54 + 0.4e1*_t86)) + my_piecewise3(_t16, 0, -_t299*(-_hc4[0]*_t399*_t401 - _t108*_t201*_t283*_t322 - _t13*_t150*_t416 + _t149*_t459 + (0.11e2 / 0.4e1)*_t158*_t199 + _t160*_t445 - _t160*_t449 + _t160*_t452 + _t161*_t455 + _t167*_t75 + _t169*_t466 + _t183*_t228 - _t187*_t413 + _t194*_t220*_t420 + _t194*_t465 - 0.1e1 / 0.2e1*_t195*_t223 + _t197 - _t198*_t228 - _t199*_t450 + _t199*_t451 + _t200*_t424 - _t202*_t462 - _t202*_t469 - _t213*_t463*_t74 + _t215*_t397 - _t220*_t460*_t74 - 0.1e1 / 0.2e1*_t224*_t316 + _t225*_t339 + _t226*_t415 - _t226*_t469 + _t227*_t415 - _t227*_t469 + _t228*_t387 + _t300*_t429 - _t301*_t444 + _t310*_t464 + _t313*_t468 + _t314*_t441 - _t318*_t373 - _t319*_t369 - _t324*_t471*_t73 - _t325*_t464 - _t326*_t468 - 0.2e1*_t395 - _t396*_t77 + _t398*_t458 + _t401*_t405 - 0.2e1*_t401*_t98 - _t407 - _t409*_t97 + _t410*_t423 - _t411*_t98 + _t422*_t467 + _t426 + _t430*_t68 - _t453*_t75 + _t456 - 0.2e1*_t457 + _t459*_t77 + _t470*_t77 + _t75 - 0.3e1 / 0.2e1*_t78 + 0.4e1*_t95))) + 0.2e1*_t191 + 0.2e1*_t203 + 0.2e1*_t222 + 0.2e1*_t230;
  const double d4F_dna_dnb3 = _t1*(my_piecewise3(_t11, 0, -_t299*(_hc1[1]*_t340 + _hc1[2]*_t483*_t89 + _t113*_t476 + _t177*_t340 + (0.3e1 / 0.2e1)*_t205*_t440 + 0.6e1*_t206 + _t214*_t477 + _t217*_t481 + _t218*_t481 + _t245*_t473 + _t254*_t474 + _t257*_t475 + _t333 + _t335 + _t42*_t472 + _t42*_t478 + _t428 + _t436*_t480 + _t439*_t479 + _t442*_t482 + _t486)) + my_piecewise3(_t16, 0, -_t299*(_hc2[1]*_t396 - _hc2[2]*_t483*_t98 + _t225*_t477 + _t226*_t491 + _t227*_t491 + _t300*_t473 - _t301*_t476 + _t310*_t487 + _t313*_t488 + _t393 - _t394 - _t396*_t401 + _t416*_t461 + _t456 - 0.6e1*_t457 - _t462*_t490 - _t465*_t489 + _t467*_t492 + _t472*_t68 + _t478*_t68 + _t494))) + 0.3e1*_t222 + 0.3e1*_t230 + _t243;
  const double d4F_dnb4 = _t1*(my_piecewise3(_t11, 0, -_t299*(0.36e2*_t104 + _t217*_t497 + _t218*_t497 + 0.9e1*_t219 + 0.12e2*_t232 + 0.9e1*_t234 + _t236*_t479 + _t245*_t495 + _t256*_t475*_t87 + 0.24e2*_t36 + _t383*_t474 + _t440*_t496 + _t454*_t482*_t87 + _t480*_t87 + _t486)) + my_piecewise3(_t16, 0, -_t299*(0.36e2*_t107 + _t108*_t312*_t488 + _t108*_t471*_t492 - _t108*_t490 + _t226*_t498 + _t227*_t498 + 0.9e1*_t228 - 0.12e2*_t231*_t301 + _t300*_t495 - 0.24e2*_t38 - _t420*_t489 + _t421*_t487 + _t466*_t496 - 0.9e1*_t493 + _t494))) + 0.4e1*_t240 + 0.4e1*_t242;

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
