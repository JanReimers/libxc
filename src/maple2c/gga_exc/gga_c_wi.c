/*
  Generated from python/gga_exc/gga_c_wi.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_wi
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

static inline void f_num(const xc_func_type *p, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);
  const double _t1 = (xt * xt);
  const double _t2 = _t1*params->k;
  const double _t3 = params->b*exp(-_t2);
  const double _t4 = 0.2e1*_t3;
  const double _t5 = ((params->k) * (params->k))*(xt * xt * xt * xt);
  const double _t6 = 0.2e1*_t5;
  const double _t7 = 0.4e1*_t3*params->k;

  const double f = _t1*_t3 + params->a;
  const double df_dxt = _t4*xt*(0.1e1 - _t2);
  const double d2f_dxt2 = _t4*(-0.5e1*_t2 + _t6 + 0.1e1);
  const double d3f_dxt3 = _t7*xt*(0.9e1*_t1*params->k - _t6 - 0.6e1);
  const double d4f_dxt4 = _t7*(0.39e2*_t2 - 0.28e2*_t5 + 0.4e1*((params->k) * (params->k) * (params->k))*pow(xt, 0.6e1) - 0.6e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = d3f_dxt3;
  out[4] = d4f_dxt4;
}

static inline void f_den(const xc_func_type *p, double rs, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*params->d;
  const double _t2 = _t1*pow(xt, 0.7e1 / 0.2e1);
  const double _t3 = (0.7e1 / 0.6e1)*_t1*pow(xt, 0.5e1 / 0.2e1);
  const double _t4 = (0.35e2 / 0.12e2)*_t1*pow(xt, 0.3e1 / 0.2e1);
  const double _t5 = sqrt(xt);
  const double _t6 = (0.35e2 / 0.8e1)*_t1*_t5;

  const double f = params->c + (0.1e1 / 0.3e1)*rs*(_t2 + 0.3e1);
  const double df_dxt = _t3*rs;
  const double d2f_dxt2 = _t4*rs;
  const double d3f_dxt3 = _t6*rs;
  const double d4f_dxt4 = (0.35e2 / 0.16e2)*_t1*rs/_t5;
  const double df_drs = (0.1e1 / 0.3e1)*_t2 + 0.1e1;
  const double d2f_drs_dxt = _t3;
  const double d3f_drs_dxt2 = _t4;
  const double d4f_drs_dxt3 = _t6;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dxt = 0;
  const double d4f_drs2_dxt2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dxt = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = d3f_dxt3;
  out[4] = d4f_dxt4;
  out[5] = df_drs;
  out[6] = d2f_drs_dxt;
  out[7] = d3f_drs_dxt2;
  out[8] = d4f_drs_dxt3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dxt;
  out[11] = d4f_drs2_dxt2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dxt;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _t1, _hc0);
  double _hc1[5];
  f_num(p, _t1, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  double _hc0[15];
  f_den(p, _t1*_t3, _t5, _hc0);
  double _hc1[5];
  f_num(p, _t5, _hc1);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t7 = _hc1[0]*_t6;

  const double zk = _t7;
  const double dF_dna = _t6*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t5 + (0.1e1 / 0.6e1)*_t2*_t7*(0.8e1*_hc0[1]*_t4/na + _hc0[5]*_t1));
  const double dF_dgaa = _t3*_t6*(-_hc0[1]*_t7 + _hc1[1])/_t4;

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t12 = _t4/na;
  const double _t15 = (0.1e1 / (_t4));
  const double _t17 = 0.8e1*_t12;
  const double _t22 = 0.8e1*_t5;
  const double _t23 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t24 = (0.1e1 / (gaa));
  const double _t25 = _t24*_t5;
  double _hc0[15];
  f_den(p, _t1*_t3, _t6, _hc0);
  double _hc1[5];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc1[1]*_t6;
  const double _t10 = _hc0[5]*_t1;
  const double _t11 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _t13*_t8;
  const double _t16 = _hc0[1]*_t8;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t19 = _hc1[0]*_t18*_t2;
  const double _t20 = _hc0[6]*_t1;
  const double _t21 = _t5*_t7;

  const double zk = _t8;
  const double dF_dna = _t7*(_hc1[0] + (0.1e1 / 0.6e1)*_t14*_t2 - 0.4e1 / 0.3e1*_t9);
  const double dF_dgaa = _t15*_t3*_t7*(_hc1[1] - _t16);
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t21*(_hc1[1]*_t17 + 0.32e2*_hc1[2]*gaa/(na * na * POW_1_3(na)) + (_t13 * _t13)*_t19 - 0.8e1*_t13*_t7*_t9 + 0.6e1*_t14 - 0.4e1*_t8*(0.14e2*_hc0[1]*_t12 + _t10 + _t20*_t6 + _t6*(_hc0[2]*_t17 + _t20)));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t21*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t7 - 0.2e1*_hc0[1]*_t13*_t15*_t19 + _hc1[0]*_t7*(_hc0[2]*_t22 + _t11*_t15 + _t15*_t2*_t20) + _hc1[1]*_t13*_t15*_t2*_t7 - 0.2e1*_hc1[1]*_t15 - _hc1[2]*_t22 - 0.6e1*_t15*_t16);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t2*_t7*(0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]*_t18*_t24*_t5 + _hc0[1]*_hc1[0]*_t23*_t7 - 0.2e1*_hc0[1]*_hc1[1]*_t25*_t7 - _hc0[2]*_t25*_t8 - _hc1[1]*_t23 + _hc1[2]*_t24*_t5);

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t11 = _t4/na;
  const double _t16 = (0.1e1 / (_t4));
  const double _t17 = _t1*_t16;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = 0.8e1*_t11;
  const double _t36 = 0.8e1*_t5;
  const double _t43 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t44 = (0.1e1 / (_t43));
  const double _t46 = (0.1e1 / (gaa));
  const double _t52 = pow(na, -0.5e1);
  const double _t54 = (0.1e1 / (na * na * na));
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = (0.1e1 / (na * na * na * na));
  const double _t63 = (0.2e1 / 0.9e1)*_t56;
  const double _t70 = 0.8e1*_t16;
  const double _t71 = 0.4e1*_t55;
  const double _t73 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t76 = (0.1e1 / (gaa * gaa));
  const double _t77 = _t73*_t76;
  const double _t79 = _t44*_t54;
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*_t3, _t6, _hc0);
  double _hc1[5];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc1[1]*_t6;
  const double _t10 = _hc0[5]*_t2;
  const double _t12 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _t13*_t8;
  const double _t15 = _hc0[1]*_t8;
  const double _t19 = _hc1[2]*gaa;
  const double _t21 = (_t13 * _t13);
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = _t13*_t7;
  const double _t25 = _hc0[1]*_t11;
  const double _t26 = _hc0[6]*_t2;
  const double _t27 = _t26*_t6;
  const double _t28 = 0.8e1*_hc0[2];
  const double _t29 = _t11*_t28 + _t26;
  const double _t30 = _t29*_t6;
  const double _t31 = _t10 + 0.14e2*_t25 + _t27 + _t30;
  const double _t32 = _t31*_t8;
  const double _t33 = _t5*_t7;
  const double _t34 = _hc1[1]*_t16;
  const double _t35 = 0.2e1*_t34;
  const double _t37 = _hc0[1]*_t16;
  const double _t38 = _t13*_t23;
  const double _t39 = _t37*_t38;
  const double _t40 = _hc0[6]*_t16;
  const double _t41 = _t3*_t40;
  const double _t42 = _hc0[2]*_t36 + 0.8e1*_t37 + _t41;
  const double _t45 = _hc1[1]*_t44;
  const double _t47 = _hc0[2]*_t46*_t8;
  const double _t48 = _hc0[1]*_hc1[1];
  const double _t49 = _t46*_t48;
  const double _t50 = ((_hc0[1]) * (_hc0[1]));
  const double _t51 = _hc1[1]*_t4;
  const double _t53 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t58 = _t31*_t55;
  const double _t59 = _hc0[7]*_t5;
  const double _t60 = 0.14e2*_hc0[2];
  const double _t61 = _hc0[7]*_t2;
  const double _t62 = _t48*_t7;
  const double _t64 = _hc0[1]*_t7;
  const double _t65 = _hc1[2]*_t57;
  const double _t66 = _hc1[0]*_t53;
  const double _t67 = _t54*_t66;
  const double _t68 = _t34*_t7;
  const double _t69 = _hc1[2]*_t46;
  const double _t72 = _t23*_t50;
  const double _t74 = 0.2e1*_t38;
  const double _t78 = 0.3e1*_hc1[2];

  const double zk = _t8;
  const double dF_dna = _t7*(_hc1[0] + (0.1e1 / 0.6e1)*_t1*_t14 - 0.4e1 / 0.3e1*_t9);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t17*_t7*(_hc1[1] - _t15);
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t33*(_hc1[1]*_t20 + _t1*_t21*_t23 + 0.6e1*_t14 + 0.32e2*_t18*_t19 - 0.8e1*_t24*_t9 - 0.4e1*_t32);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t33*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t7 + _hc1[0]*_t42*_t7 + _hc1[1]*_t1*_t13*_t16*_t7 - _hc1[2]*_t36 - 0.2e1*_t1*_t39 - 0.6e1*_t15*_t16 - _t35);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t1*_t7*(_hc0[1]*_hc1[0]*_t44*_t7 + 0.2e1*_hc1[0]*_t22*_t46*_t5*_t50 + _hc1[2]*_t46*_t5 - 0.2e1*_t33*_t49 - _t45 - _t47*_t5);
  const double d3F_dna3 = (0.1e1 / 0.54e2)*_t7*((0.3e1 / 0.2e1)*_hc1[0]*(_t13 * _t13 * _t13)*_t53*_t54 + 0.4e1*_hc1[0]*_t18*_t7*(0.7e1*_t10 + _t2*_t5*(0.7e1*_hc0[6]*_t4 + 0.4e1*_t59*gaa) + 0.140e3*_t25 + 0.8e1*_t27 + 0.14e2*_t30 + 0.4e1*_t6*(_t11*_t60 + _t26 + _t6*_t61 + _t6*(_hc0[3]*_t20 + _t61))) + 0.9e1*_hc1[0]*_t21*_t22*_t55 + 0.12e2*_hc1[1]*_t13*_t4*_t56*_t7 + 0.48e2*_hc1[1]*_t31*_t4*_t56*_t7 + 0.48e2*_hc1[2]*_t13*_t52*_t7*gaa - 0.128e3*_hc1[3]*_t43/pow(na, 0.6e1) - 0.36e2*_t18*_t32 - 0.384e3*_t19/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.12e2*_t21*_t22*_t51*_t57 - 0.12e2*_t38*_t58 - 0.56e2*_t51/(na * na * na * POW_1_3(na)));
  const double d3F_dna2_dgaa = _t7*((0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t16*_t22*_t31*_t55 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t13*_t22*_t57 + (0.1e1 / 0.18e2)*_hc1[0]*_t13*_t22*_t42*_t55 + (0.1e1 / 0.6e1)*_hc1[0]*_t18*_t42*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_t16*_t18 + (0.1e1 / 0.36e2)*_hc1[1]*_t16*_t21*_t22*_t54 - 0.8e1 / 0.9e1*_hc1[2]*_t4*_t52*_t64 + 0.2e1*_hc1[2]*_t56 + (0.8e1 / 0.9e1)*_hc1[3]*_t4*_t52 - 0.1e1 / 0.18e2*_t13*_t34*_t55*_t7 - 0.1e1 / 0.9e1*_t18*_t8*(_t17*_t29 + _t3*(_t40 + _t59) + 0.14e2*_t37 + _t41 + _t5*_t60 + _t6*(_hc0[3]*_t36 + _t16*_t28 + _t17*_t61)) - 0.1e1 / 0.12e2*_t21*_t37*_t67 - 0.2e1 / 0.9e1*_t24*_t65 - 0.1e1 / 0.3e1*_t39*_t55 - _t42*_t51*_t63*_t7 - 0.1e1 / 0.9e1*_t58*_t68 - _t62*_t63);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.24e2)*_t7*(_hc0[1]*_t44*_t73*_t74 - _hc0[2]*_t46*_t54*_t74 - _hc1[3]*_t57*_t70 - 0.4e1*_t13*_t22*_t49*_t54 + 0.6e1*_t13*_t46*_t50*_t67 + 0.6e1*_t15*_t44*_t5 - 0.16e2*_t22*_t34*_t50*_t57 - _t23*_t37*_t42*_t71 - _t24*_t45*_t73 + _t24*_t54*_t69 + _t28*_t57*_t68 + _t35*_t42*_t55*_t7 + 0.16e2*_t37*_t65*_t7 + 0.2e1*_t45*_t5 + 0.12e2*_t46*_t55*_t72 - _t46*_t62*_t71 - 0.6e1*_t47*_t55 - 0.2e1*_t55*_t69 + _t8*na*(_hc0[3]*_t52*_t70 - _t12*_t18*_t44 - _t26*_t44*_t55 + _t28*_t46*_t56 + _t46*_t57*_t61));
  const double d3F_dgaa3 = (0.1e1 / 0.8e1)*_t7*(-0.6e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t66*_t79 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t22*_t44*_t54 + 0.6e1*_hc0[1]*_hc1[1]*_t7*_t73*_t76 + 0.3e1*_hc0[2]*_hc1[0]*_t7*_t73*_t76 - 0.3e1*_hc0[2]*_t45*_t54*_t7 - _hc0[3]*_t79*_t8 + 0.3e1*_hc1[1]*_t1*_t75 + 0.6e1*_hc1[1]*_t22*_t44*_t50*_t54 + _hc1[3]*_t44*_t54 - 0.3e1*_t1*_t15*_t75 - _t64*_t78*_t79 - 0.6e1*_t72*_t77 - _t77*_t78);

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t11 = _t4/na;
  const double _t16 = (0.1e1 / (_t4));
  const double _t17 = _t1*_t16;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = 0.8e1*_t11;
  const double _t27 = 0.14e2*_t11;
  const double _t37 = 0.8e1*_t5;
  const double _t44 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t45 = (0.1e1 / (_t44));
  const double _t47 = (0.1e1 / (gaa));
  const double _t52 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t57 = pow(na, -0.6e1);
  const double _t60 = pow(na, -0.5e1);
  const double _t62 = (0.1e1 / (na * na * na));
  const double _t64 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = (0.1e1 / (na * na * na * na));
  const double _t72 = 0.140e3*_t11;
  const double _t73 = 0.7e1*_t4;
  const double _t75 = 0.4e1*gaa;
  const double _t76 = _t2*_t5;
  const double _t84 = 0.4e1*_t6;
  const double _t88 = (0.2e1 / 0.9e1)*_t65;
  const double _t89 = (0.8e1 / 0.9e1)*_t60;
  const double _t110 = 0.8e1*_t67;
  const double _t117 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t120 = 0.6e1*_t62;
  const double _t126 = _t18*_t45;
  const double _t127 = _t47*_t65;
  const double _t130 = _t47*_t67;
  const double _t131 = _t45*_t64;
  const double _t134 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t135 = (gaa * gaa);
  const double _t136 = (0.1e1 / (_t135));
  const double _t141 = 0.3e1*_t62;
  const double _t148 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t153 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t154 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t155 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t158 = 0.24e2*_t65;
  const double _t166 = 0.8e1*_t65;
  const double _t167 = 0.42e2*_t6;
  const double _t170 = 0.2e1*_t6;
  const double _t173 = (0.32e2 / 0.27e2)*_t154*gaa;
  const double _t193 = _t45*_t65;
  const double _t194 = _t16*_t60;
  const double _t197 = (0.3e1 / 0.8e1)*_t67;
  const double _t198 = (0.1e1 / 0.8e1)*_t67;
  const double _t201 = (0.1e1 / 0.8e1)*_t148;
  const double _t202 = _t136*_t148;
  const double _t203 = 0.15e2*_t1/pow(gaa, 0.7e1 / 0.2e1);
  const double _t204 = _t117/(gaa * gaa * gaa);
  const double _t205 = 0.15e2*_t204;
  const double _t206 = 0.30e2*_t204;
  const double _t208 = 0.4e1*_t202;
  const double _t210 = 0.6e1*_t202;
  const double _t211 = 0.24e2*_t202;
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*_t3, _t6, _hc0);
  double _hc1[5];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc1[1]*_t6;
  const double _t10 = _hc0[5]*_t2;
  const double _t12 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = (0.1e1 / 0.6e1)*_t13;
  const double _t15 = _hc0[1]*_t8;
  const double _t19 = _hc1[2]*gaa;
  const double _t21 = 0.6e1*_t8;
  const double _t22 = (_t13 * _t13);
  const double _t23 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t13*_t7;
  const double _t26 = 0.8e1*_t9;
  const double _t28 = _hc0[6]*_t2;
  const double _t29 = _t28*_t6;
  const double _t30 = _hc0[2]*_t20 + _t28;
  const double _t31 = _t30*_t6;
  const double _t32 = _hc0[1]*_t27 + _t10 + _t29 + _t31;
  const double _t33 = _t32*_t8;
  const double _t34 = _t5*_t7;
  const double _t35 = _hc1[1]*_t16;
  const double _t36 = 0.2e1*_t35;
  const double _t38 = _hc0[1]*_t16;
  const double _t39 = _t13*_t24;
  const double _t40 = 0.2e1*_t39;
  const double _t41 = _hc0[6]*_t16;
  const double _t42 = _t3*_t41;
  const double _t43 = _hc0[2]*_t37 + 0.8e1*_t38 + _t42;
  const double _t46 = _hc1[1]*_t45;
  const double _t48 = _hc0[2]*_t5;
  const double _t49 = _hc0[1]*_hc1[1];
  const double _t50 = _t47*_t49;
  const double _t51 = ((_hc0[1]) * (_hc0[1]));
  const double _t53 = _hc1[2]*_t52;
  const double _t55 = _hc1[1]*_t4;
  const double _t56 = 0.56e2*_t55;
  const double _t58 = _hc1[3]*_t44;
  const double _t59 = 0.128e3*_t58;
  const double _t61 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t63 = (_t13 * _t13 * _t13);
  const double _t66 = 0.12e2*_t55;
  const double _t68 = _t22*_t23;
  const double _t69 = _t67*_t68;
  const double _t70 = _t32*_t64;
  const double _t71 = 0.12e2*_t39;
  const double _t74 = _hc0[7]*_t5;
  const double _t77 = _t76*(_hc0[6]*_t73 + _t74*_t75);
  const double _t78 = _hc0[7]*_t2;
  const double _t79 = _t6*_t78;
  const double _t80 = 0.8e1*_hc0[3];
  const double _t81 = _t11*_t80 + _t78;
  const double _t82 = _t6*_t81;
  const double _t83 = _hc0[2]*_t27 + _t28 + _t79 + _t82;
  const double _t85 = _hc0[1]*_t72 + 0.7e1*_t10 + 0.8e1*_t29 + 0.14e2*_t31 + _t77 + _t83*_t84;
  const double _t86 = _hc0[1]*_t7;
  const double _t87 = _hc1[1]*_t86;
  const double _t90 = _hc1[2]*_t4*_t86;
  const double _t91 = _hc1[2]*_t25;
  const double _t92 = _t38*_t64;
  const double _t93 = _t22*_t61;
  const double _t94 = _hc1[0]*_t62;
  const double _t95 = _t55*_t7;
  const double _t96 = _t43*_t95;
  const double _t97 = _t35*_t7;
  const double _t98 = (0.1e1 / 0.9e1)*_t97;
  const double _t99 = _t3*(_t41 + _t74);
  const double _t100 = _t17*_t30;
  const double _t101 = _hc0[2]*_t16;
  const double _t102 = _hc0[7]*_t16;
  const double _t103 = _t102*_t3;
  const double _t104 = _hc0[3]*_t37 + 0.8e1*_t101 + _t103;
  const double _t105 = _t104*_t6;
  const double _t106 = _t100 + _t105 + 0.14e2*_t38 + _t42 + 0.14e2*_t48 + _t99;
  const double _t107 = (0.1e1 / 0.9e1)*_t106;
  const double _t108 = _hc1[2]*_t47;
  const double _t109 = 0.2e1*_t108;
  const double _t111 = _hc1[3]*_t16;
  const double _t112 = _hc1[2]*_t7;
  const double _t113 = 0.16e2*_t112;
  const double _t114 = _hc0[2]*_t47;
  const double _t115 = _t24*_t51;
  const double _t116 = _t23*_t51;
  const double _t118 = _hc0[1]*_t45;
  const double _t119 = _t13*_t23;
  const double _t121 = _hc1[0]*_t120;
  const double _t122 = _t51*_t61;
  const double _t123 = _t122*_t13;
  const double _t124 = _t43*_t7;
  const double _t125 = _t24*_t43;
  const double _t128 = 0.8e1*_hc0[2];
  const double _t129 = _t16*_t80;
  const double _t132 = -_t12*_t126 + _t127*_t128 + _t129*_t60 + _t130*_t78 - _t131*_t28;
  const double _t133 = _t8*na;
  const double _t137 = _hc1[2]*_t136;
  const double _t138 = _hc0[3]*_t62;
  const double _t139 = _t45*_t8;
  const double _t140 = _t134*_t15;
  const double _t142 = _t112*_t118;
  const double _t143 = _hc0[2]*_t46*_t7;
  const double _t144 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t145 = _t144*_t61;
  const double _t146 = _t145*_t45;
  const double _t147 = _t115*_t136;
  const double _t149 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t150 = _t148*_t149;
  const double _t151 = _t61*_t63;
  const double _t152 = _hc1[0]*_t67;
  const double _t156 = _t19*_t57;
  const double _t157 = _t32*_t7;
  const double _t159 = _t158*_t24;
  const double _t160 = _t32*_t65;
  const double _t161 = _t152*_t93;
  const double _t162 = _t32*_t60;
  const double _t163 = _t119*_t55;
  const double _t164 = _t54*_t8;
  const double _t165 = _t52*_t95;
  const double _t168 = _hc0[8]*_t5;
  const double _t169 = _hc0[7]*_t73 + _t168*_t75;
  const double _t171 = 0.14e2*_hc0[3];
  const double _t172 = _hc0[8]*_t2;
  const double _t174 = _hc1[3]*_t4;
  const double _t175 = _hc1[3]*_t86;
  const double _t176 = _t23*_t49;
  const double _t177 = _hc1[2]*_t23;
  const double _t178 = _t155*_t22;
  const double _t179 = (0.1e1 / 0.3e1)*_t61;
  const double _t180 = _t13*_t177;
  const double _t181 = _hc1[0]*_t150;
  const double _t182 = _t43*_t60;
  const double _t183 = _t24*_t38;
  const double _t184 = _t13*_t35;
  const double _t185 = _t13*_t152;
  const double _t186 = _t65*_t97;
  const double _t187 = 0.7e1*_t41;
  const double _t188 = _t102 + _t168;
  const double _t189 = _hc0[2]*_t112;
  const double _t190 = _hc1[1]*_t7;
  const double _t191 = _t148*_t93;
  const double _t192 = _t38*_t43;
  const double _t195 = 0.8e1*_hc0[4];
  const double _t196 = _hc1[1]*_t134;
  const double _t199 = (0.1e1 / 0.16e2)*_t7;
  const double _t200 = _hc0[1]*_t134;
  const double _t207 = _t200*_t62;
  const double _t209 = _t196*_t62;

  const double zk = _t8;
  const double dF_dna = _t7*(_hc1[0] + _t1*_t14*_t8 - 0.4e1 / 0.3e1*_t9);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t17*_t7*(_hc1[1] - _t15);
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t34*(_hc1[1]*_t20 + _t1*_t22*_t24 + _t13*_t21 + 0.32e2*_t18*_t19 - _t25*_t26 - 0.4e1*_t33);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t34*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t7 + _hc1[0]*_t43*_t7 + _hc1[1]*_t1*_t13*_t16*_t7 - _hc1[2]*_t37 - _t1*_t38*_t40 - 0.6e1*_t15*_t16 - _t36);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t1*_t7*(_hc0[1]*_hc1[0]*_t45*_t7 + 0.2e1*_hc1[0]*_t23*_t47*_t5*_t51 + _hc1[2]*_t47*_t5 - 0.2e1*_t34*_t50 - _t46 - _t47*_t48*_t8);
  const double d3F_dna3 = (0.1e1 / 0.54e2)*_t7*(0.4e1*_hc1[0]*_t18*_t7*_t85 + 0.9e1*_hc1[0]*_t22*_t23*_t64 + (0.3e1 / 0.2e1)*_hc1[0]*_t61*_t62*_t63 + 0.12e2*_hc1[1]*_t13*_t4*_t65*_t7 + 0.48e2*_hc1[1]*_t32*_t4*_t65*_t7 + 0.48e2*_hc1[2]*_t13*_t60*_t7*gaa - 0.36e2*_t18*_t33 - 0.384e3*_t53*gaa - _t54*_t56 - _t57*_t59 - _t66*_t69 - _t70*_t71);
  const double d3F_dna2_dgaa = _t7*((0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t16*_t23*_t32*_t64 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t13*_t23*_t67 + (0.1e1 / 0.18e2)*_hc1[0]*_t13*_t23*_t43*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t18*_t43*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_t16*_t18 + (0.1e1 / 0.36e2)*_hc1[1]*_t16*_t22*_t23*_t62 + 0.2e1*_hc1[2]*_t65 + (0.8e1 / 0.9e1)*_hc1[3]*_t4*_t60 - _t107*_t18*_t8 - 0.1e1 / 0.18e2*_t25*_t35*_t64 - 0.1e1 / 0.12e2*_t38*_t93*_t94 - 0.1e1 / 0.3e1*_t39*_t92 - 0.2e1 / 0.9e1*_t67*_t91 - _t70*_t98 - _t87*_t88 - _t88*_t96 - _t89*_t90);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.24e2)*_t7*(_hc0[2]*_t110*_t97 + _t108*_t25*_t62 - _t109*_t64 - _t110*_t111 + _t113*_t38*_t67 - _t114*_t21*_t64 - _t114*_t40*_t62 + 0.12e2*_t115*_t47*_t64 - 0.16e2*_t116*_t35*_t67 + _t117*_t118*_t40 - _t117*_t25*_t46 - 0.4e1*_t119*_t50*_t62 + _t121*_t123*_t47 + _t124*_t36*_t64 - 0.4e1*_t125*_t92 + _t132*_t133 + 0.6e1*_t15*_t45*_t5 + 0.2e1*_t46*_t5 - 0.4e1*_t47*_t64*_t87);
  const double d3F_dgaa3 = (0.1e1 / 0.8e1)*_t7*(0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t23*_t45*_t62 + 0.6e1*_hc0[1]*_hc1[1]*_t117*_t136*_t7 + 0.3e1*_hc0[2]*_hc1[0]*_t117*_t136*_t7 + 0.3e1*_hc1[1]*_t1*_t134 + 0.6e1*_hc1[1]*_t23*_t45*_t51*_t62 + _hc1[3]*_t45*_t62 - 0.3e1*_t1*_t140 - 0.3e1*_t117*_t137 - 0.6e1*_t117*_t147 - _t121*_t146 - _t138*_t139 - _t141*_t142 - _t141*_t143);
  const double d4F_dna4 = (0.1e1 / 0.81e2)*_t7*((0.3e1 / 0.2e1)*_hc1[0]*(_t13 * _t13 * _t13 * _t13)*_t150 + 0.256e3*_hc1[4]*_t135/(na * na * na * na * na * na * na * na * POW_1_3(na)) + 0.280e3*_t148*_t55 + 0.9e1*_t151*_t152 - _t151*_t155*_t66 + 0.48e2*_t153*_t19*_t68 - _t154*_t25*_t59 - 0.192e3*_t156*_t157 + _t159*(_t32 * _t32) - 0.72e2*_t160*_t39 - 0.18e2*_t161*_t32 + 0.96e2*_t162*_t163 + 0.24e2*_t164*_t85 - 0.4e1*_t164*(0.910e3*_hc0[1]*_t11 + 0.35e2*_t10 + _t167*_t28 + _t167*_t83 + _t170*(_hc0[2]*_t72 + _t169*_t76 + 0.7e1*_t28 + 0.8e1*_t79 + 0.14e2*_t82 + _t84*(_t11*_t171 + _t172*_t6 + _t6*(_hc0[4]*_t20 + _t172) + _t78)) + 0.105e3*_t31 + _t76*(0.35e2*_hc0[6]*_t4 + _t169*_t170 + 0.28e2*_t74*gaa) + 0.6e1*_t77) - 0.32e2*_t165*_t85 + _t166*_t39*_t85 - 0.384e3*_t19*_t25*_t57 + 0.2800e4*_t19/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t25*_t52*_t56 - 0.48e2*_t32*_t52*_t95 + 0.1920e4*_t58/pow(na, 0.7e1) + _t60*_t66*_t68);
  const double d4F_dna3_dgaa = _t7*(-0.8e1 / 0.9e1*_hc0[1]*_t153*_t180*_t4 - _hc1[4]*_t173 - 0.1e1 / 0.3e1*_t106*_t164 + (0.4e1 / 0.9e1)*_t106*_t165 - _t107*_t39*_t65 + (0.4e1 / 0.9e1)*_t112*_t162 + (0.4e1 / 0.9e1)*_t124*_t156 + _t125*_t14*_t65 - 0.1e1 / 0.9e1*_t125*_t160 - 0.2e1 / 0.9e1*_t13*_t176*_t60 + (0.1e1 / 0.72e2)*_t148*_t151*_t35 + (0.4e1 / 0.9e1)*_t153*_t174*_t25 + (0.2e1 / 0.3e1)*_t160*_t183 + _t160*_t98 - 0.1e1 / 0.4e1*_t161*_t38 + (0.1e1 / 0.24e2)*_t161*_t43 - 0.2e1 / 0.9e1*_t163*_t182 + (0.1e1 / 0.27e2)*_t164*(0.14e2*_t100 + 0.14e2*_t105 + 0.4e1*_t17*_t83 + _t187*_t3 + _t3*(_t187 + _t188*_t84 + 0.11e2*_t74) + 0.140e3*_t38 + 0.140e3*_t48 + _t84*(0.14e2*_t101 + _t103 + _t17*_t81 + _t171*_t5 + _t188*_t3 + _t6*(_hc0[4]*_t37 + _t129 + _t17*_t172)) + 0.8e1*_t99) + _t173*_t175 - 0.64e2 / 0.9e1*_t174*_t57 - _t176*_t32*_t89 - 0.1e1 / 0.9e1*_t177*_t178 + _t178*_t179*_t49 + _t179*_t185*_t32*_t38 - 0.1e1 / 0.18e2*_t181*_t38*_t63 - 0.2e1 / 0.27e2*_t183*_t65*_t85 - 0.1e1 / 0.9e1*_t184*_t23*_t32*_t67 + (0.1e1 / 0.27e2)*_t186*_t85 + (0.1e1 / 0.9e1)*_t25*_t35*_t65 - 0.14e2 / 0.27e2*_t35*_t54 - 0.1e1 / 0.36e2*_t35*_t69 + (0.14e2 / 0.27e2)*_t52*_t87 + (0.1e1 / 0.9e1)*_t52*_t96 - 0.206e3 / 0.27e2*_t53 + (0.32e2 / 0.9e1)*_t57*_t90 + _t60*_t91);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.72e2)*_t7*(0.16e2*_hc0[1]*_hc1[0]*_t106*_t16*_t23*_t65 + 0.12e2*_hc0[1]*_hc1[0]*_t13*_t23*_t45*_t64 + 0.3e1*_hc0[1]*_hc1[0]*_t22*_t45*_t61*_t62 + 0.16e2*_hc0[1]*_hc1[1]*_t23*_t32*_t47*_t67 + 0.32e2*_hc0[1]*_hc1[1]*_t23*_t43*_t60 + 0.32e2*_hc0[1]*_hc1[2]*_t13*_t155*_t16*_t23 + 0.8e1*_hc0[2]*_hc1[0]*_t23*_t32*_t47*_t67 + 0.16e2*_hc0[2]*_hc1[1]*_t13*_t155*_t16*_t23 + 0.2e1*_hc1[0]*_t1*_t13*_t132*_t23 - 0.3e1*_hc1[0]*_t114*_t191 - 0.24e2*_hc1[0]*_t122*_t130*_t32 + 0.36e2*_hc1[0]*_t13*_t47*_t51*_t61*_t67 + 0.6e1*_hc1[0]*_t132*_t7 + 0.12e2*_hc1[0]*_t148*_t149*_t22*_t47*_t51 + 0.2e1*_hc1[0]*_t23*(_t43 * _t43)*_t65 - _hc1[1]*_t119*_t12*_t130 + 0.4e1*_hc1[1]*_t13*_t16*_t23*_t43*_t67 + 0.2e1*_hc1[1]*_t13*_t45*_t64*_t7 + 0.16e2*_hc1[1]*_t16*_t23*_t51*_t60 + 0.4e1*_hc1[1]*_t32*_t45*_t64*_t7 + _hc1[2]*_t148*_t22*_t23*_t47 + 0.64e2*_hc1[2]*_t153*_t23*_t51 + 0.8e1*_hc1[2]*_t47*_t65 + 0.104e3*_hc1[3]*_t16*_t60 + 0.32e2*_hc1[4]*_t153 - _t106*_t166*_t97 - 0.4e1*_t108*_t157*_t67 - _t109*_t25*_t67 - 0.8e1*_t111*_t155*_t25 - 0.112e3*_t112*_t38*_t60 - _t113*_t182 - _t114*_t67*_t71 - _t12*_t127*_t190 - _t12*_t131*_t24*_t32 - 0.48e2*_t122*_t155*_t184 - _t128*_t60*_t97 - _t132*_t26*_t7 - 0.4e1*_t133*(0.2e1*_t104*_t16*_t52 + 0.14e2*_t114*_t52 - 0.14e2*_t118*_t54 + _t16*_t171*_t57 + _t18*_t4*(-_t126*_t128 + _t127*_t80 + _t130*_t172 - _t131*_t78 + _t194*_t195) - _t193*_t28 - _t193*_t30 + _t47*_t60*_t78 + _t76*(-_hc0[6]*_t126 + _hc0[7]*_t127 + _hc0[8]*_t194)) - 0.64e2*_t153*_t175 - 0.32e2*_t153*_t189 - _t159*_t192 - 0.8e1*_t18*_t46 - 0.12e2*_t185*_t192*_t61 - 0.4e1*_t186*_t43 - 0.6e1*_t191*_t50 - _t46*_t62*_t68);
  const double d4F_dna_dgaa3 = _t7*((0.3e1 / 0.8e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t13*_t148*_t45*_t61 + (0.3e1 / 0.4e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t23*_t45*_t67 + (0.1e1 / 0.8e1)*_hc0[1]*_hc1[0]*_t23*_t43*_t45*_t64 + (0.1e1 / 0.4e1)*_hc0[1]*_hc1[1]*_t13*_t136*_t23*_t62 + (0.1e1 / 0.4e1)*_hc0[1]*_hc1[1]*_t136*_t64*_t7 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[3]*_t155*_t47*_t7 + (0.1e1 / 0.8e1)*_hc0[2]*_hc1[0]*_t13*_t136*_t23*_t62 + (0.3e1 / 0.8e1)*_hc0[2]*_hc1[0]*_t136*_t64*_t7 + (0.1e1 / 0.2e1)*_hc0[2]*_hc1[2]*_t155*_t47*_t7 - _hc0[2]*_t119*_t201*_t46 + (0.1e1 / 0.6e1)*_hc0[3]*_hc1[1]*_t155*_t47*_t7 - _hc0[3]*_t139*_t198 - 0.1e1 / 0.24e2*_hc0[3]*_t148*_t39*_t45 + (0.3e1 / 0.8e1)*_hc1[0]*_t43*_t47*_t51*_t61*_t67 + (0.1e1 / 0.48e2)*_hc1[0]*_t7*na*(-_hc0[2]*_t136*_t158 + 0.3e1*_t134*_t28*_t64 - 0.3e1*_t136*_t67*_t78 + _t153*_t195*_t47 + _t155*_t172*_t45 + 0.24e2*_t18*_t200) + (0.1e1 / 0.16e2)*_hc1[1]*_t1*_t132*_t16*_t7 + (0.1e1 / 0.16e2)*_hc1[1]*_t117*_t13*_t134*_t7 + (0.3e1 / 0.8e1)*_hc1[1]*_t13*_t148*_t45*_t51*_t61 + _hc1[1]*_t144*_t155*_t47*_t61 + (0.3e1 / 0.4e1)*_hc1[1]*_t23*_t45*_t51*_t67 + (0.1e1 / 0.8e1)*_hc1[2]*_t136*_t64 + (0.1e1 / 0.16e2)*_hc1[2]*_t43*_t47*_t67*_t7 + (0.1e1 / 0.48e2)*_hc1[3]*_t13*_t148*_t45*_t7 + (0.1e1 / 0.8e1)*_hc1[3]*_t45*_t67 - 0.1e1 / 0.6e1*_hc1[4]*_t155*_t47 - 0.1e1 / 0.8e1*_t1*_t132*_t183 - _t108*_t116*_t155 - _t114*_t125*_t198 - _t114*_t155*_t176 - 0.1e1 / 0.8e1*_t117*_t200*_t39 - _t118*_t180*_t201 - 0.3e1 / 0.8e1*_t123*_t136*_t94 - _t13*_t137*_t199*_t62 - 0.1e1 / 0.2e1*_t13*_t144*_t181*_t45 - 0.1e1 / 0.4e1*_t130*_t176*_t43 - 0.3e1 / 0.8e1*_t140*_t5 - _t142*_t197 - _t143*_t197 - 0.3e1 / 0.4e1*_t146*_t152 - 0.3e1 / 0.4e1*_t147*_t64 - 0.1e1 / 0.8e1*_t196*_t5 - _t199*_t43*_t46*_t64);
  const double d4F_dgaa4 = _t199*(((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]*_t149*_t211 + _hc0[1]*_t202*_t24*_t80 + ((_hc0[2]) * (_hc0[2]))*_t210*_t24 - 0.36e2*_hc0[2]*_hc1[0]*_t122*_t202 + _hc0[2]*_t176*_t211 - _hc0[2]*_t205*_t8 - 0.36e2*_hc0[2]*_t207*_t24 + 0.18e2*_hc0[2]*_t209*_t7 - _hc0[3]*_t190*_t208 - _hc0[4]*_t202*_t8 - _hc1[1]*_t145*_t211 - _hc1[1]*_t203 + _hc1[2]*_t205 - _hc1[3]*_t120*_t134 + _hc1[4]*_t202 + 0.18e2*_t112*_t207 + _t115*_t206 - 0.36e2*_t116*_t209 + _t134*_t138*_t21 + 0.36e2*_t134*_t145*_t94 + _t15*_t203 - _t175*_t208 + 0.12e2*_t177*_t202*_t51 - _t189*_t210 - _t206*_t87);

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2, _hc0);
  double _hc1[5];
  f_num(p, _t2, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t6 = _t5/(_t2 * POW_1_3(_t2));
  double _hc0[15];
  f_den(p, _t1*_t4, _t6, _hc0);
  double _hc1[5];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t7*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t6 + (0.1e1 / 0.6e1)*_t3*_t8*(0.8e1*_hc0[1]*_t5/_t2 + _hc0[5]*_t1));
  const double _t10 = _t7*(-_hc0[1]*_t8 + _hc1[1])/_t5;
  const double _t11 = _t10*_t4;

  const double zk = _t8;
  const double dF_dna = _t9;
  const double dF_dnb = _t9;
  const double dF_dgaa = _t11;
  const double dF_dgab = _t10*_t3;
  const double dF_dgbb = _t11;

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = sqrt(_t5);
  const double _t7 = _t4*_t6;
  const double _t12 = _t6/_t1;
  const double _t16 = (0.1e1 / (_t6));
  const double _t21 = 0.8e1*_t12;
  const double _t27 = 0.8e1*_t4;
  const double _t34 = pow(_t5, -0.3e1 / 0.2e1);
  const double _t36 = (0.1e1 / (_t5));
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t3, _t7, _hc0);
  double _hc1[5];
  f_num(p, _t7, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[5]*_t3;
  const double _t11 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = _t8*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t7 + (0.1e1 / 0.6e1)*_t14*_t2);
  const double _t17 = _hc0[1]*_t9;
  const double _t18 = _t2*_t8;
  const double _t19 = _t16*_t18*(_hc1[1] - _t17);
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t23 = _hc1[0]*_t2*_t22;
  const double _t24 = _hc0[6]*_t3;
  const double _t25 = _t4*_t8;
  const double _t26 = (0.1e1 / 0.18e2)*_t25*(-0.8e1*_hc1[1]*_t13*_t7*_t8 + _hc1[1]*_t21 + 0.32e2*_hc1[2]*_t5/(_t1 * _t1 * POW_1_3(_t1)) + (_t13 * _t13)*_t23 + 0.6e1*_t14 - 0.4e1*_t9*(0.14e2*_hc0[1]*_t12 + _t10 + _t24*_t7 + _t7*(_hc0[2]*_t21 + _t24)));
  const double _t28 = _hc1[1]*_t16;
  const double _t29 = _t16*_t17;
  const double _t30 = _hc0[1]*_t13*_t16*_t23;
  const double _t31 = _hc0[2]*_t27 + _t11*_t16 + _t16*_t2*_t24;
  const double _t32 = (0.1e1 / 0.12e2)*_t25*(0.8e1*_hc0[1]*_hc1[1]*_t4*_t8 + _hc1[0]*_t31*_t8 + _hc1[1]*_t13*_t16*_t2*_t8 - _hc1[2]*_t27 - 0.2e1*_t28 - 0.6e1*_t29 - 0.2e1*_t30);
  const double _t33 = _t25*((0.4e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t4*_t8 + (0.1e1 / 0.6e1)*_hc1[0]*_t31*_t8 + (0.1e1 / 0.6e1)*_hc1[1]*_t13*_t16*_t2*_t8 - 0.4e1 / 0.3e1*_hc1[2]*_t4 - 0.1e1 / 0.3e1*_t28 - _t29 - 0.1e1 / 0.3e1*_t30);
  const double _t35 = _hc1[1]*_t34;
  const double _t37 = _hc0[2]*_t36*_t4*_t9;
  const double _t38 = _hc0[1]*_hc1[1]*_t25*_t36;
  const double _t39 = ((_hc0[1]) * (_hc0[1]));
  const double _t40 = _t18*(_hc0[1]*_hc1[0]*_t34*_t8 + 0.2e1*_hc1[0]*_t22*_t36*_t39*_t4 + _hc1[2]*_t36*_t4 - _t35 - _t37 - 0.2e1*_t38);
  const double _t41 = (0.1e1 / 0.4e1)*_t40;
  const double _t42 = _t18*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t34*_t8 + _hc1[0]*_t22*_t36*_t39*_t4 + (0.1e1 / 0.2e1)*_hc1[2]*_t36*_t4 - 0.1e1 / 0.2e1*_t35 - 0.1e1 / 0.2e1*_t37 - _t38);

  const double zk = _t9;
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double dF_dgaa = _t20;
  const double dF_dgab = _t19;
  const double dF_dgbb = _t20;
  const double d2F_dna2 = _t26;
  const double d2F_dna_dnb = _t26;
  const double d2F_dnb2 = _t26;
  const double d2F_dna_dgaa = _t32;
  const double d2F_dna_dgab = _t33;
  const double d2F_dna_dgbb = _t32;
  const double d2F_dnb_dgaa = _t32;
  const double d2F_dnb_dgab = _t33;
  const double d2F_dnb_dgbb = _t32;
  const double d2F_dgaa2 = _t41;
  const double d2F_dgaa_dgab = _t42;
  const double d2F_dgaa_dgbb = _t41;
  const double d2F_dgab2 = _t40;
  const double d2F_dgab_dgbb = _t42;
  const double d2F_dgbb2 = _t41;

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t12 = _t7/_t1;
  const double _t17 = (0.1e1 / (_t7));
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t24 = 0.8e1*_t12;
  const double _t39 = 0.8e1*_t5;
  const double _t53 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t54 = (0.1e1 / (_t53));
  const double _t56 = (0.1e1 / (_t6));
  const double _t68 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = pow(_t1, -0.5e1);
  const double _t71 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t91 = _t17*_t2;
  const double _t98 = 0.8e1*_t17;
  const double _t102 = _t56*_t69;
  const double _t111 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t130 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t131 = (0.1e1 / (_t6 * _t6));
  const double _t132 = _t111*_t131;
  const double _t134 = _t54*_t68;
  const double _t136 = _t130*_t2;
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*_t4, _t8, _hc0);
  double _hc1[5];
  f_num(p, _t8, _hc1);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _hc0[5]*_t3;
  const double _t13 = 0.8e1*_hc0[1];
  const double _t14 = _t11 + _t12*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = _t9*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t8 + (0.1e1 / 0.6e1)*_t15*_t2);
  const double _t18 = _hc0[1]*_t10;
  const double _t19 = _t2*_t9;
  const double _t20 = _t17*_t19*(_hc1[1] - _t18);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t23 = _hc1[2]*_t6;
  const double _t25 = (_t14 * _t14);
  const double _t26 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _t14*_t9;
  const double _t29 = _hc0[1]*_t12;
  const double _t30 = _hc0[6]*_t3;
  const double _t31 = _t30*_t8;
  const double _t32 = 0.8e1*_hc0[2];
  const double _t33 = _t12*_t32 + _t30;
  const double _t34 = _t33*_t8;
  const double _t35 = _t11 + 0.14e2*_t29 + _t31 + _t34;
  const double _t36 = _t10*_t35;
  const double _t37 = _t5*_t9;
  const double _t38 = (0.1e1 / 0.18e2)*_t37*(_hc1[1]*_t24 - 0.8e1*_hc1[1]*_t28*_t8 + 0.6e1*_t15 + _t2*_t25*_t27 + 0.32e2*_t22*_t23 - 0.4e1*_t36);
  const double _t40 = _hc1[1]*_t17;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = _t17*_t18;
  const double _t43 = _hc0[1]*_t17;
  const double _t44 = _t14*_t27;
  const double _t45 = _t43*_t44;
  const double _t46 = _t2*_t45;
  const double _t47 = _hc0[6]*_t17;
  const double _t48 = _t4*_t47;
  const double _t49 = _hc0[2]*_t39 + 0.8e1*_t43 + _t48;
  const double _t50 = (0.1e1 / 0.12e2)*_t37*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t9 + _hc1[0]*_t49*_t9 + _hc1[1]*_t14*_t17*_t2*_t9 - _hc1[2]*_t39 - _t41 - 0.6e1*_t42 - 0.2e1*_t46);
  const double _t51 = (0.1e1 / 0.3e1)*_t40;
  const double _t52 = _t37*((0.4e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t5*_t9 + (0.1e1 / 0.6e1)*_hc1[0]*_t49*_t9 + (0.1e1 / 0.6e1)*_hc1[1]*_t14*_t17*_t2*_t9 - 0.4e1 / 0.3e1*_hc1[2]*_t5 - _t42 - 0.1e1 / 0.3e1*_t46 - _t51);
  const double _t55 = _hc1[1]*_t54;
  const double _t57 = _hc0[2]*_t10;
  const double _t58 = _t5*_t56*_t57;
  const double _t59 = _hc0[1]*_hc1[1];
  const double _t60 = _t56*_t59;
  const double _t61 = _t37*_t60;
  const double _t62 = ((_hc0[1]) * (_hc0[1]));
  const double _t63 = _t19*(_hc0[1]*_hc1[0]*_t54*_t9 + 0.2e1*_hc1[0]*_t26*_t5*_t56*_t62 + _hc1[2]*_t5*_t56 - _t55 - _t58 - 0.2e1*_t61);
  const double _t64 = (0.1e1 / 0.4e1)*_t63;
  const double _t65 = _t19*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t54*_t9 + _hc1[0]*_t26*_t5*_t56*_t62 + (0.1e1 / 0.2e1)*_hc1[2]*_t5*_t56 - 0.1e1 / 0.2e1*_t55 - 0.1e1 / 0.2e1*_t58 - _t61);
  const double _t66 = _hc1[1]*_t7;
  const double _t67 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t73 = _t35*_t69;
  const double _t74 = _hc0[7]*_t5;
  const double _t75 = 0.14e2*_hc0[2];
  const double _t76 = _hc0[7]*_t3;
  const double _t77 = (0.1e1 / 0.54e2)*_t9*((0.3e1 / 0.2e1)*_hc1[0]*(_t14 * _t14 * _t14)*_t67*_t68 + 0.4e1*_hc1[0]*_t22*_t9*(0.7e1*_t11 + 0.140e3*_t29 + _t3*_t5*(0.7e1*_hc0[6]*_t7 + 0.4e1*_t6*_t74) + 0.8e1*_t31 + 0.14e2*_t34 + 0.4e1*_t8*(_t12*_t75 + _t30 + _t76*_t8 + _t8*(_hc0[3]*_t24 + _t76))) + 0.9e1*_hc1[0]*_t25*_t26*_t69 + 0.12e2*_hc1[1]*_t14*_t7*_t71*_t9 + 0.48e2*_hc1[1]*_t35*_t7*_t71*_t9 + 0.48e2*_hc1[2]*_t14*_t6*_t70*_t9 - 0.128e3*_hc1[3]*_t53/pow(_t1, 0.6e1) - 0.36e2*_t22*_t36 - 0.12e2*_t25*_t26*_t66*_t72 - 0.12e2*_t44*_t73 - 0.56e2*_t66/(_t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.384e3*_t23/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t78 = _t59*_t9;
  const double _t79 = _t71*_t78;
  const double _t80 = _hc0[1]*_t9;
  const double _t81 = _hc1[2]*_t7*_t70*_t80;
  const double _t82 = _hc1[2]*_t72;
  const double _t83 = _t28*_t82;
  const double _t84 = _t14*_t40;
  const double _t85 = _t45*_t69;
  const double _t86 = _hc1[0]*_t67;
  const double _t87 = _t25*_t43*_t68*_t86;
  const double _t88 = _t49*_t66*_t71*_t9;
  const double _t89 = (0.1e1 / 0.9e1)*_t9;
  const double _t90 = _t40*_t73;
  const double _t92 = _t10*_t22*(_t33*_t91 + _t4*(_t47 + _t74) + 0.14e2*_t43 + _t48 + _t5*_t75 + _t8*(_hc0[3]*_t39 + _t17*_t32 + _t76*_t91));
  const double _t93 = _t9*((0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t17*_t26*_t35*_t69 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t14*_t26*_t72 + (0.1e1 / 0.18e2)*_hc1[0]*_t14*_t26*_t49*_t69 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t49*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_t17*_t22 + (0.1e1 / 0.36e2)*_hc1[1]*_t17*_t25*_t26*_t68 + 0.2e1*_hc1[2]*_t71 + (0.8e1 / 0.9e1)*_hc1[3]*_t7*_t70 - 0.1e1 / 0.18e2*_t69*_t84*_t9 - 0.2e1 / 0.9e1*_t79 - 0.8e1 / 0.9e1*_t81 - 0.2e1 / 0.9e1*_t83 - 0.1e1 / 0.3e1*_t85 - 0.1e1 / 0.12e2*_t87 - 0.2e1 / 0.9e1*_t88 - _t89*_t90 - 0.1e1 / 0.9e1*_t92);
  const double _t94 = _t9*((0.4e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t17*_t26*_t35*_t69 + (0.8e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t14*_t26*_t72 + (0.1e1 / 0.9e1)*_hc1[0]*_t14*_t26*_t49*_t69 + (0.1e1 / 0.3e1)*_hc1[0]*_t22*_t49*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t17*_t22 + (0.1e1 / 0.18e2)*_hc1[1]*_t17*_t25*_t26*_t68 + 0.4e1*_hc1[2]*_t71 + (0.16e2 / 0.9e1)*_hc1[3]*_t7*_t70 - _t69*_t84*_t89 - 0.4e1 / 0.9e1*_t79 - 0.16e2 / 0.9e1*_t81 - 0.4e1 / 0.9e1*_t83 - 0.2e1 / 0.3e1*_t85 - 0.1e1 / 0.6e1*_t87 - 0.4e1 / 0.9e1*_t88 - 0.2e1 / 0.9e1*_t9*_t90 - 0.2e1 / 0.9e1*_t92);
  const double _t95 = _t5*_t55;
  const double _t96 = _hc1[2]*_t56;
  const double _t97 = _t69*_t96;
  const double _t99 = _hc1[3]*_t72;
  const double _t100 = _t18*_t54;
  const double _t101 = _t100*_t5;
  const double _t103 = _t102*_t78;
  const double _t104 = _t43*_t82*_t9;
  const double _t105 = _t102*_t57;
  const double _t106 = _t40*_t72*_t9;
  const double _t107 = _t27*_t62;
  const double _t108 = _t102*_t107;
  const double _t109 = _t26*_t40*_t62*_t72;
  const double _t110 = _t28*_t68*_t96;
  const double _t112 = _t111*_t28*_t55;
  const double _t113 = 0.2e1*_t44;
  const double _t114 = _hc0[1]*_t111*_t54;
  const double _t115 = _t14*_t26*_t60*_t68;
  const double _t116 = _hc0[2]*_t68;
  const double _t117 = _t116*_t56;
  const double _t118 = _t14*_t56*_t62*_t68*_t86;
  const double _t119 = _t49*_t69;
  const double _t120 = _t119*_t9;
  const double _t121 = _t119*_t27*_t43;
  const double _t122 = _t1*_t10*(_hc0[3]*_t70*_t98 - _t13*_t22*_t54 - _t30*_t54*_t69 + _t32*_t56*_t71 + _t56*_t72*_t76);
  const double _t123 = (0.1e1 / 0.24e2)*_t9*(0.6e1*_t101 - 0.4e1*_t103 + 0.16e2*_t104 - 0.6e1*_t105 + _t106*_t32 + 0.12e2*_t108 - 0.16e2*_t109 + _t110 - _t112 + _t113*_t114 - _t113*_t117 - 0.4e1*_t115 + 0.6e1*_t118 + _t120*_t41 - 0.4e1*_t121 + _t122 + 0.2e1*_t95 - 0.2e1*_t97 - _t98*_t99);
  const double _t124 = _t17*_t99;
  const double _t125 = _hc0[2]*_t106;
  const double _t126 = (0.1e1 / 0.6e1)*_t44;
  const double _t127 = _t9*((0.1e1 / 0.2e1)*_t100*_t5 - 0.1e1 / 0.3e1*_t103 + (0.4e1 / 0.3e1)*_t104 - 0.1e1 / 0.2e1*_t105 + _t108 - 0.4e1 / 0.3e1*_t109 + (0.1e1 / 0.12e2)*_t110 - 0.1e1 / 0.12e2*_t112 + _t114*_t126 - 0.1e1 / 0.3e1*_t115 - _t117*_t126 + (0.1e1 / 0.2e1)*_t118 + (0.1e1 / 0.6e1)*_t120*_t40 - 0.1e1 / 0.3e1*_t121 + (0.1e1 / 0.12e2)*_t122 - 0.2e1 / 0.3e1*_t124 + (0.2e1 / 0.3e1)*_t125 + (0.1e1 / 0.6e1)*_t95 - 0.1e1 / 0.6e1*_t97);
  const double _t128 = (0.1e1 / 0.3e1)*_t44;
  const double _t129 = _t9*(_t101 - 0.2e1 / 0.3e1*_t103 + (0.8e1 / 0.3e1)*_t104 - _t105 + 0.2e1*_t108 - 0.8e1 / 0.3e1*_t109 + (0.1e1 / 0.6e1)*_t110 - 0.1e1 / 0.6e1*_t112 + _t114*_t128 - 0.2e1 / 0.3e1*_t115 - _t117*_t128 + _t118 + _t120*_t51 - 0.2e1 / 0.3e1*_t121 + (0.1e1 / 0.6e1)*_t122 - 0.4e1 / 0.3e1*_t124 + (0.4e1 / 0.3e1)*_t125 + (0.1e1 / 0.3e1)*_t95 - 0.1e1 / 0.3e1*_t97);
  const double _t133 = 0.3e1*_hc1[2];
  const double _t135 = _hc0[3]*_t10*_t134;
  const double _t137 = _t134*_t80;
  const double _t138 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t86;
  const double _t139 = _t9*(0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t26*_t54*_t68 + 0.6e1*_hc0[1]*_hc1[1]*_t111*_t131*_t9 + 0.3e1*_hc0[2]*_hc1[0]*_t111*_t131*_t9 + 0.3e1*_hc1[1]*_t130*_t2 + 0.6e1*_hc1[1]*_t26*_t54*_t62*_t68 + _hc1[3]*_t54*_t68 - 0.6e1*_t107*_t132 - 0.3e1*_t116*_t55*_t9 - _t132*_t133 - _t133*_t137 - 0.6e1*_t134*_t138 - _t135 - 0.3e1*_t136*_t18);
  const double _t140 = (0.1e1 / 0.8e1)*_t139;
  const double _t141 = (0.1e1 / 0.4e1)*_t139;
  const double _t142 = (0.3e1 / 0.2e1)*_hc1[2];
  const double _t143 = _t9*(0.3e1*_hc0[1]*_hc0[2]*_hc1[0]*_t26*_t54*_t68 + 0.3e1*_hc0[1]*_hc1[1]*_t111*_t131*_t9 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t111*_t131*_t9 - 0.3e1 / 0.2e1*_hc0[2]*_t55*_t68*_t9 + (0.3e1 / 0.2e1)*_hc1[1]*_t130*_t2 + 0.3e1*_hc1[1]*_t26*_t54*_t62*_t68 + (0.1e1 / 0.2e1)*_hc1[3]*_t54*_t68 - 0.3e1*_t107*_t132 - _t132*_t142 - 0.3e1*_t134*_t138 - 0.1e1 / 0.2e1*_t135 - 0.3e1 / 0.2e1*_t136*_t18 - _t137*_t142);

  const double zk = _t10;
  const double dF_dna = _t16;
  const double dF_dnb = _t16;
  const double dF_dgaa = _t21;
  const double dF_dgab = _t20;
  const double dF_dgbb = _t21;
  const double d2F_dna2 = _t38;
  const double d2F_dna_dnb = _t38;
  const double d2F_dnb2 = _t38;
  const double d2F_dna_dgaa = _t50;
  const double d2F_dna_dgab = _t52;
  const double d2F_dna_dgbb = _t50;
  const double d2F_dnb_dgaa = _t50;
  const double d2F_dnb_dgab = _t52;
  const double d2F_dnb_dgbb = _t50;
  const double d2F_dgaa2 = _t64;
  const double d2F_dgaa_dgab = _t65;
  const double d2F_dgaa_dgbb = _t64;
  const double d2F_dgab2 = _t63;
  const double d2F_dgab_dgbb = _t65;
  const double d2F_dgbb2 = _t64;
  const double d3F_dna3 = _t77;
  const double d3F_dna2_dnb = _t77;
  const double d3F_dna_dnb2 = _t77;
  const double d3F_dnb3 = _t77;
  const double d3F_dna2_dgaa = _t93;
  const double d3F_dna2_dgab = _t94;
  const double d3F_dna2_dgbb = _t93;
  const double d3F_dna_dnb_dgaa = _t93;
  const double d3F_dna_dnb_dgab = _t94;
  const double d3F_dna_dnb_dgbb = _t93;
  const double d3F_dnb2_dgaa = _t93;
  const double d3F_dnb2_dgab = _t94;
  const double d3F_dnb2_dgbb = _t93;
  const double d3F_dna_dgaa2 = _t123;
  const double d3F_dna_dgaa_dgab = _t127;
  const double d3F_dna_dgaa_dgbb = _t123;
  const double d3F_dna_dgab2 = _t129;
  const double d3F_dna_dgab_dgbb = _t127;
  const double d3F_dna_dgbb2 = _t123;
  const double d3F_dnb_dgaa2 = _t123;
  const double d3F_dnb_dgaa_dgab = _t127;
  const double d3F_dnb_dgaa_dgbb = _t123;
  const double d3F_dnb_dgab2 = _t129;
  const double d3F_dnb_dgab_dgbb = _t127;
  const double d3F_dnb_dgbb2 = _t123;
  const double d3F_dgaa3 = _t140;
  const double d3F_dgaa2_dgab = _t141;
  const double d3F_dgaa2_dgbb = _t140;
  const double d3F_dgaa_dgab2 = _t143;
  const double d3F_dgaa_dgab_dgbb = _t141;
  const double d3F_dgaa_dgbb2 = _t140;
  const double d3F_dgab3 = _t139;
  const double d3F_dgab2_dgbb = _t143;
  const double d3F_dgab_dgbb2 = _t141;
  const double d3F_dgbb3 = _t140;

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
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t12 = _t7/_t1;
  const double _t17 = (0.1e1 / (_t7));
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t24 = 0.8e1*_t12;
  const double _t30 = 0.8e1*_t8;
  const double _t31 = 0.14e2*_t12;
  const double _t40 = 0.8e1*_t5;
  const double _t52 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t53 = (0.1e1 / (_t52));
  const double _t55 = (0.1e1 / (_t6));
  const double _t66 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t68 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t71 = pow(_t1, -0.6e1);
  const double _t75 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t78 = pow(_t1, -0.5e1);
  const double _t79 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t81 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t87 = 0.140e3*_t12;
  const double _t88 = 0.7e1*_t7;
  const double _t90 = 0.4e1*_t6;
  const double _t91 = _t3*_t5;
  const double _t99 = 0.4e1*_t8;
  const double _t104 = (0.8e1 / 0.9e1)*_t78;
  const double _t121 = _t17*_t2;
  const double _t131 = (0.16e2 / 0.9e1)*_t78;
  const double _t137 = 0.8e1*_t81;
  const double _t154 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t162 = 0.6e1*_t75;
  const double _t170 = _t22*_t53;
  const double _t171 = _t55*_t79;
  const double _t174 = _t55*_t81;
  const double _t175 = _t53*_t77;
  const double _t186 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t188 = (_t6 * _t6);
  const double _t189 = (0.1e1 / (_t188));
  const double _t190 = 0.3e1*_t189;
  const double _t191 = _t53*_t75;
  const double _t194 = 0.3e1*_t186;
  const double _t206 = (0.3e1 / 0.2e1)*_t189;
  const double _t207 = (0.3e1 / 0.2e1)*_t186;
  const double _t210 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t216 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t217 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t218 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t219 = 0.24e2*_t79;
  const double _t230 = 0.42e2*_t8;
  const double _t233 = 0.2e1*_t8;
  const double _t238 = _t217*_t6;
  const double _t249 = (0.2e1 / 0.9e1)*_t78;
  const double _t269 = (0.4e1 / 0.9e1)*_t78;
  const double _t293 = (0.16e2 / 0.9e1)*_t216;
  const double _t322 = _t53*_t79;
  const double _t323 = _t17*_t78;
  const double _t338 = _t218*_t55;
  const double _t342 = (0.3e1 / 0.8e1)*_t81;
  const double _t344 = _t53*_t81;
  const double _t352 = (0.3e1 / 0.4e1)*_t189;
  const double _t370 = (0.3e1 / 0.4e1)*_t81;
  const double _t376 = _t189*_t210;
  const double _t378 = _t2/pow(_t6, 0.7e1 / 0.2e1);
  const double _t380 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t384 = _t154*_t380;
  const double _t385 = 0.30e2*_t384;
  const double _t392 = 0.6e1*_t376;
  const double _t393 = _t186*_t75;
  const double _t399 = 0.24e2*_t376;
  const double _t413 = (0.15e2 / 0.4e1)*_t384;
  const double _t414 = (0.3e1 / 0.4e1)*_t376;
  const double _t417 = 0.3e1*_t376;
  const double _t419 = (0.15e2 / 0.2e1)*_t384;
  const double _t420 = (0.3e1 / 0.2e1)*_t376;
  const double _t425 = 0.12e2*_t376;
  double _hc0[15];
  f_den(p, (0.1e1 / 0.2e1)*_t4, _t8, _hc0);
  double _hc1[5];
  f_num(p, _t8, _hc1);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _hc0[5]*_t3;
  const double _t13 = 0.8e1*_hc0[1];
  const double _t14 = _t11 + _t12*_t13;
  const double _t15 = _t14*_t2;
  const double _t16 = _t9*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t8 + (0.1e1 / 0.6e1)*_t10*_t15);
  const double _t18 = _hc0[1]*_t10;
  const double _t19 = _t2*_t9;
  const double _t20 = _t17*_t19*(_hc1[1] - _t18);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t23 = _hc1[2]*_t6;
  const double _t25 = 0.6e1*_t10;
  const double _t26 = (_t14 * _t14);
  const double _t27 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _t14*_t9;
  const double _t32 = _hc0[6]*_t3;
  const double _t33 = _t32*_t8;
  const double _t34 = _hc0[2]*_t24 + _t32;
  const double _t35 = _t34*_t8;
  const double _t36 = _hc0[1]*_t31 + _t11 + _t33 + _t35;
  const double _t37 = _t10*_t36;
  const double _t38 = _t5*_t9;
  const double _t39 = (0.1e1 / 0.18e2)*_t38*(_hc1[1]*_t24 - _hc1[1]*_t29*_t30 + _t14*_t25 + _t2*_t26*_t28 + 0.32e2*_t22*_t23 - 0.4e1*_t37);
  const double _t41 = _hc1[1]*_t17;
  const double _t42 = 0.2e1*_t41;
  const double _t43 = _t17*_t18;
  const double _t44 = _hc0[1]*_t17;
  const double _t45 = _t15*_t28*_t44;
  const double _t46 = _hc0[6]*_t17;
  const double _t47 = _t4*_t46;
  const double _t48 = _hc0[2]*_t40 + 0.8e1*_t44 + _t47;
  const double _t49 = (0.1e1 / 0.12e2)*_t38*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t9 + _hc1[0]*_t48*_t9 + _hc1[1]*_t14*_t17*_t2*_t9 - _hc1[2]*_t40 - _t42 - 0.6e1*_t43 - 0.2e1*_t45);
  const double _t50 = (0.1e1 / 0.3e1)*_t41;
  const double _t51 = _t38*((0.4e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t5*_t9 + (0.1e1 / 0.6e1)*_hc1[0]*_t48*_t9 + (0.1e1 / 0.6e1)*_hc1[1]*_t14*_t17*_t2*_t9 - 0.4e1 / 0.3e1*_hc1[2]*_t5 - _t43 - 0.1e1 / 0.3e1*_t45 - _t50);
  const double _t54 = _hc1[1]*_t53;
  const double _t56 = _hc0[2]*_t5;
  const double _t57 = _t10*_t55*_t56;
  const double _t58 = _hc0[1]*_hc1[1];
  const double _t59 = _t55*_t58;
  const double _t60 = _t38*_t59;
  const double _t61 = ((_hc0[1]) * (_hc0[1]));
  const double _t62 = _t19*(_hc0[1]*_hc1[0]*_t53*_t9 + 0.2e1*_hc1[0]*_t27*_t5*_t55*_t61 + _hc1[2]*_t5*_t55 - _t54 - _t57 - 0.2e1*_t60);
  const double _t63 = (0.1e1 / 0.4e1)*_t62;
  const double _t64 = (0.1e1 / 0.2e1)*_t54;
  const double _t65 = _t19*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t53*_t9 + _hc1[0]*_t27*_t5*_t55*_t61 + (0.1e1 / 0.2e1)*_hc1[2]*_t5*_t55 - 0.1e1 / 0.2e1*_t57 - _t60 - _t64);
  const double _t67 = _hc1[2]*_t66;
  const double _t69 = _hc1[1]*_t7;
  const double _t70 = 0.56e2*_t69;
  const double _t72 = _hc1[3]*_t52;
  const double _t73 = 0.128e3*_t72;
  const double _t74 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t76 = (_t14 * _t14 * _t14);
  const double _t80 = 0.12e2*_t69;
  const double _t82 = _t26*_t27;
  const double _t83 = _t81*_t82;
  const double _t84 = _t36*_t77;
  const double _t85 = _t14*_t28;
  const double _t86 = 0.12e2*_t85;
  const double _t89 = _hc0[7]*_t5;
  const double _t92 = _t91*(_hc0[6]*_t88 + _t89*_t90);
  const double _t93 = _hc0[7]*_t3;
  const double _t94 = _t8*_t93;
  const double _t95 = 0.8e1*_hc0[3];
  const double _t96 = _t12*_t95 + _t93;
  const double _t97 = _t8*_t96;
  const double _t98 = _hc0[2]*_t31 + _t32 + _t94 + _t97;
  const double _t100 = _hc0[1]*_t87 + 0.7e1*_t11 + 0.8e1*_t33 + 0.14e2*_t35 + _t92 + _t98*_t99;
  const double _t101 = (0.1e1 / 0.54e2)*_t9*(0.4e1*_hc1[0]*_t100*_t22*_t9 + 0.9e1*_hc1[0]*_t26*_t27*_t77 + (0.3e1 / 0.2e1)*_hc1[0]*_t74*_t75*_t76 + 0.12e2*_hc1[1]*_t14*_t7*_t79*_t9 + 0.48e2*_hc1[1]*_t36*_t7*_t79*_t9 + 0.48e2*_hc1[2]*_t14*_t6*_t78*_t9 - 0.36e2*_t22*_t37 - 0.384e3*_t6*_t67 - _t68*_t70 - _t71*_t73 - _t80*_t83 - _t84*_t86);
  const double _t102 = _t58*_t9;
  const double _t103 = _t102*_t79;
  const double _t105 = _hc1[2]*_t9;
  const double _t106 = _hc0[1]*_t7;
  const double _t107 = _t105*_t106;
  const double _t108 = _hc1[2]*_t29;
  const double _t109 = _t108*_t81;
  const double _t110 = _t29*_t41;
  const double _t111 = _t44*_t77;
  const double _t112 = (0.1e1 / 0.3e1)*_t85;
  const double _t113 = _hc1[0]*_t44;
  const double _t114 = _t26*_t74;
  const double _t115 = _t113*_t114*_t75;
  const double _t116 = (0.2e1 / 0.9e1)*_t9;
  const double _t117 = _t48*_t69*_t79;
  const double _t118 = _t41*_t84;
  const double _t119 = (0.1e1 / 0.9e1)*_t9;
  const double _t120 = _t4*(_t46 + _t89);
  const double _t122 = _t121*_t34;
  const double _t123 = _hc0[2]*_t17;
  const double _t124 = _hc0[7]*_t17;
  const double _t125 = _t124*_t4;
  const double _t126 = _hc0[3]*_t40 + 0.8e1*_t123 + _t125;
  const double _t127 = _t126*_t8;
  const double _t128 = _t120 + _t122 + _t127 + 0.14e2*_t44 + _t47 + 0.14e2*_t56;
  const double _t129 = _t10*_t128*_t22;
  const double _t130 = _t9*((0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t17*_t27*_t36*_t77 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t14*_t27*_t81 + (0.1e1 / 0.18e2)*_hc1[0]*_t14*_t27*_t48*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t48*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_t17*_t22 + (0.1e1 / 0.36e2)*_hc1[1]*_t17*_t26*_t27*_t75 + 0.2e1*_hc1[2]*_t79 + (0.8e1 / 0.9e1)*_hc1[3]*_t7*_t78 - 0.2e1 / 0.9e1*_t103 - _t104*_t107 - 0.2e1 / 0.9e1*_t109 - 0.1e1 / 0.18e2*_t110*_t77 - _t111*_t112 - 0.1e1 / 0.12e2*_t115 - _t116*_t117 - _t118*_t119 - 0.1e1 / 0.9e1*_t129);
  const double _t132 = (0.2e1 / 0.3e1)*_t111;
  const double _t133 = (0.4e1 / 0.9e1)*_t9;
  const double _t134 = _t9*((0.4e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t17*_t27*_t36*_t77 + (0.8e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t14*_t27*_t81 + (0.1e1 / 0.9e1)*_hc1[0]*_t14*_t27*_t48*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t22*_t48*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t17*_t22 + (0.1e1 / 0.18e2)*_hc1[1]*_t17*_t26*_t27*_t75 + 0.4e1*_hc1[2]*_t79 + (0.16e2 / 0.9e1)*_hc1[3]*_t7*_t78 - 0.4e1 / 0.9e1*_t103 - _t107*_t131 - 0.4e1 / 0.9e1*_t109 - 0.1e1 / 0.9e1*_t110*_t77 - 0.1e1 / 0.6e1*_t115 - _t116*_t118 - _t117*_t133 - 0.2e1 / 0.9e1*_t129 - _t132*_t85);
  const double _t135 = _t5*_t54;
  const double _t136 = _hc1[2]*_t55*_t77;
  const double _t138 = _hc1[3]*_t17;
  const double _t139 = _t18*_t53;
  const double _t140 = _t139*_t5;
  const double _t141 = _t102*_t55*_t77;
  const double _t142 = _t105*_t44;
  const double _t143 = _t142*_t81;
  const double _t144 = _hc0[2]*_t55;
  const double _t145 = _t144*_t77;
  const double _t146 = _hc0[2]*_t9;
  const double _t147 = _t146*_t41;
  const double _t148 = _t55*_t61;
  const double _t149 = _t148*_t28*_t77;
  const double _t150 = _t41*_t61;
  const double _t151 = _t27*_t81;
  const double _t152 = _t108*_t75;
  const double _t153 = _t152*_t55;
  const double _t155 = _t154*_t29*_t54;
  const double _t156 = _hc0[1]*_t53;
  const double _t157 = _t154*_t85;
  const double _t158 = _t156*_t157;
  const double _t159 = _t14*_t27;
  const double _t160 = _t159*_t59*_t75;
  const double _t161 = _t144*_t75*_t85;
  const double _t163 = _hc1[0]*_t14;
  const double _t164 = _t148*_t74;
  const double _t165 = _t163*_t164;
  const double _t166 = _t48*_t9;
  const double _t167 = _t166*_t77;
  const double _t168 = _t28*_t48;
  const double _t169 = _t111*_t168;
  const double _t172 = 0.8e1*_hc0[2];
  const double _t173 = _t17*_t95;
  const double _t176 = -_t13*_t170 + _t171*_t172 + _t173*_t78 + _t174*_t93 - _t175*_t32;
  const double _t177 = _t1*_t10*_t176;
  const double _t178 = (0.1e1 / 0.24e2)*_t9*(0.2e1*_t135 - 0.2e1*_t136 - _t137*_t138 + _t137*_t147 + 0.6e1*_t140 - 0.4e1*_t141 + 0.16e2*_t143 - _t145*_t25 + 0.12e2*_t149 - 0.16e2*_t150*_t151 + _t153 - _t155 + 0.2e1*_t158 - 0.4e1*_t160 - 0.2e1*_t161 + _t162*_t165 + _t167*_t42 - 0.4e1*_t169 + _t177);
  const double _t179 = _t138*_t81;
  const double _t180 = _t10*_t145;
  const double _t181 = _t147*_t81;
  const double _t182 = _t150*_t151;
  const double _t183 = _t165*_t75;
  const double _t184 = _t9*((0.1e1 / 0.6e1)*_t135 - 0.1e1 / 0.6e1*_t136 + (0.1e1 / 0.2e1)*_t139*_t5 - 0.1e1 / 0.3e1*_t141 + (0.4e1 / 0.3e1)*_t143 + _t149 + (0.1e1 / 0.12e2)*_t153 - 0.1e1 / 0.12e2*_t155 + (0.1e1 / 0.6e1)*_t158 - 0.1e1 / 0.3e1*_t160 - 0.1e1 / 0.6e1*_t161 + (0.1e1 / 0.6e1)*_t167*_t41 - 0.1e1 / 0.3e1*_t169 + (0.1e1 / 0.12e2)*_t177 - 0.2e1 / 0.3e1*_t179 - 0.1e1 / 0.2e1*_t180 + (0.2e1 / 0.3e1)*_t181 - 0.4e1 / 0.3e1*_t182 + (0.1e1 / 0.2e1)*_t183);
  const double _t185 = _t9*(-_t132*_t168 + (0.1e1 / 0.3e1)*_t135 - 0.1e1 / 0.3e1*_t136 + _t140 - 0.2e1 / 0.3e1*_t141 + (0.8e1 / 0.3e1)*_t143 + 0.2e1*_t149 + (0.1e1 / 0.6e1)*_t153 - 0.1e1 / 0.6e1*_t155 + (0.1e1 / 0.3e1)*_t158 - 0.2e1 / 0.3e1*_t160 - 0.1e1 / 0.3e1*_t161 + _t167*_t50 + (0.1e1 / 0.6e1)*_t177 - 0.4e1 / 0.3e1*_t179 - _t180 + (0.4e1 / 0.3e1)*_t181 - 0.8e1 / 0.3e1*_t182 + _t183);
  const double _t187 = _hc1[2]*_t154;
  const double _t192 = _hc0[3]*_t10;
  const double _t193 = _t191*_t192;
  const double _t195 = _t18*_t2;
  const double _t196 = _t105*_t156;
  const double _t197 = _t196*_t75;
  const double _t198 = _t54*_t75;
  const double _t199 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t200 = _t199*_t74;
  const double _t201 = _hc1[0]*_t200;
  const double _t202 = _t28*_t61;
  const double _t203 = _t9*(0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t75 + 0.6e1*_hc0[1]*_hc1[1]*_t154*_t189*_t9 + 0.3e1*_hc0[2]*_hc1[0]*_t154*_t189*_t9 + 0.3e1*_hc1[1]*_t186*_t2 + 0.6e1*_hc1[1]*_t27*_t53*_t61*_t75 + _hc1[3]*_t53*_t75 - 0.3e1*_t146*_t198 - 0.6e1*_t154*_t189*_t202 - _t162*_t201*_t53 - _t187*_t190 - _t193 - _t194*_t195 - 0.3e1*_t197);
  const double _t204 = (0.1e1 / 0.8e1)*_t203;
  const double _t205 = (0.1e1 / 0.4e1)*_t203;
  const double _t208 = (0.3e1 / 0.2e1)*_t146;
  const double _t209 = _t9*(0.3e1*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t75 + 0.3e1*_hc0[1]*_hc1[1]*_t154*_t189*_t9 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t154*_t189*_t9 + (0.3e1 / 0.2e1)*_hc1[1]*_t186*_t2 + 0.3e1*_hc1[1]*_t27*_t53*_t61*_t75 + (0.1e1 / 0.2e1)*_hc1[3]*_t53*_t75 - _t154*_t190*_t202 - _t187*_t206 - 0.3e1*_t191*_t201 - 0.1e1 / 0.2e1*_t193 - _t195*_t207 - 0.3e1 / 0.2e1*_t197 - _t198*_t208);
  const double _t211 = (0.3e1 / 0.2e1)*_hc1[0];
  const double _t212 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t213 = _t210*_t212;
  const double _t214 = _t74*_t76;
  const double _t215 = _hc1[0]*_t81;
  const double _t220 = _t219*_t28;
  const double _t221 = _t36*_t9;
  const double _t222 = _t23*_t71;
  const double _t223 = _t66*_t69;
  const double _t224 = _t28*_t79;
  const double _t225 = _t14*_t224;
  const double _t226 = _t215*_t36;
  const double _t227 = _t159*_t69;
  const double _t228 = _t10*_t68;
  const double _t229 = _t100*_t9;
  const double _t231 = _hc0[8]*_t5;
  const double _t232 = _hc0[7]*_t88 + _t231*_t90;
  const double _t234 = 0.14e2*_hc0[3];
  const double _t235 = _hc0[8]*_t3;
  const double _t236 = (0.1e1 / 0.81e2)*_t9*(0.256e3*_hc1[4]*_t188/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.8e1*_t100*_t225 + 0.24e2*_t100*_t228 - 0.18e2*_t114*_t226 + (_t14 * _t14 * _t14 * _t14)*_t211*_t213 + 0.280e3*_t210*_t69 + 0.9e1*_t214*_t215 - _t214*_t218*_t80 + 0.48e2*_t216*_t23*_t82 - _t217*_t29*_t73 + _t220*(_t36 * _t36) - 0.192e3*_t221*_t222 - 0.48e2*_t221*_t223 - 0.32e2*_t223*_t229 - 0.72e2*_t225*_t36 + 0.96e2*_t227*_t36*_t78 - 0.4e1*_t228*(0.910e3*_hc0[1]*_t12 + 0.35e2*_t11 + _t230*_t32 + _t230*_t98 + _t233*(_hc0[2]*_t87 + _t232*_t91 + 0.7e1*_t32 + 0.8e1*_t94 + 0.14e2*_t97 + _t99*(_t12*_t234 + _t235*_t8 + _t8*(_hc0[4]*_t24 + _t235) + _t93)) + 0.105e3*_t35 + _t91*(0.35e2*_hc0[6]*_t7 + _t232*_t233 + 0.28e2*_t6*_t89) + 0.6e1*_t92) - 0.384e3*_t23*_t29*_t71 - _t29*_t66*_t70 + _t78*_t80*_t82 + 0.1920e4*_t72/pow(_t1, 0.7e1) + 0.2800e4*_t23/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t237 = _t102*_t66;
  const double _t239 = _hc1[4]*_t238;
  const double _t240 = _t41*_t68;
  const double _t241 = _hc1[3]*_t7;
  const double _t242 = _t241*_t71;
  const double _t243 = _hc0[1]*_t9;
  const double _t244 = _hc1[3]*_t243;
  const double _t245 = _t238*_t244;
  const double _t246 = _t107*_t71;
  const double _t247 = _t108*_t78;
  const double _t248 = _t14*_t27*_t58;
  const double _t250 = _hc1[2]*_t27;
  const double _t251 = _t218*_t26;
  const double _t252 = _t250*_t251;
  const double _t253 = (0.1e1 / 0.3e1)*_t74;
  const double _t254 = _t251*_t58;
  const double _t255 = _t29*_t79;
  const double _t256 = (0.1e1 / 0.9e1)*_t41;
  const double _t257 = (0.4e1 / 0.9e1)*_t29;
  const double _t258 = _t216*_t241;
  const double _t259 = _t106*_t14*_t250;
  const double _t260 = _t210*_t214;
  const double _t261 = (0.1e1 / 0.36e2)*_t41;
  const double _t262 = _t113*_t213*_t76;
  const double _t263 = _t114*_t215;
  const double _t264 = _t263*_t44;
  const double _t265 = _t223*_t48;
  const double _t266 = _t225*_t48;
  const double _t267 = _t263*_t48;
  const double _t268 = _t227*_t48;
  const double _t270 = _t105*_t36;
  const double _t271 = _t27*_t58;
  const double _t272 = _t271*_t36;
  const double _t273 = _t221*_t79;
  const double _t274 = _t224*_t44;
  const double _t275 = _t274*_t36;
  const double _t276 = (0.1e1 / 0.9e1)*_t36;
  const double _t277 = _t14*_t151*_t41;
  const double _t278 = _t14*_t253;
  const double _t279 = _t226*_t44;
  const double _t280 = _t224*_t48;
  const double _t281 = _t128*_t228;
  const double _t282 = _t128*_t223;
  const double _t283 = _t128*_t225;
  const double _t284 = _t41*_t79;
  const double _t285 = _t229*_t284;
  const double _t286 = _t100*_t274;
  const double _t287 = 0.7e1*_t46;
  const double _t288 = _t124 + _t231;
  const double _t289 = _t228*(0.8e1*_t120 + 0.4e1*_t121*_t98 + 0.14e2*_t122 + 0.14e2*_t127 + _t287*_t4 + _t4*(_t287 + _t288*_t99 + 0.11e2*_t89) + 0.140e3*_t44 + 0.140e3*_t56 + _t99*(_t121*_t96 + 0.14e2*_t123 + _t125 + _t234*_t5 + _t288*_t4 + _t8*(_hc0[4]*_t40 + _t121*_t235 + _t173)));
  const double _t290 = _t9*(-_t104*_t272 + _t119*_t265 + _t133*_t222*_t48 + _t133*_t282 - 0.8e1 / 0.9e1*_t216*_t259 + (0.14e2 / 0.27e2)*_t237 - 0.32e2 / 0.27e2*_t239 - 0.14e2 / 0.27e2*_t240 - 0.64e2 / 0.9e1*_t242 + (0.32e2 / 0.27e2)*_t245 + (0.32e2 / 0.9e1)*_t246 + _t247 - _t248*_t249 - _t249*_t268 - 0.1e1 / 0.9e1*_t252 + _t253*_t254 + _t255*_t256 + _t256*_t273 + _t257*_t258 + (0.1e1 / 0.72e2)*_t260*_t41 - _t261*_t83 - 0.1e1 / 0.18e2*_t262 - 0.1e1 / 0.4e1*_t264 + (0.1e1 / 0.6e1)*_t266 + (0.1e1 / 0.24e2)*_t267 + _t269*_t270 + (0.2e1 / 0.3e1)*_t275 - _t276*_t277 - _t276*_t280 + _t278*_t279 - 0.1e1 / 0.3e1*_t281 - 0.1e1 / 0.9e1*_t283 + (0.1e1 / 0.27e2)*_t285 - 0.2e1 / 0.27e2*_t286 + (0.1e1 / 0.27e2)*_t289 - 0.206e3 / 0.27e2*_t67);
  const double _t291 = (0.2e1 / 0.3e1)*_t74;
  const double _t292 = (0.2e1 / 0.9e1)*_t41;
  const double _t294 = (0.2e1 / 0.9e1)*_t36;
  const double _t295 = _t14*_t291;
  const double _t296 = _t9*(_t104*_t270 + _t116*_t265 - _t131*_t272 + (0.8e1 / 0.9e1)*_t166*_t222 + (0.28e2 / 0.27e2)*_t237 - 0.64e2 / 0.27e2*_t239 - 0.28e2 / 0.27e2*_t240 - 0.128e3 / 0.9e1*_t242 + (0.64e2 / 0.27e2)*_t245 + (0.64e2 / 0.9e1)*_t246 + 0.2e1*_t247 - _t248*_t269 - 0.2e1 / 0.9e1*_t252 + _t254*_t291 + _t255*_t292 + (0.8e1 / 0.9e1)*_t258*_t29 - _t259*_t293 + _t260*_t261 - 0.1e1 / 0.9e1*_t262 - 0.1e1 / 0.2e1*_t264 + (0.1e1 / 0.3e1)*_t266 + (0.1e1 / 0.12e2)*_t267 - _t268*_t269 + _t273*_t292 + (0.4e1 / 0.3e1)*_t275 - _t277*_t294 + _t279*_t295 - _t280*_t294 - 0.2e1 / 0.3e1*_t281 + (0.8e1 / 0.9e1)*_t282*_t9 - 0.2e1 / 0.9e1*_t283 + (0.2e1 / 0.27e2)*_t285 - 0.4e1 / 0.27e2*_t286 + (0.2e1 / 0.27e2)*_t289 - 0.1e1 / 0.18e2*_t41*_t83 - 0.412e3 / 0.27e2*_t67);
  const double _t297 = _hc0[2]*_t105;
  const double _t298 = _t216*_t297;
  const double _t299 = _t22*_t54;
  const double _t300 = _hc1[1]*_t9;
  const double _t301 = _t142*_t78;
  const double _t302 = _t41*_t78;
  const double _t303 = _t109*_t55;
  const double _t304 = _t138*_t218;
  const double _t305 = _t29*_t304;
  const double _t306 = _t198*_t82;
  const double _t307 = _hc1[1]*_t13;
  const double _t308 = _t144*_t81;
  const double _t309 = _t114*_t210;
  const double _t310 = _t309*_t59;
  const double _t311 = _t14*_t74;
  const double _t312 = _t150*_t218*_t311;
  const double _t313 = _t144*_t309;
  const double _t314 = _t105*_t48;
  const double _t315 = (_t48 * _t48);
  const double _t316 = _t44*_t48;
  const double _t317 = _t215*_t316;
  const double _t318 = _t174*_t270;
  const double _t319 = _t164*_t226;
  const double _t320 = _t176*_t300;
  const double _t321 = _t128*_t284;
  const double _t324 = 0.8e1*_hc0[4];
  const double _t325 = 0.2e1*_t126*_t17*_t66 + 0.14e2*_t144*_t66 - 0.14e2*_t156*_t68 + _t17*_t234*_t71 + _t22*_t7*(-_t170*_t172 + _t171*_t95 + _t174*_t235 - _t175*_t93 + _t323*_t324) - _t32*_t322 - _t322*_t34 + _t55*_t78*_t93 + _t91*(-_hc0[6]*_t170 + _hc0[7]*_t171 + _hc0[8]*_t323);
  const double _t326 = _t1*_t10*_t325;
  const double _t327 = (0.1e1 / 0.72e2)*_t9*(0.16e2*_hc0[1]*_hc1[0]*_t128*_t17*_t27*_t79 + 0.12e2*_hc0[1]*_hc1[0]*_t14*_t27*_t53*_t77 + 0.3e1*_hc0[1]*_hc1[0]*_t26*_t53*_t74*_t75 + 0.16e2*_hc0[1]*_hc1[1]*_t27*_t36*_t55*_t81 + 0.32e2*_hc0[1]*_hc1[1]*_t27*_t48*_t78 + 0.32e2*_hc0[1]*_hc1[2]*_t14*_t17*_t218*_t27 + 0.8e1*_hc0[2]*_hc1[0]*_t27*_t36*_t55*_t81 + 0.16e2*_hc0[2]*_hc1[1]*_t14*_t17*_t218*_t27 + 0.2e1*_hc1[0]*_t14*_t176*_t2*_t27 + 0.36e2*_hc1[0]*_t14*_t55*_t61*_t74*_t81 + 0.6e1*_hc1[0]*_t176*_t9 + 0.12e2*_hc1[0]*_t210*_t212*_t26*_t55*_t61 + 0.2e1*_hc1[0]*_t27*_t315*_t79 - 0.3e1*_hc1[0]*_t313 + 0.4e1*_hc1[1]*_t14*_t17*_t27*_t48*_t81 + 0.2e1*_hc1[1]*_t14*_t53*_t77*_t9 + 0.16e2*_hc1[1]*_t17*_t27*_t61*_t78 + 0.4e1*_hc1[1]*_t36*_t53*_t77*_t9 + _hc1[2]*_t210*_t26*_t27*_t55 + 0.64e2*_hc1[2]*_t216*_t27*_t61 + 0.8e1*_hc1[2]*_t55*_t79 + 0.104e3*_hc1[3]*_t17*_t78 + 0.32e2*_hc1[4]*_t216 - _t13*_t171*_t300 - _t13*_t175*_t28*_t36 - _t159*_t174*_t307 - 0.4e1*_t166*_t284 - _t172*_t302*_t9 - 0.64e2*_t216*_t244 - _t220*_t316 - 0.32e2*_t298 - 0.8e1*_t299 - _t30*_t320 - 0.112e3*_t301 - 0.2e1*_t303 - 0.8e1*_t305 - _t306 - _t308*_t86 - 0.6e1*_t310 - 0.12e2*_t311*_t317 - 0.48e2*_t312 - 0.16e2*_t314*_t78 - 0.4e1*_t318 - 0.24e2*_t319 - 0.8e1*_t321*_t9 - 0.4e1*_t326);
  const double _t328 = _t102*_t171;
  const double _t329 = _t14*_t59;
  const double _t330 = _t284*_t48;
  const double _t331 = _t280*_t44;
  const double _t332 = _t156*_t28*_t84;
  const double _t333 = _t320*_t8;
  const double _t334 = _t9*((0.4e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t128*_t17*_t27*_t79 + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t14*_t27*_t53*_t77 + (0.1e1 / 0.12e2)*_hc0[1]*_hc1[0]*_t26*_t53*_t74*_t75 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t27*_t36*_t55*_t81 + (0.8e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t27*_t48*_t78 + (0.8e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t14*_t17*_t218*_t27 + (0.2e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t27*_t36*_t55*_t81 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[1]*_t14*_t17*_t218*_t27 - _hc0[2]*_t116*_t302 - 0.1e1 / 0.9e1*_hc1[0]*_t1*_t325*_t9 + (0.1e1 / 0.18e2)*_hc1[0]*_t14*_t176*_t2*_t27 + _hc1[0]*_t14*_t55*_t61*_t74*_t81 + (0.1e1 / 0.6e1)*_hc1[0]*_t176*_t9 + (0.1e1 / 0.3e1)*_hc1[0]*_t210*_t212*_t26*_t55*_t61 + (0.1e1 / 0.18e2)*_hc1[0]*_t27*_t315*_t79 - 0.1e1 / 0.12e2*_hc1[0]*_t313 + (0.1e1 / 0.9e1)*_hc1[1]*_t14*_t17*_t27*_t48*_t81 + (0.1e1 / 0.18e2)*_hc1[1]*_t14*_t53*_t77*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t17*_t27*_t61*_t78 + (0.1e1 / 0.9e1)*_hc1[1]*_t36*_t53*_t77*_t9 + (0.1e1 / 0.36e2)*_hc1[2]*_t210*_t26*_t27*_t55 + (0.16e2 / 0.9e1)*_hc1[2]*_t216*_t27*_t61 + (0.2e1 / 0.9e1)*_hc1[2]*_t55*_t79 + (0.26e2 / 0.9e1)*_hc1[3]*_t17*_t78 + (0.8e1 / 0.9e1)*_hc1[4]*_t216 - _t112*_t308 - _t116*_t321 - _t119*_t330 - 0.2e1 / 0.9e1*_t151*_t329 - _t244*_t293 - _t269*_t314 - _t278*_t317 - 0.8e1 / 0.9e1*_t298 - 0.2e1 / 0.9e1*_t299 - 0.28e2 / 0.9e1*_t301 - 0.1e1 / 0.18e2*_t303 - 0.2e1 / 0.9e1*_t305 - 0.1e1 / 0.36e2*_t306 - 0.1e1 / 0.6e1*_t310 - 0.4e1 / 0.3e1*_t312 - 0.1e1 / 0.9e1*_t318 - 0.2e1 / 0.3e1*_t319 - 0.2e1 / 0.9e1*_t328 - 0.2e1 / 0.3e1*_t331 - 0.2e1 / 0.9e1*_t332 - 0.2e1 / 0.9e1*_t333);
  const double _t335 = _t9*((0.8e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t128*_t17*_t27*_t79 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t14*_t27*_t53*_t77 + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t26*_t53*_t74*_t75 + (0.8e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t27*_t36*_t55*_t81 + (0.16e2 / 0.9e1)*_hc0[1]*_hc1[1]*_t27*_t48*_t78 + (0.16e2 / 0.9e1)*_hc0[1]*_hc1[2]*_t14*_t17*_t218*_t27 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t27*_t36*_t55*_t81 + (0.8e1 / 0.9e1)*_hc0[2]*_hc1[1]*_t14*_t17*_t218*_t27 + (0.1e1 / 0.9e1)*_hc1[0]*_t14*_t176*_t2*_t27 + 0.2e1*_hc1[0]*_t14*_t55*_t61*_t74*_t81 + (0.1e1 / 0.3e1)*_hc1[0]*_t176*_t9 + (0.2e1 / 0.3e1)*_hc1[0]*_t210*_t212*_t26*_t55*_t61 + (0.1e1 / 0.9e1)*_hc1[0]*_t27*_t315*_t79 - 0.1e1 / 0.6e1*_hc1[0]*_t313 + (0.2e1 / 0.9e1)*_hc1[1]*_t14*_t17*_t27*_t48*_t81 + (0.1e1 / 0.9e1)*_hc1[1]*_t14*_t53*_t77*_t9 + (0.8e1 / 0.9e1)*_hc1[1]*_t17*_t27*_t61*_t78 + (0.2e1 / 0.9e1)*_hc1[1]*_t36*_t53*_t77*_t9 + (0.1e1 / 0.18e2)*_hc1[2]*_t210*_t26*_t27*_t55 + (0.32e2 / 0.9e1)*_hc1[2]*_t216*_t27*_t61 + (0.4e1 / 0.9e1)*_hc1[2]*_t55*_t79 + (0.52e2 / 0.9e1)*_hc1[3]*_t17*_t78 + (0.16e2 / 0.9e1)*_hc1[4]*_t216 - _t104*_t314 - _t116*_t330 - _t133*_t321 - _t147*_t269 - 0.4e1 / 0.9e1*_t151*_t329 - 0.32e2 / 0.9e1*_t216*_t244 - _t257*_t304 - _t295*_t317 - 0.16e2 / 0.9e1*_t298 - 0.4e1 / 0.9e1*_t299 - 0.56e2 / 0.9e1*_t301 - 0.1e1 / 0.9e1*_t303 - 0.1e1 / 0.18e2*_t306 - 0.2e1 / 0.3e1*_t308*_t85 - 0.1e1 / 0.3e1*_t310 - 0.8e1 / 0.3e1*_t312 - 0.2e1 / 0.9e1*_t318 - 0.4e1 / 0.3e1*_t319 - 0.2e1 / 0.9e1*_t326 - 0.4e1 / 0.9e1*_t328 - 0.4e1 / 0.3e1*_t331 - 0.4e1 / 0.9e1*_t332 - 0.4e1 / 0.9e1*_t333);
  const double _t336 = _hc1[1]*_t186;
  const double _t337 = _t336*_t5;
  const double _t339 = _hc1[4]*_t338;
  const double _t340 = _t18*_t5;
  const double _t341 = _t186*_t340;
  const double _t343 = _t146*_t54;
  const double _t345 = _t192*_t344;
  const double _t346 = _t144*_t218;
  const double _t347 = _t271*_t346;
  const double _t348 = _t250*_t61;
  const double _t349 = _t338*_t348;
  const double _t350 = _t200*_t215*_t53;
  const double _t351 = _t202*_t77;
  const double _t353 = _t152*_t189;
  const double _t354 = _hc0[1]*_t186;
  const double _t355 = _t157*_t354;
  const double _t356 = _t14*_t156*_t210*_t250;
  const double _t357 = _hc0[2]*_t159*_t210;
  const double _t358 = _t357*_t54;
  const double _t359 = _hc0[3]*_t210*_t53;
  const double _t360 = _t359*_t85;
  const double _t361 = _t163*_t199*_t213*_t53;
  const double _t362 = _t61*_t74;
  const double _t363 = _t163*_t362;
  const double _t364 = _t167*_t54;
  const double _t365 = _t151*_t48*_t59;
  const double _t366 = _t168*_t308;
  const double _t367 = _t176*_t2*_t28*_t44;
  const double _t368 = -_hc0[2]*_t189*_t219 - _t190*_t81*_t93 + _t194*_t32*_t77 + _t216*_t324*_t55 + _t218*_t235*_t53 + 0.24e2*_t22*_t354;
  const double _t369 = _t9*((0.3e1 / 0.8e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t14*_t210*_t53*_t74 + (0.3e1 / 0.4e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t81 + (0.1e1 / 0.8e1)*_hc0[1]*_hc1[0]*_t27*_t48*_t53*_t77 + (0.1e1 / 0.4e1)*_hc0[1]*_hc1[1]*_t14*_t189*_t27*_t75 + (0.1e1 / 0.4e1)*_hc0[1]*_hc1[1]*_t189*_t77*_t9 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[3]*_t218*_t55*_t9 + (0.1e1 / 0.8e1)*_hc0[2]*_hc1[0]*_t14*_t189*_t27*_t75 + (0.3e1 / 0.8e1)*_hc0[2]*_hc1[0]*_t189*_t77*_t9 + (0.1e1 / 0.2e1)*_hc0[2]*_hc1[2]*_t218*_t55*_t9 + (0.1e1 / 0.6e1)*_hc0[3]*_hc1[1]*_t218*_t55*_t9 + (0.1e1 / 0.48e2)*_hc1[0]*_t1*_t368*_t9 + (0.3e1 / 0.8e1)*_hc1[0]*_t48*_t55*_t61*_t74*_t81 + (0.1e1 / 0.16e2)*_hc1[1]*_t14*_t154*_t186*_t9 + (0.3e1 / 0.8e1)*_hc1[1]*_t14*_t210*_t53*_t61*_t74 + (0.1e1 / 0.16e2)*_hc1[1]*_t17*_t176*_t2*_t9 + _hc1[1]*_t199*_t218*_t55*_t74 + (0.3e1 / 0.4e1)*_hc1[1]*_t27*_t53*_t61*_t81 + (0.1e1 / 0.8e1)*_hc1[2]*_t189*_t77 + (0.1e1 / 0.16e2)*_hc1[2]*_t48*_t55*_t81*_t9 + (0.1e1 / 0.48e2)*_hc1[3]*_t14*_t210*_t53*_t9 + (0.1e1 / 0.8e1)*_hc1[3]*_t53*_t81 - 0.3e1 / 0.8e1*_t189*_t363*_t75 - _t196*_t342 - 0.1e1 / 0.8e1*_t337 - 0.1e1 / 0.6e1*_t339 - 0.3e1 / 0.8e1*_t341 - _t342*_t343 - 0.1e1 / 0.8e1*_t345 - _t347 - _t349 - 0.3e1 / 0.4e1*_t350 - _t351*_t352 - 0.1e1 / 0.16e2*_t353 - 0.1e1 / 0.8e1*_t355 - 0.1e1 / 0.8e1*_t356 - 0.1e1 / 0.8e1*_t358 - 0.1e1 / 0.24e2*_t360 - 0.1e1 / 0.2e1*_t361 - 0.1e1 / 0.16e2*_t364 - 0.1e1 / 0.4e1*_t365 - 0.1e1 / 0.8e1*_t366 - 0.1e1 / 0.8e1*_t367);
  const double _t371 = _t363*_t75;
  const double _t372 = _t9*((0.3e1 / 0.4e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t14*_t210*_t53*_t74 + (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t81 + (0.1e1 / 0.4e1)*_hc0[1]*_hc1[0]*_t27*_t48*_t53*_t77 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[1]*_t14*_t189*_t27*_t75 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[1]*_t189*_t77*_t9 + _hc0[1]*_hc1[3]*_t218*_t55*_t9 + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[0]*_t14*_t189*_t27*_t75 + (0.3e1 / 0.4e1)*_hc0[2]*_hc1[0]*_t189*_t77*_t9 + _hc0[2]*_hc1[2]*_t218*_t55*_t9 + (0.1e1 / 0.3e1)*_hc0[3]*_hc1[1]*_t218*_t55*_t9 + (0.1e1 / 0.24e2)*_hc1[0]*_t1*_t368*_t9 + (0.3e1 / 0.4e1)*_hc1[0]*_t48*_t55*_t61*_t74*_t81 + (0.1e1 / 0.8e1)*_hc1[1]*_t14*_t154*_t186*_t9 + (0.3e1 / 0.4e1)*_hc1[1]*_t14*_t210*_t53*_t61*_t74 + (0.1e1 / 0.8e1)*_hc1[1]*_t17*_t176*_t2*_t9 + 0.2e1*_hc1[1]*_t199*_t218*_t55*_t74 + (0.3e1 / 0.2e1)*_hc1[1]*_t27*_t53*_t61*_t81 + (0.1e1 / 0.4e1)*_hc1[2]*_t189*_t77 + (0.1e1 / 0.8e1)*_hc1[2]*_t48*_t55*_t81*_t9 + (0.1e1 / 0.24e2)*_hc1[3]*_t14*_t210*_t53*_t9 + (0.1e1 / 0.4e1)*_hc1[3]*_t53*_t81 - _t196*_t370 - _t200*_t211*_t344 - _t206*_t351 - 0.1e1 / 0.4e1*_t337 - 0.1e1 / 0.3e1*_t339 - 0.3e1 / 0.4e1*_t341 - _t343*_t370 - 0.1e1 / 0.4e1*_t345 - 0.2e1*_t347 - 0.2e1*_t349 - _t352*_t371 - 0.1e1 / 0.8e1*_t353 - 0.1e1 / 0.4e1*_t355 - 0.1e1 / 0.4e1*_t356 - 0.1e1 / 0.4e1*_t358 - 0.1e1 / 0.12e2*_t360 - _t361 - 0.1e1 / 0.8e1*_t364 - 0.1e1 / 0.2e1*_t365 - 0.1e1 / 0.4e1*_t366 - 0.1e1 / 0.4e1*_t367);
  const double _t373 = _t196*_t81;
  const double _t374 = _t9*((0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t14*_t210*_t53*_t74 + 0.3e1*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t81 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t27*_t48*_t53*_t77 + _hc0[1]*_hc1[1]*_t14*_t189*_t27*_t75 + _hc0[1]*_hc1[1]*_t189*_t77*_t9 + 0.2e1*_hc0[1]*_hc1[3]*_t218*_t55*_t9 + (0.1e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t14*_t189*_t27*_t75 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t189*_t77*_t9 + 0.2e1*_hc0[2]*_hc1[2]*_t218*_t55*_t9 + (0.2e1 / 0.3e1)*_hc0[3]*_hc1[1]*_t218*_t55*_t9 + (0.1e1 / 0.12e2)*_hc1[0]*_t1*_t368*_t9 + (0.3e1 / 0.2e1)*_hc1[0]*_t48*_t55*_t61*_t74*_t81 + (0.1e1 / 0.4e1)*_hc1[1]*_t14*_t154*_t186*_t9 + (0.3e1 / 0.2e1)*_hc1[1]*_t14*_t210*_t53*_t61*_t74 + (0.1e1 / 0.4e1)*_hc1[1]*_t17*_t176*_t2*_t9 + 0.4e1*_hc1[1]*_t199*_t218*_t55*_t74 + 0.3e1*_hc1[1]*_t27*_t53*_t61*_t81 + (0.1e1 / 0.2e1)*_hc1[2]*_t189*_t77 + (0.1e1 / 0.4e1)*_hc1[2]*_t48*_t55*_t81*_t9 + (0.1e1 / 0.12e2)*_hc1[3]*_t14*_t210*_t53*_t9 + (0.1e1 / 0.2e1)*_hc1[3]*_t53*_t81 - _t190*_t351 - _t206*_t371 - _t207*_t340 - _t208*_t54*_t81 - 0.1e1 / 0.2e1*_t337 - 0.2e1 / 0.3e1*_t339 - 0.1e1 / 0.2e1*_t345 - 0.4e1*_t347 - 0.4e1*_t349 - 0.3e1*_t350 - 0.1e1 / 0.4e1*_t353 - 0.1e1 / 0.2e1*_t355 - 0.1e1 / 0.2e1*_t356 - _t357*_t64 - 0.1e1 / 0.6e1*_t360 - 0.2e1*_t361 - 0.1e1 / 0.4e1*_t364 - _t365 - 0.1e1 / 0.2e1*_t366 - 0.1e1 / 0.2e1*_t367 - 0.3e1 / 0.2e1*_t373);
  const double _t375 = _t9*(0.3e1*_hc0[1]*_hc0[2]*_hc1[0]*_t14*_t210*_t53*_t74 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t27*_t53*_t81 + _hc0[1]*_hc1[0]*_t27*_t48*_t53*_t77 + 0.2e1*_hc0[1]*_hc1[1]*_t14*_t189*_t27*_t75 + 0.2e1*_hc0[1]*_hc1[1]*_t189*_t77*_t9 + 0.4e1*_hc0[1]*_hc1[3]*_t218*_t55*_t9 + _hc0[2]*_hc1[0]*_t14*_t189*_t27*_t75 + 0.3e1*_hc0[2]*_hc1[0]*_t189*_t77*_t9 + 0.4e1*_hc0[2]*_hc1[2]*_t218*_t55*_t9 + (0.4e1 / 0.3e1)*_hc0[3]*_hc1[1]*_t218*_t55*_t9 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t368*_t9 + 0.3e1*_hc1[0]*_t48*_t55*_t61*_t74*_t81 + (0.1e1 / 0.2e1)*_hc1[1]*_t14*_t154*_t186*_t9 + 0.3e1*_hc1[1]*_t14*_t210*_t53*_t61*_t74 + (0.1e1 / 0.2e1)*_hc1[1]*_t17*_t176*_t2*_t9 + 0.8e1*_hc1[1]*_t199*_t218*_t55*_t74 + 0.6e1*_hc1[1]*_t27*_t53*_t61*_t81 + _hc1[2]*_t189*_t77 + (0.1e1 / 0.2e1)*_hc1[2]*_t48*_t55*_t81*_t9 + (0.1e1 / 0.6e1)*_hc1[3]*_t14*_t210*_t53*_t9 + _hc1[3]*_t53*_t81 - _t112*_t359 - _t167*_t64 - 0.6e1*_t189*_t351 - _t190*_t371 - _t194*_t340 - _t27*_t307*_t346 - _t337 - 0.4e1 / 0.3e1*_t339 - 0.3e1*_t343*_t81 - _t345 - 0.8e1*_t349 - 0.6e1*_t350 - 0.1e1 / 0.2e1*_t353 - _t355 - _t356 - _t358 - 0.4e1*_t361 - 0.2e1*_t365 - _t366 - _t367 - 0.3e1*_t373);
  const double _t377 = _hc1[4]*_t376;
  const double _t379 = 0.15e2*_hc1[1];
  const double _t381 = _t187*_t380;
  const double _t382 = _hc1[3]*_t186;
  const double _t383 = _t18*_t378;
  const double _t386 = _t354*_t75;
  const double _t387 = _t105*_t386;
  const double _t388 = _t244*_t376;
  const double _t389 = _hc0[2]*_t10*_t384;
  const double _t390 = _t336*_t75;
  const double _t391 = _t146*_t390;
  const double _t394 = _hc0[3]*_t376;
  const double _t395 = _t300*_t394;
  const double _t396 = _hc0[4]*_t10*_t376;
  const double _t397 = 0.36e2*_hc0[2];
  const double _t398 = _t28*_t386;
  const double _t400 = _hc0[2]*_t271;
  const double _t401 = _hc0[1]*_t28;
  const double _t402 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]*_t212;
  const double _t403 = _t201*_t393;
  const double _t404 = _hc1[1]*_t200;
  const double _t405 = _t27*_t390*_t61;
  const double _t406 = _t348*_t376;
  const double _t407 = ((_hc0[2]) * (_hc0[2]))*_t28;
  const double _t408 = _hc1[0]*_t362*_t376;
  const double _t409 = _t9*(_hc0[3]*_t25*_t393 - _t102*_t385 - _t162*_t382 + _t202*_t385 - _t297*_t392 + _t376*_t401*_t95 + _t377 - _t378*_t379 + 0.15e2*_t381 + 0.15e2*_t383 + 0.18e2*_t387 - 0.4e1*_t388 - 0.15e2*_t389 + 0.18e2*_t391 + _t392*_t407 - 0.4e1*_t395 - _t396 - _t397*_t398 - _t397*_t408 + _t399*_t400 + _t399*_t402 - _t399*_t404 + 0.36e2*_t403 - 0.36e2*_t405 + 0.12e2*_t406);
  const double _t410 = (0.1e1 / 0.16e2)*_t409;
  const double _t411 = _hc1[1]*_t378;
  const double _t412 = _t382*_t75;
  const double _t415 = _t394*_t401;
  const double _t416 = (0.9e1 / 0.2e1)*_hc0[2];
  const double _t418 = _t9*(-_t102*_t413 + (0.3e1 / 0.4e1)*_t192*_t393 + _t202*_t413 - _t297*_t414 + (0.1e1 / 0.8e1)*_t377 + (0.15e2 / 0.8e1)*_t381 + (0.15e2 / 0.8e1)*_t383 + (0.9e1 / 0.4e1)*_t387 - 0.1e1 / 0.2e1*_t388 - 0.15e2 / 0.8e1*_t389 + (0.9e1 / 0.4e1)*_t391 - 0.1e1 / 0.2e1*_t395 - 0.1e1 / 0.8e1*_t396 - _t398*_t416 + _t400*_t417 + _t402*_t417 + (0.9e1 / 0.2e1)*_t403 - _t404*_t417 - 0.9e1 / 0.2e1*_t405 + (0.3e1 / 0.2e1)*_t406 + _t407*_t414 - _t408*_t416 - 0.15e2 / 0.8e1*_t411 - 0.3e1 / 0.4e1*_t412 + _t415);
  const double _t421 = _t192*_t75;
  const double _t422 = 0.9e1*_hc0[2];
  const double _t423 = _t9*(-_t102*_t419 + _t202*_t419 + _t207*_t421 - _t297*_t420 + (0.1e1 / 0.4e1)*_t377 + (0.15e2 / 0.4e1)*_t381 + (0.15e2 / 0.4e1)*_t383 + (0.9e1 / 0.2e1)*_t387 - _t388 - 0.15e2 / 0.4e1*_t389 + (0.9e1 / 0.2e1)*_t391 + _t392*_t400 + _t392*_t402 - _t392*_t404 - _t395 - 0.1e1 / 0.4e1*_t396 - _t398*_t422 + 0.9e1*_t403 - 0.9e1*_t405 + 0.3e1*_t406 + _t407*_t420 - _t408*_t422 - 0.15e2 / 0.4e1*_t411 - 0.3e1 / 0.2e1*_t412 + 0.2e1*_t415);
  const double _t424 = 0.18e2*_hc0[2];
  const double _t426 = _t9*(_t194*_t421 + 0.15e2*_t202*_t384 - _t243*_t379*_t384 - _t297*_t417 + _t348*_t392 + (0.1e1 / 0.2e1)*_t377 + (0.15e2 / 0.2e1)*_t381 + (0.15e2 / 0.2e1)*_t383 + 0.9e1*_t387 - 0.2e1*_t388 - 0.15e2 / 0.2e1*_t389 + 0.9e1*_t391 - 0.2e1*_t395 - 0.1e1 / 0.2e1*_t396 - _t398*_t424 + _t400*_t425 + _t402*_t425 + 0.18e2*_t403 - _t404*_t425 - 0.18e2*_t405 + _t407*_t417 - _t408*_t424 - 0.15e2 / 0.2e1*_t411 - 0.3e1*_t412 + 0.4e1*_t415);

  const double zk = _t10;
  const double dF_dna = _t16;
  const double dF_dnb = _t16;
  const double dF_dgaa = _t21;
  const double dF_dgab = _t20;
  const double dF_dgbb = _t21;
  const double d2F_dna2 = _t39;
  const double d2F_dna_dnb = _t39;
  const double d2F_dnb2 = _t39;
  const double d2F_dna_dgaa = _t49;
  const double d2F_dna_dgab = _t51;
  const double d2F_dna_dgbb = _t49;
  const double d2F_dnb_dgaa = _t49;
  const double d2F_dnb_dgab = _t51;
  const double d2F_dnb_dgbb = _t49;
  const double d2F_dgaa2 = _t63;
  const double d2F_dgaa_dgab = _t65;
  const double d2F_dgaa_dgbb = _t63;
  const double d2F_dgab2 = _t62;
  const double d2F_dgab_dgbb = _t65;
  const double d2F_dgbb2 = _t63;
  const double d3F_dna3 = _t101;
  const double d3F_dna2_dnb = _t101;
  const double d3F_dna_dnb2 = _t101;
  const double d3F_dnb3 = _t101;
  const double d3F_dna2_dgaa = _t130;
  const double d3F_dna2_dgab = _t134;
  const double d3F_dna2_dgbb = _t130;
  const double d3F_dna_dnb_dgaa = _t130;
  const double d3F_dna_dnb_dgab = _t134;
  const double d3F_dna_dnb_dgbb = _t130;
  const double d3F_dnb2_dgaa = _t130;
  const double d3F_dnb2_dgab = _t134;
  const double d3F_dnb2_dgbb = _t130;
  const double d3F_dna_dgaa2 = _t178;
  const double d3F_dna_dgaa_dgab = _t184;
  const double d3F_dna_dgaa_dgbb = _t178;
  const double d3F_dna_dgab2 = _t185;
  const double d3F_dna_dgab_dgbb = _t184;
  const double d3F_dna_dgbb2 = _t178;
  const double d3F_dnb_dgaa2 = _t178;
  const double d3F_dnb_dgaa_dgab = _t184;
  const double d3F_dnb_dgaa_dgbb = _t178;
  const double d3F_dnb_dgab2 = _t185;
  const double d3F_dnb_dgab_dgbb = _t184;
  const double d3F_dnb_dgbb2 = _t178;
  const double d3F_dgaa3 = _t204;
  const double d3F_dgaa2_dgab = _t205;
  const double d3F_dgaa2_dgbb = _t204;
  const double d3F_dgaa_dgab2 = _t209;
  const double d3F_dgaa_dgab_dgbb = _t205;
  const double d3F_dgaa_dgbb2 = _t204;
  const double d3F_dgab3 = _t203;
  const double d3F_dgab2_dgbb = _t209;
  const double d3F_dgab_dgbb2 = _t205;
  const double d3F_dgbb3 = _t204;
  const double d4F_dna4 = _t236;
  const double d4F_dna3_dnb = _t236;
  const double d4F_dna2_dnb2 = _t236;
  const double d4F_dna_dnb3 = _t236;
  const double d4F_dnb4 = _t236;
  const double d4F_dna3_dgaa = _t290;
  const double d4F_dna3_dgab = _t296;
  const double d4F_dna3_dgbb = _t290;
  const double d4F_dna2_dnb_dgaa = _t290;
  const double d4F_dna2_dnb_dgab = _t296;
  const double d4F_dna2_dnb_dgbb = _t290;
  const double d4F_dna_dnb2_dgaa = _t290;
  const double d4F_dna_dnb2_dgab = _t296;
  const double d4F_dna_dnb2_dgbb = _t290;
  const double d4F_dnb3_dgaa = _t290;
  const double d4F_dnb3_dgab = _t296;
  const double d4F_dnb3_dgbb = _t290;
  const double d4F_dna2_dgaa2 = _t327;
  const double d4F_dna2_dgaa_dgab = _t334;
  const double d4F_dna2_dgaa_dgbb = _t327;
  const double d4F_dna2_dgab2 = _t335;
  const double d4F_dna2_dgab_dgbb = _t334;
  const double d4F_dna2_dgbb2 = _t327;
  const double d4F_dna_dnb_dgaa2 = _t327;
  const double d4F_dna_dnb_dgaa_dgab = _t334;
  const double d4F_dna_dnb_dgaa_dgbb = _t327;
  const double d4F_dna_dnb_dgab2 = _t335;
  const double d4F_dna_dnb_dgab_dgbb = _t334;
  const double d4F_dna_dnb_dgbb2 = _t327;
  const double d4F_dnb2_dgaa2 = _t327;
  const double d4F_dnb2_dgaa_dgab = _t334;
  const double d4F_dnb2_dgaa_dgbb = _t327;
  const double d4F_dnb2_dgab2 = _t335;
  const double d4F_dnb2_dgab_dgbb = _t334;
  const double d4F_dnb2_dgbb2 = _t327;
  const double d4F_dna_dgaa3 = _t369;
  const double d4F_dna_dgaa2_dgab = _t372;
  const double d4F_dna_dgaa2_dgbb = _t369;
  const double d4F_dna_dgaa_dgab2 = _t374;
  const double d4F_dna_dgaa_dgab_dgbb = _t372;
  const double d4F_dna_dgaa_dgbb2 = _t369;
  const double d4F_dna_dgab3 = _t375;
  const double d4F_dna_dgab2_dgbb = _t374;
  const double d4F_dna_dgab_dgbb2 = _t372;
  const double d4F_dna_dgbb3 = _t369;
  const double d4F_dnb_dgaa3 = _t369;
  const double d4F_dnb_dgaa2_dgab = _t372;
  const double d4F_dnb_dgaa2_dgbb = _t369;
  const double d4F_dnb_dgaa_dgab2 = _t374;
  const double d4F_dnb_dgaa_dgab_dgbb = _t372;
  const double d4F_dnb_dgaa_dgbb2 = _t369;
  const double d4F_dnb_dgab3 = _t375;
  const double d4F_dnb_dgab2_dgbb = _t374;
  const double d4F_dnb_dgab_dgbb2 = _t372;
  const double d4F_dnb_dgbb3 = _t369;
  const double d4F_dgaa4 = _t410;
  const double d4F_dgaa3_dgab = _t418;
  const double d4F_dgaa3_dgbb = _t410;
  const double d4F_dgaa2_dgab2 = _t423;
  const double d4F_dgaa2_dgab_dgbb = _t418;
  const double d4F_dgaa2_dgbb2 = _t410;
  const double d4F_dgaa_dgab3 = _t426;
  const double d4F_dgaa_dgab2_dgbb = _t423;
  const double d4F_dgaa_dgab_dgbb2 = _t418;
  const double d4F_dgaa_dgbb3 = _t410;
  const double d4F_dgab4 = _t409;
  const double d4F_dgab3_dgbb = _t426;
  const double d4F_dgab2_dgbb2 = _t423;
  const double d4F_dgab_dgbb3 = _t418;
  const double d4F_dgbb4 = _t410;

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
