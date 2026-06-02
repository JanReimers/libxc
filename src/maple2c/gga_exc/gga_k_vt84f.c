/*
  Generated from python/gga_exc/gga_k_vt84f.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_vt84f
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

static inline void vt84f_f0_orig(const xc_func_type *p, double s, double *out) {
  gga_k_vt84f_params *params = (gga_k_vt84f_params *)(p->params);
  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = (s * s * s * s);
  const double _t5 = _t4*params->alpha;
  const double _t6 = exp(-_t5);
  const double _t7 = 0.1e1 - _t6;
  const double _t8 = _t1*params->mu;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t1*params->alpha;
  const double _t12 = exp(-_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t8;
  const double _t15 = (s * s * s);
  const double _t16 = _t6*params->alpha;
  const double _t17 = _t16*_t3;
  const double _t18 = _t13*params->mu;
  const double _t19 = _t18*s;
  const double _t20 = _t12*_t15;
  const double _t21 = (0.1e1 / (_t9 * _t9));
  const double _t22 = ((params->mu) * (params->mu));
  const double _t23 = _t21*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = ((params->alpha) * (params->alpha));
  const double _t26 = pow(s, 0.6e1);
  const double _t27 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t28 = ((params->mu) * (params->mu) * (params->mu));
  const double _t29 = _t27*_t28;
  const double _t30 = _t12*_t23;
  const double _t31 = _t18*_t25;
  const double _t32 = _t25*_t6;
  const double _t33 = pow(s, 0.5e1);
  const double _t34 = 0.6e1*_t17;
  const double _t35 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t36 = _t35*_t6;
  const double _t37 = _t3*_t36;
  const double _t38 = 0.6e1*_t30;
  const double _t39 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t40 = ((params->mu) * (params->mu) * (params->mu) * (params->mu));
  const double _t41 = _t39*_t40;
  const double _t42 = 0.12e2*_t12*_t33;
  const double _t43 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t44 = _t12*_t26;
  const double _t45 = 0.96e2*_t44;

  const double f = (0.5e1 / 0.3e1)*_t1 - _t14 - _t3*_t7 + 0.1e1;
  const double df_ds = -0.4e1*_t15*_t17 + 0.2e1*_t15*_t18*params->alpha - 0.2e1*_t19 + 0.2e1*_t24 + (0.10e2 / 0.3e1)*s - 0.2e1*_t7/_t15;
  const double d2f_ds2 = 0.10e2*_t1*_t10*_t12*params->alpha*params->mu + 0.10e2*_t1*_t12*_t21*_t22 - 0.12e2*_t11*_t3*_t6 - 0.8e1*_t12*_t29*_t4 - 0.16e2*_t16 - 0.2e1*_t18 + 0.16e2*_t25*_t26*_t3*_t6 - 0.8e1*_t30*_t5 - 0.4e1*_t31*_t4 + 0.10e2 / 0.3e1 + 0.6e1*_t7/_t4;
  const double d3f_ds3 = -0.36e2*_t15*_t31 + 0.96e2*_t15*_t32 + 0.8e1*_t18*_t33*_t35 + 0.24e2*_t19*params->alpha - 0.72e2*_t20*_t29 - 0.72e2*_t24*params->alpha + 0.4e1*_t25*_t33*_t38 + 0.4e1*_t29*_t42*params->alpha + 0.144e3*_t3*_t32*_t33 - 0.4e1*_t34*s - 0.64e2*_t37*pow(s, 0.9e1) + 0.4e1*_t38*s + 0.4e1*_t41*_t42 - 0.24e2*_t7/_t33;
  const double d4f_ds4 = -0.312e3*_t1*_t12*_t29 + 0.576e3*_t1*_t25*_t6 + 0.112e3*_t10*_t12*_t35*_t4*params->mu + 0.24e2*_t10*_t12*params->alpha*params->mu - 0.312e3*_t11*_t30 + 0.336e3*_t12*_t21*_t22*_t25*_t4 + 0.24e2*_t12*_t21*_t22 + 0.672e3*_t12*_t27*_t28*_t4*params->alpha + 0.672e3*_t12*_t39*_t4*_t40 - 0.156e3*_t14*_t25 - 0.144e3*_t16*_t2 - 0.16e2*_t18*_t26*_t43 - 0.192e3*_t25*_t29*_t44 + 0.816e3*_t25*_t3*_t4*_t6 - 0.64e2*_t26*_t30*_t35 - 0.512e3*_t26*_t36 + 0.256e3*_t3*_t43*_t6*pow(s, 0.12e2) - 0.4e1*_t34 - 0.1152e4*_t37*pow(s, 0.8e1) - 0.4e1*_t41*_t45*params->alpha - 0.4e1*_t45*pow(params->mu, 0.5e1)/pow(_t9, 0.5e1) + 0.120e3*_t7/_t26;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = d3f_ds3;
  out[4] = d4f_ds4;
}

static inline void vt84f_f0_series(const xc_func_type *p, double s, double *out) {
  gga_k_vt84f_params *params = (gga_k_vt84f_params *)(p->params);
  const double _t1 = (s * s);
  const double _t2 = (s * s * s * s);
  const double _t3 = ((params->mu) * (params->mu));
  const double _t4 = params->alpha*params->mu;
  const double _t5 = _t3 + _t4 - params->alpha;
  const double _t6 = pow(s, 0.6e1);
  const double _t7 = ((params->alpha) * (params->alpha));
  const double _t8 = ((params->mu) * (params->mu) * (params->mu));
  const double _t9 = 0.2e1*params->alpha;
  const double _t10 = _t3*_t9 + _t7*params->mu + _t7 + 0.2e1*_t8;
  const double _t11 = 0.3e1*_t7;
  const double _t12 = 0.6e1*params->alpha;
  const double _t13 = _t11*_t3 + _t11 + _t12*_t8 + ((params->alpha) * (params->alpha) * (params->alpha))*params->mu + 0.6e1*((params->mu) * (params->mu) * (params->mu) * (params->mu));
  const double _t14 = _t10*_t2;
  const double _t15 = _t1*_t5;
  const double _t16 = _t13*_t6;
  const double _t17 = _t9 - 0.2e1*params->mu + 0.10e2 / 0.3e1;
  const double _t18 = _t1*_t10;
  const double _t19 = _t13*_t2;
  const double _t20 = -_t12 + 0.6e1*_t3 + 0.6e1*_t4;

  const double f = (0.1e1 / 0.3e1)*_t1*(0.3e1*params->alpha - 0.3e1*params->mu + 0.5e1) - 0.1e1 / 0.2e1*_t10*_t6 + (0.1e1 / 0.6e1)*_t13*pow(s, 0.8e1) + _t2*_t5 + 0.1e1;
  const double df_ds = s*(-0.3e1*_t14 + 0.4e1*_t15 + (0.4e1 / 0.3e1)*_t16 + _t17);
  const double d2f_ds2 = -0.15e2*_t14 + 0.12e2*_t15 + (0.28e2 / 0.3e1)*_t16 + _t17;
  const double d3f_ds3 = 0.4e1*s*(-0.15e2*_t18 + 0.14e2*_t19 + _t20);
  const double d4f_ds4 = -0.180e3*_t18 + 0.280e3*_t19 + 0.4e1*_t20;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = d3f_ds3;
  out[4] = d4f_ds4;
}

static inline void vt84f_f0(const xc_func_type *p, double s, double *out) {
  double _hc0[5];
  vt84f_f0_series(p, s, _hc0);
  const double _t1 = sqrt(XC_EPSILON);
  const double _t2 = s > _t1;
  const double _t3 = s <= _t1;
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  const double _t5 = my_piecewise3(_t2, 0, 0);
  const double _t7 = (_t4 * _t4);
  const double _t9 = _t4*_t5;
  double _hc1[5];
  vt84f_f0_orig(p, my_piecewise3(_t2, s, _t1), _hc1);
  const double _t6 = _hc1[1]*_t5;
  const double _t8 = 0.3e1*_hc1[2];

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  const double df_ds = my_piecewise3(_t3, _hc0[1], _hc1[1]*_t4);
  const double d2f_ds2 = my_piecewise3(_t3, _hc0[2], _hc1[2]*_t7 + _t6);
  const double d3f_ds3 = my_piecewise3(_t3, _hc0[3], _hc1[3]*(_t4 * _t4 * _t4) + _t6 + _t8*_t9);
  const double d4f_ds4 = my_piecewise3(_t3, _hc0[4], 0.4e1*_hc1[2]*_t9 + 0.6e1*_hc1[3]*_t5*_t7 + _hc1[4]*(_t4 * _t4 * _t4 * _t4) + (_t5 * _t5)*_t8 + _t6);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = d3f_ds3;
  out[4] = d4f_ds4;
}

static inline void vt84f_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  vt84f_f0(p, _t2*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t2;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);
  const double d3f_dx3 = (0.1e1 / 0.48e2)*_hc0[3]/(M_PI * M_PI);
  const double d4f_dx4 = (0.1e1 / 0.576e3)*_hc0[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[5];
  vt84f_f(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc1[0]*_t1*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t2 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = _t2/(na * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = (M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  double _hc1[5];
  vt84f_f(p, _t1*_t3, _hc1);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0]*_t1;
  const double _t9 = my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_t5*_t6*_t8);
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[1];

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_t8*(-0.2e1*_t10*_t3 + _t6)/POW_1_3(na));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_t10*_t8/(_t2*_t5));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (M_PI * M_CBRTPI)*my_piecewise3(_t10 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t16 = (0.1e1 / (_t6));
  double _hc1[5];
  vt84f_f(p, _t1*_t4, _hc1);
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t2*_t8;
  const double _t12 = my_piecewise3(_t5, 0, (0.3e1 / 0.40e2)*_t11*_t6*_t9);
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[1];
  const double _t14 = _t1*_t13;
  const double _t15 = my_piecewise3(_t5, 0, (0.1e1 / 0.20e2)*_t11*(-0.2e1*_t14*_t3 + _t9)/POW_1_3(na));
  const double _t17 = _t13/_t1;
  const double _t18 = my_piecewise3(_t5, 0, (0.3e1 / 0.80e2)*_t11*_t16*_t17);
  const double _t19 = _hc1[2]*_t7;

  const double zk = _t12;
  const double dF_dna = _t12 + _t15*na;
  const double dF_dgaa = _t18*na;
  const double d2F_dna2 = 0.2e1*_t15 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.60e2)*_t11*(0.6e1*_t14/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.16e2*_t19*gaa/(na * na * na * na) - _t4*_t8));
  const double d2F_dna_dgaa = _t18 + na*my_piecewise3(_t5, 0, -0.1e1 / 0.40e2*_t11*(_t17/(na * POW_1_3(na) * POW_1_3(na)) + 0.4e1*_t19/(na * na * na)));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, (0.3e1 / 0.160e3)*_t11*(0.2e1*_hc1[2]*_t7/(gaa*(na * na)) - _t13*_t16/pow(gaa, 0.3e1 / 0.2e1)));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (M_PI * M_CBRTPI)*my_piecewise3(_t10 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (0.1e1 / (gaa));
  const double _t30 = (0.1e1 / (na * na));
  double _hc1[5];
  vt84f_f(p, _t1*_t4, _hc1);
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t2*_t8;
  const double _t12 = my_piecewise3(_t5, 0, (0.3e1 / 0.40e2)*_t11*_t6*_t9);
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _t1*_t14;
  const double _t16 = my_piecewise3(_t5, 0, (0.1e1 / 0.20e2)*_t11*(-0.2e1*_t15*_t3 + _t9)/POW_1_3(na));
  const double _t18 = _t14/_t6;
  const double _t19 = my_piecewise3(_t5, 0, (0.3e1 / 0.80e2)*_t11*_t17*_t18);
  const double _t20 = _hc1[2]*_t7;
  const double _t21 = _t20/(na * na * na * na);
  const double _t23 = my_piecewise3(_t5, 0, (0.1e1 / 0.60e2)*_t11*(0.6e1*_t15*_t22 + 0.16e2*_t21*gaa - _t4*_t8));
  const double _t24 = _t20/(na * na * na);
  const double _t26 = my_piecewise3(_t5, 0, -0.1e1 / 0.40e2*_t11*(_t14*_t17*_t25 + 0.4e1*_t24));
  const double _t31 = my_piecewise3(_t5, 0, (0.3e1 / 0.160e3)*_t11*(0.2e1*_hc1[2]*_t29*_t30*_t7 - _t18*_t28));
  const double _t32 = _hc1[3]*_t2*_t7;
  const double _t33 = 0.16e2*_t32;

  const double zk = _t12;
  const double dF_dna = _t12 + _t16*na;
  const double dF_dgaa = _t19*na;
  const double d2F_dna2 = 0.2e1*_t16 + _t23*na;
  const double d2F_dna_dgaa = _t19 + _t26*na;
  const double d2F_dgaa2 = _t31*na;
  const double d3F_dna3 = 0.3e1*_t23 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.45e2)*_t11*(_hc1[0]*_t2*_t7/(na * na * POW_1_3(na)) - 0.11e2*_t15/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.60e2*_t20*gaa/pow(na, 0.5e1) - _t27*_t33/(na * na * na * na * na * na * POW_1_3(na))));
  const double d3F_dna2_dgaa = 0.2e1*_t26 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.120e3)*_t11*(_t1*_t33/(na * na * na * na * na * POW_1_3(na)) + 0.5e1*_t14*_t17*_t22 + 0.44e2*_t21));
  const double d3F_dna_dgaa2 = _t31 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.80e2)*_t11*(_hc1[1]*_t13*_t25*_t28 - 0.4e1*_t17*_t32/(na * na * na * na * POW_1_3(na)) - 0.2e1*_t24*_t29));
  const double d3F_dgaa3 = na*my_piecewise3(_t5, 0, (0.3e1 / 0.320e3)*_t11*(0.3e1*_t18/pow(gaa, 0.5e1 / 0.2e1) - 0.6e1*_t20*_t30/(gaa * gaa) + 0.2e1*_t28*_t32/(na * na * na * POW_1_3(na))));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (M_PI * M_CBRTPI)*my_piecewise3(_t10 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / (na * na * na));
  const double _t26 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / (gaa));
  const double _t32 = (0.1e1 / (na * na));
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t39 = (0.1e1 / 0.45e2)*_t11;
  const double _t42 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t44 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t47 = (gaa * gaa);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t50 = 0.3e1*_t49;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t54 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc1[5];
  vt84f_f(p, _t1*_t4, _hc1);
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t2*_t8;
  const double _t12 = my_piecewise3(_t5, 0, (0.3e1 / 0.40e2)*_t11*_t6*_t9);
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _t1*_t14;
  const double _t16 = my_piecewise3(_t5, 0, (0.1e1 / 0.20e2)*_t11*(-0.2e1*_t15*_t3 + _t9)/POW_1_3(na));
  const double _t18 = _t14/_t6;
  const double _t19 = my_piecewise3(_t5, 0, (0.3e1 / 0.80e2)*_t11*_t17*_t18);
  const double _t20 = _hc1[2]*_t7;
  const double _t21 = _t20/(na * na * na * na);
  const double _t23 = my_piecewise3(_t5, 0, (0.1e1 / 0.60e2)*_t11*(0.6e1*_t15*_t22 + 0.16e2*_t21*gaa - _t4*_t8));
  const double _t25 = _t20*_t24;
  const double _t27 = _t14*_t26;
  const double _t28 = my_piecewise3(_t5, 0, -0.1e1 / 0.40e2*_t11*(_t17*_t27 + 0.4e1*_t25));
  const double _t33 = my_piecewise3(_t5, 0, (0.3e1 / 0.160e3)*_t11*(0.2e1*_hc1[2]*_t31*_t32*_t7 - _t18*_t30));
  const double _t34 = _t20/pow(na, 0.5e1);
  const double _t37 = _hc1[3]*_t2*_t7;
  const double _t38 = 0.16e2*_t37;
  const double _t40 = my_piecewise3(_t5, 0, _t39*(_hc1[0]*_t2*_t7/(na * na * POW_1_3(na)) - 0.11e2*_t15*_t35 - _t29*_t36*_t38 - 0.60e2*_t34*gaa));
  const double _t41 = 0.5e1*_t14*_t17;
  const double _t43 = my_piecewise3(_t5, 0, (0.1e1 / 0.120e3)*_t11*(_t1*_t38*_t42 + 0.44e2*_t21 + _t22*_t41));
  const double _t45 = _t17*_t37;
  const double _t46 = my_piecewise3(_t5, 0, (0.1e1 / 0.80e2)*_t11*(_hc1[1]*_t13*_t26*_t30 - 0.2e1*_t25*_t31 - 0.4e1*_t44*_t45));
  const double _t52 = _t37*_t51;
  const double _t53 = my_piecewise3(_t5, 0, (0.3e1 / 0.320e3)*_t11*(_t18*_t50 - 0.6e1*_t20*_t32*_t48 + 0.2e1*_t30*_t52));
  const double _t55 = _hc1[4]*_t13;

  const double zk = _t12;
  const double dF_dna = _t12 + _t16*na;
  const double dF_dgaa = _t19*na;
  const double d2F_dna2 = 0.2e1*_t16 + _t23*na;
  const double d2F_dna_dgaa = _t19 + _t28*na;
  const double d2F_dgaa2 = _t33*na;
  const double d3F_dna3 = 0.3e1*_t23 + _t40*na;
  const double d3F_dna2_dgaa = 0.2e1*_t28 + _t43*na;
  const double d3F_dna_dgaa2 = _t33 + _t46*na;
  const double d3F_dgaa3 = _t53*na;
  const double d4F_dna4 = 0.4e1*_t40 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.135e3)*_t11*(0.117e3*_t15*_t54 + 0.988e3*_t20*gaa/pow(na, 0.6e1) + 0.544e3*_t29*_t37/(na * na * na * na * na * na * na * POW_1_3(na)) + 0.64e2*_t47*_t55/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1*_t51*_t9));
  const double d4F_dna3_dgaa = 0.3e1*_t43 + na*my_piecewise3(_t5, 0, -_t39*(0.54e2*_t1*_t36*_t37 + 0.71e2*_t34 + _t35*_t41 + 0.8e1*_t55*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d4F_dna2_dgaa2 = 0.2e1*_t46 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.240e3)*_t11*(-0.5e1*_t14*_t22*_t30 + 0.10e2*_t21*_t31 + 0.60e2*_t42*_t45 + 0.16e2*_t55/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d4F_dna_dgaa3 = _t53 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.160e3)*_t11*(0.6e1*_hc1[2]*_t24*_t48*_t7 + 0.2e1*_hc1[3]*_t2*_t30*_t44*_t7 - _t27*_t50 - 0.4e1*_t31*_t55/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d4F_dgaa4 = na*my_piecewise3(_t5, 0, (0.3e1 / 0.640e3)*_t11*(0.30e2*_hc1[2]*_t32*_t7/(gaa * gaa * gaa) + 0.2e1*_hc1[4]*_t13*_t48*_t54 - 0.15e2*_t18/pow(gaa, 0.7e1 / 0.2e1) - 0.12e2*_t49*_t52));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[5];
  vt84f_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[5];
  vt84f_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc2);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_t2*(POW_1_3(na) * POW_1_3(na))) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc2[0]*_t2*(POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = _t1/(na * POW_1_3(na));
  const double _t3 = sqrt(gbb);
  const double _t4 = _t3/(nb * POW_1_3(nb));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (0.3e1 / 0.20e2)*_t8;
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / 0.10e2)*_t8;
  const double _t15 = (0.3e1 / 0.40e2)*_t8;
  double _hc1[5];
  vt84f_f(p, _t2, _hc1);
  double _hc2[5];
  vt84f_f(p, _t4, _hc2);
  const double _t10 = my_piecewise3(_t5, 0, _hc1[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, _hc2[0]*_t12*_t9);

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*(_hc1[0] - 0.2e1*_hc1[1]*_t2)/POW_1_3(na));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t14*(_hc2[0] - 0.2e1*_hc2[1]*_t4)/POW_1_3(nb));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _hc1[1]*_t15/(_t1*_t6));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, _hc2[1]*_t15/(_t12*_t3));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t9 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.10e2)*_t10;
  const double _t19 = (0.1e1 / (_t8));
  const double _t21 = (0.3e1 / 0.40e2)*_t10;
  const double _t23 = (0.1e1 / (_t14));
  const double _t26 = (0.1e1 / 0.30e2)*_t10;
  const double _t27 = (0.1e1 / 0.20e2)*_t10;
  const double _t28 = (0.3e1 / 0.80e2)*_t10;
  double _hc1[5];
  vt84f_f(p, _t3, _hc1);
  double _hc2[5];
  vt84f_f(p, _t6, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, _hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, _hc2[0]*_t11*_t14);
  const double _t17 = my_piecewise3(_t7, 0, _t16*(_hc1[0] - 0.2e1*_hc1[1]*_t3)/POW_1_3(na));
  const double _t18 = my_piecewise3(_t13, 0, _t16*(_hc2[0] - 0.2e1*_hc2[1]*_t6)/POW_1_3(nb));
  const double _t20 = _hc1[1]/_t1;
  const double _t22 = my_piecewise3(_t7, 0, _t19*_t20*_t21);
  const double _t24 = _hc2[1]/_t4;
  const double _t25 = my_piecewise3(_t13, 0, _t21*_t23*_t24);

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t17*na;
  const double dF_dnb = _t15 + _t18*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t25*nb;
  const double d2F_dna2 = 0.2e1*_t17 + na*my_piecewise3(_t7, 0, _t26*(-_hc1[0]*_t2 + 0.6e1*_hc1[1]*_t1/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc1[2]*gaa/(na * na * na * na)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t18 + nb*my_piecewise3(_t13, 0, _t26*(-_hc2[0]*_t5 + 0.6e1*_hc2[1]*_t4/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc2[2]*gbb/(nb * nb * nb * nb)));
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t7, 0, -_t27*(0.2e1*_hc1[2]/(na * na * na) + _t20/(na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t25 + nb*my_piecewise3(_t13, 0, -_t27*(0.2e1*_hc2[2]/(nb * nb * nb) + _t24/(nb * POW_1_3(nb) * POW_1_3(nb))));
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t28*(-_hc1[1]*_t19/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]/(gaa*(na * na))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, _t28*(-_hc2[1]*_t23/pow(gbb, 0.3e1 / 0.2e1) + _hc2[2]/(gbb*(nb * nb))));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t9 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.10e2)*_t10;
  const double _t19 = (0.1e1 / (_t1));
  const double _t21 = (0.3e1 / 0.40e2)*_t10;
  const double _t23 = (0.1e1 / (_t4));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / 0.30e2)*_t10;
  const double _t32 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.20e2)*_t10;
  const double _t40 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t42 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = (0.1e1 / (gaa));
  const double _t45 = (0.1e1 / (na * na));
  const double _t46 = (0.3e1 / 0.80e2)*_t10;
  const double _t48 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = (0.1e1 / (gbb));
  const double _t51 = (0.1e1 / (nb * nb));
  const double _t54 = (0.2e1 / 0.45e2)*_t10;
  const double _t56 = (0.1e1 / 0.60e2)*_t10;
  const double _t57 = (0.1e1 / 0.40e2)*_t10;
  const double _t58 = (0.3e1 / 0.160e3)*_t10;
  double _hc1[5];
  vt84f_f(p, _t3, _hc1);
  double _hc2[5];
  vt84f_f(p, _t6, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, _hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, _hc2[0]*_t11*_t14);
  const double _t17 = my_piecewise3(_t7, 0, _t16*(_hc1[0] - 0.2e1*_hc1[1]*_t3)/POW_1_3(na));
  const double _t18 = my_piecewise3(_t13, 0, _t16*(_hc2[0] - 0.2e1*_hc2[1]*_t6)/POW_1_3(nb));
  const double _t20 = _hc1[1]/_t8;
  const double _t22 = my_piecewise3(_t7, 0, _t19*_t20*_t21);
  const double _t24 = _hc2[1]/_t14;
  const double _t25 = my_piecewise3(_t13, 0, _t21*_t23*_t24);
  const double _t26 = _hc1[2]/(na * na * na * na);
  const double _t28 = _hc1[1]*_t1;
  const double _t30 = my_piecewise3(_t7, 0, _t29*(-_hc1[0]*_t2 + 0.8e1*_t26*gaa + 0.6e1*_t27*_t28));
  const double _t31 = _hc2[2]/(nb * nb * nb * nb);
  const double _t33 = _hc2[1]*_t4;
  const double _t34 = my_piecewise3(_t13, 0, _t29*(-_hc2[0]*_t5 + 0.8e1*_t31*gbb + 0.6e1*_t32*_t33));
  const double _t35 = _hc1[2]/(na * na * na);
  const double _t38 = my_piecewise3(_t7, 0, -_t37*(_hc1[1]*_t19*_t36 + 0.2e1*_t35));
  const double _t39 = _hc2[2]/(nb * nb * nb);
  const double _t41 = my_piecewise3(_t13, 0, -_t37*(_hc2[1]*_t23*_t40 + 0.2e1*_t39));
  const double _t47 = my_piecewise3(_t7, 0, _t46*(_hc1[2]*_t44*_t45 - _t20*_t43));
  const double _t52 = my_piecewise3(_t13, 0, _t46*(_hc2[2]*_t50*_t51 - _t24*_t49));
  const double _t53 = 0.8e1*_hc1[3];
  const double _t55 = 0.8e1*_hc2[3];

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t17*na;
  const double dF_dnb = _t15 + _t18*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t25*nb;
  const double d2F_dna2 = 0.2e1*_t17 + _t30*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t18 + _t34*nb;
  const double d2F_dna_dgaa = _t22 + _t38*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t25 + _t41*nb;
  const double d2F_dgaa2 = _t47*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t52*nb;
  const double d3F_dna3 = 0.3e1*_t30 + na*my_piecewise3(_t7, 0, _t54*(_hc1[0]/(na * na * POW_1_3(na)) - 0.30e2*_hc1[2]*gaa/pow(na, 0.5e1) - 0.11e2*_t28/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t42*_t53/(na * na * na * na * na * na * POW_1_3(na))));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t34 + nb*my_piecewise3(_t13, 0, _t54*(_hc2[0]/(nb * nb * POW_1_3(nb)) - 0.30e2*_hc2[2]*gbb/pow(nb, 0.5e1) - 0.11e2*_t33/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t48*_t55/(nb * nb * nb * nb * nb * nb * POW_1_3(nb))));
  const double d3F_dna2_dgaa = 0.2e1*_t38 + na*my_piecewise3(_t7, 0, _t56*(0.5e1*_hc1[1]*_t19*_t27 + _t1*_t53/(na * na * na * na * na * POW_1_3(na)) + 0.22e2*_t26));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t41 + nb*my_piecewise3(_t13, 0, _t56*(0.5e1*_hc2[1]*_t23*_t32 + 0.22e2*_t31 + _t4*_t55/(nb * nb * nb * nb * nb * POW_1_3(nb))));
  const double d3F_dna_dgaa2 = _t47 + na*my_piecewise3(_t7, 0, _t57*(_hc1[1]*_t36*_t43 - 0.2e1*_hc1[3]*_t19/(na * na * na * na * POW_1_3(na)) - _t35*_t44));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t52 + nb*my_piecewise3(_t13, 0, _t57*(_hc2[1]*_t40*_t49 - 0.2e1*_hc2[3]*_t23/(nb * nb * nb * nb * POW_1_3(nb)) - _t39*_t50));
  const double d3F_dgaa3 = na*my_piecewise3(_t7, 0, _t58*(-0.3e1*_hc1[2]*_t45/(gaa * gaa) + _hc1[3]*_t43/(na * na * na * POW_1_3(na)) + 0.3e1*_t20/pow(gaa, 0.5e1 / 0.2e1)));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = nb*my_piecewise3(_t13, 0, _t58*(-0.3e1*_hc2[2]*_t51/(gbb * gbb) + _hc2[3]*_t49/(nb * nb * nb * POW_1_3(nb)) + 0.3e1*_t24/pow(gbb, 0.5e1 / 0.2e1)));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t9 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.10e2)*_t10;
  const double _t19 = (0.1e1 / (_t1));
  const double _t21 = (0.3e1 / 0.40e2)*_t10;
  const double _t23 = (0.1e1 / (_t4));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / 0.30e2)*_t10;
  const double _t32 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = (0.1e1 / (na * na * na));
  const double _t37 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = (0.1e1 / 0.20e2)*_t10;
  const double _t41 = (0.1e1 / (nb * nb * nb));
  const double _t43 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t46 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (0.1e1 / (gaa));
  const double _t49 = (0.1e1 / (na * na));
  const double _t50 = (0.3e1 / 0.80e2)*_t10;
  const double _t52 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = (0.1e1 / (gbb));
  const double _t55 = (0.1e1 / (nb * nb));
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t61 = (0.2e1 / 0.45e2)*_t10;
  const double _t64 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t65 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t69 = 0.5e1*_t27;
  const double _t70 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t71 = (0.1e1 / 0.60e2)*_t10;
  const double _t74 = 0.5e1*_t32;
  const double _t75 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t77 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t79 = (0.1e1 / 0.40e2)*_t10;
  const double _t81 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t85 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t86 = 0.3e1*_t85;
  const double _t87 = (gaa * gaa);
  const double _t88 = (0.1e1 / (_t87));
  const double _t89 = (0.3e1 / 0.160e3)*_t10;
  const double _t91 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t92 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t93 = 0.3e1*_t92;
  const double _t94 = (gbb * gbb);
  const double _t95 = (0.1e1 / (_t94));
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = (0.2e1 / 0.135e3)*_t10;
  const double _t99 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t101 = (0.1e1 / 0.45e2)*_t10;
  const double _t103 = (0.1e1 / 0.120e3)*_t10;
  const double _t104 = (0.1e1 / 0.80e2)*_t10;
  const double _t105 = (0.3e1 / 0.320e3)*_t10;
  double _hc1[5];
  vt84f_f(p, _t3, _hc1);
  double _hc2[5];
  vt84f_f(p, _t6, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, _hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, _hc2[0]*_t11*_t14);
  const double _t17 = my_piecewise3(_t7, 0, _t16*(_hc1[0] - 0.2e1*_hc1[1]*_t3)/POW_1_3(na));
  const double _t18 = my_piecewise3(_t13, 0, _t16*(_hc2[0] - 0.2e1*_hc2[1]*_t6)/POW_1_3(nb));
  const double _t20 = _hc1[1]/_t8;
  const double _t22 = my_piecewise3(_t7, 0, _t19*_t20*_t21);
  const double _t24 = _hc2[1]/_t14;
  const double _t25 = my_piecewise3(_t13, 0, _t21*_t23*_t24);
  const double _t26 = _hc1[2]/(na * na * na * na);
  const double _t28 = _hc1[1]*_t1;
  const double _t30 = my_piecewise3(_t7, 0, _t29*(-_hc1[0]*_t2 + 0.8e1*_t26*gaa + 0.6e1*_t27*_t28));
  const double _t31 = _hc2[2]/(nb * nb * nb * nb);
  const double _t33 = _hc2[1]*_t4;
  const double _t34 = my_piecewise3(_t13, 0, _t29*(-_hc2[0]*_t5 + 0.8e1*_t31*gbb + 0.6e1*_t32*_t33));
  const double _t36 = _hc1[2]*_t35;
  const double _t38 = _hc1[1]*_t37;
  const double _t40 = my_piecewise3(_t7, 0, -_t39*(_t19*_t38 + 0.2e1*_t36));
  const double _t42 = _hc2[2]*_t41;
  const double _t44 = _hc2[1]*_t43;
  const double _t45 = my_piecewise3(_t13, 0, -_t39*(_t23*_t44 + 0.2e1*_t42));
  const double _t51 = my_piecewise3(_t7, 0, _t50*(_hc1[2]*_t48*_t49 - _t20*_t47));
  const double _t56 = my_piecewise3(_t13, 0, _t50*(_hc2[2]*_t54*_t55 - _t24*_t53));
  const double _t57 = _hc1[2]/pow(na, 0.5e1);
  const double _t60 = 0.8e1*_hc1[3];
  const double _t62 = my_piecewise3(_t7, 0, _t61*(_hc1[0]/(na * na * POW_1_3(na)) - 0.11e2*_t28*_t58 - _t46*_t59*_t60 - 0.30e2*_t57*gaa));
  const double _t63 = _hc2[2]/pow(nb, 0.5e1);
  const double _t66 = 0.8e1*_hc2[3];
  const double _t67 = my_piecewise3(_t13, 0, _t61*(_hc2[0]/(nb * nb * POW_1_3(nb)) - 0.11e2*_t33*_t64 - _t52*_t65*_t66 - 0.30e2*_t63*gbb));
  const double _t68 = _hc1[1]*_t19;
  const double _t72 = my_piecewise3(_t7, 0, _t71*(_t1*_t60*_t70 + 0.22e2*_t26 + _t68*_t69));
  const double _t73 = _hc2[1]*_t23;
  const double _t76 = my_piecewise3(_t13, 0, _t71*(0.22e2*_t31 + _t4*_t66*_t75 + _t73*_t74));
  const double _t78 = _hc1[3]*_t19;
  const double _t80 = my_piecewise3(_t7, 0, _t79*(_hc1[1]*_t37*_t47 - _t36*_t48 - 0.2e1*_t77*_t78));
  const double _t82 = _hc2[3]*_t23;
  const double _t83 = my_piecewise3(_t13, 0, _t79*(_hc2[1]*_t43*_t53 - _t42*_t54 - 0.2e1*_t81*_t82));
  const double _t90 = my_piecewise3(_t7, 0, _t89*(-0.3e1*_hc1[2]*_t49*_t88 + _hc1[3]*_t47*_t84 + _t20*_t86));
  const double _t96 = my_piecewise3(_t13, 0, _t89*(-0.3e1*_hc2[2]*_t55*_t95 + _hc2[3]*_t53*_t91 + _t24*_t93));
  const double _t100 = 0.8e1*_hc1[4];
  const double _t102 = 0.8e1*_hc2[4];

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t17*na;
  const double dF_dnb = _t15 + _t18*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t25*nb;
  const double d2F_dna2 = 0.2e1*_t17 + _t30*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t18 + _t34*nb;
  const double d2F_dna_dgaa = _t22 + _t40*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t25 + _t45*nb;
  const double d2F_dgaa2 = _t51*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t56*nb;
  const double d3F_dna3 = 0.3e1*_t30 + _t62*na;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t34 + _t67*nb;
  const double d3F_dna2_dgaa = 0.2e1*_t40 + _t72*na;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t45 + _t76*nb;
  const double d3F_dna_dgaa2 = _t51 + _t80*na;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t56 + _t83*nb;
  const double d3F_dgaa3 = _t90*na;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t96*nb;
  const double d4F_dna4 = 0.4e1*_t62 + na*my_piecewise3(_t7, 0, _t98*(-0.7e1*_hc1[0]*_t84 + 0.494e3*_hc1[2]*gaa/pow(na, 0.6e1) + 0.272e3*_hc1[3]*_t46/(na * na * na * na * na * na * na * POW_1_3(na)) + 0.32e2*_hc1[4]*_t87/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.117e3*_t28*_t97));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = 0.4e1*_t67 + nb*my_piecewise3(_t13, 0, _t98*(-0.7e1*_hc2[0]*_t91 + 0.494e3*_hc2[2]*gbb/pow(nb, 0.6e1) + 0.272e3*_hc2[3]*_t52/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.32e2*_hc2[4]*_t94/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.117e3*_t33*_t99));
  const double d4F_dna3_dgaa = 0.3e1*_t72 + na*my_piecewise3(_t7, 0, -_t101*(0.54e2*_hc1[3]*_t1*_t59 + _t100*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.71e2*_t57 + 0.10e2*_t58*_t68));
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = 0.3e1*_t76 + nb*my_piecewise3(_t13, 0, -_t101*(0.54e2*_hc2[3]*_t4*_t65 + _t102*gbb/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.71e2*_t63 + 0.10e2*_t64*_t73));
  const double d4F_dna2_dgaa2 = 0.2e1*_t80 + na*my_piecewise3(_t7, 0, _t103*(-_hc1[1]*_t47*_t69 + _t100/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.5e1*_t26*_t48 + 0.30e2*_t70*_t78));
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = 0.2e1*_t83 + nb*my_piecewise3(_t13, 0, _t103*(-_hc2[1]*_t53*_t74 + _t102/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.5e1*_t31*_t54 + 0.30e2*_t75*_t82));
  const double d4F_dna_dgaa3 = _t90 + na*my_piecewise3(_t7, 0, _t104*(0.3e1*_hc1[2]*_t35*_t88 + _hc1[3]*_t47*_t77 - 0.2e1*_hc1[4]*_t48/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t38*_t86));
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _t96 + nb*my_piecewise3(_t13, 0, _t104*(0.3e1*_hc2[2]*_t41*_t95 + _hc2[3]*_t53*_t81 - 0.2e1*_hc2[4]*_t54/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t44*_t93));
  const double d4F_dgaa4 = na*my_piecewise3(_t7, 0, _t105*(0.15e2*_hc1[2]*_t49/(gaa * gaa * gaa) - 0.6e1*_hc1[3]*_t84*_t85 + _hc1[4]*_t88*_t97 - 0.15e2*_t20/pow(gaa, 0.7e1 / 0.2e1)));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = nb*my_piecewise3(_t13, 0, _t105*(0.15e2*_hc2[2]*_t55/(gbb * gbb * gbb) - 0.6e1*_hc2[3]*_t91*_t92 + _hc2[4]*_t95*_t99 - 0.15e2*_t24/pow(gbb, 0.7e1 / 0.2e1)));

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
