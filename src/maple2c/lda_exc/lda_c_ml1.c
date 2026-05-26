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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = -_t1*_t2;
  const double _t4 = POW_1_3(_t2);
  const double _t5 = -_t1;
  const double _t6 = POW_1_3(_t5);
  const double _t7 = _t4 + _t6;
  const double _t8 = pow(_t2, params->q) + pow(_t5, params->q);
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / ((params->fc)));
  const double _t12 = POW_1_3(_t3);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (_t8));

  const double zk = na*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, 0, 0.070361351050169427*_t10*_t11*_t13*_t14*_t7*log1p(0.091959623973811022*_t10*_t11*_t13*_t14*_t7) + _t10*_t11*_t13*_t14*(0.063525007131503317*_t4 + 0.063525007131503317*_t6) - 0.69079225/(10.874334072524999*_t12*_t8*_t9*params->fc/_t7 + 0.1e1) - 0.012312144854458487*(_t7 * _t7)/((POW_1_3(_t3) * POW_1_3(_t3))*(_t8 * _t8)*(POW_1_3(na) * POW_1_3(na))*((params->fc) * (params->fc))));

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = -_t3*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t7 = POW_1_3(_t4);
  const double _t8 = -_t3;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t7 + _t9;
  const double _t11 = (_t10 * _t10);
  const double _t12 = pow(_t4, params->q) + pow(_t8, params->q);
  const double _t13 = (0.1e1 / (_t12 * _t12));
  const double _t14 = (0.1e1 / ((params->fc) * (params->fc)));
  const double _t15 = _t11*_t13*_t14*_t6;
  const double _t16 = POW_1_3(na);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (0.1e1 / ((params->fc)));
  const double _t19 = POW_1_3(_t5);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / (_t12));
  const double _t22 = (0.1e1 / (_t10));
  const double _t23 = 10.874334072524999*_t12*_t16*_t19*_t22*params->fc + 0.1e1;
  const double _t24 = _t18*_t20*_t21;
  const double _t25 = _t17*_t24;
  const double _t26 = log1p(0.091959623973811022*_t10*_t25);
  const double _t27 = my_piecewise3(_t1, 0, 0.070361351050169427*_t10*_t17*_t18*_t20*_t21*_t26 - 0.012312144854458487*_t15*_t2 + _t17*_t18*_t20*_t21*(0.063525007131503317*_t7 + 0.063525007131503317*_t9) - 0.69079225/_t23);
  const double _t28 = (0.1e1 / (na));
  const double _t29 = _t2*_t24;

  const double zk = _t27*na;
  const double dF_dna = na*(0.2e1*_t27 + na*my_piecewise3(_t1, 0, _t2*(-0.023453783683389809*_t10*_t26*_t29 + 0.0082080965696389903*_t11*_t13*_t14*_t28*_t6 + 2.5039685670704022*_t12*_t19*_t22*params->fc/(_t23 * _t23) - 0.0021568011282876312*_t15*_t28/(_t25*(0.091959623973811022*_t7 + 0.091959623973811022*_t9) + 0.1e1) - _t29*(0.021175002377167771*_t7 + 0.021175002377167771*_t9))));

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = -_t3*_t4;
  const double _t6 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = POW_1_3(_t4);
  const double _t9 = -_t3;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10 + _t8;
  const double _t12 = (_t11 * _t11);
  const double _t13 = pow(_t4, params->q) + pow(_t9, params->q);
  const double _t14 = (_t13 * _t13);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = ((params->fc) * (params->fc));
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t12*_t15*_t17*_t7;
  const double _t19 = POW_1_3(na);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / ((params->fc)));
  const double _t22 = POW_1_3(_t5);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / (_t13));
  const double _t25 = (0.1e1 / (_t11));
  const double _t26 = _t13*_t22*_t25*params->fc;
  const double _t27 = 10.874334072524999*_t19*_t26 + 0.1e1;
  const double _t28 = _t21*_t23*_t24;
  const double _t29 = _t20*_t28;
  const double _t30 = log1p(0.091959623973811022*_t11*_t29);
  const double _t31 = my_piecewise3(_t1, 0, 0.070361351050169427*_t11*_t20*_t21*_t23*_t24*_t30 - 0.012312144854458487*_t18*_t2 + _t20*_t21*_t23*_t24*(0.063525007131503317*_t10 + 0.063525007131503317*_t8) - 0.69079225/_t27);
  const double _t32 = 0.2e1*_t31;
  const double _t33 = (0.1e1 / (na));
  const double _t34 = _t2*_t28;
  const double _t35 = (0.1e1 / (_t27 * _t27));
  const double _t36 = _t11*_t30;
  const double _t37 = _t29*(0.091959623973811022*_t10 + 0.091959623973811022*_t8) + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = na*my_piecewise3(_t1, 0, _t2*(0.0082080965696389903*_t12*_t15*_t17*_t33*_t7 + 2.5039685670704022*_t13*_t22*_t25*_t35*params->fc - 0.0021568011282876312*_t18*_t33*_t38 - 0.023453783683389809*_t34*_t36 - _t34*(0.021175002377167771*_t10 + 0.021175002377167771*_t8)));
  const double _t40 = _t18/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t28/(na * na * POW_1_3(na));

  const double zk = _t31*na;
  const double dF_dna = na*(_t32 + _t39);
  const double d2F_dna2 = _t32 + 0.4e1*_t39 + (na * na)*my_piecewise3(_t1, 0, 6.6112873581207298e-5*(_t11 * _t11 * _t11)/((_t13 * _t13 * _t13)*_t3*(_t37 * _t37)*_t4*(na * na * na)*((params->fc) * (params->fc) * (params->fc))) - 1.6693123780469348*_t26*_t35/(na * POW_1_3(na) * POW_1_3(na)) + 0.031271711577853079*_t36*_t41 + 0.0043136022565752625*_t38*_t40 - 0.013680160949398317*_t40 + _t41*(0.028233336502890359*_t10 + 0.028233336502890359*_t8) - 18.152660470283514*_t14*_t16*_t6/(_t12*(_t27 * _t27 * _t27)*(na * POW_1_3(na))));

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t14 = POW_1_3(_t2);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  const double _t5 = _hc0[0] - 0.1e1;
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = -_t5*_t6;
  const double _t8 = POW_1_3(_t6);
  const double _t9 = -_t5;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10 + _t8;
  const double _t12 = pow(_t6, params->q) + pow(_t9, params->q);
  const double _t13 = POW_1_3(_t7);
  const double _t15 = 0.1e1/(_t12*_t13*_t14*params->fc);
  const double _t16 = _t11*_t15;

  const double zk = _t2*my_piecewise3(-p->zeta_threshold - my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) + 0.1e1 <= 0, 0, (0.1e1 / 0.4e1)*((_t1 * _t1)/(_t2 * _t2) - 0.1e1)*(0.049248579417833949*(_t11 * _t11)/((_t12 * _t12)*(POW_1_3(_t2) * POW_1_3(_t2))*(POW_1_3(_t7) * POW_1_3(_t7))*((params->fc) * (params->fc))) - _t15*(0.25410002852601327*_t10 + 0.25410002852601327*_t8) - 0.28144540420067771*_t16*log1p(0.091959623973811022*_t16) + 2.763169/(0.1e1 + 10.874334072524999*_t12*_t13*_t14*params->fc/_t11)));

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = -p->zeta_threshold - my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) + 0.1e1 <= 0;
  const double _t6 = (0.1e1 / (_t2 * _t2));
  const double _t7 = (_t1 * _t1)*_t6 - 0.1e1;
  const double _t17 = (0.1e1 / ((params->fc) * (params->fc)));
  const double _t20 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t28 = POW_1_3(_t2);
  const double _t29 = (0.1e1 / (_t28));
  const double _t33 = (0.1e1 / ((params->fc)));
  const double _t49 = _t4 - 0.1e1;
  const double _t54 = 0.2e1*_t1*_t6;
  const double _t60 = -_t49;
  const double _t85 = 10.874334072524999*params->q;
  const double _t89 = _t20*_t7;
  const double _t90 = _t4 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _hc0[0] - 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = POW_1_3(_t11);
  const double _t13 = _t12 + _t9;
  const double _t14 = (_t13 * _t13);
  const double _t15 = -_t10*_t8;
  const double _t16 = (0.1e1 / (POW_1_3(_t15) * POW_1_3(_t15)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t14*_t18;
  const double _t21 = pow(_t8, params->q);
  const double _t22 = pow(_t11, params->q);
  const double _t23 = _t21 + _t22;
  const double _t24 = (0.1e1 / (_t23 * _t23));
  const double _t25 = _t20*_t24;
  const double _t26 = 0.049248579417833949*_t25;
  const double _t27 = 0.25410002852601327*_t12 + 0.25410002852601327*_t9;
  const double _t30 = (0.1e1 / (_t23));
  const double _t31 = POW_1_3(_t15);
  const double _t32 = (0.1e1 / (_t31));
  const double _t34 = _t32*_t33;
  const double _t35 = _t30*_t34;
  const double _t36 = _t29*_t35;
  const double _t37 = _t31*params->fc;
  const double _t38 = (0.1e1 / (_t13));
  const double _t39 = _t23*_t38;
  const double _t40 = 10.874334072524999*_t28*_t39;
  const double _t41 = _t37*_t40 + 0.1e1;
  const double _t42 = 0.091959623973811022*_t13;
  const double _t43 = log1p(_t36*_t42);
  const double _t44 = _t13*_t43;
  const double _t45 = 0.28144540420067771*_t44;
  const double _t46 = _t19*_t26 - _t27*_t36 - _t36*_t45 + 2.763169/_t41;
  const double _t47 = my_piecewise3(_t5, 0, (0.1e1 / 0.4e1)*_t46*_t7);
  const double _t48 = 0.2e1*_t47;
  const double _t50 = _t11*_t8;
  const double _t51 = POW_1_3(_t50);
  const double _t52 = _t29*_t30*_t33/_t51;
  const double _t53 = 0.28144540420067771*_t13;
  const double _t55 = _t20*_t35;
  const double _t56 = _t55*(0.084700009508671084*_t12 + 0.084700009508671084*_t9);
  const double _t57 = (0.1e1 / (POW_1_3(_t8) * POW_1_3(_t8))) - 0.1e1/(POW_1_3(_t11) * POW_1_3(_t11));
  const double _t58 = -_t57;
  const double _t59 = (0.1e1 / (_t10));
  const double _t61 = _hc0[1]*_t60;
  const double _t62 = (0.1e1 / (_t8));
  const double _t63 = _hc0[0]*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t59*_t64;
  const double _t66 = _t55*_t65;
  const double _t67 = 0.16940001901734217*_t13;
  const double _t68 = _t24*_t3;
  const double _t69 = 0.032832386278555961*_t68;
  const double _t70 = _t13*_t18*_t69;
  const double _t71 = _t21*_t62;
  const double _t72 = (0.1e1 / (_t11));
  const double _t73 = -_t22*_t72 + _t71;
  const double _t74 = _t61*_t73;
  const double _t75 = _t74*params->q;
  const double _t76 = _t25*_t34;
  const double _t77 = _t75*_t76;
  const double _t78 = 0.25410002852601327*_t13;
  const double _t79 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t80 = 0.093815134733559236*_t55;
  const double _t81 = _t44*_t80;
  const double _t82 = 0.18763026946711847*_t44;
  const double _t83 = (0.1e1 / (_t41 * _t41));
  const double _t84 = 7.2495560483499988*_t23;
  const double _t86 = 3.6247780241749994*_t39*_t58;
  const double _t87 = (0.1e1 / ((_t36*(0.091959623973811022*_t12 + 0.091959623973811022*_t9) + 0.1e1)));
  const double _t88 = 0.030653207991270338*_t12 + 0.030653207991270338*_t9;
  const double _t91 = _t57*_t90;
  const double _t92 = _hc0[1]*_t91;
  const double _t93 = _hc0[1]*_t90;
  const double _t94 = _t59*_t63*_t93;
  const double _t95 = _t55*_t94;
  const double _t96 = _t22*_t59 + _t71;
  const double _t97 = _t93*_t96;
  const double _t98 = _t97*params->q;
  const double _t99 = _t76*_t98;

  const double zk = _t2*_t47;
  const double dF_dna = _t2*(_t2*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_t49*_t54*(_t14*_t17*_t26/(POW_1_3(_t50) * POW_1_3(_t50)) - _t27*_t52 - _t52*_t53*log1p(_t42*_t52) + 2.763169/(_t40*_t51*params->fc + 0.1e1)) - 0.1e1 / 0.4e1*_t89*(0.065664772557111922*_hc0[0]*_hc0[1]*_t14*_t16*_t17*_t24*_t3*_t59*_t60*_t62 + 0.098497158835667897*_hc0[1]*_t14*_t16*_t17*_t3*_t60*_t73*_t79*params->q + 0.093815134733559236*_hc0[1]*_t20*_t30*_t32*_t33*_t43*_t49*_t58 + 0.084700009508671084*_hc0[1]*_t20*_t30*_t32*_t33*_t49*_t58 - _hc0[1]*_t49*_t58*_t70 + 0.28144540420067771*_t13*_t16*_t17*_t24*_t3*_t87*(0.030653207991270338*_hc0[1]*_t49*_t58 - 0.061306415982540677*_t13*_t65 - _t30*_t42*_t75 - _t88) + 0.032832386278555961*_t14*_t16*_t17*_t24*_t3 + 2.763169*_t38*_t51*_t83*params->fc*(3.6247780241749994*_t21 + 3.6247780241749994*_t22 + _t61*_t86 - _t64*_t72*_t84 + _t74*_t85) - _t45*_t77 - _t56 - _t66*_t67 - _t66*_t82 - _t77*_t78 - _t81)) + _t48);
  const double dF_dnb = _t2*(_t2*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_t46*_t54*_t90 - 0.1e1 / 0.4e1*_t89*(_t18*_t53*_t68*_t87*(0.061306415982540677*_hc0[0]*_hc0[1]*_t13*_t59*_t62*_t90 + 0.091959623973811022*_hc0[1]*_t13*_t30*_t90*_t96*params->q - 0.030653207991270338*_hc0[1]*_t91 - _t88) - 0.098497158835667897*_t19*_t3*_t79*_t98 - 0.065664772557111922*_t19*_t68*_t94 + _t19*_t69 + 2.763169*_t37*_t38*_t83*(3.6247780241749994*_t21 + 3.6247780241749994*_t22 - _t84*_t94 - _t85*_t97 - _t86*_t93) - _t43*_t80*_t92 + _t45*_t99 - 0.084700009508671084*_t55*_t92 - _t56 + _t67*_t95 + _t70*_t92 + _t78*_t99 - _t81 + _t82*_t95)) + _t48);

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = -_t1*_t3;
  const double _t6 = -p->zeta_threshold - my_piecewise3(_t4 >= 0, _t4, _t5) + 0.1e1 <= 0;
  const double _t16 = ((params->fc) * (params->fc));
  const double _t17 = (0.1e1 / (_t16));
  const double _t20 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t28 = POW_1_3(_t2);
  const double _t29 = (0.1e1 / (_t28));
  const double _t33 = (0.1e1 / ((params->fc)));
  const double _t47 = (_t2 * _t2);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (_t1 * _t1);
  const double _t50 = _t48*_t49;
  const double _t51 = _t50 - 0.1e1;
  const double _t52 = (0.1e1 / 0.4e1)*_t51;
  const double _t55 = _t4 - 0.1e1;
  const double _t56 = _t1*_t55;
  const double _t65 = 0.2e1*_t48;
  const double _t77 = -_t55;
  const double _t84 = 0.032832386278555961*_t3;
  const double _t103 = 10.874334072524999*params->q;
  const double _t120 = _t20*_t51;
  const double _t122 = _t4 + 0.1e1;
  const double _t124 = _t103*_t122;
  const double _t152 = 0.3e1*_t50;
  const double _t153 = _t152 + 0.1e1;
  const double _t163 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t164 = (_t77 * _t77);
  const double _t172 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t216 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t244 = ((params->q) * (params->q));
  const double _t326 = _t163*(-_t1 - _t3*_t49);
  const double _t360 = 0.010217735997090112*_t122;
  const double _t381 = (_t122 * _t122);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = POW_1_3(_t7);
  const double _t9 = _hc0[0] - 0.1e1;
  const double _t10 = -_t9;
  const double _t11 = POW_1_3(_t10);
  const double _t12 = _t11 + _t8;
  const double _t13 = (_t12 * _t12);
  const double _t14 = -_t7*_t9;
  const double _t15 = (0.1e1 / (POW_1_3(_t14) * POW_1_3(_t14)));
  const double _t18 = _t15*_t17;
  const double _t19 = _t13*_t18;
  const double _t21 = pow(_t7, params->q);
  const double _t22 = pow(_t10, params->q);
  const double _t23 = _t21 + _t22;
  const double _t24 = (0.1e1 / (_t23 * _t23));
  const double _t25 = _t20*_t24;
  const double _t26 = 0.049248579417833949*_t25;
  const double _t27 = 0.25410002852601327*_t11 + 0.25410002852601327*_t8;
  const double _t30 = (0.1e1 / (_t23));
  const double _t31 = POW_1_3(_t14);
  const double _t32 = (0.1e1 / (_t31));
  const double _t34 = _t32*_t33;
  const double _t35 = _t30*_t34;
  const double _t36 = _t29*_t35;
  const double _t37 = _t31*params->fc;
  const double _t38 = (0.1e1 / (_t12));
  const double _t39 = _t23*_t38;
  const double _t40 = 10.874334072524999*_t28*_t39;
  const double _t41 = _t37*_t40 + 0.1e1;
  const double _t42 = 0.091959623973811022*_t12;
  const double _t43 = log1p(_t36*_t42);
  const double _t44 = _t12*_t43;
  const double _t45 = 0.28144540420067771*_t44;
  const double _t46 = _t19*_t26 - _t27*_t36 - _t36*_t45 + 2.763169/_t41;
  const double _t53 = my_piecewise3(_t6, 0, _t46*_t52);
  const double _t54 = 0.2e1*_t53;
  const double _t57 = _t10*_t7;
  const double _t58 = (POW_1_3(_t57) * POW_1_3(_t57));
  const double _t59 = POW_1_3(_t57);
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t29*_t30*_t33*_t60;
  const double _t62 = _t59*params->fc;
  const double _t63 = 0.28144540420067771*_t12;
  const double _t64 = _t13*_t17*_t26/_t58 - _t27*_t61 - _t61*_t63*log1p(_t42*_t61) + 2.763169/(_t40*_t62 + 0.1e1);
  const double _t66 = _t64*_t65;
  const double _t67 = _t20*_t35;
  const double _t68 = _t67*(0.084700009508671084*_t11 + 0.084700009508671084*_t8);
  const double _t69 = (0.1e1 / (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t70 = (0.1e1 / (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t71 = _t69 - _t70;
  const double _t72 = -_t71;
  const double _t73 = (0.1e1 / (_t9));
  const double _t74 = (0.1e1 / (_t7));
  const double _t75 = _t12*_t74;
  const double _t76 = _t73*_t75;
  const double _t78 = _hc0[1]*_t77;
  const double _t79 = _hc0[0]*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = 0.16940001901734217*_t67;
  const double _t82 = _t55*_t72;
  const double _t83 = _hc0[1]*_t82;
  const double _t85 = _t12*_t24;
  const double _t86 = _t18*_t84*_t85;
  const double _t87 = _t21*_t74;
  const double _t88 = (0.1e1 / (_t10));
  const double _t89 = _t22*_t88;
  const double _t90 = _t87 - _t89;
  const double _t91 = _t78*_t90;
  const double _t92 = _t91*params->q;
  const double _t93 = _t25*_t92;
  const double _t94 = 0.25410002852601327*_t34;
  const double _t95 = _t12*_t94;
  const double _t96 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t97 = 0.093815134733559236*_t67;
  const double _t98 = _t44*_t97;
  const double _t99 = 0.18763026946711847*_t43;
  const double _t100 = _t67*_t99;
  const double _t101 = _t34*_t45;
  const double _t102 = (0.1e1 / (_t41 * _t41));
  const double _t104 = 3.6247780241749994*_t39;
  const double _t105 = _hc0[1]*_t72;
  const double _t106 = _t105*_t77;
  const double _t107 = _t23*_t74;
  const double _t108 = _t107*_t88;
  const double _t109 = _t108*_t79;
  const double _t110 = 3.6247780241749994*_t21 + 3.6247780241749994*_t22;
  const double _t111 = _t103*_t91 + _t104*_t106 - 7.2495560483499988*_t109 + _t110;
  const double _t112 = _t36*(0.091959623973811022*_t11 + 0.091959623973811022*_t8) + 0.1e1;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = 0.061306415982540677*_t76;
  const double _t115 = 0.030653207991270338*_t8;
  const double _t116 = 0.030653207991270338*_t11;
  const double _t117 = _t115 + _t116;
  const double _t118 = 0.030653207991270338*_hc0[1]*_t55*_t72 - _t114*_t79 - _t117 - _t30*_t42*_t92;
  const double _t119 = 0.065664772557111922*_hc0[0]*_hc0[1]*_t13*_t15*_t17*_t24*_t3*_t73*_t74*_t77 + 0.098497158835667897*_hc0[1]*_t13*_t15*_t17*_t3*_t77*_t90*_t96*params->q + 0.093815134733559236*_hc0[1]*_t20*_t30*_t32*_t33*_t43*_t55*_t72 + 0.084700009508671084*_hc0[1]*_t20*_t30*_t32*_t33*_t55*_t72 - _t100*_t80 - _t101*_t93 + 2.763169*_t102*_t111*_t38*_t59*params->fc + 0.28144540420067771*_t113*_t118*_t12*_t15*_t17*_t24*_t3 + 0.032832386278555961*_t13*_t15*_t17*_t24*_t3 - _t68 - _t80*_t81 - _t83*_t86 - _t93*_t95 - _t98;
  const double _t121 = _t2*my_piecewise3(_t6, 0, -0.1e1 / 0.4e1*_t119*_t120 - 0.1e1 / 0.4e1*_t56*_t66);
  const double _t123 = _t22*_t73 + _t87;
  const double _t125 = _hc0[1]*_t124;
  const double _t126 = _t105*_t122;
  const double _t127 = 7.2495560483499988*_t107;
  const double _t128 = _hc0[1]*_t122;
  const double _t129 = _hc0[0]*_t128;
  const double _t130 = _t129*_t73;
  const double _t131 = -3.6247780241749994*_t21 - 3.6247780241749994*_t22;
  const double _t132 = _t102*_t38;
  const double _t133 = 2.763169*_t132*_t37;
  const double _t134 = 0.030653207991270338*_hc0[1]*_t71;
  const double _t135 = -0.061306415982540677*_hc0[0]*_hc0[1]*_t12*_t122*_t73*_t74 + _t117;
  const double _t136 = _t24*_t63;
  const double _t137 = _t113*_t136*_t18*_t3;
  const double _t138 = _t128*_t71;
  const double _t139 = 0.084700009508671084*_t67;
  const double _t140 = _t43*_t97;
  const double _t141 = _t25*_t95;
  const double _t142 = _t123*_t128*params->q;
  const double _t143 = 0.098497158835667897*_t96;
  const double _t144 = _t143*_t19*_t3;
  const double _t145 = _t101*_t25;
  const double _t146 = _t129*_t76;
  const double _t147 = _t19*_t24;
  const double _t148 = 0.065664772557111922*_t147*_t3*_t74;
  const double _t149 = _t147*_t84 - _t68 - _t98;
  const double _t150 = _t100*_t146 - _t130*_t148 + _t146*_t81 + _t149;
  const double _t151 = _t2*my_piecewise3(_t6, 0, -0.1e1 / 0.4e1*_t1*_t122*_t46*_t65 - 0.1e1 / 0.4e1*_t120*(_t133*(-_t104*_t126 - _t123*_t125 - _t127*_t130 - _t131) + _t137*(0.091959623973811022*_hc0[1]*_t12*_t122*_t123*_t30*params->q - _t122*_t134 - _t135) - _t138*_t139 - _t138*_t140 + _t138*_t86 + _t141*_t142 - _t142*_t144 + _t142*_t145 + _t150));
  const double _t154 = _hc0[1]*_t55;
  const double _t155 = _t123*_t154;
  const double _t156 = _hc0[0]*_t127;
  const double _t157 = _t154*_t73;
  const double _t158 = _t154*_t71;
  const double _t159 = _t155*params->q;
  const double _t160 = 0.16940001901734217*_t154;
  const double _t161 = _hc0[0]*_t76;
  const double _t162 = _t161*_t67;
  const double _t165 = _hc0[2]*_t164;
  const double _t166 = 0.084700009508671084*_t165;
  const double _t167 = (0.1e1 / (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t168 = ((_hc0[1]) * (_hc0[1]));
  const double _t169 = _t164*_t168;
  const double _t170 = 0.056466673005780725*_t169;
  const double _t171 = (0.1e1 / (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t173 = _t172*_t35;
  const double _t174 = 0.6e1*_hc0[1];
  const double _t175 = _t174*_t69;
  const double _t176 = _t174*_t70;
  const double _t177 = 0.3e1*_t165;
  const double _t178 = 0.2e1*_t168;
  const double _t179 = _t164*_t178;
  const double _t180 = _t167*_t179 + _t171*_t179 - _t175*_t55 + _t176*_t55 - _t177*_t69 + _t177*_t70;
  const double _t181 = _t173*_t43;
  const double _t182 = 0.031271711577853079*_t181;
  const double _t183 = 0.2e1*_hc0[1];
  const double _t184 = _t183*_t87;
  const double _t185 = _t183*_t89;
  const double _t186 = (0.1e1 / (_t7 * _t7));
  const double _t187 = _t186*_t21;
  const double _t188 = _t169*_t187;
  const double _t189 = (0.1e1 / (_t10 * _t10));
  const double _t190 = _t189*_t22;
  const double _t191 = _t169*_t190;
  const double _t192 = _t165*_t87 - _t165*_t89 + _t184*_t55 - _t185*_t55 + _t188*params->q - _t188 + _t191*params->q - _t191;
  const double _t193 = 1.2082593413916665*_t39;
  const double _t194 = _t183*_t7;
  const double _t195 = 3.6247780241749994*_t108;
  const double _t196 = _t106*_t39;
  const double _t197 = (_t72 * _t72);
  const double _t198 = _t169*_t23;
  const double _t199 = (0.1e1 / (_t13));
  const double _t200 = 2.4165186827833329*_t199;
  const double _t201 = _t186*_t198;
  const double _t202 = ((_hc0[0]) * (_hc0[0]));
  const double _t203 = 4.8330373655666659*_t189*_t202;
  const double _t204 = _hc0[0]*_t88;
  const double _t205 = 7.2495560483499988*_t204;
  const double _t206 = 7.2495560483499988*_t38;
  const double _t207 = _t72*_t90;
  const double _t208 = _t169*params->q;
  const double _t209 = _t156*_t189;
  const double _t210 = _t208*_t90;
  const double _t211 = _t204*_t74;
  const double _t212 = 14.499112096699998*_t211;
  const double _t213 = 4.8330373655666659*_t211;
  const double _t214 = _t39*_t72;
  const double _t215 = -2.4165186827833329*_t21 - 2.4165186827833329*_t22;
  const double _t217 = 2.763169*_t132*_t62;
  const double _t218 = _t163*_t18;
  const double _t219 = _t218*_t85;
  const double _t220 = _t113*_t118;
  const double _t221 = _t219*_t220;
  const double _t222 = _t173*_t83;
  const double _t223 = _t192*params->q;
  const double _t224 = _t172*_t85;
  const double _t225 = _t224*_t94;
  const double _t226 = 7.2495560483499988*_t21 + 7.2495560483499988*_t22;
  const double _t227 = _t16*_t199*_t58/((_t2 * POW_1_3(_t2))*(_t41 * _t41 * _t41));
  const double _t228 = 2.763169*_t111*_t227;
  const double _t229 = _t218*_t24;
  const double _t230 = _t168*_t229;
  const double _t231 = 0.010944128759518655*_t197;
  const double _t232 = _t163*_t19;
  const double _t233 = 0.020435471994180224*_t169;
  const double _t234 = _t30*params->q;
  const double _t235 = _t234*_t42;
  const double _t236 = 0.030653207991270338*_t76;
  const double _t237 = _t178*_t55;
  const double _t238 = _hc0[2]*_t55;
  const double _t239 = _t238*_t7;
  const double _t240 = _t238*_t9;
  const double _t241 = _t183*_t9;
  const double _t242 = _t194 + _t241;
  const double _t243 = _t55*(_t237 + _t239 + _t240 + _t242);
  const double _t245 = (_t90 * _t90);
  const double _t246 = (0.1e1 / (_t9 * _t9));
  const double _t247 = 0.061306415982540677*_t75;
  const double _t248 = _t246*_t247;
  const double _t249 = _hc0[0]*_t248;
  const double _t250 = _t168*_t77;
  const double _t251 = _t250*_t55;
  const double _t252 = 0.061306415982540677*_t12;
  const double _t253 = _hc0[0]*_t73;
  const double _t254 = _t252*_t253;
  const double _t255 = _t186*_t254;
  const double _t256 = _t168*_t77*_t82*_t90;
  const double _t257 = 0.040870943988360449*_t74;
  const double _t258 = _t250*_t253*_t82;
  const double _t259 = -0.040870943988360449*_t11 - 0.040870943988360449*_t8;
  const double _t260 = _t113*_t218;
  const double _t261 = 0.062543423155706157*_t181;
  const double _t262 = _t172*_t34;
  const double _t263 = _t24*_t262;
  const double _t264 = _t263*_t45;
  const double _t265 = _t232*_t96;
  const double _t266 = _t265*_t92;
  const double _t267 = _t169*_t244*_t245;
  const double _t268 = 0.29549147650700369*_t232/(_t23 * _t23 * _t23 * _t23);
  const double _t269 = _t247*_t88;
  const double _t270 = -_t90;
  const double _t271 = _t63*_t96;
  const double _t272 = _t15*_t271*_t60/((_t112 * _t112)*(_t2 * _t2 * _t2)*((params->fc) * (params->fc) * (params->fc)));
  const double _t273 = _t118*_t272;
  const double _t274 = 0.084700009508671084*_t173;
  const double _t275 = _t274*_t76;
  const double _t276 = _t220*_t229;
  const double _t277 = _t147*_t163;
  const double _t278 = _t277*_t73*_t74;
  const double _t279 = _t262*_t267;
  const double _t280 = _t12*_t96;
  const double _t281 = _t278*_t79;
  const double _t282 = 0.093815134733559236*_t181;
  const double _t283 = _t282*_t76;
  const double _t284 = 0.16940001901734217*_t263;
  const double _t285 = _t256*params->q;
  const double _t286 = 0.087553030076149244*_t277;
  const double _t287 = _t202*_t246;
  const double _t288 = _t169*_t287;
  const double _t289 = _t186*_t288;
  const double _t290 = _t12*_t186;
  const double _t291 = _t173*_t290;
  const double _t292 = 0.11293334601156145*_t291;
  const double _t293 = _t263*_t99;
  const double _t294 = _t218*_t280;
  const double _t295 = _hc0[0]*_t246;
  const double _t296 = _t251*_t295;
  const double _t297 = 0.16940001901734217*_t173*_t75;
  const double _t298 = 0.16940001901734217*_t291;
  const double _t299 = _t251*_t253;
  const double _t300 = _t258*_t74;
  const double _t301 = 0.12508684631141231*_t181;
  const double _t302 = _t173*_t44;
  const double _t303 = 0.12508684631141231*_t302;
  const double _t304 = 0.065664772557111922*_t277*_t74;
  const double _t305 = 0.065664772557111922*_t277;
  const double _t306 = _t186*_t299;
  const double _t307 = 0.18763026946711847*_t181*_t75;
  const double _t308 = 0.18763026946711847*_t302;
  const double _t309 = _t253*_t74;
  const double _t310 = _t265*_t309;
  const double _t311 = _t161*_t210;
  const double _t312 = 0.33880003803468434*_t263;
  const double _t313 = 0.087553030076149244*_t161;
  const double _t314 = _t263*_t43;
  const double _t315 = 0.37526053893423694*_t314;
  const double _t316 = -_t173*(0.11293334601156144*_t11 + 0.11293334601156144*_t8) + 0.054720643797593269*_t277 - _t303;
  const double _t317 = 3.6247780241749994*_t128;
  const double _t318 = _t39*_t71;
  const double _t319 = _t108*_t129;
  const double _t320 = _t110 + _t125*_t270 + _t317*_t318 + 7.2495560483499988*_t319;
  const double _t321 = -0.030653207991270338*_hc0[1]*_t122*_t72;
  const double _t322 = -_t128*_t235*_t270 - _t135 - _t321;
  const double _t323 = _t270*params->q;
  const double _t324 = _t128*_t323;
  const double _t325 = _t126*_t139 + _t126*_t140 - _t126*_t86 + _t137*_t322 - _t141*_t324 + _t144*_t324 - _t145*_t324 + _t150 + _t217*_t320;
  const double _t327 = _hc0[1]*_t4;
  const double _t328 = _t122*_t168;
  const double _t329 = _t328*_t77;
  const double _t330 = 0.056466673005780725*_t329;
  const double _t331 = _hc0[2]*_t122;
  const double _t332 = _t331*_t77;
  const double _t333 = _t122*_t178;
  const double _t334 = _t333*_t77;
  const double _t335 = 0.3e1*_t331;
  const double _t336 = _t335*_t70;
  const double _t337 = 0.6e1*_hc0[1]*_t1*_t3*_t70 + 0.3e1*_hc0[2]*_t122*_t69*_t77 - _t167*_t334 - _t171*_t334 - _t175*_t4 - _t336*_t77;
  const double _t338 = _t331*_t87;
  const double _t339 = _t187*_t328;
  const double _t340 = _t190*_t328;
  const double _t341 = 0.2e1*_hc0[1]*_t1*_t21*_t3*_t74 + _hc0[2]*_t122*_t22*_t77*_t88 + _t122*_t168*_t186*_t21*_t77 + _t122*_t168*_t189*_t22*_t77 - _t185*_t4 - _t338*_t77 - _t339*_t77*params->q - _t340*_t77*params->q;
  const double _t342 = _t194*_t4;
  const double _t343 = _t331*_t7;
  const double _t344 = _t200*_t23;
  const double _t345 = _t329*_t71;
  const double _t346 = 3.6247780241749994*_t38;
  const double _t347 = _t90*params->q;
  const double _t348 = _t323*_t329;
  const double _t349 = _t186*_t329;
  const double _t350 = _t23*_t349;
  const double _t351 = _t205*_t74;
  const double _t352 = _t329*_t347;
  const double _t353 = 2.4165186827833329*_t211*_t329;
  const double _t354 = _t113*_t322;
  const double _t355 = _t219*_t354;
  const double _t356 = _t126*_t173;
  const double _t357 = _t341*params->q;
  const double _t358 = _t138*_t39;
  const double _t359 = _t226 + 14.499112096699998*_t319 + 21.748668145049997*_t324 + 7.2495560483499988*_t358;
  const double _t361 = _t122*_t237 + _t122*_t239 + _t122*_t240 + _t241*_t4 + _t342;
  const double _t362 = _t234*_t329;
  const double _t363 = _t234*_t270;
  const double _t364 = _t328*_t82;
  const double _t365 = _t309*_t72;
  const double _t366 = 0.040870943988360449*_t287*_t290;
  const double _t367 = _t361*_t76;
  const double _t368 = _t229*_t231;
  const double _t369 = _t265*_t324;
  const double _t370 = 0.091959623973811022*_hc0[1]*_t12*_t122*_t30*_t90*params->q - _t117 - _t129*_t269 - _t321;
  const double _t371 = _t146*_t173;
  const double _t372 = 0.084700009508671084*_t263;
  const double _t373 = _t207*_t329*params->q;
  const double _t374 = _t323*_t364;
  const double _t375 = 0.093815134733559236*_t314;
  const double _t376 = _t260*_t322;
  const double _t377 = _t295*_t329;
  const double _t378 = _t167*_t333 + _t171*_t333 - _t175 + _t176 - _t335*_t69 + _t336;
  const double _t379 = _t122*_t378;
  const double _t380 = _t184 - _t185 - _t331*_t89 + _t338 + _t339*params->q - _t339 + _t340*params->q - _t340;
  const double _t382 = _t168*_t381;
  const double _t383 = _t333 + _t343;
  const double _t384 = _t186*_t382;
  const double _t385 = _t23*_t384;
  const double _t386 = _t323*_t382;
  const double _t387 = _hc0[0]*_t382;
  const double _t388 = _t363*_t382;
  const double _t389 = (_t270 * _t270);
  const double _t390 = _t382*_t389;
  const double _t391 = _t242 + _t331*_t9 + _t383;
  const double _t392 = _t122*_t391;
  const double _t393 = _t122*_t380;
  const double _t394 = _t393*params->q;
  const double _t395 = _t386*_t72;
  const double _t396 = _t161*_t386;

  const double zk = _t2*_t53;
  const double dF_dna = _t2*(_t121 + _t54);
  const double dF_dnb = _t2*(_t151 + _t54);
  const double d2F_dna2 = 0.4e1*_t121 + _t47*my_piecewise3(_t6, 0, _t163*_t56*(-_hc0[0]*_t148*_t157 + _t133*(-_t103*_t155 - _t104*_t71*_t78 - _t131 - _t156*_t157) + _t137*(0.061306415982540677*_hc0[0]*_hc0[1]*_t12*_t55*_t73*_t74 + 0.091959623973811022*_hc0[1]*_t12*_t123*_t30*_t55*params->q - _t117 - _t134*_t55) - _t139*_t158 - _t140*_t158 + _t141*_t159 - _t144*_t159 + _t145*_t159 + _t149 + _t154*_t162*_t99 + _t158*_t86 + _t160*_t162) + (0.1e1 / 0.2e1)*_t46*_t48*(_t153 - 0.4e1*_t4) + _t52*(-_t136*_t260*(0.040870943988360449*_hc0[0]*_hc0[1]*_t12*_t73*_t74*_t77 + 0.12261283196508135*_hc0[0]*_t12*_t164*_t168*_t30*_t73*_t74*_t90*params->q + 0.061306415982540677*_hc0[1]*_t12*_t30*_t77*_t90*params->q + 0.061306415982540677*_hc0[1]*_t55*_t69 + 0.030653207991270338*_hc0[2]*_t164*_t69 + 0.040870943988360449*_t12*_t164*_t168*_t186*_t202*_t246 + 0.18391924794762204*_t12*_t164*_t168*_t24*_t244*_t245 - 0.061306415982540677*_t154*_t70 - 0.030653207991270338*_t165*_t70 - _t167*_t233 - _t171*_t233 - _t192*_t235 - 0.061306415982540677*_t234*_t256 - _t236*_t243 - _t249*_t251 - _t251*_t255 - _t257*_t258 - _t259 - 0.020435471994180224*_t83) - _t143*_t223*_t232 + 0.11293334601156145*_t173*_t300 - 0.11293334601156144*_t173*_t80 + _t173*(-_t160*_t69 + _t160*_t70 - _t166*_t69 + _t166*_t70 + _t167*_t170 + _t170*_t171) + _t180*_t182 - 0.010944128759518655*_t180*_t219 + 0.26265909022844769*_t210*_t310 - _t216*_t217*(_t103*_t192 - 4.8330373655666659*_t109 - _t169*_t209 - _t169*_t213*_t214 + _t180*_t193 + _t195*(0.2e1*_hc0[1]*_t10*_t55 + _hc0[2]*_t10*_t164 - _t165*_t7 - _t179 - _t194*_t55) + 2.4165186827833329*_t196 + _t197*_t198*_t200 + _t201*_t203 + _t201*_t205 + _t206*_t207*_t208 - _t210*_t212 + _t215 + 7.2495560483499988*_t92) - 0.043776515038074615*_t219*_t83 + 0.56289080840135541*_t220*_t294*_t92 + 0.18763026946711847*_t221 + 0.056466673005780718*_t222 + _t223*_t225 + _t223*_t264 - 0.16940001901734217*_t224*_t34*_t92 + _t228*(-14.499112096699998*_t109 + 7.2495560483499988*_t196 + _t226 + 21.748668145049997*_t92) + _t230*_t231*(_t55 * _t55) - _t230*_t313*_t77*_t82 + _t243*_t275 - 0.032832386278555961*_t243*_t278 + _t243*_t283 + _t261*_t83 - 0.18763026946711847*_t263*_t44*_t92 + 0.13132954511422384*_t266 + _t267*_t268 + _t273*(-_t115 - _t116 + _t134*_t77 + _t235*_t270*_t78 + _t269*_t79) + 0.37526053893423694*_t276*_t80 - 0.18763026946711847*_t276*_t83 - 0.50820005705202653*_t279*_t280 - 0.56289080840135541*_t279*_t44*_t96 + 0.08755303007614923*_t281 + _t284*_t285 + _t285*_t293 - 0.13132954511422384*_t285*_t294 + _t286*_t289 - _t288*_t292 - _t289*_t303 + _t296*_t297 - _t296*_t304 + _t296*_t307 + _t298*_t299 + _t300*_t301 - _t301*_t80 - _t305*_t306 + _t306*_t308 - _t311*_t312 - _t311*_t315 + _t316)) + _t54;
  const double d2F_dna_dnb = 0.2e1*_t121 + 0.2e1*_t151 + _t47*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t163*_t325*_t55 - 0.1e1 / 0.2e1*_t119*_t326 - 0.1e1 / 0.4e1*_t51*(0.18763026946711847*_hc0[0]*_hc0[1]*_t113*_t118*_t12*_t122*_t15*_t163*_t17*_t24*_t73*_t74 + 0.062543423155706157*_hc0[0]*_hc0[1]*_t12*_t172*_t30*_t32*_t33*_t43*_t73*_t74*_t77 + 0.056466673005780718*_hc0[0]*_hc0[1]*_t12*_t172*_t30*_t32*_t33*_t73*_t74*_t77 + 0.043776515038074615*_hc0[0]*_hc0[1]*_t122*_t13*_t15*_t163*_t17*_t24*_t73*_t74 + 0.043776515038074622*_hc0[0]*_t12*_t122*_t15*_t163*_t168*_t17*_t24*_t72*_t73*_t74*_t77 + 0.18763026946711847*_hc0[0]*_t12*_t122*_t168*_t172*_t24*_t270*_t32*_t33*_t43*_t73*_t74*_t77*params->q + 0.16940001901734217*_hc0[0]*_t12*_t122*_t168*_t172*_t24*_t270*_t32*_t33*_t73*_t74*_t77*params->q + 0.065664772557111922*_hc0[0]*_t122*_t13*_t15*_t163*_t168*_t17*_t186*_t24*_t73*_t77 + 0.065664772557111922*_hc0[0]*_t122*_t13*_t15*_t163*_t168*_t17*_t24*_t246*_t74*_t77 + 0.13132954511422384*_hc0[0]*_t122*_t13*_t15*_t163*_t168*_t17*_t73*_t74*_t77*_t90*_t96*params->q + 0.062543423155706157*_hc0[0]*_t122*_t168*_t172*_t30*_t32*_t33*_t43*_t55*_t72*_t73*_t74 + 0.056466673005780725*_hc0[0]*_t122*_t168*_t172*_t30*_t32*_t33*_t55*_t72*_t73*_t74 + 0.093815134733559236*_hc0[1]*_t113*_t118*_t122*_t15*_t163*_t17*_t24*_t72 + 0.093815134733559236*_hc0[1]*_t113*_t15*_t163*_t17*_t24*_t322*_t55*_t72 + 0.021888257519037307*_hc0[1]*_t12*_t122*_t15*_t163*_t17*_t24*_t72 + 0.093815134733559236*_hc0[1]*_t12*_t122*_t172*_t24*_t270*_t32*_t33*_t43*params->q + 0.084700009508671084*_hc0[1]*_t12*_t122*_t172*_t24*_t270*_t32*_t33*params->q + 0.021888257519037307*_hc0[1]*_t12*_t15*_t163*_t17*_t24*_t55*_t72 + 0.093815134733559236*_hc0[1]*_t12*_t172*_t24*_t32*_t33*_t43*_t77*_t90*params->q + 0.084700009508671084*_hc0[1]*_t12*_t172*_t24*_t32*_t33*_t77*_t90*params->q + 2.763169*_t102*_t216*_t38*_t59*params->fc*(_t103*_t341 + _t106*_t193 - 2.4165186827833329*_t109 + _t138*_t193 + _t193*_t337 + _t195*(_t10*_t183*_t4 - _t10*_t331*_t77 + _t334 - _t342 + _t343*_t77) - _t203*_t350 - _t205*_t350 + _t209*_t329 + _t214*_t353 + _t215 + _t317*_t323 - _t318*_t353 + 2.4165186827833329*_t319 + _t344*_t345*_t72 + _t345*_t346*_t347 + _t346*_t348*_t72 - _t348*_t351 + _t351*_t352 + 3.6247780241749994*_t92) + 0.28144540420067771*_t113*_t12*_t15*_t163*_t17*_t24*(0.020435471994180224*_hc0[0]*_hc0[1]*_t12*_t73*_t74*_t77 - _hc0[0]*_t114*_t362*_t90 + 0.061306415982540677*_hc0[0]*_t12*_t122*_t168*_t270*_t30*_t73*_t74*_t77*params->q + 0.020435471994180224*_hc0[0]*_t122*_t168*_t55*_t72*_t73*_t74 + 0.061306415982540677*_hc0[1]*_t1*_t3*_t69 + 0.030653207991270338*_hc0[1]*_t12*_t122*_t270*_t30*params->q + 0.030653207991270338*_hc0[1]*_t12*_t30*_t77*_t90*params->q + 0.030653207991270338*_hc0[2]*_t122*_t70*_t77 - _t105*_t360 + 0.18391924794762204*_t12*_t122*_t168*_t24*_t244*_t270*_t77*_t90 + 0.020435471994180224*_t122*_t167*_t168*_t77 + 0.020435471994180224*_t122*_t168*_t171*_t77 - 0.020435471994180224*_t146 - 0.030653207991270338*_t207*_t362 - _t235*_t341 - _t236*_t361 - _t249*_t329 - _t255*_t329 - _t259 - 0.061306415982540677*_t327*_t70 - 0.020435471994180224*_t329*_t365 - _t329*_t366 - 0.030653207991270338*_t332*_t69 - 0.030653207991270338*_t363*_t364 - 0.010217735997090112*_t83) + 0.065664772557111922*_t12*_t122*_t15*_t163*_t168*_t17*_t270*_t55*_t72*_t96*params->q + 0.065664772557111922*_t12*_t122*_t15*_t163*_t168*_t17*_t72*_t77*_t90*_t96*params->q + 0.56289080840135541*_t12*_t122*_t168*_t172*_t244*_t270*_t32*_t33*_t43*_t77*_t90*_t96 + 0.50820005705202653*_t12*_t122*_t168*_t172*_t244*_t270*_t32*_t33*_t77*_t90*_t96 + 0.010944128759518655*_t12*_t15*_t163*_t17*_t24*_t337 + 0.087553030076149244*_t122*_t13*_t15*_t163*_t168*_t17*_t186*_t202*_t24*_t246*_t77 - _t126*_t182 + 0.032832386278555961*_t13*_t15*_t163*_t17*_t24*_t361*_t73*_t74 + 0.098497158835667897*_t13*_t15*_t163*_t17*_t341*_t96*params->q - _t146*_t261 - 0.043776515038074622*_t161*_t229*_t364 - _t161*_t284*_t352 - _t161*_t293*_t352 - _t173*_t330*_t365 - _t173*(0.16940001901734217*_hc0[1]*_t1*_t3*_t70 + 0.084700009508671084*_hc0[2]*_t122*_t69*_t77 - _t167*_t330 - _t171*_t330 - 0.16940001901734217*_t327*_t69 - 0.084700009508671084*_t332*_t70) - _t182*_t337 - _t182*_t83 - _t218*_t220*_t271*_t324 - 0.093815134733559236*_t221 - 0.028233336502890359*_t222 - _t225*_t357 - _t228*_t359 - 0.18763026946711847*_t229*_t354*_t80 - _t244*_t268*_t270*_t329*_t90 - _t253*_t298*_t329 - _t253*_t308*_t349 - _t261*_t329*_t365 - _t264*_t357 - 0.065664772557111922*_t266 - _t271*_t376*_t92 - _t273*_t370 - _t274*_t367 - 0.043776515038074615*_t281 - _t282*_t367 - _t287*_t292*_t329 - _t287*_t303*_t349 - _t297*_t377 - _t307*_t377 - 0.13132954511422384*_t310*_t348 - _t316 - _t328*_t368*_t55 - 0.093815134733559236*_t355 - 0.028233336502890359*_t356 - 0.065664772557111922*_t369 - 0.056466673005780718*_t371 - _t372*_t373 - _t372*_t374 - _t373*_t375 - _t374*_t375) - 0.1e1 / 0.4e1*_t66*(0.1e1 - _t152)) + _t54;
  const double d2F_dnb2 = 0.4e1*_t151 + _t47*my_piecewise3(_t6, 0, -_t325*_t326 + (0.1e1 / 0.2e1)*_t48*_t64*(_t153 - 0.4e1*_t5) - _t52*(0.37526053893423694*_hc0[0]*_hc0[1]*_t113*_t12*_t122*_t15*_t163*_t17*_t24*_t322*_t73*_t74 + 0.08755303007614923*_hc0[0]*_hc0[1]*_t122*_t13*_t15*_t163*_t17*_t24*_t73*_t74 + 0.18763026946711847*_hc0[0]*_t12*_t168*_t172*_t186*_t30*_t32*_t33*_t381*_t43*_t73 + 0.16940001901734217*_hc0[0]*_t12*_t168*_t172*_t186*_t30*_t32*_t33*_t381*_t73 + 0.18763026946711847*_hc0[0]*_t12*_t168*_t172*_t246*_t30*_t32*_t33*_t381*_t43*_t74 + 0.16940001901734217*_hc0[0]*_t12*_t168*_t172*_t246*_t30*_t32*_t33*_t381*_t74 + 0.26265909022844769*_hc0[0]*_t13*_t15*_t163*_t168*_t17*_t270*_t381*_t73*_t74*_t96*params->q + 0.12508684631141231*_hc0[0]*_t168*_t172*_t30*_t32*_t33*_t381*_t43*_t72*_t73*_t74 + 0.11293334601156145*_hc0[0]*_t168*_t172*_t30*_t32*_t33*_t381*_t72*_t73*_t74 + 0.18763026946711847*_hc0[1]*_t113*_t122*_t15*_t163*_t17*_t24*_t322*_t72 + 0.043776515038074615*_hc0[1]*_t12*_t122*_t15*_t163*_t17*_t24*_t72 + 0.18763026946711847*_hc0[1]*_t12*_t122*_t172*_t24*_t270*_t32*_t33*_t43*params->q + 0.16940001901734217*_hc0[1]*_t12*_t122*_t172*_t24*_t270*_t32*_t33*params->q + 2.763169*_t102*_t216*_t38*_t59*params->fc*(_t122*_t195*(0.2e1*_hc0[1]*_t10 + _hc0[2]*_t10*_t122 - _t194 - _t383) + _t124*_t380 + _t193*_t379 + _t203*_t385 + _t205*_t385 + _t206*_t386*_t71 - _t209*_t382 + _t212*_t386 + _t213*_t318*_t382 + _t215 + 4.8330373655666659*_t319 + 7.2495560483499988*_t324 + _t344*_t382*(_t71 * _t71) + 2.4165186827833329*_t358) + 0.28144540420067771*_t113*_t12*_t15*_t163*_t17*_t24*(0.040870943988360449*_t11 - 0.020435471994180224*_t126 + _t128*_t252*_t363 - 0.040870943988360449*_t146 - 0.12261283196508135*_t161*_t388 - _t235*_t393 - _t236*_t392 + 0.18391924794762204*_t244*_t390*_t85 + _t248*_t387 + _t254*_t384 + _t257*_t387*_t72*_t73 - _t360*_t378 + _t366*_t382 - 0.061306415982540677*_t388*_t72 + 0.040870943988360449*_t8) + 0.010944128759518655*_t12*_t122*_t15*_t163*_t17*_t24*_t378 + 0.13132954511422384*_t12*_t15*_t163*_t168*_t17*_t270*_t381*_t72*_t96*params->q + 0.12508684631141231*_t12*_t168*_t172*_t186*_t202*_t246*_t30*_t32*_t33*_t381*_t43 + 0.11293334601156145*_t12*_t168*_t172*_t186*_t202*_t246*_t30*_t32*_t33*_t381 + 0.56289080840135541*_t12*_t168*_t172*_t244*_t32*_t33*_t381*_t389*_t43*_t96 + 0.50820005705202653*_t12*_t168*_t172*_t244*_t32*_t33*_t381*_t389*_t96 + 0.032832386278555961*_t122*_t13*_t15*_t163*_t17*_t24*_t391*_t73*_t74 + 0.098497158835667897*_t122*_t13*_t15*_t163*_t17*_t380*_t96*params->q - _t126*_t261 - _t146*_t301 - 0.028233336502890363*_t173*_t379 - _t182*_t379 - _t225*_t394 - 2.763169*_t227*_t320*_t359 - _t229*_t313*_t382*_t72 - _t244*_t268*_t390 - _t246*_t304*_t387 - _t253*_t305*_t384 - _t264*_t394 - _t272*_t322*_t370 - _t275*_t392 - 0.56289080840135541*_t280*_t324*_t376 - _t283*_t392 - _t284*_t395 - _t286*_t287*_t384 - _t293*_t395 - _t312*_t396 - _t315*_t396 - _t316 - 0.18763026946711847*_t355 - 0.056466673005780718*_t356 - _t368*_t382 - 0.13132954511422384*_t369 - 0.11293334601156144*_t371)) + _t54;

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
