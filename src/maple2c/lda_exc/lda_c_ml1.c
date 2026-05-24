/*
  Generated from python/lda_exc/lda_c_ml1.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_ml1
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

static inline void ml1_alpha(const xc_func_type *p, double z, double *out) {
  lda_c_ml1_params *params = (lda_c_ml1_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = params->q - 0.1e1;
  const double _t4 = params->fc*params->q;
  const double _t5 = params->q - 0.2e1;
  const double _t6 = pow(_t1, _t5);
  const double _t7 = pow(_t2, _t5);

  const double f = params->fc*(pow(_t1, params->q) + pow(_t2, params->q));
  const double df_dz = -_t4*(-pow(_t1, _t3) + pow(_t2, _t3));
  const double d2f_dz2 = _t4*(_t6*params->q - _t6 + _t7*params->q - _t7);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void ml1_beta(const xc_func_type *p, double z, double *out) {
  const double _t1 = (z * z);
  const double _t2 = 0.1e1 - _t1;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = z + 0.1e1;
  const double _t5 = 0.1e1 - z;
  const double _t6 = POW_1_3(_t4) + POW_1_3(_t5);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t10 = 0.2e1*_t9*z;
  const double _t11 = -0.1e1/(POW_1_3(_t5) * POW_1_3(_t5)) + (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));

  const double f = _t8;
  const double df_dz = -0.1e1 / 0.3e1*_t7*(_t10 + _t11*_t8);
  const double d2f_dz2 = (0.2e1 / 0.9e1)*_t7*(-0.4e1*_t1/(_t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t10*_t11*_t7 + (_t11 * _t11)*_t3/(_t6 * _t6) + _t8*((0.1e1 / (_t5 * POW_1_3(_t5) * POW_1_3(_t5))) + (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)))) - 0.3e1*_t9);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void ml1_k(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  ml1_alpha(p, z, _hc0);
  double _hc1[3];
  ml1_beta(p, z, _hc1);
  const double _t1 = 3.0936675*_hc0[0];
  const double _t2 = POW_1_3(0.6e1)*POW_1_3((0.1e1 / (rs * rs * rs)))/M_CBRTPI;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = 3.0936675*_t2*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]);
  const double _t6 = (0.1e1 / (rs));

  const double f = _t4;
  const double df_dz = _t5;
  const double d2f_dz2 = _t2*(6.187335*_hc0[1]*_hc1[1] + 3.0936675*_hc0[2]*_hc1[0] + _hc1[2]*_t1);
  const double df_drs = -_t4*_t6;
  const double d2f_drs_dz = -_t5*_t6;
  const double d2f_drs2 = 6.187335*_hc0[0]*_t3/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void ml1_Q(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  ml1_k(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = 1.7575149999999999*_hc0[0] + 0.1e1;
  const double _t4 = 0.56898499999999996*_t2 + 0.1e1;
  const double _t5 = log(_t4);
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = 1.5722020000000001*_t1;
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = 1.7413970000000001*_t1*_t5;
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = 0.99082877204499997*_t10*_t6;
  const double _t12 = -_t11 + 3.770778*_t6 - _t7 + 4.856310965035*_t8 - _t9;
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t15 = 11.312334*_t14;
  const double _t16 = 17.070078731426975/(_t3 * _t3 * _t3);
  const double _t17 = 0.56376670886202429/(pow(_hc0[0], 0.5e1)*(_t4 * _t4));
  const double _t18 = _hc0[1]*_hc0[3];
  const double _t19 = ((_hc0[3]) * (_hc0[3]));

  const double f = -1.885389*_t1 + 1.7413970000000001*_t2*_t5 + 1.5722020000000001*_t2 - 2.763169/_t3;
  const double df_dz = _hc0[1]*_t12;
  const double d2f_dz2 = -_hc0[2]*_t11 + 3.770778*_hc0[2]*_t6 - _hc0[2]*_t7 + 4.856310965035*_hc0[2]*_t8 - _hc0[2]*_t9 + 3.9633150881799999*_t10*_t13*_t14 - _t13*_t15 - _t13*_t16 - _t13*_t17 + 3.4827940000000002*_t13*_t5*_t6 + 3.1444040000000002*_t13*_t6;
  const double df_drs = _hc0[3]*_t12;
  const double d2f_drs_dz = 3.9633150881799999*_hc0[1]*_hc0[3]*_t10*_t14 + 3.4827940000000002*_hc0[1]*_hc0[3]*_t5*_t6 + 3.1444040000000002*_hc0[1]*_hc0[3]*_t6 - _hc0[4]*_t11 + 3.770778*_hc0[4]*_t6 - _hc0[4]*_t7 + 4.856310965035*_hc0[4]*_t8 - _hc0[4]*_t9 - _t15*_t18 - _t16*_t18 - _t17*_t18;
  const double d2f_drs2 = -_hc0[5]*_t11 + 3.770778*_hc0[5]*_t6 - _hc0[5]*_t7 + 4.856310965035*_hc0[5]*_t8 - _hc0[5]*_t9 + 3.9633150881799999*_t10*_t14*_t19 - _t15*_t19 - _t16*_t19 - _t17*_t19 + 3.4827940000000002*_t19*_t5*_t6 + 3.1444040000000002*_t19*_t6;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void ml1_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[6];
  ml1_Q(p, rs, _hc0[0], _hc1);
  const double _t1 = 0.1e1 - my_piecewise3(z >= 0, z, -z) <= p->zeta_threshold;
  const double _t2 = (z * z) - 0.1e1;
  const double _t3 = (0.1e1 / 0.4e1)*_t2;
  const double _t4 = my_piecewise3(_t1, 0, -_hc1[0]*_t3);
  const double _t5 = 0.1e1/(M_PI*(rs * rs * rs));
  const double _t6 = (0.3e1 / 0.4e1)*_t5;
  const double _t7 = 0.2e1*z;
  const double _t8 = _hc0[1]*_hc1[1];
  const double _t9 = my_piecewise3(_t1, 0, -0.1e1 / 0.4e1*_hc1[0]*_t7 - 0.1e1 / 0.4e1*_t2*_t8);
  const double _t10 = my_piecewise3(_t1, 0, -_hc1[3]*_t3);
  const double _t11 = (0.1e1 / (rs));
  const double _t12 = 0.3e1*_t11;

  const double f = _t4*_t6;
  const double df_dz = _t6*_t9;
  const double d2f_dz2 = _t6*my_piecewise3(_t1, 0, -((_hc0[1]) * (_hc0[1]))*_hc1[2]*_t3 - _hc0[2]*_hc1[1]*_t3 - 0.1e1 / 0.2e1*_hc1[0] - _t8*z);
  const double df_drs = _t6*(_t10 - _t12*_t4);
  const double d2f_drs_dz = _t6*(-_t12*_t9 + my_piecewise3(_t1, 0, -0.1e1 / 0.4e1*_hc0[1]*_hc1[4]*_t2 - 0.1e1 / 0.4e1*_hc1[3]*_t7));
  const double d2f_drs2 = 0.3e1*_t5*(-0.3e1 / 0.2e1*_t10*_t11 + 0.3e1*_t4/(rs * rs) + (0.1e1 / 0.4e1)*my_piecewise3(_t1, 0, -_hc1[5]*_t3));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t1;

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
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[3] + _hc0[5]*_t1*_t2*_t3)/(na * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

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
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[6];
  ml1_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[3]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[5]*_t6;
  const double _t21 = _hc0[4]*_t20;
  const double _t22 = _hc0[4]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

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
