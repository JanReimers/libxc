/*
  Generated from python/lda_exc/lda_c_hl.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_hl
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

static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {
  lda_c_hl_params *params = (lda_c_hl_params *)(p->params);
  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = (0.1e1 / ((params->hl_r[0])));
  const double _t2 = 0.3e1*rs;
  const double _t3 = ((params->hl_r[0]) * (params->hl_r[0]));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (rs * rs);
  const double _t6 = 0.6e1*_t5;
  const double _t7 = ((params->hl_r[0]) * (params->hl_r[0]) * (params->hl_r[0]));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (rs * rs * rs);
  const double _t10 = _t8*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (rs));
  const double _t12 = _t11*params->hl_r[0] + 0.1e1;
  const double _t13 = log(_t12);
  const double _t14 = params->hl_c[0]*(_t1*_t2 + 0.6e1*_t10*_t13 - _t4*_t6 - 0.2e1);
  const double _t15 = (0.1e1 / ((params->hl_r[1])));
  const double _t16 = ((params->hl_r[1]) * (params->hl_r[1]));
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = ((params->hl_r[1]) * (params->hl_r[1]) * (params->hl_r[1]));
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*_t9 + 0.1e1;
  const double _t21 = _t11*params->hl_r[1] + 0.1e1;
  const double _t22 = log(_t21);
  const double _t23 = _t14 - params->hl_c[1]*(_t15*_t2 - _t17*_t6 + 0.6e1*_t20*_t22 - 0.2e1);
  const double _t24 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t25 = _t24*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t26 = _t24*(_hc0[1] - _hc1[1]);
  const double _t27 = (0.1e1 / 0.12e2)*_t23;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = _t24*_t27;
  const double _t30 = _hc0[3] - _hc1[3];
  const double _t31 = 0.4e1*_t4;
  const double _t32 = (0.1e1 / (_t5));
  const double _t33 = 0.2e1*_t32;
  const double _t34 = (0.1e1 / (_t12));
  const double _t35 = params->hl_c[0]*(-_t1 + _t10*_t33*_t34*params->hl_r[0] - _t13*_t6*_t8 + _t31*rs);
  const double _t36 = 0.4e1*_t17;
  const double _t37 = (0.1e1 / (_t21));
  const double _t38 = _t35 - params->hl_c[1]*(-_t15 - _t19*_t22*_t6 + _t20*_t33*_t37*params->hl_r[1] + _t36*rs);
  const double _t39 = (0.1e1 / 0.4e1)*_t38;
  const double _t40 = _t24*_t39;
  const double _t41 = 0.6e1*_t34;
  const double _t42 = (0.1e1 / (_t9));
  const double _t43 = (0.1e1 / (rs * rs * rs * rs));
  const double _t44 = _t10*_t43;
  const double _t45 = (0.1e1 / (_t12 * _t12));
  const double _t46 = -0.2e1*_t10*_t34*_t42*params->hl_r[0] - 0.6e1*_t13*_t8*rs + _t3*_t44*_t45 + _t4*_t41 + 0.2e1*_t4;
  const double _t47 = -_t46*params->hl_c[0];
  const double _t48 = 0.6e1*_t37;
  const double _t49 = _t20*_t43;
  const double _t50 = (0.1e1 / (_t21 * _t21));
  const double _t51 = _t16*_t49*_t50 + _t17*_t48 + 0.2e1*_t17 - 0.6e1*_t19*_t22*rs - 0.2e1*_t20*_t37*_t42*params->hl_r[1];
  const double _t52 = (0.1e1 / 0.2e1)*_t25;
  const double _t53 = -0.1e1 / 0.2e1*_t46*params->hl_c[0] + (0.1e1 / 0.2e1)*_t51*params->hl_c[1];
  const double _t54 = 0.9e1*_t32;
  const double _t55 = _t41*_t44;
  const double _t56 = pow(rs, -0.5e1);
  const double _t57 = pow(rs, -0.6e1);
  const double _t58 = _t10*_t57/(_t12 * _t12 * _t12);
  const double _t59 = _t1*_t45*_t54 - 0.6e1*_t10*_t3*_t45*_t56 - 0.6e1*_t13*_t8 + _t55*params->hl_r[0] + 0.2e1*_t58*_t7;
  const double _t60 = -_t59*params->hl_c[0];
  const double _t61 = _t48*_t49;
  const double _t62 = _t20*_t57/(_t21 * _t21 * _t21);
  const double _t63 = _t15*_t50*_t54 - 0.6e1*_t16*_t20*_t50*_t56 + 0.2e1*_t18*_t62 - 0.6e1*_t19*_t22 + _t61*params->hl_r[1];
  const double _t64 = 0.4e1*_t32;
  const double _t65 = _t34*params->hl_c[0]*(0.6e1*_t1*_t11*_t34 + 0.4e1*_t10*_t42*params->hl_r[0] + 0.4e1*_t10*_t45*_t56*_t7 - _t3*_t55 - _t31 - _t45*_t64 - _t58*((params->hl_r[0]) * (params->hl_r[0]) * (params->hl_r[0]) * (params->hl_r[0])));

  const double f = -0.1e1 / 0.6e1*_t14 - 0.1e1 / 0.12e2*_t23*_t25;
  const double df_dzeta = -_t26*_t27;
  const double d2f_dzeta2 = -_t28*_t29;
  const double d3f_dzeta3 = -_t29*_t30;
  const double d4f_dzeta4 = -_t29*(_hc0[4] + _hc1[4]);
  const double df_drs = (0.1e1 / 0.4e1)*_t25*_t38 + (0.1e1 / 0.2e1)*_t35;
  const double d2f_drs_dzeta = _t26*_t39;
  const double d3f_drs_dzeta2 = _t28*_t40;
  const double d4f_drs_dzeta3 = _t30*_t40;
  const double d2f_drs2 = -_t47 - _t52*(_t47 + _t51*params->hl_c[1]);
  const double d3f_drs2_dzeta = -_t26*_t53;
  const double d4f_drs2_dzeta2 = -_t24*_t28*_t53;
  const double d3f_drs3 = -_t52*(_t60 + _t63*params->hl_c[1]) - _t60;
  const double d4f_drs3_dzeta = -0.1e1 / 0.2e1*_t26*(-_t59*params->hl_c[0] + _t63*params->hl_c[1]);
  const double d4f_drs4 = -0.3e1*_t32*(_t25*(-_t37*params->hl_c[1]*(0.6e1*_t11*_t15*_t37 - _t16*_t61 + 0.4e1*_t18*_t20*_t50*_t56 + 0.4e1*_t20*_t42*params->hl_r[1] - _t36 - _t50*_t64 - _t62*((params->hl_r[1]) * (params->hl_r[1]) * (params->hl_r[1]) * (params->hl_r[1]))) + _t65) + 0.2e1*_t65);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
  out[5] = df_drs;
  out[6] = d2f_drs_dzeta;
  out[7] = d3f_drs_dzeta2;
  out[8] = d4f_drs_dzeta3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dzeta;
  out[11] = d4f_drs2_dzeta2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dzeta;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1;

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d3F_dna3 = -0.1e1 / 0.36e2*_hc0[12]/(M_PI*(na * na * na)) + (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[9]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);
  const double _t6 = _hc0[12]/M_PI;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[9]/(M_CBRTPI * M_CBRTPI);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t6/(na * na * na) - 0.1e1 / 0.36e2*_t7/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[14]*_t2/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_hc0[5]*_t4/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t6/(na * na * na * na) + (0.4e1 / 0.81e2)*_t7/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[5]*_t2/(_t1 * POW_1_3(_t1));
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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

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
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[5]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[5]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[9]*_t6;
  const double _t21 = _hc0[6]*_t20;
  const double _t22 = _hc0[6]*_t6;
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4/(_t1 * POW_1_3(_t1));
  const double _t10 = _t7 - 0.1e1;
  const double _t13 = (0.1e1 / 0.6e1)*_t1;
  const double _t14 = _t7 + 0.1e1;
  const double _t18 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t19 = 0.8e1*_t18;
  const double _t21 = -_t10;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = 0.72e2*_t22;
  const double _t27 = -_t5*_t6;
  const double _t28 = _t27 + 0.1e1;
  const double _t29 = 0.6e1*_t6;
  const double _t33 = _t21*_t29;
  const double _t34 = _t14*_t29;
  const double _t36 = _t10*_t29;
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t39 = 0.72e2*_t5;
  const double _t47 = _t10*_t6;
  const double _t51 = 0.16e2*_t18*_t4;
  const double _t56 = _t19*_t4;
  const double _t59 = (0.1e1 / 0.216e3)*_t1;
  const double _t60 = _t37*_t39;
  const double _t61 = _t27 - 0.1e1;
  const double _t68 = _t14*_t23;
  const double _t72 = _t29*_t61;
  const double _t74 = _t14*_t22;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1), _t7, _hc0);
  const double _t9 = _hc0[5]*_t8;
  const double _t11 = _hc0[1]*_t6;
  const double _t12 = _t10*_t11;
  const double _t15 = _t11*_t14;
  const double _t16 = (0.1e1 / 0.3e1)*_t9;
  const double _t17 = _hc0[5]*_t4;
  const double _t20 = _t17*_t19;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc0[9]*_t8;
  const double _t26 = -_t25;
  const double _t30 = _hc0[6]*_t29;
  const double _t31 = _hc0[6]*_t8;
  const double _t32 = _hc0[2]*_t21;
  const double _t35 = _hc0[2]*_t34 + _t31;
  const double _t38 = _hc0[1]*_t37;
  const double _t40 = _t14*_t30 + _t25;
  const double _t41 = _t40*_t8;
  const double _t42 = _t20 + _t41;
  const double _t43 = (0.2e1 / 0.3e1)*_t17*_t18;
  const double _t44 = _hc0[1]*_t21*_t22;
  const double _t45 = _t8*(_hc0[6]*_t33 + _t26);
  const double _t46 = _hc0[2]*_t36 + _t31;
  const double _t48 = _t46*_t47;
  const double _t49 = 0.112e3*_t17/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t50 = _t10*_t30 + _t25;
  const double _t52 = _hc0[12]*_t8;
  const double _t53 = -_t52;
  const double _t54 = _hc0[10]*_t8;
  const double _t55 = _hc0[7]*_t29;
  const double _t57 = _hc0[6]*_t56;
  const double _t58 = _hc0[7]*_t8;
  const double _t62 = _t54 - _t55*_t61;
  const double _t63 = _hc0[9]*_t56;
  const double _t64 = _t63 + _t8*(_hc0[10]*_t34 + _t52);
  const double _t65 = _hc0[3]*_t34 + _t58;
  const double _t66 = _t57 + _t8*(_hc0[7]*_t34 + _t54);
  const double _t67 = (0.1e1 / 0.3e1)*_t35*_t47 + 0.4e1*_t38*_t5;
  const double _t69 = _hc0[2]*_t68 + _t34*_t65 + _t66;
  const double _t70 = 0.144e3*_t35;
  const double _t71 = _hc0[6]*_t68;
  const double _t73 = _t40*_t51 + _t49;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t14*_t35*_t6;
  const double _t77 = (0.1e1 / 0.12e2)*_t41 + _t43;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t13*(0.6e1*_t12 + _t9);
  const double dF_dnb = _hc0[0] - _t13*(0.6e1*_t15 + _t9);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t20 + _t21*_t24 - _t33*(_t29*_t32 - _t31) + _t8*(_t26 + _t28*_t30)) - 0.2e1*_t12 - _t16;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t35*_t36 + _t38*_t39 + _t42) - _t12 - _t15 - _t16;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t14*_t24 + _t34*_t35 + _t42) - 0.2e1*_t15 - _t16;
  const double d3F_dna3 = _t43 - 0.6e1*_t44 - 0.1e1 / 0.12e2*_t45 + (0.1e1 / 0.2e1)*_t48 + _t59*(0.1296e4*_hc0[1]*_t21*_t37 + 0.144e3*_t21*_t22*_t46 - _t36*(-_t23*_t32 + _t36*(_hc0[3]*_t36 + _t58) + _t57 + _t8*(_hc0[7]*_t36 + _t54)) - _t49 - _t50*_t51 - _t8*(-_hc0[6]*_t21*_t23 + 0.8e1*_hc0[9]*_t18*_t2*_t3 - _t33*(-_t28*_t55 + _t54) - _t8*(_hc0[10]*_t33 + _t53)));
  const double d3F_dna2_dnb = (0.1e1 / 0.18e2)*_t41 + _t43 - 0.2e1*_t44 - 0.1e1 / 0.36e2*_t45 + (0.1e1 / 0.6e1)*_t48 + _t59*(0.432e3*_hc0[1]*_t37*(0.1e1 - 0.3e1*_t7) + 0.72e2*_t21*_t22*_t35 - _t36*(_hc0[2]*_t60 + _t36*_t65 + _t66) - _t40*_t56 - _t46*_t60 - _t49 - _t50*_t56 - _t8*(_hc0[6]*_t60 - _t33*_t62 + _t64)) + _t67;
  const double d3F_dna_dnb2 = -_t59*(0.1296e4*_hc0[1]*_t5/(_t1 * _t1 * _t1 * _t1) - _t33*_t69 + _t37*_t5*_t70 + 0.432e3*_t38 + _t73 + _t8*(-_t62*_t72 + _t63 + _t71 - _t8*(_hc0[10]*_t72 + _t53))) + _t67 + 0.2e1*_t75 + (0.1e1 / 0.6e1)*_t76 + _t77;
  const double d3F_dnb3 = -_t59*(0.1296e4*_t14*_t38 + _t34*_t69 + _t70*_t74 + _t73 + _t8*(_t34*_t62 + _t64 + _t71)) + 0.6e1*_t75 + (0.1e1 / 0.2e1)*_t76 + _t77;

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = _t4*_t8;
  const double _t11 = _t7 - 0.1e1;
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t15 = _t7 + 0.1e1;
  const double _t19 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t20 = 0.8e1*_t19;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = -_t11;
  const double _t24 = _t22*_t23;
  const double _t28 = -_t5*_t6;
  const double _t29 = _t28 + 0.1e1;
  const double _t30 = 0.6e1*_t6;
  const double _t35 = _t23*_t30;
  const double _t36 = _t15*_t30;
  const double _t38 = _t11*_t30;
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t44 = _t15*_t22;
  const double _t50 = _t11*_t6;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t53 = 0.112e3*_t52;
  const double _t56 = _t19*_t4;
  const double _t57 = 0.16e2*_t56;
  const double _t63 = 0.72e2*_t24;
  const double _t66 = _t20*_t4;
  const double _t70 = (0.1e1 / 0.216e3)*_t1;
  const double _t71 = 0.1e1 - 0.3e1*_t7;
  const double _t72 = _t39*_t5;
  const double _t74 = _t28 - 0.1e1;
  const double _t77 = 0.72e2*_t72;
  const double _t89 = 0.72e2*_t44;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t94 = 0.1296e4*_t5;
  const double _t95 = _t30*_t74;
  const double _t102 = _t15*_t6;
  const double _t109 = _t29*_t30;
  const double _t118 = _t4*_t52;
  const double _t119 = 0.336e3*_t118;
  const double _t120 = 0.3888e4*_t39;
  const double _t121 = 0.24e2*_t56;
  const double _t123 = _t4*_t53;
  const double _t126 = 0.1296e4*_t39;
  const double _t128 = _t11*_t22;
  const double _t130 = 0.72e2*_t128;
  const double _t139 = 0.144e3*_t24;
  const double _t146 = 0.224e3*_t118;
  const double _t147 = 0.864e3*_t39*_t71;
  const double _t150 = 0.432e3*_t39;
  const double _t167 = _t92*_t94;
  const double _t168 = 0.144e3*_t72;
  const double _t176 = 0.144e3*_t44;
  double _hc0[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1), _t7, _hc0);
  const double _t10 = _hc0[5]*_t9;
  const double _t12 = _hc0[1]*_t6;
  const double _t13 = _t11*_t12;
  const double _t16 = _t12*_t15;
  const double _t17 = (0.1e1 / 0.3e1)*_t10;
  const double _t18 = _hc0[5]*_t4;
  const double _t21 = _t18*_t20;
  const double _t25 = 0.72e2*_hc0[1];
  const double _t26 = _hc0[9]*_t9;
  const double _t27 = -_t26;
  const double _t31 = _hc0[6]*_t30;
  const double _t32 = _t27 + _t29*_t31;
  const double _t33 = _hc0[6]*_t9;
  const double _t34 = _hc0[2]*_t23*_t30 - _t33;
  const double _t37 = _hc0[2]*_t36 + _t33;
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = _t15*_t31 + _t26;
  const double _t42 = _t41*_t9;
  const double _t43 = _t21 + _t42;
  const double _t45 = (0.2e1 / 0.3e1)*_t18*_t19;
  const double _t46 = _hc0[1]*_t24;
  const double _t47 = _hc0[6]*_t35 + _t27;
  const double _t48 = _t47*_t9;
  const double _t49 = _hc0[2]*_t38 + _t33;
  const double _t51 = _t49*_t50;
  const double _t54 = _t18*_t53;
  const double _t55 = _t11*_t31 + _t26;
  const double _t58 = _hc0[12]*_t9;
  const double _t59 = -_t58;
  const double _t60 = _hc0[10]*_t9;
  const double _t61 = _hc0[7]*_t30;
  const double _t62 = -_t29*_t61 + _t60;
  const double _t64 = _hc0[6]*_t63 - 0.8e1*_hc0[9]*_t19*_t2*_t3 + _t35*_t62;
  const double _t65 = _hc0[7]*_t9;
  const double _t67 = _hc0[6]*_t66;
  const double _t68 = -_hc0[2]*_t63 + _t67;
  const double _t69 = _t38*(_hc0[3]*_t38 + _t65) + _t68 + _t9*(_hc0[7]*_t38 + _t60);
  const double _t73 = _t49*_t72;
  const double _t75 = _t60 - _t61*_t74;
  const double _t76 = -_t35*_t75;
  const double _t78 = _hc0[6]*_t77;
  const double _t79 = _hc0[10]*_t36 + _t58;
  const double _t80 = _hc0[9]*_t66;
  const double _t81 = _t79*_t9 + _t80;
  const double _t82 = _t78 + _t81;
  const double _t83 = _hc0[3]*_t36 + _t65;
  const double _t84 = _hc0[7]*_t36 + _t60;
  const double _t85 = _t67 + _t84*_t9;
  const double _t86 = _hc0[2]*_t77 + _t38*_t83 + _t85;
  const double _t87 = 0.4e1*_t40;
  const double _t88 = (0.1e1 / 0.3e1)*_t37*_t50 + _t5*_t87;
  const double _t90 = _hc0[2]*_t89 + _t36*_t83 + _t85;
  const double _t91 = 0.144e3*_t37;
  const double _t93 = _hc0[1]*_t92;
  const double _t96 = _hc0[6]*_t89;
  const double _t97 = _hc0[10]*_t95 + _t59;
  const double _t98 = _t80 - _t9*_t97;
  const double _t99 = _t96 + _t98;
  const double _t100 = _t41*_t57 + _t54;
  const double _t101 = _hc0[1]*_t44;
  const double _t103 = _t102*_t37;
  const double _t104 = (0.1e1 / 0.12e2)*_t42 + _t45;
  const double _t105 = _t36*_t75;
  const double _t106 = _t81 + _t96;
  const double _t107 = (0.56e2 / 0.27e2)*_t18*_t52;
  const double _t108 = _t55*_t56;
  const double _t110 = _hc0[10]*_t109 + _t59;
  const double _t111 = _t110*_t9 + _t64;
  const double _t112 = -_t111;
  const double _t113 = _t112*_t9;
  const double _t114 = _t50*_t69;
  const double _t115 = 0.2240e4*_t18/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t116 = -_t115;
  const double _t117 = 0.31104e5*_t93;
  const double _t122 = _hc0[3]*_t35 - _t65;
  const double _t124 = _hc0[9]*_t123;
  const double _t125 = -_t124;
  const double _t127 = _hc0[6]*_t126;
  const double _t129 = _hc0[12]*_t66;
  const double _t131 = _hc0[14]*_t9;
  const double _t132 = _hc0[13]*_t9;
  const double _t133 = -_t132;
  const double _t134 = _hc0[11]*_t109 + _t133;
  const double _t135 = _hc0[11]*_t9;
  const double _t136 = _hc0[10]*_t66;
  const double _t137 = _hc0[7]*_t130 + _t109*(0.6e1*_hc0[8]*_t29*_t6 - _t135) + _t136;
  const double _t138 = _hc0[6]*_t123;
  const double _t140 = _hc0[7]*_t66;
  const double _t141 = _hc0[8]*_t9;
  const double _t142 = _t41*_t56;
  const double _t143 = _t9*(_t76 + _t78 + _t98);
  const double _t144 = _t50*_t86;
  const double _t145 = 0.15552e5*_t93;
  const double _t148 = _t126*_t37;
  const double _t149 = _t38*_t84 + _t82;
  const double _t151 = _hc0[6]*_t150;
  const double _t152 = _hc0[11]*_t36 + _t132;
  const double _t153 = _t129 + _t9*(_hc0[13]*_t36 + _t131);
  const double _t154 = -0.6e1*_hc0[8]*_t6*_t74 + _t135;
  const double _t155 = _t136 - _t9*(_hc0[11]*_t95 + _t133);
  const double _t156 = _hc0[7]*_t77 + _t155;
  const double _t157 = _hc0[2]*_t150;
  const double _t158 = -_t154;
  const double _t159 = _hc0[4]*_t36 + _t141;
  const double _t160 = _hc0[8]*_t36 + _t135;
  const double _t161 = _t140 + _t160*_t9;
  const double _t162 = _t5*_t93;
  const double _t163 = _t37*_t72;
  const double _t164 = _t9*(_t105 + _t99);
  const double _t165 = _t50*_t90;
  const double _t166 = 0.31104e5*_hc0[1]*_t5/pow(_t1, 0.5e1);
  const double _t169 = _t106 + _t36*_t84;
  const double _t170 = _hc0[7]*_t89;
  const double _t171 = _t136 + _t152*_t9 + _t170;
  const double _t172 = _t124 + _t9*(_hc0[10]*_t89 + _t152*_t36 + _t153);
  const double _t173 = _t155 + _t170;
  const double _t174 = _hc0[3]*_t89 + _t159*_t36 + _t161;
  const double _t175 = 0.6e1*_t40;
  const double _t177 = _t154*_t36;
  const double _t178 = _hc0[2]*_t126*_t15 + _t138 + _t174*_t36 + _t176*_t83 + _t57*_t84 + _t9*(_t171 + _t177);
  const double _t179 = 0.216e3*_t90;
  const double _t180 = _t115 + _t119*_t41 + _t121*_t169 - _t9*(-_t127*_t15 - _t172 - _t176*_t75 + 0.16e2*_t19*_t2*_t3*_t97 - _t36*(_t173 + _t177));
  const double _t181 = _t102*_t90;
  const double _t182 = _t37*_t44;
  const double _t183 = _t107 + (0.8e1 / 0.27e2)*_t142 + (0.1e1 / 0.54e2)*_t164;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(_t10 + 0.6e1*_t13);
  const double dF_dnb = _hc0[0] - _t14*(_t10 + 0.6e1*_t16);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t21 + _t24*_t25 + _t32*_t9 - _t34*_t35) - 0.2e1*_t13 - _t17;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t37*_t38 + 0.72e2*_t40*_t5 + _t43) - _t13 - _t16 - _t17;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t25*_t44 + _t36*_t37 + _t43) - 0.2e1*_t16 - _t17;
  const double d3F_dna3 = _t45 - 0.6e1*_t46 - 0.1e1 / 0.12e2*_t48 + (0.1e1 / 0.2e1)*_t51 + _t70*(0.1296e4*_hc0[1]*_t23*_t39 + 0.144e3*_t22*_t23*_t49 - _t38*_t69 - _t54 - _t55*_t57 - _t9*(-_t64 - _t9*(_hc0[10]*_t35 + _t59)));
  const double d3F_dna2_dnb = (0.1e1 / 0.18e2)*_t42 + _t45 - 0.2e1*_t46 - 0.1e1 / 0.36e2*_t48 + (0.1e1 / 0.6e1)*_t51 + _t70*(0.432e3*_hc0[1]*_t39*_t71 + 0.72e2*_t22*_t23*_t37 - _t38*_t86 - _t41*_t66 - _t54 - _t55*_t66 - 0.72e2*_t73 - _t9*(_t76 + _t82)) + _t88;
  const double d3F_dna_dnb2 = 0.2e1*_t101 + (0.1e1 / 0.6e1)*_t103 + _t104 - _t70*(_t100 - _t35*_t90 + 0.432e3*_t40 + _t72*_t91 + _t9*(-_t75*_t95 + _t99) + _t93*_t94) + _t88;
  const double d3F_dnb3 = 0.6e1*_t101 + (0.1e1 / 0.2e1)*_t103 + _t104 - _t70*(_t100 + 0.1296e4*_t15*_t40 + _t36*_t90 + _t44*_t91 + _t9*(_t105 + _t106));
  const double d4F_dna4 = 0.24e2*_hc0[1]*_t23*_t39 - 0.1e1 / 0.1296e4*_t1*(-_t112*_t121 + _t116 + _t117*_t23 + _t119*_t32 - _t120*_t23*_t34 + 0.216e3*_t24*(_t122*_t35 + _t68 + _t9*(-_hc0[7]*_t35 + _t60)) - _t35*(0.1296e4*_hc0[2]*_t23*_t39 - _t122*_t139 - _t138 + 0.6e1*_t23*_t6*(-_hc0[3]*_t63 + _t140 + _t35*(_hc0[4]*_t35 - _t141) + _t9*(-_hc0[8]*_t35 + _t135)) - _t57*_t62 - _t9*(-_t134*_t9 + _t137)) + _t9*(_t109*(-_t134*_t9 + _t137) + _t110*_t57 + _t125 + _t127*_t29 - 0.144e3*_t128*_t62 - _t9*(_hc0[10]*_t130 + _t109*_t134 + _t129 - _t9*(_hc0[13]*_t109 - _t131)))) - _t107 - 0.8e1 / 0.27e2*_t108 - 0.1e1 / 0.54e2*_t113 - 0.1e1 / 0.9e1*_t114 + (0.8e1 / 0.3e1)*_t22*_t23*_t49;
  const double d4F_dna3_dnb = 0.6e1*_hc0[1]*_t23*_t39 + 0.6e1*_hc0[1]*_t39*_t71 + (0.1e1 / 0.1296e4)*_t1*(0.6e1*_t11*_t6*(-_t122*_t77 + _t138 - _t157*_t71 + 0.8e1*_t19*_t2*_t3*_t62 + 0.8e1*_t19*_t2*_t3*_t75 + _t2*_t3*_t8*(_t109*_t158 + _t156) - _t35*(_hc0[3]*_t77 - _t159*_t35 + _t161) - _t63*_t83) - _t111*_t66 - _t116 - _t139*_t86 - _t145*(0.1e1 - 0.2e1*_t7) - _t146*_t47 - _t147*_t49 - _t148*_t23 + 0.16e2*_t149*_t19*_t2*_t3 + 0.112e3*_t2*_t3*_t41*_t52 + 0.72e2*_t39*_t5*_t69 - _t9*(_t110*_t66 + _t125 + _t151*_t71 + _t35*(-_t154*_t35 + _t156) - _t62*_t77 + _t63*_t75 + _t66*_t97 - _t9*(_hc0[10]*_t77 - _t152*_t35 + _t153))) - _t107 - 0.5e1 / 0.27e2*_t108 - 0.1e1 / 0.216e3*_t113 - 0.1e1 / 0.36e2*_t114 - 0.1e1 / 0.9e1*_t142 - 0.1e1 / 0.72e2*_t143 - 0.1e1 / 0.12e2*_t144 + _t22*_t23*_t37 + (0.2e1 / 0.3e1)*_t22*_t23*_t49 - _t73;
  const double d4F_dna2_dnb2 = 0.4e1*_hc0[1]*_t39*_t71 + (0.1e1 / 0.1296e4)*_t1*(_t115 - _t123*_t47 + _t146*_t41 - _t147*_t37 + _t149*_t57 - _t150*_t34 + _t166 + _t167*_t49 + _t168*_t86 + _t169*_t66 + _t38*(_hc0[2]*_t167 + _t138 + _t157 + _t168*_t83 - _t174*_t35 + _t57*_t75 + _t9*(_t158*_t95 + _t173)) - _t63*_t90 + _t9*(_hc0[6]*_t167 + _t151 + _t168*_t84 + _t172 + _t38*(_t160*_t36 + _t171) + _t57*_t79)) - _t107 - 0.2e1 / 0.27e2*_t108 - 0.2e1 / 0.9e1*_t142 - 0.1e1 / 0.108e3*_t143 - 0.1e1 / 0.18e2*_t144 - 0.12e2*_t162 - 0.4e1 / 0.3e1*_t163 - 0.1e1 / 0.108e3*_t164 - 0.1e1 / 0.18e2*_t165 + (0.2e1 / 0.3e1)*_t22*_t23*_t37 - 0.2e1 / 0.3e1*_t73 - _t87;
  const double d4F_dna_dnb3 = (0.1e1 / 0.1296e4)*_t1*(_t145 + _t148 + _t166 + _t178*_t38 + _t179*_t72 + _t180 + 0.3888e4*_t37*_t5*_t92) - _t15*_t175 - 0.18e2*_t162 - 0.2e1*_t163 - 0.1e1 / 0.12e2*_t165 - _t175 - 0.1e1 / 0.36e2*_t181 - 0.2e1 / 0.3e1*_t182 - _t183;
  const double d4F_dnb4 = (0.1e1 / 0.1296e4)*_t1*(_t117*_t15 + _t120*_t15*_t37 + _t178*_t36 + _t179*_t44 + _t180) - 0.24e2*_t15*_t40 - 0.1e1 / 0.9e1*_t181 - 0.8e1 / 0.3e1*_t182 - _t183;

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
