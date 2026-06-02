/*
  Generated from python/lda_exc/lda_c_1d_css.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_css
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double zk = -0.1e1 / 0.4e1*_t1*(_t1*params->para[4] + 0.2e1)*log1p(_t2*params->para[7] + pow(_t2, params->para[9])*params->para[8])/(_t1*params->para[1] + 0.2e1*pow(_t2, params->para[5])*params->para[2] + 0.2e1*pow(_t2, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[1];
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
  const double _t4 = 0.2e1*pow(_t3, params->para[5])*params->para[2];
  const double _t5 = 0.2e1*pow(_t3, params->para[6])*params->para[3];
  const double _t6 = (0.1e1 / ((_t2 + _t4 + _t5 + 0.2e1*params->para[0])));
  const double _t7 = _t1*params->para[4];
  const double _t8 = _t7 + 0.2e1;
  const double _t9 = pow(_t3, params->para[9])*params->para[8];
  const double _t10 = log1p(_t3*params->para[7] + _t9);
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / 0.4e1)*_t1;
  const double _t14 = _t1*params->para[7];
  const double _t15 = 0.2e1*_t9;

  const double zk = -_t12*_t13;
  const double dF_dna = _t13*_t6*(0.2e1*_t10*(_t7 + 0.1e1) - _t11 - _t12*(_t2 + _t4*params->para[5] + _t5*params->para[6]) + _t8*(_t14 + _t15*params->para[9])/(_t14 + _t15 + 0.2e1));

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[4];
  const double _t3 = _t2 + 0.2e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  const double _t5 = pow(_t4, params->para[9])*params->para[8];
  const double _t6 = log1p(_t4*params->para[7] + _t5);
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*params->para[1];
  const double _t9 = pow(_t4, params->para[5])*params->para[2];
  const double _t10 = 0.2e1*_t9;
  const double _t11 = pow(_t4, params->para[6])*params->para[3];
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t10 + _t12 + _t8 + 0.2e1*params->para[0];
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.4e1)*_t1*_t14;
  const double _t16 = _t2 + 0.1e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t1*params->para[7];
  const double _t19 = 0.2e1*_t5;
  const double _t20 = _t18 + _t19 + 0.2e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t18 + _t19*params->para[9];
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t3;
  const double _t25 = _t10*params->para[5] + _t12*params->para[6] + _t8;
  const double _t26 = _t14*_t25;
  const double _t27 = _t26*_t7;
  const double _t28 = (0.1e1 / 0.2e1)*_t24;
  const double _t29 = (0.1e1 / 0.2e1)*_t7;

  const double zk = -_t15*_t7;
  const double dF_dna = _t15*(0.2e1*_t17 + _t24 - _t27 - _t7);
  const double d2F_dna2 = _t14*(_t14*_t29*(_t11*((params->para[6]) * (params->para[6])) + _t11*params->para[6] + _t8 + _t9*((params->para[5]) * (params->para[5])) + _t9*params->para[5]) - _t16*_t23 + _t17*_t26 + _t17 - 0.1e1 / 0.2e1*_t21*_t3*(_t18 + _t5*((params->para[9]) * (params->para[9])) + _t5*params->para[9]) + _t26*_t28 - 0.1e1 / 0.2e1*_t27 + _t28 - 0.1e1 / 0.2e1*_t6*(0.3e1*_t2 + 0.2e1) + (0.1e1 / 0.4e1)*(_t22 * _t22)*_t3/(_t20 * _t20) - (_t25 * _t25)*_t29/(_t13 * _t13))/(na * na);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[4];
  const double _t3 = _t2 + 0.2e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  const double _t5 = pow(_t4, params->para[9])*params->para[8];
  const double _t6 = log1p(_t4*params->para[7] + _t5);
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*params->para[1];
  const double _t9 = pow(_t4, params->para[5])*params->para[2];
  const double _t10 = 0.2e1*_t9;
  const double _t11 = pow(_t4, params->para[6])*params->para[3];
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t10 + _t12 + _t8 + 0.2e1*params->para[0];
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.4e1)*_t1*_t14;
  const double _t16 = _t2 + 0.1e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t1*params->para[7];
  const double _t19 = 0.2e1*_t5;
  const double _t20 = _t18 + _t19 + 0.2e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*params->para[9];
  const double _t23 = _t18 + _t22;
  const double _t24 = _t21*_t23;
  const double _t25 = _t24*_t3;
  const double _t26 = _t10*params->para[5] + _t12*params->para[6];
  const double _t27 = _t26 + _t8;
  const double _t28 = _t14*_t27;
  const double _t29 = _t28*_t7;
  const double _t30 = 0.3e1*_t2 + 0.2e1;
  const double _t31 = _t30*_t6;
  const double _t32 = _t16*_t24;
  const double _t33 = (0.1e1 / 0.2e1)*_t25;
  const double _t34 = (_t23 * _t23);
  const double _t35 = (0.1e1 / (_t20 * _t20));
  const double _t36 = _t34*_t35;
  const double _t37 = _t5*((params->para[9]) * (params->para[9]));
  const double _t38 = _t18 + _t37 + _t5*params->para[9];
  const double _t39 = _t21*_t38;
  const double _t40 = (0.1e1 / 0.2e1)*_t7;
  const double _t41 = (_t27 * _t27);
  const double _t42 = (0.1e1 / (_t13 * _t13));
  const double _t43 = _t41*_t42;
  const double _t44 = _t9*((params->para[5]) * (params->para[5]));
  const double _t45 = _t11*((params->para[6]) * (params->para[6]));
  const double _t46 = _t11*params->para[6] + _t44 + _t45 + _t8 + _t9*params->para[5];
  const double _t47 = _t14*_t46;
  const double _t48 = (0.3e1 / 0.2e1)*_t31;
  const double _t49 = 0.3e1*_t32;
  const double _t50 = (0.3e1 / 0.2e1)*_t3;
  const double _t51 = _t39*_t50;
  const double _t52 = (0.3e1 / 0.2e1)*_t7;

  const double zk = -_t15*_t7;
  const double dF_dna = _t15*(0.2e1*_t17 + _t25 - _t29 - _t7);
  const double d2F_dna2 = _t14*(_t17*_t28 + _t17 + _t28*_t33 - 0.1e1 / 0.2e1*_t29 + (0.1e1 / 0.4e1)*_t3*_t36 - 0.1e1 / 0.2e1*_t3*_t39 - 0.1e1 / 0.2e1*_t31 - _t32 + _t33 - _t40*_t43 + _t40*_t47)/(na * na);
  const double d3F_dna3 = _t14*(0.3e1*_t14*_t16*_t27*_t6 + (0.3e1 / 0.2e1)*_t14*_t21*_t23*_t27*_t3 + (0.3e1 / 0.4e1)*_t14*_t27*_t3*_t34*_t35 + (0.3e1 / 0.2e1)*_t14*_t3*_t46*_t6 - _t14*_t40*(_t11*((params->para[6]) * (params->para[6]) * (params->para[6])) + _t26 + 0.3e1*_t44 + 0.3e1*_t45 + 0.3e1*_t8 + _t9*((params->para[5]) * (params->para[5]) * (params->para[5]))) + 0.3e1*_t16*_t21*_t38 - 0.3e1 / 0.2e1*_t16*_t36 + 0.3e1*_t16*_t41*_t42*_t6 - 0.3e1*_t17*_t47 + (0.3e1 / 0.2e1)*_t21*_t23*_t3*_t41*_t42 + (0.3e1 / 0.2e1)*_t21*_t23*_t30 + (0.1e1 / 0.2e1)*_t21*_t3*(0.3e1*_t18 + _t22 + 0.3e1*_t37 + _t5*((params->para[9]) * (params->para[9]) * (params->para[9]))) - _t23*_t35*_t38*_t50 - 0.3e1 / 0.2e1*_t25*_t47 + 0.3e1*_t27*_t3*_t42*_t46*_t6 - _t28*_t48 - _t28*_t49 - _t28*_t51 + (0.3e1 / 0.4e1)*_t3*_t34*_t35 - _t43*_t52 - _t48 - _t49 - _t51 + 0.3e1*_t6*(0.2e1*_t2 + 0.1e1) + (0.1e1 / 0.2e1)*(_t23 * _t23 * _t23)*_t3/(_t20 * _t20 * _t20) - (_t27 * _t27 * _t27)*_t52/(_t13 * _t13 * _t13))/(na * na * na);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[4];
  const double _t3 = _t2 + 0.2e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  const double _t5 = pow(_t4, params->para[9])*params->para[8];
  const double _t6 = log1p(_t4*params->para[7] + _t5);
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*params->para[1];
  const double _t9 = pow(_t4, params->para[5])*params->para[2];
  const double _t10 = 0.2e1*_t9;
  const double _t11 = pow(_t4, params->para[6])*params->para[3];
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t10 + _t12 + _t8 + 0.2e1*params->para[0];
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.4e1)*_t1*_t14;
  const double _t16 = _t2 + 0.1e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t1*params->para[7];
  const double _t19 = 0.2e1*_t5;
  const double _t20 = _t18 + _t19 + 0.2e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*params->para[9];
  const double _t23 = _t18 + _t22;
  const double _t24 = _t21*_t23;
  const double _t25 = _t24*_t3;
  const double _t26 = _t10*params->para[5] + _t12*params->para[6];
  const double _t27 = _t26 + _t8;
  const double _t28 = _t14*_t27;
  const double _t29 = _t28*_t7;
  const double _t30 = 0.3e1*_t2 + 0.2e1;
  const double _t31 = _t30*_t6;
  const double _t32 = _t16*_t24;
  const double _t33 = (0.1e1 / 0.2e1)*_t25;
  const double _t34 = (_t23 * _t23);
  const double _t35 = (0.1e1 / (_t20 * _t20));
  const double _t36 = _t34*_t35;
  const double _t37 = _t3*_t36;
  const double _t38 = (0.1e1 / 0.2e1)*_t3;
  const double _t39 = _t5*params->para[9];
  const double _t40 = _t5*((params->para[9]) * (params->para[9]));
  const double _t41 = _t18 + _t39 + _t40;
  const double _t42 = _t21*_t41;
  const double _t43 = (0.1e1 / 0.2e1)*_t7;
  const double _t44 = (_t27 * _t27);
  const double _t45 = (0.1e1 / (_t13 * _t13));
  const double _t46 = _t44*_t45;
  const double _t47 = _t9*params->para[5];
  const double _t48 = _t11*params->para[6];
  const double _t49 = _t9*((params->para[5]) * (params->para[5]));
  const double _t50 = _t11*((params->para[6]) * (params->para[6]));
  const double _t51 = _t47 + _t48 + _t49 + _t50 + _t8;
  const double _t52 = _t14*_t51;
  const double _t53 = 0.2e1*_t2 + 0.1e1;
  const double _t54 = (0.3e1 / 0.2e1)*_t31;
  const double _t55 = 0.3e1*_t32;
  const double _t56 = _t16*_t36;
  const double _t57 = (_t23 * _t23 * _t23);
  const double _t58 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t59 = (0.3e1 / 0.2e1)*_t3;
  const double _t60 = _t42*_t59;
  const double _t61 = _t5*((params->para[9]) * (params->para[9]) * (params->para[9]));
  const double _t62 = 0.3e1*_t18 + _t22 + 0.3e1*_t40 + _t61;
  const double _t63 = _t23*_t41;
  const double _t64 = _t35*_t63;
  const double _t65 = (0.3e1 / 0.2e1)*_t7;
  const double _t66 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t67 = (_t27 * _t27 * _t27)*_t66;
  const double _t68 = _t9*((params->para[5]) * (params->para[5]) * (params->para[5]));
  const double _t69 = _t11*((params->para[6]) * (params->para[6]) * (params->para[6]));
  const double _t70 = _t26 + 0.3e1*_t49 + 0.3e1*_t50 + _t68 + _t69 + 0.3e1*_t8;
  const double _t71 = _t14*_t43;
  const double _t72 = 0.12e2*_t53*_t6;
  const double _t73 = 0.6e1*_t24*_t30;
  const double _t74 = 0.6e1*_t56;
  const double _t75 = _t57*_t58;
  const double _t76 = 0.4e1*_t16;
  const double _t77 = 0.2e1*_t3;
  const double _t78 = _t75*_t77;
  const double _t79 = 0.12e2*_t16*_t42;
  const double _t80 = 0.6e1*_t42;
  const double _t81 = _t3*_t35;
  const double _t82 = _t21*_t62;
  const double _t83 = _t77*_t82;
  const double _t84 = 0.6e1*_t63*_t81;
  const double _t85 = 0.6e1*_t31;
  const double _t86 = 0.12e2*_t17;
  const double _t87 = 0.6e1*_t7;
  const double _t88 = 0.12e2*_t32;
  const double _t89 = 0.6e1*_t25;
  const double _t90 = 0.3e1*_t37;
  const double _t91 = _t3*_t80;
  const double _t92 = _t27*_t45;
  const double _t93 = _t51*_t92;
  const double _t94 = _t51*_t7;
  const double _t95 = _t14*_t70;
  const double _t96 = 0.2e1*_t95;

  const double zk = -_t15*_t7;
  const double dF_dna = _t15*(0.2e1*_t17 + _t25 - _t29 - _t7);
  const double d2F_dna2 = _t14*(_t17*_t28 + _t17 + _t28*_t33 - 0.1e1 / 0.2e1*_t29 - 0.1e1 / 0.2e1*_t31 - _t32 + _t33 + (0.1e1 / 0.4e1)*_t37 - _t38*_t42 - _t43*_t46 + _t43*_t52)/(na * na);
  const double d3F_dna3 = _t14*(0.3e1*_t14*_t16*_t27*_t6 + (0.3e1 / 0.2e1)*_t14*_t21*_t23*_t27*_t3 + (0.3e1 / 0.4e1)*_t14*_t27*_t3*_t34*_t35 + (0.3e1 / 0.2e1)*_t14*_t3*_t51*_t6 + 0.3e1*_t16*_t21*_t41 + 0.3e1*_t16*_t44*_t45*_t6 - 0.3e1*_t17*_t52 + (0.3e1 / 0.2e1)*_t21*_t23*_t3*_t44*_t45 + (0.3e1 / 0.2e1)*_t21*_t23*_t30 + (0.1e1 / 0.2e1)*_t21*_t3*_t62 - 0.3e1 / 0.2e1*_t25*_t52 + 0.3e1*_t27*_t3*_t45*_t51*_t6 - _t28*_t54 - _t28*_t55 - _t28*_t60 + (0.3e1 / 0.4e1)*_t3*_t34*_t35 + (0.1e1 / 0.2e1)*_t3*_t57*_t58 - _t46*_t65 + 0.3e1*_t53*_t6 - _t54 - _t55 - 0.3e1 / 0.2e1*_t56 - _t59*_t64 - _t60 - _t65*_t67 - _t70*_t71)/(na * na * na);
  const double d4F_dna4 = _t14*(0.12e2*_t16*_t64 - 0.24e2*_t17*_t93 + 0.4e1*_t17*_t95 - _t21*_t38*(0.12e2*_t18 + 0.6e1*_t39 + 0.11e2*_t40 + _t5*((params->para[9]) * (params->para[9]) * (params->para[9]) * (params->para[9])) + 0.6e1*_t61) + _t23*_t35*_t62*_t77 - 0.12e2*_t24*_t53 - 0.12e2*_t25*_t93 + _t25*_t96 + _t28*_t72 + _t28*_t73 - _t28*_t74 + _t28*_t78 + _t28*_t79 + _t28*_t83 - _t28*_t84 - _t28*_t85 - _t28*_t88 + _t28*_t90 - _t28*_t91 - 0.6e1*_t3*_t34*_t41*_t58 + 0.3e1*_t30*_t36 - _t30*_t80 + 0.3e1*(_t41 * _t41)*_t81 + 0.18e2*_t44*_t66*_t94 - _t45*(_t51 * _t51)*_t87 - _t46*_t85 + _t46*_t86 - _t46*_t88 + _t46*_t89 + _t46*_t90 - _t46*_t91 + _t52*_t85 - _t52*_t86 + _t52*_t88 - _t52*_t89 - _t52*_t90 + _t52*_t91 - 0.6e1*_t6*(0.5e1*_t2 + 0.2e1) + _t67*_t86 - _t67*_t87 + _t67*_t89 - 0.4e1*_t7*_t70*_t92 - _t7*_t96 + _t71*(_t11*((params->para[6]) * (params->para[6]) * (params->para[6]) * (params->para[6])) + 0.6e1*_t47 + 0.6e1*_t48 + 0.11e2*_t49 + 0.11e2*_t50 + 0.6e1*_t68 + 0.6e1*_t69 + 0.12e2*_t8 + _t9*((params->para[5]) * (params->para[5]) * (params->para[5]) * (params->para[5]))) + _t72 + _t73 - _t74 - _t75*_t76 - _t76*_t82 + _t78 + _t79 + _t83 - _t84 + 0.12e2*_t92*_t94 + (_t23 * _t23 * _t23 * _t23)*_t59/(_t20 * _t20 * _t20 * _t20) - (_t27 * _t27 * _t27 * _t27)*_t87/(_t13 * _t13 * _t13 * _t13))/(na * na * na * na);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (_t2*params->para[4] + 0.2e1)*log1p(_t3*params->para[7] + pow(_t3, params->para[9])*params->para[8])/(_t2*params->para[1] + 0.2e1*pow(_t3, params->para[5])*params->para[2] + 0.2e1*pow(_t3, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  const double zk = -0.1e1 / 0.4e1*_t2*(_t4 + (-_t4 + (_t2*params->ferro[4] + 0.2e1)*log1p(_t3*params->ferro[7] + pow(_t3, params->ferro[9])*params->ferro[8])/(_t2*params->ferro[1] + 0.2e1*pow(_t3, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t3, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0]))*((na - nb) * (na - nb))/(_t1 * _t1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = (0.1e1 / 0.2e1)*_t2;
  const double _t6 = _t2*params->para[1] + 0.2e1*pow(_t5, params->para[5])*params->para[2] + 0.2e1*pow(_t5, params->para[6])*params->para[3] + 0.2e1*params->para[0];
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = pow(_t5, params->para[9])*params->para[8];
  const double _t9 = log1p(_t5*params->para[7] + _t8);
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t2*params->ferro[4];
  const double _t13 = _t12 + 0.2e1;
  const double _t14 = _t2*params->ferro[1] + 0.2e1*pow(_t5, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t5, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0];
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = pow(_t5, params->ferro[9])*params->ferro[8];
  const double _t17 = log1p(_t16 + _t5*params->ferro[7]);
  const double _t18 = _t15*_t17;
  const double _t19 = -_t11 + _t13*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = na - nb;
  const double _t22 = (_t21 * _t21);
  const double _t23 = _t20*_t22;
  const double _t24 = _t11 + _t19*_t23;
  const double _t25 = (0.1e1 / 0.4e1)*_t2;
  const double _t26 = 0.2e1*_t19*_t2*_t21;
  const double _t27 = 0.2e1*_t1;
  const double _t28 = _t13*_t2;
  const double _t29 = _t2*_t4;
  const double _t30 = -0.2e1*_t10*(_t3 + 0.1e1) - _t29*_t7*(pow(_t27, 0.1e1 - params->para[9])*params->para[8]*params->para[9] + params->para[7])/(_t2*params->para[7] + 0.2e1*_t8 + 0.2e1) + _t29*_t9*(pow(_t27, 0.1e1 - params->para[5])*params->para[2]*params->para[5] + pow(_t27, 0.1e1 - params->para[6])*params->para[3]*params->para[6] + params->para[1])/(_t6 * _t6);
  const double _t31 = -0.2e1*_t19*_t23 - _t20*_t22*(_t15*_t28*(pow(_t27, 0.1e1 - params->ferro[9])*params->ferro[8]*params->ferro[9] + params->ferro[7])/(0.2e1*_t16 + _t2*params->ferro[7] + 0.2e1) + 0.2e1*_t18*(_t12 + 0.1e1) + _t30 - _t17*_t28*(pow(_t27, 0.1e1 - params->ferro[5])*params->ferro[2]*params->ferro[5] + pow(_t27, 0.1e1 - params->ferro[6])*params->ferro[3]*params->ferro[6] + params->ferro[1])/(_t14 * _t14)) + _t24 + _t30;

  const double zk = -_t24*_t25;
  const double dF_dna = _t25*(-_t26 - _t31);
  const double dF_dnb = _t25*(_t26 - _t31);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = _t2*params->para[1];
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t7 = pow(_t6, params->para[5])*params->para[2];
  const double _t8 = pow(_t6, params->para[6])*params->para[3];
  const double _t9 = _t5 + 0.2e1*_t7 + 0.2e1*_t8 + 0.2e1*params->para[0];
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = pow(_t6, params->para[9])*params->para[8];
  const double _t12 = log1p(_t11 + _t6*params->para[7]);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t4;
  const double _t15 = _t2*params->ferro[4];
  const double _t16 = _t15 + 0.2e1;
  const double _t17 = _t2*params->ferro[1];
  const double _t18 = pow(_t6, params->ferro[5])*params->ferro[2];
  const double _t19 = pow(_t6, params->ferro[6])*params->ferro[3];
  const double _t20 = _t17 + 0.2e1*_t18 + 0.2e1*_t19 + 0.2e1*params->ferro[0];
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(_t6, params->ferro[9])*params->ferro[8];
  const double _t23 = log1p(_t22 + _t6*params->ferro[7]);
  const double _t24 = _t21*_t23;
  const double _t25 = _t16*_t24;
  const double _t26 = -_t14 + _t25;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = na - nb;
  const double _t29 = (_t28 * _t28);
  const double _t30 = _t27*_t29;
  const double _t31 = _t26*_t30;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / 0.4e1)*_t2;
  const double _t34 = _t2*_t28;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _t15 + 0.1e1;
  const double _t38 = _t2*params->ferro[7];
  const double _t39 = 0.2e1*_t22 + _t38 + 0.2e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t16*_t21;
  const double _t42 = 0.2e1*_t1;
  const double _t43 = pow(_t42, 0.1e1 - params->ferro[9])*params->ferro[8]*params->ferro[9];
  const double _t44 = _t43 + params->ferro[7];
  const double _t45 = (0.1e1 / (_t20 * _t20));
  const double _t46 = _t23*_t45;
  const double _t47 = _t16*_t46;
  const double _t48 = pow(_t42, 0.1e1 - params->ferro[5])*params->ferro[2]*params->ferro[5];
  const double _t49 = pow(_t42, 0.1e1 - params->ferro[6])*params->ferro[3]*params->ferro[6];
  const double _t50 = _t48 + _t49 + params->ferro[1];
  const double _t51 = _t2*_t50;
  const double _t52 = _t3 + 0.1e1;
  const double _t53 = (0.1e1 / (_t9 * _t9));
  const double _t54 = _t12*_t4*_t53;
  const double _t55 = pow(_t42, 0.1e1 - params->para[5])*params->para[2]*params->para[5];
  const double _t56 = pow(_t42, 0.1e1 - params->para[6])*params->para[3]*params->para[6];
  const double _t57 = _t55 + _t56 + params->para[1];
  const double _t58 = _t2*params->para[7];
  const double _t59 = 0.2e1*_t11 + _t58 + 0.2e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t10*_t60;
  const double _t62 = _t4*_t61;
  const double _t63 = pow(_t42, 0.1e1 - params->para[9])*params->para[8]*params->para[9];
  const double _t64 = _t63 + params->para[7];
  const double _t65 = _t2*_t64;
  const double _t66 = -0.2e1*_t13*_t52 + _t2*_t54*_t57 - _t62*_t65;
  const double _t67 = _t2*_t40*_t41*_t44 + 0.2e1*_t24*_t37 - _t47*_t51 + _t66;
  const double _t68 = -_t26*_t30;
  const double _t69 = -_t27*_t29*_t67 + _t32 + _t66 + 0.2e1*_t68;
  const double _t70 = _t34*_t67;
  const double _t71 = (0.1e1 / 0.2e1)*_t25;
  const double _t72 = (0.1e1 / 0.2e1)*_t14;
  const double _t73 = _t13*(0.3e1*_t3 + 0.2e1);
  const double _t74 = _t52*_t61*_t65;
  const double _t75 = (_t64 * _t64);
  const double _t76 = (0.1e1 / (_t59 * _t59));
  const double _t77 = _t27*_t4;
  const double _t78 = _t12*(_t57 * _t57)/(_t9 * _t9 * _t9);
  const double _t79 = 0.4e1*_t2;
  const double _t80 = _t62*(-0.4e1*_t11*params->para[9] + _t27*pow(_t42, 0.2e1 - params->para[9])*params->para[8]*((params->para[9]) * (params->para[9])) + 0.4e1*_t58 + _t63*_t79);
  const double _t81 = _t27*pow(_t42, 0.2e1 - params->para[5])*params->para[2]*((params->para[5]) * (params->para[5])) + _t27*pow(_t42, 0.2e1 - params->para[6])*params->para[3]*((params->para[6]) * (params->para[6])) + 0.4e1*_t5 + _t55*_t79 + _t56*_t79 - 0.4e1*_t7*params->para[5] - 0.4e1*_t8*params->para[6];
  const double _t82 = -_t10*_t12*_t52 - 0.1e1 / 0.2e1*_t10*_t2*_t4*_t60*_t64 - 0.1e1 / 0.4e1*_t10*_t27*_t4*_t75*_t76 - _t12*_t2*_t52*_t53*_t57 - 0.1e1 / 0.8e1*_t12*_t4*_t53*_t81 - 0.1e1 / 0.2e1*_t27*_t4*_t53*_t57*_t60*_t64 + (0.1e1 / 0.2e1)*_t30*_t67 + (0.1e1 / 0.8e1)*_t30*(0.2e1*_t10*_t27*_t4*_t75*_t76 + 0.8e1*_t12*_t2*_t52*_t53*_t57 + _t12*_t4*_t53*_t81 + _t16*_t21*_t40*(-0.4e1*_t22*params->ferro[9] + _t27*pow(_t42, 0.2e1 - params->ferro[9])*params->ferro[8]*((params->ferro[9]) * (params->ferro[9])) + 0.4e1*_t38 + _t43*_t79) - 0.4e1*_t16*_t27*_t40*_t44*_t45*_t50 + 0.4e1*_t16*_t23*_t27*(_t50 * _t50)/(_t20 * _t20 * _t20) + 0.8e1*_t2*_t21*_t37*_t40*_t44 + 0.4e1*_t21*_t23*(0.3e1*_t15 + 0.2e1) + 0.4e1*_t27*_t4*_t53*_t57*_t60*_t64 - 0.2e1*_t27*_t41*(_t44 * _t44)/(_t39 * _t39) - 0.8e1*_t37*_t46*_t51 - _t47*(0.4e1*_t17 - 0.4e1*_t18*params->ferro[5] - 0.4e1*_t19*params->ferro[6] + _t27*pow(_t42, 0.2e1 - params->ferro[5])*params->ferro[2]*((params->ferro[5]) * (params->ferro[5])) + _t27*pow(_t42, 0.2e1 - params->ferro[6])*params->ferro[3]*((params->ferro[6]) * (params->ferro[6])) + _t48*_t79 + _t49*_t79) - 0.4e1*_t73 - 0.8e1*_t74 - 0.4e1*_t77*_t78 - _t80) + (0.3e1 / 0.2e1)*_t31 + _t54*_t57*_t6 + _t68 + (0.1e1 / 0.2e1)*_t73 + _t74 + (0.1e1 / 0.2e1)*_t77*_t78 + (0.1e1 / 0.8e1)*_t80;
  const double _t83 = _t71 - _t72 + _t82;

  const double zk = -_t32*_t33;
  const double dF_dna = _t33*(-_t36 - _t69);
  const double dF_dnb = _t33*(_t36 - _t69);
  const double d2F_dna2 = _t27*(_t35 + _t70 - _t83);
  const double d2F_dna_dnb = _t27*(_t71 - _t72 - _t82);
  const double d2F_dnb2 = _t27*(-_t35 - _t70 - _t83);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = _t2*params->para[1];
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t7 = pow(_t6, params->para[5])*params->para[2];
  const double _t8 = pow(_t6, params->para[6])*params->para[3];
  const double _t9 = _t5 + 0.2e1*_t7 + 0.2e1*_t8 + 0.2e1*params->para[0];
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = pow(_t6, params->para[9])*params->para[8];
  const double _t12 = log1p(_t11 + _t6*params->para[7]);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t4;
  const double _t15 = _t2*params->ferro[4];
  const double _t16 = _t15 + 0.2e1;
  const double _t17 = _t2*params->ferro[1];
  const double _t18 = pow(_t6, params->ferro[5])*params->ferro[2];
  const double _t19 = pow(_t6, params->ferro[6])*params->ferro[3];
  const double _t20 = _t17 + 0.2e1*_t18 + 0.2e1*_t19 + 0.2e1*params->ferro[0];
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(_t6, params->ferro[9])*params->ferro[8];
  const double _t23 = log1p(_t22 + _t6*params->ferro[7]);
  const double _t24 = _t21*_t23;
  const double _t25 = _t16*_t24;
  const double _t26 = -_t14 + _t25;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = na - nb;
  const double _t29 = (_t28 * _t28);
  const double _t30 = _t27*_t29;
  const double _t31 = _t26*_t30;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / 0.4e1)*_t2;
  const double _t34 = _t2*_t28;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _t15 + 0.1e1;
  const double _t38 = _t24*_t37;
  const double _t39 = _t2*params->ferro[7];
  const double _t40 = 0.2e1*_t22 + _t39 + 0.2e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t16*_t21;
  const double _t43 = _t41*_t42;
  const double _t44 = 0.2e1*_t1;
  const double _t45 = pow(_t44, 0.1e1 - params->ferro[9])*params->ferro[8];
  const double _t46 = _t45*params->ferro[9];
  const double _t47 = _t46 + params->ferro[7];
  const double _t48 = _t2*_t47;
  const double _t49 = _t43*_t48;
  const double _t50 = (0.1e1 / (_t20 * _t20));
  const double _t51 = _t23*_t50;
  const double _t52 = _t16*_t51;
  const double _t53 = pow(_t44, 0.1e1 - params->ferro[5])*params->ferro[2];
  const double _t54 = _t53*params->ferro[5];
  const double _t55 = pow(_t44, 0.1e1 - params->ferro[6])*params->ferro[3];
  const double _t56 = _t55*params->ferro[6];
  const double _t57 = _t54 + _t56 + params->ferro[1];
  const double _t58 = _t2*_t57;
  const double _t59 = _t52*_t58;
  const double _t60 = _t3 + 0.1e1;
  const double _t61 = _t13*_t60;
  const double _t62 = (0.1e1 / (_t9 * _t9));
  const double _t63 = _t12*_t62;
  const double _t64 = _t4*_t63;
  const double _t65 = pow(_t44, 0.1e1 - params->para[5])*params->para[2];
  const double _t66 = _t65*params->para[5];
  const double _t67 = pow(_t44, 0.1e1 - params->para[6])*params->para[3];
  const double _t68 = _t67*params->para[6];
  const double _t69 = _t66 + _t68 + params->para[1];
  const double _t70 = _t2*_t69;
  const double _t71 = _t64*_t70;
  const double _t72 = _t2*params->para[7];
  const double _t73 = 0.2e1*_t11 + _t72 + 0.2e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t10*_t74;
  const double _t76 = _t4*_t75;
  const double _t77 = pow(_t44, 0.1e1 - params->para[9])*params->para[8];
  const double _t78 = _t77*params->para[9];
  const double _t79 = _t78 + params->para[7];
  const double _t80 = _t2*_t79;
  const double _t81 = _t76*_t80;
  const double _t82 = -0.2e1*_t61 + _t71 - _t81;
  const double _t83 = 0.2e1*_t38 + _t49 - _t59 + _t82;
  const double _t84 = -_t26*_t30;
  const double _t85 = -_t27*_t29*_t83 + _t32 + _t82 + 0.2e1*_t84;
  const double _t86 = _t34*_t83;
  const double _t87 = _t30*_t83;
  const double _t88 = 0.3e1*_t3 + 0.2e1;
  const double _t89 = _t13*_t88;
  const double _t90 = 0.3e1*_t15 + 0.2e1;
  const double _t91 = _t60*_t75;
  const double _t92 = _t80*_t91;
  const double _t93 = (0.1e1 / (_t40 * _t40));
  const double _t94 = _t42*_t93;
  const double _t95 = (_t47 * _t47);
  const double _t96 = _t27*_t95;
  const double _t97 = (_t79 * _t79);
  const double _t98 = (0.1e1 / (_t73 * _t73));
  const double _t99 = _t51*_t58;
  const double _t100 = (_t57 * _t57);
  const double _t101 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t102 = _t27*_t4;
  const double _t103 = (_t69 * _t69);
  const double _t104 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t105 = _t103*_t104;
  const double _t106 = _t105*_t12;
  const double _t107 = _t16*_t41*_t50;
  const double _t108 = _t47*_t57;
  const double _t109 = _t11*params->para[9];
  const double _t110 = 0.4e1*_t2;
  const double _t111 = ((params->para[9]) * (params->para[9]));
  const double _t112 = _t111*_t27*pow(_t44, 0.2e1 - params->para[9])*params->para[8];
  const double _t113 = -0.4e1*_t109 + _t110*_t78 + _t112 + 0.4e1*_t72;
  const double _t114 = _t113*_t76;
  const double _t115 = _t22*params->ferro[9];
  const double _t116 = ((params->ferro[9]) * (params->ferro[9]));
  const double _t117 = _t116*_t27*pow(_t44, 0.2e1 - params->ferro[9])*params->ferro[8];
  const double _t118 = _t110*_t46 - 0.4e1*_t115 + _t117 + 0.4e1*_t39;
  const double _t119 = _t18*params->ferro[5];
  const double _t120 = _t19*params->ferro[6];
  const double _t121 = ((params->ferro[5]) * (params->ferro[5]));
  const double _t122 = _t121*_t27*pow(_t44, 0.2e1 - params->ferro[5])*params->ferro[2];
  const double _t123 = ((params->ferro[6]) * (params->ferro[6]));
  const double _t124 = _t123*_t27*pow(_t44, 0.2e1 - params->ferro[6])*params->ferro[3];
  const double _t125 = _t110*_t54 + _t110*_t56 - 0.4e1*_t119 - 0.4e1*_t120 + _t122 + _t124 + 0.4e1*_t17;
  const double _t126 = _t7*params->para[5];
  const double _t127 = _t8*params->para[6];
  const double _t128 = ((params->para[5]) * (params->para[5]));
  const double _t129 = _t128*_t27*pow(_t44, 0.2e1 - params->para[5])*params->para[2];
  const double _t130 = ((params->para[6]) * (params->para[6]));
  const double _t131 = _t130*_t27*pow(_t44, 0.2e1 - params->para[6])*params->para[3];
  const double _t132 = _t110*_t66 + _t110*_t68 - 0.4e1*_t126 - 0.4e1*_t127 + _t129 + _t131 + 0.4e1*_t5;
  const double _t133 = 0.2e1*_t10*_t27*_t4*_t97*_t98 + 0.4e1*_t100*_t101*_t16*_t23*_t27 - 0.4e1*_t102*_t106 - 0.4e1*_t107*_t108*_t27 - _t114 + _t118*_t16*_t21*_t41 + _t12*_t132*_t4*_t62 + 0.8e1*_t12*_t2*_t60*_t62*_t69 - _t125*_t52 + 0.8e1*_t2*_t21*_t37*_t41*_t47 + 0.4e1*_t21*_t23*_t90 + 0.4e1*_t27*_t4*_t62*_t69*_t74*_t79 - 0.8e1*_t37*_t99 - 0.4e1*_t89 - 0.8e1*_t92 - 0.2e1*_t94*_t96;
  const double _t134 = _t133*_t30;
  const double _t135 = _t102*_t106;
  const double _t136 = _t6*_t64*_t69;
  const double _t137 = -_t10*_t12*_t60 - 0.1e1 / 0.2e1*_t10*_t2*_t4*_t74*_t79 + _t136;
  const double _t138 = -0.1e1 / 0.4e1*_t10*_t27*_t4*_t97*_t98 + (0.1e1 / 0.8e1)*_t114 - 0.1e1 / 0.8e1*_t12*_t132*_t4*_t62 - _t12*_t2*_t60*_t62*_t69 + (0.1e1 / 0.8e1)*_t134 + (0.1e1 / 0.2e1)*_t135 + _t137 - 0.1e1 / 0.2e1*_t27*_t4*_t62*_t69*_t74*_t79 + (0.3e1 / 0.2e1)*_t31 + _t84 + (0.1e1 / 0.2e1)*_t87 + (0.1e1 / 0.2e1)*_t89 + _t92;
  const double _t139 = (0.1e1 / 0.2e1)*_t25;
  const double _t140 = (0.1e1 / 0.2e1)*_t14;
  const double _t141 = _t139 - _t140;
  const double _t142 = _t138 + _t141;
  const double _t143 = -_t139 + _t140;
  const double _t144 = _t35 + _t86;
  const double _t145 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t146 = 0.3e1*_t61;
  const double _t147 = (0.3e1 / 0.2e1)*_t14;
  const double _t148 = (0.3e1 / 0.2e1)*_t81;
  const double _t149 = (0.3e1 / 0.2e1)*_t59;
  const double _t150 = (0.3e1 / 0.4e1)*_t133*_t34 + 0.3e1*_t35 + 0.3e1*_t86;
  const double _t151 = 0.2e1*_t3 + 0.1e1;
  const double _t152 = 0.6e1*_t84;
  const double _t153 = _t13*_t151;
  const double _t154 = _t75*_t80;
  const double _t155 = (_t79 * _t79 * _t79);
  const double _t156 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t157 = _t10*_t4;
  const double _t158 = _t155*_t156*_t157;
  const double _t159 = 0.24e2*_t145;
  const double _t160 = (_t69 * _t69 * _t69);
  const double _t161 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t162 = _t27*_t60;
  const double _t163 = _t106*_t162;
  const double _t164 = _t74*_t79;
  const double _t165 = _t105*_t164;
  const double _t166 = _t97*_t98;
  const double _t167 = _t145*_t4;
  const double _t168 = _t62*_t69;
  const double _t169 = _t166*_t167*_t168;
  const double _t170 = _t113*_t91;
  const double _t171 = 0.6e1*_t107;
  const double _t172 = 0.24e2*_t2;
  const double _t173 = -0.32e2*_t109 - 0.16e2*_t11*_t111 - _t110*_t111*_t77 + 0.12e2*_t112 + _t145*pow(_t44, 0.3e1 - params->para[9])*params->para[8]*((params->para[9]) * (params->para[9]) * (params->para[9])) + _t172*_t78 + 0.24e2*_t72;
  const double _t174 = _t173*_t76;
  const double _t175 = _t132*_t4;
  const double _t176 = _t104*_t12*_t175*_t70;
  const double _t177 = -_t110*_t128*_t65 - _t110*_t130*_t67 - 0.32e2*_t126 - 0.32e2*_t127 - 0.16e2*_t128*_t7 + 0.12e2*_t129 - 0.16e2*_t130*_t8 + 0.12e2*_t131 + _t145*pow(_t44, 0.3e1 - params->para[5])*params->para[2]*((params->para[5]) * (params->para[5]) * (params->para[5])) + _t145*pow(_t44, 0.3e1 - params->para[6])*params->para[3]*((params->para[6]) * (params->para[6]) * (params->para[6])) + _t172*_t66 + _t172*_t68 + 0.24e2*_t5;
  const double _t178 = 0.6e1*_t10*_t113*_t2*_t4*_t79*_t98 + 0.24e2*_t10*_t27*_t60*_t97*_t98 + 0.24e2*_t100*_t101*_t145*_t16*_t41*_t47 + 0.48e2*_t100*_t101*_t23*_t27*_t37 + 0.12e2*_t101*_t125*_t16*_t2*_t23*_t57 - 0.48e2*_t108*_t27*_t37*_t41*_t50 + 0.6e1*_t113*_t2*_t4*_t62*_t69*_t74 - _t118*_t171*_t58 + 0.12e2*_t118*_t21*_t37*_t41 - 0.6e1*_t118*_t48*_t94 + 0.12e2*_t12*_t132*_t60*_t62 + 0.24e2*_t12*_t145*_t160*_t161*_t4 + _t12*_t177*_t4*_t62 + 0.24e2*_t12*_t2*_t62*_t69*_t88 - _t125*_t171*_t48 - 0.12e2*_t125*_t37*_t51 + 0.6e1*_t132*_t2*_t4*_t62*_t74*_t79 - 0.8e1*_t145*_t158 + 0.8e1*_t145*_t16*_t21*(_t47 * _t47 * _t47)/(_t40 * _t40 * _t40) + 0.12e2*_t145*_t16*_t50*_t57*_t93*_t95 - 0.48e2*_t153 - 0.24e2*_t154*_t88 - _t159*_t16*_t23*(_t57 * _t57 * _t57)/(_t20 * _t20 * _t20 * _t20) - _t159*_t165*_t4 + _t16*_t21*_t41*(-_t110*_t116*_t45 - 0.32e2*_t115 - 0.16e2*_t116*_t22 + 0.12e2*_t117 + _t145*pow(_t44, 0.3e1 - params->ferro[9])*params->ferro[8]*((params->ferro[9]) * (params->ferro[9]) * (params->ferro[9])) + _t172*_t46 + 0.24e2*_t39) - 0.48e2*_t163 - 0.12e2*_t169 - 0.12e2*_t170 - _t174 - 0.12e2*_t176 + 0.24e2*_t2*_t21*_t41*_t47*_t90 + 0.48e2*_t21*_t23*(0.2e1*_t15 + 0.1e1) - 0.24e2*_t21*_t37*_t93*_t96 + 0.48e2*_t27*_t60*_t62*_t69*_t74*_t79 - _t52*(-_t110*_t121*_t53 - _t110*_t123*_t55 - 0.32e2*_t119 - 0.32e2*_t120 - 0.16e2*_t121*_t18 + 0.12e2*_t122 - 0.16e2*_t123*_t19 + 0.12e2*_t124 + _t145*pow(_t44, 0.3e1 - params->ferro[5])*params->ferro[2]*((params->ferro[5]) * (params->ferro[5]) * (params->ferro[5])) + _t145*pow(_t44, 0.3e1 - params->ferro[6])*params->ferro[3]*((params->ferro[6]) * (params->ferro[6]) * (params->ferro[6])) + 0.24e2*_t17 + _t172*_t54 + _t172*_t56) - 0.24e2*_t90*_t99;
  const double _t179 = (0.3e1 / 0.2e1)*_t89;
  const double _t180 = (0.9e1 / 0.2e1)*_t31;
  const double _t181 = (0.1e1 / 0.16e2)*_t177*_t64;
  const double _t182 = _t60*_t63;
  const double _t183 = (0.3e1 / 0.4e1)*_t132*_t182;
  const double _t184 = (0.3e1 / 0.8e1)*_t114;
  const double _t185 = 0.3e1*_t92;
  const double _t186 = _t10*_t166;
  const double _t187 = (0.3e1 / 0.2e1)*_t162*_t186;
  const double _t188 = (0.3e1 / 0.2e1)*_t88;
  const double _t189 = _t188*_t63*_t70;
  const double _t190 = (0.3e1 / 0.2e1)*_t167;
  const double _t191 = _t12*_t160*_t161*_t190;
  const double _t192 = (0.3e1 / 0.2e1)*_t135;
  const double _t193 = _t164*_t168;
  const double _t194 = 0.3e1*_t162*_t193;
  const double _t195 = _t62*_t74;
  const double _t196 = (0.3e1 / 0.8e1)*_t80;
  const double _t197 = _t175*_t195*_t196;
  const double _t198 = (0.3e1 / 0.8e1)*_t113*_t195*_t4*_t70;
  const double _t199 = _t113*_t157*_t196*_t98;
  const double _t200 = -0.3e1 / 0.4e1*_t10*_t113*_t60*_t74 - 0.3e1*_t10*_t12*_t151 - 0.1e1 / 0.2e1*_t10*_t145*_t155*_t156*_t4 - 0.1e1 / 0.16e2*_t10*_t173*_t4*_t74 - 0.3e1 / 0.2e1*_t10*_t2*_t74*_t79*_t88 - 0.3e1 / 0.4e1*_t10*_t27*_t4*_t97*_t98 - 0.3e1*_t103*_t104*_t12*_t27*_t60 - 0.3e1 / 0.2e1*_t103*_t104*_t145*_t4*_t74*_t79 - 0.3e1 / 0.4e1*_t104*_t12*_t132*_t2*_t4*_t69 - 0.3e1 / 0.8e1*_t12*_t132*_t4*_t62 - 0.3e1*_t12*_t2*_t60*_t62*_t69 - 0.3e1 / 0.8e1*_t133*_t27*_t29 - 0.3e1 / 0.4e1*_t145*_t4*_t62*_t69*_t97*_t98 + _t152 - 0.1e1 / 0.16e2*_t178*_t27*_t29 + _t179 + _t180 + _t181 + _t183 + _t184 + _t185 + _t187 + _t189 + _t191 + _t192 + _t194 + _t197 + _t198 + _t199 - 0.3e1 / 0.2e1*_t27*_t29*_t83 - 0.3e1 / 0.2e1*_t27*_t4*_t62*_t69*_t74*_t79;
  const double _t201 = _t43*_t47*_t6;
  const double _t202 = _t133*_t28*_t33 + _t144;
  const double _t203 = (0.3e1 / 0.4e1)*_t102*_t186 + (0.3e1 / 0.2e1)*_t102*_t193 + (0.3e1 / 0.8e1)*_t132*_t64 + (0.3e1 / 0.8e1)*_t134 + (0.1e1 / 0.2e1)*_t145*_t158 - _t152 + 0.3e1*_t153 + _t154*_t188 + 0.3e1*_t163 + _t165*_t190 + (0.3e1 / 0.4e1)*_t169 + (0.3e1 / 0.4e1)*_t170 + (0.1e1 / 0.16e2)*_t174 + (0.3e1 / 0.4e1)*_t176 + (0.1e1 / 0.16e2)*_t178*_t30 - _t179 - _t180 - _t181 + 0.3e1*_t182*_t70 - _t183 - _t184 - _t185 - _t187 - _t189 - _t191 - _t192 - _t194 - _t197 - _t198 - _t199 + (0.3e1 / 0.2e1)*_t87;

  const double zk = -_t32*_t33;
  const double dF_dna = _t33*(-_t36 - _t85);
  const double dF_dnb = _t33*(_t36 - _t85);
  const double d2F_dna2 = _t27*(-_t142 + _t35 + _t86);
  const double d2F_dna_dnb = _t27*(-_t138 - _t143);
  const double d2F_dnb2 = _t27*(-_t142 - _t144);
  const double d3F_dna3 = _t145*((0.3e1 / 0.2e1)*_t12*_t2*_t4*_t62*_t69 - _t146 - _t147 - _t148 - _t149 - _t150 + (0.3e1 / 0.2e1)*_t16*_t2*_t21*_t41*_t47 + (0.3e1 / 0.2e1)*_t16*_t21*_t23 - _t200 + 0.3e1*_t21*_t23*_t37);
  const double d3F_dna2_dnb = _t145*(-_t137 - _t141 + (0.1e1 / 0.2e1)*_t16*_t2*_t23*_t50*_t57 - _t200 - _t201 - _t202 - _t38);
  const double d3F_dna_dnb2 = _t145*(-_t136 + _t143 - _t201 + _t202 + _t203 - _t38 + _t52*_t57*_t6 + _t6*_t76*_t79 + _t61);
  const double d3F_dnb3 = _t145*(-_t146 - _t147 - _t148 - _t149 + _t150 + _t203 + (0.3e1 / 0.2e1)*_t25 + 0.3e1*_t38 + (0.3e1 / 0.2e1)*_t49 + (0.3e1 / 0.2e1)*_t71);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = _t2*params->para[1];
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t7 = pow(_t6, params->para[5])*params->para[2];
  const double _t8 = pow(_t6, params->para[6])*params->para[3];
  const double _t9 = _t5 + 0.2e1*_t7 + 0.2e1*_t8 + 0.2e1*params->para[0];
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = pow(_t6, params->para[9])*params->para[8];
  const double _t12 = log1p(_t11 + _t6*params->para[7]);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t4;
  const double _t15 = _t2*params->ferro[4];
  const double _t16 = _t15 + 0.2e1;
  const double _t17 = _t2*params->ferro[1];
  const double _t18 = pow(_t6, params->ferro[5])*params->ferro[2];
  const double _t19 = pow(_t6, params->ferro[6])*params->ferro[3];
  const double _t20 = _t17 + 0.2e1*_t18 + 0.2e1*_t19 + 0.2e1*params->ferro[0];
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(_t6, params->ferro[9])*params->ferro[8];
  const double _t23 = log1p(_t22 + _t6*params->ferro[7]);
  const double _t24 = _t21*_t23;
  const double _t25 = _t16*_t24;
  const double _t26 = -_t14 + _t25;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = na - nb;
  const double _t29 = (_t28 * _t28);
  const double _t30 = _t27*_t29;
  const double _t31 = _t26*_t30;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / 0.4e1)*_t2;
  const double _t34 = _t2*_t28;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _t15 + 0.1e1;
  const double _t38 = _t24*_t37;
  const double _t39 = _t2*params->ferro[7];
  const double _t40 = 0.2e1*_t22 + _t39 + 0.2e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t16*_t21;
  const double _t43 = _t41*_t42;
  const double _t44 = 0.2e1*_t1;
  const double _t45 = pow(_t44, 0.1e1 - params->ferro[9])*params->ferro[8];
  const double _t46 = _t45*params->ferro[9];
  const double _t47 = _t46 + params->ferro[7];
  const double _t48 = _t2*_t47;
  const double _t49 = _t43*_t48;
  const double _t50 = (0.1e1 / (_t20 * _t20));
  const double _t51 = _t23*_t50;
  const double _t52 = _t16*_t51;
  const double _t53 = pow(_t44, 0.1e1 - params->ferro[5]);
  const double _t54 = _t53*params->ferro[2];
  const double _t55 = _t54*params->ferro[5];
  const double _t56 = pow(_t44, 0.1e1 - params->ferro[6]);
  const double _t57 = _t56*params->ferro[3];
  const double _t58 = _t57*params->ferro[6];
  const double _t59 = _t55 + _t58 + params->ferro[1];
  const double _t60 = _t2*_t59;
  const double _t61 = _t52*_t60;
  const double _t62 = _t3 + 0.1e1;
  const double _t63 = _t13*_t62;
  const double _t64 = (0.1e1 / (_t9 * _t9));
  const double _t65 = _t12*_t64;
  const double _t66 = _t4*_t65;
  const double _t67 = pow(_t44, 0.1e1 - params->para[5]);
  const double _t68 = _t67*params->para[2];
  const double _t69 = _t68*params->para[5];
  const double _t70 = pow(_t44, 0.1e1 - params->para[6]);
  const double _t71 = _t70*params->para[3];
  const double _t72 = _t71*params->para[6];
  const double _t73 = _t69 + _t72 + params->para[1];
  const double _t74 = _t2*_t73;
  const double _t75 = _t66*_t74;
  const double _t76 = _t2*params->para[7];
  const double _t77 = 0.2e1*_t11 + _t76 + 0.2e1;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t10*_t78;
  const double _t80 = _t4*_t79;
  const double _t81 = pow(_t44, 0.1e1 - params->para[9])*params->para[8];
  const double _t82 = _t81*params->para[9];
  const double _t83 = _t82 + params->para[7];
  const double _t84 = _t2*_t83;
  const double _t85 = _t80*_t84;
  const double _t86 = -0.2e1*_t63 + _t75 - _t85;
  const double _t87 = 0.2e1*_t38 + _t49 - _t61 + _t86;
  const double _t88 = -_t26*_t30;
  const double _t89 = -_t27*_t29*_t87 + _t32 + _t86 + 0.2e1*_t88;
  const double _t90 = _t34*_t87;
  const double _t91 = _t30*_t87;
  const double _t92 = 0.3e1*_t3 + 0.2e1;
  const double _t93 = _t13*_t92;
  const double _t94 = 0.3e1*_t15 + 0.2e1;
  const double _t95 = _t62*_t79;
  const double _t96 = _t84*_t95;
  const double _t97 = (0.1e1 / (_t40 * _t40));
  const double _t98 = _t42*_t97;
  const double _t99 = (_t47 * _t47);
  const double _t100 = _t27*_t99;
  const double _t101 = _t100*_t98;
  const double _t102 = (_t83 * _t83);
  const double _t103 = (0.1e1 / (_t77 * _t77));
  const double _t104 = _t51*_t60;
  const double _t105 = (_t59 * _t59);
  const double _t106 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t107 = 0.4e1*_t27;
  const double _t108 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t109 = _t108*_t12;
  const double _t110 = (_t73 * _t73);
  const double _t111 = _t110*_t4;
  const double _t112 = _t109*_t111;
  const double _t113 = _t41*_t47;
  const double _t114 = _t16*_t50;
  const double _t115 = _t114*_t59;
  const double _t116 = _t113*_t115;
  const double _t117 = _t11*params->para[9];
  const double _t118 = 0.4e1*_t2;
  const double _t119 = ((params->para[9]) * (params->para[9]));
  const double _t120 = _t27*pow(_t44, 0.2e1 - params->para[9])*params->para[8];
  const double _t121 = _t119*_t120;
  const double _t122 = -0.4e1*_t117 + _t118*_t82 + _t121 + 0.4e1*_t76;
  const double _t123 = _t122*_t4;
  const double _t124 = _t123*_t79;
  const double _t125 = _t22*params->ferro[9];
  const double _t126 = ((params->ferro[9]) * (params->ferro[9]));
  const double _t127 = _t27*pow(_t44, 0.2e1 - params->ferro[9])*params->ferro[8];
  const double _t128 = _t126*_t127;
  const double _t129 = _t118*_t46 - 0.4e1*_t125 + _t128 + 0.4e1*_t39;
  const double _t130 = _t18*params->ferro[5];
  const double _t131 = _t19*params->ferro[6];
  const double _t132 = ((params->ferro[5]) * (params->ferro[5]));
  const double _t133 = pow(_t44, 0.2e1 - params->ferro[5]);
  const double _t134 = _t133*_t27*params->ferro[2];
  const double _t135 = _t132*_t134;
  const double _t136 = ((params->ferro[6]) * (params->ferro[6]));
  const double _t137 = pow(_t44, 0.2e1 - params->ferro[6]);
  const double _t138 = _t137*_t27*params->ferro[3];
  const double _t139 = _t136*_t138;
  const double _t140 = _t118*_t55 + _t118*_t58 - 0.4e1*_t130 - 0.4e1*_t131 + _t135 + _t139 + 0.4e1*_t17;
  const double _t141 = _t140*_t16;
  const double _t142 = _t141*_t51;
  const double _t143 = _t7*params->para[5];
  const double _t144 = _t8*params->para[6];
  const double _t145 = ((params->para[5]) * (params->para[5]));
  const double _t146 = pow(_t44, 0.2e1 - params->para[5]);
  const double _t147 = _t146*_t27*params->para[2];
  const double _t148 = _t145*_t147;
  const double _t149 = ((params->para[6]) * (params->para[6]));
  const double _t150 = pow(_t44, 0.2e1 - params->para[6]);
  const double _t151 = _t150*_t27*params->para[3];
  const double _t152 = _t149*_t151;
  const double _t153 = _t118*_t69 + _t118*_t72 - 0.4e1*_t143 - 0.4e1*_t144 + _t148 + _t152 + 0.4e1*_t5;
  const double _t154 = -0.2e1*_t10*_t102*_t103*_t27*_t4 + 0.2e1*_t101 + 0.8e1*_t104*_t37 - 0.4e1*_t105*_t106*_t16*_t23*_t27 + _t107*_t112 + _t107*_t116 - _t12*_t153*_t4*_t64 - 0.8e1*_t12*_t2*_t62*_t64*_t73 + _t124 - _t129*_t16*_t21*_t41 + _t142 - 0.8e1*_t2*_t21*_t37*_t41*_t47 - 0.4e1*_t21*_t23*_t94 - 0.4e1*_t27*_t4*_t64*_t73*_t78*_t83 + 0.4e1*_t93 + 0.8e1*_t96;
  const double _t155 = -_t154;
  const double _t156 = _t155*_t30;
  const double _t157 = _t112*_t27;
  const double _t158 = _t6*_t73;
  const double _t159 = _t158*_t66;
  const double _t160 = -_t10*_t12*_t62 - 0.1e1 / 0.2e1*_t10*_t2*_t4*_t78*_t83 + _t159;
  const double _t161 = -0.1e1 / 0.4e1*_t10*_t102*_t103*_t27*_t4 - 0.1e1 / 0.8e1*_t12*_t153*_t4*_t64 - _t12*_t2*_t62*_t64*_t73 + (0.1e1 / 0.8e1)*_t124 + (0.1e1 / 0.8e1)*_t156 + (0.1e1 / 0.2e1)*_t157 + _t160 - 0.1e1 / 0.2e1*_t27*_t4*_t64*_t73*_t78*_t83 + (0.3e1 / 0.2e1)*_t31 + _t88 + (0.1e1 / 0.2e1)*_t91 + (0.1e1 / 0.2e1)*_t93 + _t96;
  const double _t162 = (0.1e1 / 0.2e1)*_t25;
  const double _t163 = (0.1e1 / 0.2e1)*_t14;
  const double _t164 = _t162 - _t163;
  const double _t165 = _t161 + _t164;
  const double _t166 = -_t162 + _t163;
  const double _t167 = _t35 + _t90;
  const double _t168 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t169 = 0.3e1*_t63;
  const double _t170 = (0.3e1 / 0.2e1)*_t14;
  const double _t171 = (0.3e1 / 0.2e1)*_t85;
  const double _t172 = (0.3e1 / 0.2e1)*_t61;
  const double _t173 = _t155*_t34;
  const double _t174 = (0.3e1 / 0.4e1)*_t173 + 0.3e1*_t35 + 0.3e1*_t90;
  const double _t175 = 0.2e1*_t3 + 0.1e1;
  const double _t176 = 0.6e1*_t88;
  const double _t177 = 0.2e1*_t15 + 0.1e1;
  const double _t178 = _t13*_t175;
  const double _t179 = _t79*_t84;
  const double _t180 = (_t47 * _t47 * _t47);
  const double _t181 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t182 = _t10*_t4;
  const double _t183 = (_t83 * _t83 * _t83);
  const double _t184 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t185 = _t183*_t184;
  const double _t186 = _t182*_t185;
  const double _t187 = _t21*_t37;
  const double _t188 = _t100*_t97;
  const double _t189 = _t16*_t23;
  const double _t190 = 0.24e2*_t168;
  const double _t191 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t192 = _t191*(_t59 * _t59 * _t59);
  const double _t193 = (_t73 * _t73 * _t73);
  const double _t194 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t195 = 0.48e2*_t27;
  const double _t196 = _t110*_t62;
  const double _t197 = _t109*_t196;
  const double _t198 = _t37*_t50;
  const double _t199 = _t113*_t59;
  const double _t200 = _t108*_t78;
  const double _t201 = _t200*_t83;
  const double _t202 = _t111*_t201;
  const double _t203 = 0.12e2*_t4;
  const double _t204 = _t64*_t73;
  const double _t205 = _t102*_t103*_t168;
  const double _t206 = _t204*_t205;
  const double _t207 = _t122*_t95;
  const double _t208 = 0.6e1*_t98;
  const double _t209 = _t129*_t48;
  const double _t210 = _t129*_t41;
  const double _t211 = _t210*_t60;
  const double _t212 = 0.12e2*_t37;
  const double _t213 = _t140*_t51;
  const double _t214 = _t11*_t119;
  const double _t215 = 0.24e2*_t2;
  const double _t216 = ((params->para[9]) * (params->para[9]) * (params->para[9]));
  const double _t217 = _t168*_t216*pow(_t44, 0.3e1 - params->para[9])*params->para[8];
  const double _t218 = _t119*_t81;
  const double _t219 = -0.32e2*_t117 - _t118*_t218 + 0.12e2*_t121 - 0.16e2*_t214 + _t215*_t82 + _t217 + 0.24e2*_t76;
  const double _t220 = _t219*_t80;
  const double _t221 = _t126*_t22;
  const double _t222 = ((params->ferro[9]) * (params->ferro[9]) * (params->ferro[9]));
  const double _t223 = _t168*_t222*pow(_t44, 0.3e1 - params->ferro[9])*params->ferro[8];
  const double _t224 = _t126*_t45;
  const double _t225 = -_t118*_t224 - 0.32e2*_t125 + 0.12e2*_t128 + _t215*_t46 - 0.16e2*_t221 + _t223 + 0.24e2*_t39;
  const double _t226 = _t141*_t50;
  const double _t227 = _t41*_t48;
  const double _t228 = _t153*_t4;
  const double _t229 = _t109*_t74;
  const double _t230 = _t132*_t18;
  const double _t231 = _t136*_t19;
  const double _t232 = ((params->ferro[5]) * (params->ferro[5]) * (params->ferro[5]));
  const double _t233 = pow(_t44, 0.3e1 - params->ferro[5]);
  const double _t234 = ((params->ferro[6]) * (params->ferro[6]) * (params->ferro[6]));
  const double _t235 = pow(_t44, 0.3e1 - params->ferro[6]);
  const double _t236 = _t132*_t54;
  const double _t237 = _t136*_t57;
  const double _t238 = -_t118*_t236 - _t118*_t237 - 0.32e2*_t130 - 0.32e2*_t131 + 0.12e2*_t135 + 0.12e2*_t139 + _t168*_t232*_t233*params->ferro[2] + _t168*_t234*_t235*params->ferro[3] + 0.24e2*_t17 + _t215*_t55 + _t215*_t58 - 0.16e2*_t230 - 0.16e2*_t231;
  const double _t239 = _t145*_t7;
  const double _t240 = _t149*_t8;
  const double _t241 = ((params->para[5]) * (params->para[5]) * (params->para[5]));
  const double _t242 = pow(_t44, 0.3e1 - params->para[5]);
  const double _t243 = ((params->para[6]) * (params->para[6]) * (params->para[6]));
  const double _t244 = pow(_t44, 0.3e1 - params->para[6]);
  const double _t245 = _t145*_t68;
  const double _t246 = _t149*_t71;
  const double _t247 = -_t118*_t245 - _t118*_t246 - 0.32e2*_t143 - 0.32e2*_t144 + 0.12e2*_t148 + 0.12e2*_t152 + _t168*_t241*_t242*params->para[2] + _t168*_t243*_t244*params->para[3] + _t215*_t69 + _t215*_t72 - 0.16e2*_t239 - 0.16e2*_t240 + 0.24e2*_t5;
  const double _t248 = 0.24e2*_t10*_t102*_t103*_t27*_t62 + 0.6e1*_t10*_t103*_t122*_t2*_t4*_t83 - 0.24e2*_t104*_t94 + 0.24e2*_t105*_t106*_t16*_t168*_t41*_t47 + 0.48e2*_t105*_t106*_t23*_t27*_t37 + 0.12e2*_t106*_t140*_t16*_t2*_t23*_t59 - 0.6e1*_t114*_t211 + 0.12e2*_t12*_t153*_t62*_t64 + 0.24e2*_t12*_t168*_t193*_t194*_t4 + 0.24e2*_t12*_t2*_t64*_t73*_t92 + _t12*_t247*_t4*_t64 + 0.6e1*_t122*_t2*_t4*_t64*_t73*_t78 + 0.12e2*_t129*_t21*_t37*_t41 + 0.6e1*_t153*_t2*_t4*_t64*_t78*_t83 + 0.8e1*_t16*_t168*_t180*_t181*_t21 + 0.12e2*_t16*_t168*_t50*_t59*_t97*_t99 + _t16*_t21*_t225*_t41 - 0.8e1*_t168*_t186 + 0.48e2*_t177*_t21*_t23 - 0.48e2*_t178 - 0.24e2*_t179*_t92 - 0.24e2*_t187*_t188 - _t189*_t190*_t192 - _t190*_t202 - _t195*_t197 - _t195*_t198*_t199 + 0.24e2*_t2*_t21*_t41*_t47*_t94 - _t203*_t206 - 0.12e2*_t207 - _t208*_t209 - _t212*_t213 - _t220 - 0.6e1*_t226*_t227 - 0.12e2*_t228*_t229 - _t238*_t52 + 0.48e2*_t27*_t62*_t64*_t73*_t78*_t83;
  const double _t249 = (0.3e1 / 0.2e1)*_t93;
  const double _t250 = (0.9e1 / 0.2e1)*_t31;
  const double _t251 = _t247*_t66;
  const double _t252 = (0.1e1 / 0.16e2)*_t251;
  const double _t253 = _t62*_t65;
  const double _t254 = _t153*_t253;
  const double _t255 = (0.3e1 / 0.4e1)*_t254;
  const double _t256 = (0.3e1 / 0.8e1)*_t124;
  const double _t257 = 0.3e1*_t96;
  const double _t258 = _t10*_t62;
  const double _t259 = _t102*_t27;
  const double _t260 = _t103*_t259;
  const double _t261 = (0.3e1 / 0.2e1)*_t258*_t260;
  const double _t262 = (0.3e1 / 0.2e1)*_t92;
  const double _t263 = _t65*_t74;
  const double _t264 = _t262*_t263;
  const double _t265 = _t12*_t4;
  const double _t266 = _t168*_t193*_t194*_t265;
  const double _t267 = (0.3e1 / 0.2e1)*_t266;
  const double _t268 = (0.3e1 / 0.2e1)*_t157;
  const double _t269 = _t64*_t78;
  const double _t270 = _t269*_t83;
  const double _t271 = _t27*_t270*_t62*_t73;
  const double _t272 = 0.3e1*_t271;
  const double _t273 = (0.3e1 / 0.8e1)*_t228*_t269*_t84;
  const double _t274 = _t123*_t269*_t74;
  const double _t275 = (0.3e1 / 0.8e1)*_t274;
  const double _t276 = _t10*_t123;
  const double _t277 = _t103*_t276*_t84;
  const double _t278 = (0.3e1 / 0.8e1)*_t277;
  const double _t279 = -0.3e1 / 0.4e1*_t10*_t102*_t103*_t27*_t4 - 0.3e1*_t10*_t12*_t175 - 0.3e1 / 0.4e1*_t10*_t122*_t62*_t78 - 0.1e1 / 0.2e1*_t10*_t168*_t183*_t184*_t4 - 0.3e1 / 0.2e1*_t10*_t2*_t78*_t83*_t92 - 0.1e1 / 0.16e2*_t10*_t219*_t4*_t78 - 0.3e1 / 0.4e1*_t102*_t103*_t168*_t4*_t64*_t73 - 0.3e1*_t108*_t110*_t12*_t27*_t62 - 0.3e1 / 0.2e1*_t108*_t110*_t168*_t4*_t78*_t83 - 0.3e1 / 0.4e1*_t108*_t12*_t153*_t2*_t4*_t73 - 0.3e1 / 0.8e1*_t12*_t153*_t4*_t64 - 0.3e1*_t12*_t2*_t62*_t64*_t73 - 0.3e1 / 0.8e1*_t155*_t27*_t29 + _t176 - 0.1e1 / 0.16e2*_t248*_t27*_t29 + _t249 + _t250 + _t252 + _t255 + _t256 + _t257 + _t261 + _t264 + _t267 + _t268 - 0.3e1 / 0.2e1*_t27*_t29*_t87 - 0.3e1 / 0.2e1*_t27*_t4*_t64*_t73*_t78*_t83 + _t272 + _t273 + _t275 + _t278;
  const double _t280 = _t43*_t47*_t6;
  const double _t281 = _t28*_t33;
  const double _t282 = _t155*_t281 + _t167;
  const double _t283 = _t248*_t30;
  const double _t284 = _t228*_t65;
  const double _t285 = _t253*_t74;
  const double _t286 = _t103*_t182*_t259;
  const double _t287 = _t4*_t73;
  const double _t288 = _t27*_t270*_t287;
  const double _t289 = (0.3e1 / 0.8e1)*_t156 + (0.1e1 / 0.2e1)*_t168*_t186 + (0.3e1 / 0.2e1)*_t168*_t202 - _t176 + 0.3e1*_t178 + _t179*_t262 + 0.3e1*_t197*_t27 + (0.3e1 / 0.4e1)*_t205*_t287*_t64 + (0.3e1 / 0.4e1)*_t207 + (0.1e1 / 0.16e2)*_t220 + (0.3e1 / 0.4e1)*_t228*_t229 - _t249 - _t250 - _t252 - _t255 - _t256 - _t257 - _t261 - _t264 - _t267 - _t268 - _t272 - _t273 - _t275 - _t278 + (0.1e1 / 0.16e2)*_t283 + (0.3e1 / 0.8e1)*_t284 + 0.3e1*_t285 + (0.3e1 / 0.4e1)*_t286 + (0.3e1 / 0.2e1)*_t288 + (0.3e1 / 0.2e1)*_t91;
  const double _t290 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t291 = 0.12e2*_t35;
  const double _t292 = 0.12e2*_t90;
  const double _t293 = 0.3e1*_t173;
  const double _t294 = _t248*_t28*_t6;
  const double _t295 = _t13*(0.5e1*_t3 + 0.2e1);
  const double _t296 = (_t83 * _t83 * _t83 * _t83);
  const double _t297 = (0.1e1 / (_t77 * _t77 * _t77 * _t77));
  const double _t298 = _t185*_t258;
  const double _t299 = 0.192e3*_t290;
  const double _t300 = _t265*(_t73 * _t73 * _t73 * _t73)/pow(_t9, 0.5e1);
  const double _t301 = 0.384e3*_t168;
  const double _t302 = 0.192e3*_t27;
  const double _t303 = _t109*_t110;
  const double _t304 = _t196*_t201;
  const double _t305 = 0.192e3*_t62;
  const double _t306 = _t122*_t79;
  const double _t307 = (_t122 * _t122);
  const double _t308 = _t184*_t259*_t276;
  const double _t309 = 0.96e2*_t198;
  const double _t310 = _t123*_t195;
  const double _t311 = _t110*_t200;
  const double _t312 = _t103*_t204*_t83;
  const double _t313 = _t109*(_t153 * _t153);
  const double _t314 = _t219*_t95;
  const double _t315 = _t228*_t64;
  const double _t316 = _t153*_t229;
  const double _t317 = 0.8e1*_t114;
  const double _t318 = _t201*_t228*_t73;
  const double _t319 = 0.192e3*_t2;
  const double _t320 = 0.64e2*_t2;
  const double _t321 = 0.16e2*_t216;
  const double _t322 = _t80*(-0.288e3*_t117 - _t120*_t321 + 0.144e3*_t121 - _t2*_t321*_t81 - 0.272e3*_t214 + 0.24e2*_t217 - _t218*_t320 + _t290*pow(_t44, 0.4e1 - params->para[9])*params->para[8]*((params->para[9]) * (params->para[9]) * (params->para[9]) * (params->para[9])) + _t319*_t82 + 0.192e3*_t76);
  const double _t323 = 0.16e2*_t222;
  const double _t324 = _t247*_t4;
  const double _t325 = 0.16e2*_t232;
  const double _t326 = 0.16e2*_t234;
  const double _t327 = 0.16e2*_t241;
  const double _t328 = 0.16e2*_t243;
  const double _t329 = -0.288e3*_t143 - 0.288e3*_t144 + 0.144e3*_t145*_t146*_t27*params->para[2] - _t147*_t327 + 0.144e3*_t149*_t150*_t27*params->para[3] - _t151*_t328 + 0.24e2*_t168*_t241*_t242*params->para[2] + 0.24e2*_t168*_t243*_t244*params->para[3] - _t2*_t327*_t68 - _t2*_t328*_t71 + 0.192e3*_t2*_t67*params->para[2]*params->para[5] + 0.192e3*_t2*_t70*params->para[3]*params->para[6] + 0.192e3*_t2*params->para[1] - 0.272e3*_t239 - 0.272e3*_t240 - _t245*_t320 - _t246*_t320 + _t290*pow(_t44, 0.4e1 - params->para[5])*params->para[2]*((params->para[5]) * (params->para[5]) * (params->para[5]) * (params->para[5])) + _t290*pow(_t44, 0.4e1 - params->para[6])*params->para[3]*((params->para[6]) * (params->para[6]) * (params->para[6]) * (params->para[6]));
  const double _t330 = 0.6e1*_t103;
  const double _t331 = 0.6e1*_t92;
  const double _t332 = (0.3e1 / 0.2e1)*_t123*_t27;
  const double _t333 = -0.3e1*_t10*_t102*_t103*_t27*_t92 - 0.3e1*_t10*_t103*_t122*_t2*_t62*_t83 - 0.1e1 / 0.4e1*_t10*_t103*_t2*_t219*_t4*_t83 - 0.3e1 / 0.16e2*_t10*_t103*_t307*_t4 - 0.12e2*_t10*_t12*_t175 - 0.3e1*_t10*_t122*_t62*_t78 - 0.2e1*_t10*_t168*_t183*_t184*_t4 - 0.6e1*_t10*_t2*_t78*_t83*_t92 - 0.1e1 / 0.4e1*_t10*_t219*_t4*_t78 - 0.3e1 / 0.2e1*_t10*_t290*_t296*_t297*_t4 - 0.3e1*_t102*_t103*_t108*_t110*_t290*_t4 - 0.3e1*_t102*_t103*_t168*_t4*_t64*_t73 + _t102*_t168*_t204*_t330*_t62 - 0.12e2*_t108*_t110*_t12*_t27*_t62 - 0.6e1*_t108*_t110*_t168*_t4*_t78*_t83 - 0.3e1*_t108*_t12*_t153*_t2*_t4*_t73 + _t109*_t158*_t324 - 0.9e1 / 0.2e1*_t110*_t12*_t153*_t194*_t27*_t4 - 0.3e1 / 0.2e1*_t12*_t153*_t64*_t92 - 0.12e2*_t12*_t168*_t193*_t194*_t62 - 0.12e2*_t12*_t175*_t2*_t64*_t73 - 0.1e1 / 0.2e1*_t12*_t247*_t62*_t64 - 0.1e1 / 0.32e2*_t12*_t329*_t4*_t64 - 0.3e1 / 0.8e1*_t122*_t153*_t4*_t64*_t78 - 0.3e1*_t122*_t2*_t62*_t64*_t73*_t78 - 0.3e1*_t153*_t2*_t62*_t64*_t78*_t83 + 0.3e1*_t154*_t30 + (0.9e1 / 0.2e1)*_t156 + 0.4e1*_t168*_t298 + 0.12e2*_t168*_t304 + 0.12e2*_t175*_t179 - 0.2e1*_t183*_t184*_t290*_t4*_t64*_t73 - 0.6e1*_t193*_t194*_t290*_t4*_t78*_t83 - 0.1e1 / 0.4e1*_t2*_t219*_t4*_t64*_t73*_t78 - 0.1e1 / 0.4e1*_t2*_t247*_t4*_t64*_t78*_t83 + (0.3e1 / 0.2e1)*_t228*_t269*_t84 + (0.1e1 / 0.4e1)*_t251 + 0.3e1*_t254 + _t258*_t259*_t330 + (0.3e1 / 0.4e1)*_t260*_t315 + _t262*_t306 + _t263*_t331 + 0.6e1*_t266 + _t27*_t303*_t331 + 0.3e1*_t27*_t318 - 0.6e1*_t27*_t64*_t73*_t78*_t83*_t92 + 0.12e2*_t271 + (0.3e1 / 0.2e1)*_t274 + (0.3e1 / 0.2e1)*_t277 + (0.1e1 / 0.4e1)*_t283 + 0.6e1*_t290*_t300 + 0.6e1*_t295 + (0.1e1 / 0.32e2)*_t30*(0.96e2*_t10*_t102*_t103*_t27*_t92 + 0.96e2*_t10*_t103*_t122*_t2*_t62*_t83 + 0.8e1*_t10*_t103*_t2*_t219*_t4*_t83 + 0.6e1*_t10*_t103*_t307*_t4 + 0.48e2*_t10*_t290*_t296*_t297*_t4 + 0.96e2*_t102*_t103*_t108*_t110*_t290*_t4 - 0.384e3*_t104*_t177 + 0.48e2*_t105*_t106*_t129*_t16*_t27*_t41 - 0.96e2*_t105*_t106*_t16*_t290*_t97*_t99 + 0.384e3*_t105*_t106*_t168*_t37*_t41*_t47 + 0.192e3*_t105*_t106*_t23*_t27*_t94 - 0.144e3*_t105*_t141*_t191*_t23*_t27 + 0.12e2*_t106*(_t140 * _t140)*_t16*_t23 + 0.96e2*_t106*_t140*_t16*_t27*_t41*_t47*_t59 + 0.192e3*_t106*_t140*_t2*_t23*_t37*_t59 + 0.16e2*_t106*_t16*_t2*_t23*_t238*_t59 + 0.144e3*_t110*_t12*_t153*_t194*_t27*_t4 - _t113*_t16*_t192*_t299 - 0.64e2*_t115*_t180*_t181*_t290 + 0.48e2*_t12*_t153*_t64*_t92 + 0.384e3*_t12*_t168*_t193*_t194*_t62 + 0.384e3*_t12*_t175*_t2*_t64*_t73 + 0.16e2*_t12*_t247*_t62*_t64 + _t12*_t329*_t4*_t64 + 0.12e2*_t122*_t153*_t4*_t64*_t78 + 0.96e2*_t122*_t2*_t62*_t64*_t73*_t78 - (_t129 * _t129)*_t208 + 0.48e2*_t129*_t16*_t181*_t21*_t27*_t99 + 0.48e2*_t129*_t16*_t27*_t47*_t50*_t59*_t97 + 0.48e2*_t129*_t21*_t41*_t94 + 0.24e2*_t140*_t16*_t27*_t50*_t97*_t99 - _t140*_t227*_t309 + 0.96e2*_t153*_t2*_t62*_t64*_t78*_t83 + _t16*_t21*_t41*(-0.288e3*_t125 - _t127*_t323 + 0.144e3*_t128 - _t2*_t323*_t45 - 0.272e3*_t221 + 0.24e2*_t223 - _t224*_t320 + _t290*pow(_t44, 0.4e1 - params->ferro[9])*params->ferro[8]*((params->ferro[9]) * (params->ferro[9]) * (params->ferro[9]) * (params->ferro[9])) + _t319*_t46 + 0.192e3*_t39) + 0.192e3*_t16*_t23*_t290*(_t59 * _t59 * _t59 * _t59)/pow(_t20, 0.5e1) + 0.128e3*_t168*_t180*_t181*_t21*_t37 - 0.128e3*_t168*_t298 + 0.192e3*_t168*_t37*_t50*_t59*_t97*_t99 - 0.384e3*_t175*_t179 + 0.384e3*_t177*_t2*_t21*_t41*_t47 + 0.64e2*_t183*_t184*_t290*_t4*_t64*_t73 - 0.96e2*_t187*_t209*_t97 - 0.96e2*_t188*_t21*_t94 - _t192*_t23*_t301*_t37 + 0.192e3*_t193*_t194*_t290*_t4*_t78*_t83 - _t199*_t302*_t50*_t94 + 0.8e1*_t2*_t219*_t4*_t64*_t73*_t78 + 0.8e1*_t2*_t247*_t4*_t64*_t78*_t83 - _t203*_t313 - _t206*_t305 + 0.16e2*_t21*_t225*_t37*_t41 + 0.192e3*_t21*_t23*(0.5e1*_t15 + 0.2e1) - 0.12e2*_t210*_t226 - _t211*_t309 - 0.48e2*_t213*_t94 - _t225*_t317*_t41*_t60 - 0.8e1*_t225*_t48*_t98 - _t227*_t238*_t317 - 0.16e2*_t229*_t324 - 0.16e2*_t238*_t37*_t51 - 0.24e2*_t260*_t315 - 0.96e2*_t27*_t318 + 0.192e3*_t27*_t64*_t73*_t78*_t83*_t92 - 0.48e2*_t290*_t42*(_t47 * _t47 * _t47 * _t47)/(_t40 * _t40 * _t40 * _t40) - 0.192e3*_t295 - _t299*_t300 - _t301*_t304 - _t302*_t303*_t92 - _t305*_t316 - 0.48e2*_t306*_t92 - 0.48e2*_t308 - _t310*_t311 - _t310*_t312 - 0.16e2*_t314 - _t322 - _t52*(-0.288e3*_t130 - 0.288e3*_t131 + 0.144e3*_t132*_t133*_t27*params->ferro[2] - _t134*_t325 + 0.144e3*_t136*_t137*_t27*params->ferro[3] - _t138*_t326 + 0.24e2*_t168*_t232*_t233*params->ferro[2] + 0.24e2*_t168*_t234*_t235*params->ferro[3] - _t2*_t325*_t54 - _t2*_t326*_t57 + 0.192e3*_t2*_t53*params->ferro[2]*params->ferro[5] + 0.192e3*_t2*_t56*params->ferro[3]*params->ferro[6] + 0.192e3*_t2*params->ferro[1] - 0.272e3*_t230 - 0.272e3*_t231 - _t236*_t320 - _t237*_t320 + _t290*pow(_t44, 0.4e1 - params->ferro[5])*params->ferro[2]*((params->ferro[5]) * (params->ferro[5]) * (params->ferro[5]) * (params->ferro[5])) + _t290*pow(_t44, 0.4e1 - params->ferro[6])*params->ferro[3]*((params->ferro[6]) * (params->ferro[6]) * (params->ferro[6]) * (params->ferro[6])))) + (0.3e1 / 0.2e1)*_t308 + 0.30e2*_t31 + _t311*_t332 + _t312*_t332 + (0.3e1 / 0.8e1)*_t313*_t4 + (0.1e1 / 0.2e1)*_t314 + 0.6e1*_t316*_t62 + (0.1e1 / 0.32e2)*_t322 + 0.24e2*_t88 + 0.6e1*_t91;
  const double _t334 = -0.6e1*_t10*_t12*_t4 - 0.12e2*_t10*_t12*_t62 - 0.6e1*_t10*_t12*_t92 - 0.3e1 / 0.2e1*_t10*_t122*_t4*_t78 - 0.6e1*_t10*_t2*_t4*_t78*_t83 - 0.12e2*_t10*_t2*_t62*_t78*_t83 + 0.6e1*_t105*_t106*_t189*_t27 - 0.6e1*_t108*_t110*_t12*_t27*_t4 - 0.3e1 / 0.2e1*_t140*_t16*_t23*_t50 - 0.6e1*_t16*_t2*_t23*_t50*_t59 - 0.3e1*_t16*_t21*_t27*_t97*_t99 - 0.6e1*_t16*_t27*_t41*_t47*_t50*_t59 - 0.12e2*_t2*_t23*_t37*_t50*_t59 + _t21*_t212*_t41*_t48 + (0.3e1 / 0.2e1)*_t210*_t42 + 0.6e1*_t24*_t94 + 0.6e1*_t25 + (0.3e1 / 0.2e1)*_t284 + 0.12e2*_t285 + 0.3e1*_t286 + 0.6e1*_t288 + _t333 + 0.12e2*_t38 + 0.6e1*_t49 + 0.6e1*_t75;
  const double _t335 = 0.6e1*_t35;
  const double _t336 = 0.6e1*_t90;
  const double _t337 = (0.3e1 / 0.2e1)*_t173;
  const double _t338 = _t248*_t281;

  const double zk = -_t32*_t33;
  const double dF_dna = _t33*(-_t36 - _t89);
  const double dF_dnb = _t33*(_t36 - _t89);
  const double d2F_dna2 = _t27*(-_t165 + _t35 + _t90);
  const double d2F_dna_dnb = _t27*(-_t161 - _t166);
  const double d2F_dnb2 = _t27*(-_t165 - _t167);
  const double d3F_dna3 = _t168*((0.3e1 / 0.2e1)*_t12*_t2*_t4*_t64*_t73 + (0.3e1 / 0.2e1)*_t16*_t2*_t21*_t41*_t47 + (0.3e1 / 0.2e1)*_t16*_t21*_t23 - _t169 - _t170 - _t171 - _t172 - _t174 + 0.3e1*_t21*_t23*_t37 - _t279);
  const double d3F_dna2_dnb = _t168*((0.1e1 / 0.2e1)*_t16*_t2*_t23*_t50*_t59 - _t160 - _t164 - _t279 - _t280 - _t282 - _t38);
  const double d3F_dna_dnb2 = _t168*(-_t159 + _t166 - _t280 + _t282 + _t289 - _t38 + _t52*_t59*_t6 + _t6*_t80*_t83 + _t63);
  const double d3F_dnb3 = _t168*(-_t169 - _t170 - _t171 - _t172 + _t174 + (0.3e1 / 0.2e1)*_t25 + _t289 + 0.3e1*_t38 + (0.3e1 / 0.2e1)*_t49 + (0.3e1 / 0.2e1)*_t75);
  const double d4F_dna4 = _t290*(_t291 + _t292 + _t293 + _t294 - _t334);
  const double d4F_dna3_dnb = _t290*(-_t333 + _t335 + _t336 + _t337 + _t338);
  const double d4F_dna2_dnb2 = _t290*(_t10*_t102*_t103*_t27*_t4 - _t101 - 0.4e1*_t104*_t37 + 0.2e1*_t105*_t106*_t16*_t23*_t27 - 0.2e1*_t116*_t27 + (0.1e1 / 0.2e1)*_t12*_t153*_t4*_t64 + 0.2e1*_t12*_t2*_t4*_t64*_t73 + 0.4e1*_t12*_t2*_t62*_t64*_t73 - 0.1e1 / 0.2e1*_t124 + (0.1e1 / 0.2e1)*_t129*_t16*_t21*_t41 - 0.2e1*_t14 - 0.1e1 / 0.2e1*_t142 - 0.2e1*_t157 + 0.2e1*_t16*_t2*_t21*_t41*_t47 + 0.2e1*_t16*_t21*_t23 + 0.4e1*_t2*_t21*_t37*_t41*_t47 + 0.4e1*_t21*_t23*_t37 + 0.2e1*_t21*_t23*_t94 + 0.2e1*_t27*_t4*_t64*_t73*_t78*_t83 - _t333 - 0.2e1*_t61 - 0.4e1*_t63 - 0.2e1*_t85 - 0.2e1*_t93 - 0.4e1*_t96);
  const double d4F_dna_dnb3 = _t290*(-_t333 - _t335 - _t336 - _t337 - _t338);
  const double d4F_dnb4 = _t290*(-_t291 - _t292 - _t293 - _t294 - _t334);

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
