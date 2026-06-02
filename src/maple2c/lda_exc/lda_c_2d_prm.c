/*
  Generated from python/lda_exc/lda_c_2d_prm.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_prm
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

static inline void beta(const xc_func_type *p, double rs, double *out) {
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = 3.9274*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = 7.8548*_t1/(rs * rs * rs);
  const double d3f_drs3 = -23.564399999999999*_t1/(rs * rs * rs * rs);
  const double d4f_drs4 = 94.257599999999996*_t1/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void phi(const xc_func_type *p, double rs, double *out) {
  double _hc0[5];
  beta(p, rs, _hc0);
  const double _t1 = sqrt(M_PI);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _t1 + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.2e1*_t4;
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = _t7*_t8;
  const double _t10 = 0.12e2*_t4;
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = _hc0[1]*_hc0[3];
  const double _t15 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t16 = ((_hc0[2]) * (_hc0[2]));

  const double f = _hc0[0]/(_hc0[0] + (0.1e1 / 0.2e1)*_t1);
  const double df_drs = _hc0[1]*_t6*(0.1e1 - _t5);
  const double d2f_drs2 = _t6*(0.8e1*_hc0[0]*_t9 - _hc0[2]*_t5 + _hc0[2] - 0.4e1*_t4*_t7);
  const double d3f_drs3 = _t6*(0.24e2*_hc0[0]*_hc0[1]*_hc0[2]*_t8 - _hc0[1]*_hc0[2]*_t10 - _hc0[3]*_t5 + _hc0[3] - 0.48e2*_t11*_t13 + 0.24e2*_t11*_t8);
  const double d4f_drs4 = _t6*(0.32e2*_hc0[0]*_t14*_t8 + 0.384e3*_hc0[0]*_t15/(_t3 * _t3 * _t3 * _t3) + 0.24e2*_hc0[0]*_t16*_t8 - 0.288e3*_hc0[2]*_t13*_t7 + 0.144e3*_hc0[2]*_t9 - _hc0[4]*_t5 + _hc0[4] - _t10*_t16 - 0.192e3*_t12*_t15 - 0.16e2*_t14*_t4);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void f0(const xc_func_type *p, double rs, double *out) {
  lda_c_2d_prm_params *params = (lda_c_2d_prm_params *)(p->params);
  double _hc0[5];
  phi(p, rs, _hc0);
  double _hc1[5];
  beta(p, rs, _hc1);
  const double _t1 = params->c + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = params->c + 0.2e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = pow(_t1, -0.1e1 / 0.2e1);
  const double _t8 = sqrt(M_PI);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_t9;
  const double _t12 = pow(_t4, -0.1e1 / 0.2e1);
  const double _t13 = _t12*_t3;
  const double _t14 = pow(_t4, -1.5);
  const double _t15 = _t14*_t8;
  const double _t16 = _t15/_hc1[0];
  const double _t17 = ((_hc0[0]) * (_hc0[0]));
  const double _t18 = (0.1e1 / 0.4e1)*_t17;
  const double _t19 = _t3*_t5;
  const double _t20 = _hc0[1]*_t12;
  const double _t21 = _hc1[1]*_t8;
  const double _t22 = _t3*_t7;
  const double _t23 = (0.1e1 / 0.2e1)*_t13;
  const double _t24 = (0.1e1 / 0.2e1)*_t16;
  const double _t25 = _hc0[0]*_t24;
  const double _t26 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t27 = _t18*_t26;
  const double _t28 = _t14*_t21;
  const double _t29 = ((_hc0[1]) * (_hc0[1]));
  const double _t30 = _hc0[1]*_t7;
  const double _t31 = 0.2e1*_t21;
  const double _t32 = _t11*_t12;
  const double _t33 = _t22*_t8;
  const double _t34 = _t23*_t8;
  const double _t35 = _t26*_t28;
  const double _t36 = _hc0[0]*_hc0[1];
  const double _t37 = _t15*_t27;
  const double _t38 = _t15*_t17;
  const double _t39 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t40 = ((_hc1[1]) * (_hc1[1]));
  const double _t41 = _t39*_t40;
  const double _t42 = 0.6e1*_t5;
  const double _t43 = _hc0[1]*_hc0[2];
  const double _t44 = _hc1[2]*_t8;
  const double _t45 = 0.3e1*_t44;
  const double _t46 = _hc0[2]*_t21;
  const double _t47 = (0.3e1 / 0.2e1)*_t46;
  const double _t48 = (0.3e1 / 0.2e1)*_t16;
  const double _t49 = _hc1[2]*_t26;
  const double _t50 = _t15*_t36;
  const double _t51 = _hc0[0]*_t14*_t26;
  const double _t52 = _t17*_t39;
  const double _t53 = _hc1[2]*_t28;
  const double _t54 = (0.3e1 / 0.2e1)*_t38;
  const double _t55 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t56 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t55;
  const double _t57 = _hc0[1]*_hc0[3];
  const double _t58 = ((_hc0[2]) * (_hc0[2]));
  const double _t59 = _hc1[3]*_t8;
  const double _t60 = 0.6e1*_hc0[2];
  const double _t61 = _hc0[3]*_t31;
  const double _t62 = 0.3e1*_t49;
  const double _t63 = _hc0[0]*_t15;
  const double _t64 = _t15*_t29;

  const double f = _hc0[0]*_t2 + _t10*_t3 + _t11*_t13 + _t16*_t18 + _t3*_t6;
  const double df_drs = _hc0[1]*_t10 + _hc0[1]*_t19 + _hc0[1]*_t2 + _hc0[1]*_t25 + _hc0[1]*_t6 + _t11*_t20 + _t21*_t22 + _t21*_t23 - _t27*_t28;
  const double d2f_drs2 = _hc0[2]*_t10 + _hc0[2]*_t19 + _hc0[2]*_t2 + _hc0[2]*_t25 + _hc0[2]*_t32 + _hc0[2]*_t6 + _hc1[2]*_t33 + _hc1[2]*_t34 - _hc1[2]*_t37 + _t20*_t21 + _t24*_t29 + 0.2e1*_t29*_t5 + _t30*_t31 - _t35*_t36 + (0.1e1 / 0.2e1)*_t38*_t41;
  const double d3f_drs3 = _hc0[3]*_t10 + _hc0[3]*_t19 + _hc0[3]*_t2 + _hc0[3]*_t25 + _hc0[3]*_t32 + _hc0[3]*_t6 + _hc1[3]*_t33 + _hc1[3]*_t34 - _hc1[3]*_t37 + _t12*_t47 + (0.3e1 / 0.2e1)*_t20*_t44 - 0.3e1 / 0.2e1*_t29*_t35 + _t30*_t45 + 0.3e1*_t41*_t50 + _t42*_t43 + _t43*_t48 + 0.3e1*_t46*_t7 - _t47*_t51 - 0.3e1 / 0.2e1*_t49*_t50 + (0.3e1 / 0.2e1)*_t52*_t53 - _t54*_t56;
  const double d4f_drs4 = _hc0[2]*_t12*_t45 - _hc0[2]*_t62*_t63 + 0.4e1*_hc0[3]*_t21*_t7 + _hc0[4]*_t10 + _hc0[4]*_t19 + _hc0[4]*_t2 + _hc0[4]*_t25 + _hc0[4]*_t32 + _hc0[4]*_t6 + ((_hc1[2]) * (_hc1[2]))*_t39*_t54 - 0.9e1*_hc1[2]*_t38*_t40*_t55 + _hc1[3]*_t14*_t31*_t52 - 0.2e1*_hc1[3]*_t26*_t50 + _hc1[4]*_t33 + _hc1[4]*_t34 - _hc1[4]*_t37 + _t12*_t61 + 0.2e1*_t16*_t57 + 0.2e1*_t20*_t59 + 0.4e1*_t30*_t59 - 0.6e1*_t35*_t43 + 0.12e2*_t36*_t39*_t53 + _t41*_t60*_t63 + 0.6e1*_t41*_t64 + _t42*_t58 + _t44*_t60*_t7 + _t48*_t58 + 0.8e1*_t5*_t57 - 0.12e2*_t50*_t56 - _t51*_t61 - _t62*_t64 + 0.6e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t38/pow(_hc1[0], 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  f0(p, 0.1e1/(sqrt(M_PI)*sqrt(na)), _hc0);

  const double zk = 0.032416023070084253*M_PI*_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];

  const double zk = _t3;
  const double dF_dna = -0.016208011535042127*_hc0[1]*_t1*_t2 + _t3;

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t4 = _hc0[1]*_t1;

  const double zk = _t3;
  const double dF_dna = -0.016208011535042127*_t2*_t4 + _t3;
  const double d2F_dna2 = 0.0081040057675210633*_hc0[2]/(na * na) - 0.0081040057675210633*_t4/pow(na, 0.3e1 / 0.2e1);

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = pow(na, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2*_t3, _hc0);
  const double _t4 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t5 = _hc0[1]*_t1;

  const double zk = _t4;
  const double dF_dna = -0.016208011535042127*_t3*_t5 + _t4;
  const double d2F_dna2 = 0.0081040057675210633*_hc0[2]/(na * na) - 0.0081040057675210633*_t5/pow(na, 0.3e1 / 0.2e1);
  const double d3F_dna3 = 0.012156008651281594*_hc0[1]*_t1/pow(na, 0.5e1 / 0.2e1) - 0.012156008651281594*_hc0[2]/(na * na * na) - 0.0040520028837605316*_hc0[3]*_t2/pow(na, 0.7e1 / 0.2e1);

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = pow(na, -0.1e1 / 0.2e1);
  const double _t6 = pow(na, -0.7e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2*_t3, _hc0);
  const double _t4 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t5 = _hc0[1]*_t1;
  const double _t7 = _hc0[3]*_t2;

  const double zk = _t4;
  const double dF_dna = -0.016208011535042127*_t3*_t5 + _t4;
  const double d2F_dna2 = 0.0081040057675210633*_hc0[2]/(na * na) - 0.0081040057675210633*_t5/pow(na, 0.3e1 / 0.2e1);
  const double d3F_dna3 = 0.012156008651281594*_hc0[1]*_t1/pow(na, 0.5e1 / 0.2e1) - 0.012156008651281594*_hc0[2]/(na * na * na) - 0.0040520028837605316*_t6*_t7;
  const double d4F_dna4 = 0.030390021628203985*_hc0[2]/(na * na * na * na) + 0.0020260014418802658*_hc0[4]/(M_PI*pow(na, 0.5e1)) - 0.030390021628203985*_t5*_t6 + 0.020260014418802659*_t7/pow(na, 0.9e1 / 0.2e1);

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[5];
  f0(p, 0.1e1/(sqrt(M_PI)*sqrt(na + nb)), _hc0);

  const double zk = 0.032416023070084253*M_PI*_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na + nb, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t4 = -0.016208011535042127*_hc0[1]*_t1*_t2 + _t3;

  const double zk = _t3;
  const double dF_dna = _t4;
  const double dF_dnb = _t4;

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = na + nb;
  const double _t3 = pow(_t2, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t3/_t1, _hc0);
  const double _t4 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t5 = _hc0[1]*_t1;
  const double _t6 = -0.016208011535042127*_t3*_t5 + _t4;
  const double _t7 = 0.0081040057675210633*_hc0[2]/(_t2 * _t2) - 0.0081040057675210633*_t5/pow(_t2, 0.3e1 / 0.2e1);

  const double zk = _t4;
  const double dF_dna = _t6;
  const double dF_dnb = _t6;
  const double d2F_dna2 = _t7;
  const double d2F_dna_dnb = _t7;
  const double d2F_dnb2 = _t7;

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na + nb;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2*_t4, _hc0);
  const double _t5 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t6 = _hc0[1]*_t1;
  const double _t7 = -0.016208011535042127*_t4*_t6 + _t5;
  const double _t8 = 0.0081040057675210633*_hc0[2]/(_t3 * _t3) - 0.0081040057675210633*_t6/pow(_t3, 0.3e1 / 0.2e1);
  const double _t9 = 0.012156008651281594*_hc0[1]*_t1/pow(_t3, 0.5e1 / 0.2e1) - 0.012156008651281594*_hc0[2]/(_t3 * _t3 * _t3) - 0.0040520028837605316*_hc0[3]*_t2/pow(_t3, 0.7e1 / 0.2e1);

  const double zk = _t5;
  const double dF_dna = _t7;
  const double dF_dnb = _t7;
  const double d2F_dna2 = _t8;
  const double d2F_dna_dnb = _t8;
  const double d2F_dnb2 = _t8;
  const double d3F_dna3 = _t9;
  const double d3F_dna2_dnb = _t9;
  const double d3F_dna_dnb2 = _t9;
  const double d3F_dnb3 = _t9;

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na + nb;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);
  const double _t9 = pow(_t3, -0.7e1 / 0.2e1);
  double _hc0[5];
  f0(p, _t2*_t4, _hc0);
  const double _t5 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t6 = _hc0[1]*_t1;
  const double _t7 = -0.016208011535042127*_t4*_t6 + _t5;
  const double _t8 = 0.0081040057675210633*_hc0[2]/(_t3 * _t3) - 0.0081040057675210633*_t6/pow(_t3, 0.3e1 / 0.2e1);
  const double _t10 = _hc0[3]*_t2;
  const double _t11 = 0.012156008651281594*_hc0[1]*_t1/pow(_t3, 0.5e1 / 0.2e1) - 0.012156008651281594*_hc0[2]/(_t3 * _t3 * _t3) - 0.0040520028837605316*_t10*_t9;
  const double _t12 = 0.030390021628203985*_hc0[2]/(_t3 * _t3 * _t3 * _t3) + 0.0020260014418802658*_hc0[4]/(M_PI*pow(_t3, 0.5e1)) + 0.020260014418802659*_t10/pow(_t3, 0.9e1 / 0.2e1) - 0.030390021628203985*_t6*_t9;

  const double zk = _t5;
  const double dF_dna = _t7;
  const double dF_dnb = _t7;
  const double d2F_dna2 = _t8;
  const double d2F_dna_dnb = _t8;
  const double d2F_dnb2 = _t8;
  const double d3F_dna3 = _t11;
  const double d3F_dna2_dnb = _t11;
  const double d3F_dna_dnb2 = _t11;
  const double d3F_dnb3 = _t11;
  const double d4F_dna4 = _t12;
  const double d4F_dna3_dnb = _t12;
  const double d4F_dna2_dnb2 = _t12;
  const double d4F_dna_dnb3 = _t12;
  const double d4F_dnb4 = _t12;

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
