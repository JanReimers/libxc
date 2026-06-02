/*
  Generated from python/lda_exc/lda_c_epc17.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc17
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

static inline void epc17_E(const xc_func_type *p, double rho_ep, double *out) {
  lda_c_epc17_params *params = (lda_c_epc17_params *)(p->params);
  const double _t1 = sqrt(rho_ep);
  const double _t2 = -_t1*params->b + params->a + params->c*rho_ep;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*rho_ep;
  const double _t5 = -0.2e1*params->c;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t6*params->b;
  const double _t8 = _t5 + _t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t4;
  const double _t10 = (0.1e1 / (_t2 * _t2));
  const double _t11 = (_t8 * _t8);
  const double _t12 = pow(rho_ep, -0.3e1 / 0.2e1);
  const double _t13 = _t10*(_t8 * _t8 * _t8);

  const double f = -_t4;
  const double df_drho_ep = -_t3*(_t8*_t9 + 0.1e1);
  const double d2f_drho_ep2 = _t10*(-_t11*_t9 - _t5 - 0.3e1 / 0.4e1*_t7);
  const double d3f_drho_ep3 = (0.1e1 / 0.8e1)*_t10*(-0.12e2*_t11*_t3 + 0.3e1*_t12*params->b - 0.6e1*_t13*rho_ep + 0.6e1*_t3*_t7*_t8);
  const double d4f_drho_ep4 = _t10*((0.9e1 / 0.4e1)*_t10*_t11*_t6*params->b + (0.3e1 / 0.2e1)*_t12*_t3*_t8*params->b - 0.3e1*_t13 - 0.3e1 / 0.8e1*_t3*((params->b) * (params->b))/(rho_ep * rho_ep) - 0.9e1 / 0.16e2*params->b/pow(rho_ep, 0.5e1 / 0.2e1) - 0.3e1 / 0.2e1*(_t8 * _t8 * _t8 * _t8)*rho_ep/(_t2 * _t2 * _t2));

  out[0] = f;
  out[1] = df_drho_ep;
  out[2] = d2f_drho_ep2;
  out[3] = d3f_drho_ep3;
  out[4] = d4f_drho_ep4;
}

static inline void f_epc17(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[5];
  z_thr(p, zeta, _hc0);
  double _hc1[5];
  z_thr(p, -zeta, _hc1);
  const double _t1 = pow(rs, -0.6e1);
  const double _t2 = (0.1e1 / (M_PI * M_PI));
  const double _t3 = _t1*_t2;
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / (M_PI));
  const double _t9 = (rs * rs * rs);
  const double _t10 = _t8/_t9;
  const double _t11 = (0.3e1 / 0.8e1)*_t10;
  const double _t12 = -_t11*(zeta - 0.1e1) <= p->dens_threshold && _t11*(zeta + 0.1e1) <= p->dens_threshold;
  const double _t14 = _hc0[1]*_t4;
  const double _t15 = _hc1[1]*_t5;
  const double _t16 = _t14 - _t15;
  const double _t18 = _hc0[1]*_hc1[1];
  const double _t19 = _hc0[2]*_t4;
  const double _t20 = _hc1[2]*_t5;
  const double _t21 = -0.2e1*_t18 + _t19 + _t20;
  const double _t23 = (_t16 * _t16);
  const double _t26 = _hc0[1]*_hc1[2];
  const double _t27 = _hc0[3]*_t4;
  const double _t28 = -0.3e1*_hc0[2]*_hc1[1] - _hc1[3]*_t5 + 0.3e1*_t26 + _t27;
  const double _t29 = (_t16 * _t16 * _t16);
  const double _t30 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t31 = pow(rs, -0.12e2);
  const double _t34 = pow(rs, -0.18e2);
  const double _t40 = _t8/(rs * rs * rs * rs);
  const double _t49 = 0.15552e5*_t21;
  const double _t51 = _t8/pow(rs, 0.5e1);
  const double _t52 = (_t5 * _t5);
  const double _t53 = (_t4 * _t4);
  const double _t54 = _t52*_t53;
  const double _t58 = _hc0[1]*_t5*_t53;
  const double _t59 = _hc1[1]*_t4*_t52;
  const double _t68 = _t1*_t8;
  const double _t69 = (_t5 * _t5 * _t5);
  const double _t70 = (_t4 * _t4 * _t4);
  const double _t71 = _t69*_t70;
  double _hc2[5];
  epc17_E(p, (0.9e1 / 0.64e2)*_t7, _hc2);
  const double _t13 = M_PI*_hc2[0];
  const double _t17 = _hc2[1]*_t16;
  const double _t22 = _hc2[1]*_t21;
  const double _t24 = _hc2[2]*_t3;
  const double _t25 = _t23*_t24;
  const double _t32 = _hc2[3]*_t30*_t31;
  const double _t33 = _t16*_t24;
  const double _t35 = _hc2[4]*_t34/pow(M_PI, 0.6e1);
  const double _t36 = 0.729e3*_t35;
  const double _t37 = 0.262144e6*_hc2[1];
  const double _t38 = 0.110592e6*_t24;
  const double _t39 = _t23*_t32;
  const double _t41 = _hc2[1]*_t6;
  const double _t42 = (0.9e1 / 0.8e1)*_t41;
  const double _t43 = _hc2[2]*_t7;
  const double _t44 = _t16*_t43;
  const double _t45 = 0.4096e4*_hc2[1];
  const double _t46 = _t39*_t6;
  const double _t47 = _t21*_t43;
  const double _t48 = _t16*_t38;
  const double _t50 = _t16*_t32;
  const double _t55 = _hc2[2]*_t54/(M_PI * M_PI * M_PI);
  const double _t56 = 0.2048e4*_hc2[1];
  const double _t57 = 0.3456e4*_t24;
  const double _t60 = _t32*_t54;
  const double _t61 = _t16*_t60;
  const double _t62 = 0.131072e6*_hc2[1];
  const double _t63 = 0.221184e6*_t24;
  const double _t64 = _t53*_t63;
  const double _t65 = _t52*_t63;
  const double _t66 = 0.36864e5*_t33;
  const double _t67 = 0.62208e5*_t50;
  const double _t72 = 0.6561e4*_t35*_t71;

  const double f = my_piecewise3(_t12, 0, (0.4e1 / 0.3e1)*_t13*_t9);
  const double df_dzeta = my_piecewise3(_t12, 0, (0.3e1 / 0.16e2)*_t10*_t17);
  const double d2f_dzeta2 = my_piecewise3(_t12, 0, (0.3e1 / 0.1024e4)*_t10*(0.64e2*_t22 + 0.9e1*_t25));
  const double d3f_dzeta3 = my_piecewise3(_t12, 0, (0.3e1 / 0.65536e5)*_t10*(0.4096e4*_hc2[1]*_t28 + 0.1728e4*_t21*_t33 + 0.81e2*_t29*_t32));
  const double d4f_dzeta4 = my_piecewise3(_t12, 0, (0.3e1 / 0.4194304e7)*_t10*((_t16 * _t16 * _t16 * _t16)*_t36 + (_t21 * _t21)*_t38 + 0.31104e5*_t21*_t39 + 0.147456e6*_t28*_t33 + _t37*(-0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] - 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_t4 + _hc1[4]*_t5)));
  const double df_drs = my_piecewise3(_t12, 0, 0.4e1*_t13*(rs * rs) - _t40*_t42);
  const double d2f_drs_dzeta = my_piecewise3(_t12, 0, (0.9e1 / 0.512e3)*_t40*(0.64e2*_hc1[1]*_hc2[1]*_t5 - 0.64e2*_hc2[1]*_t14 + 0.32e2*_hc2[1]*_t16 - 0.9e1*_t44));
  const double d3f_drs_dzeta2 = my_piecewise3(_t12, 0, (0.9e1 / 0.32768e5)*_t40*(0.8192e4*_hc0[1]*_hc1[1]*_hc2[1] + 0.1152e4*_hc1[1]*_hc2[2]*_t1*_t16*_t2*_t5 + 0.2048e4*_hc2[1]*_t21 + 0.288e3*_hc2[2]*_t1*_t2*_t23 - 0.1152e4*_t14*_t33 - _t19*_t45 - _t20*_t45 - 0.81e2*_t46 - 0.576e3*_t47));
  const double d4f_drs_dzeta3 = my_piecewise3(_t12, 0, (0.9e1 / 0.2097152e7)*_t40*(0.221184e6*_hc0[1]*_hc1[1]*_hc2[2]*_t1*_t16*_t2 + 0.786432e6*_hc0[2]*_hc1[1]*_hc2[1] + 0.110592e6*_hc1[1]*_hc2[2]*_t1*_t2*_t21*_t5 + 0.15552e5*_hc1[1]*_hc2[3]*_t23*_t30*_t31*_t5 + 0.262144e6*_hc1[3]*_hc2[1]*_t5 - 0.786432e6*_hc2[1]*_t26 + 0.131072e6*_hc2[1]*_t28 + 0.55296e5*_hc2[2]*_t1*_t16*_t2*_t21 + 0.2592e4*_hc2[3]*_t29*_t30*_t31 - _t14*_t21*_t38 - 0.15552e5*_t14*_t39 - _t19*_t48 - _t20*_t48 - _t27*_t37 - 0.36864e5*_t28*_t43 - _t29*_t36*_t6 - _t49*_t50*_t6));
  const double d2f_drs2 = my_piecewise3(_t12, 0, 0.8e1*_t13*rs + _t42*_t51 + (0.243e3 / 0.256e3)*_t55/pow(rs, 0.11e2));
  const double d3f_drs2_dzeta = my_piecewise3(_t12, 0, (0.9e1 / 0.16384e5)*_t51*(_t14*_t56 - _t15*_t56 + 0.2048e4*_t17 + 0.288e3*_t44 + _t57*_t58 - _t57*_t59 + 0.243e3*_t61));
  const double d4f_drs2_dzeta2 = my_piecewise3(_t12, 0, (0.9e1 / 0.1048576e7)*_t51*(((_hc0[1]) * (_hc0[1]))*_t64 + _hc0[2]*_t5*_t64 + ((_hc1[1]) * (_hc1[1]))*_t65 + _hc1[2]*_t4*_t65 - 0.884736e6*_t14*_t15*_t24 + _t14*_t66 - _t15*_t66 - _t18*_t37 + _t19*_t62 + _t20*_t62 + 0.131072e6*_t22 + 0.2187e4*_t23*_t35*_t54 + 0.18432e5*_t25 + 0.2592e4*_t46 + 0.18432e5*_t47 + _t49*_t60 + _t58*_t67 - _t59*_t67));
  const double d3f_drs3 = my_piecewise3(_t12, 0, 0.8e1*M_PI*_hc2[0] - 0.6561e4 / 0.8192e4*_hc2[3]*_t34*_t71/pow(M_PI, 0.5e1) - 0.729e3 / 0.64e2*_t31*_t55 - 0.99e2 / 0.8e1*_t41*_t68);
  const double d4f_drs3_dzeta = my_piecewise3(_t12, 0, (0.9e1 / 0.524288e6)*_t68*(-0.139968e6*_hc0[1]*_t32*_t52*_t70 + 0.720896e6*_hc1[1]*_hc2[1]*_t5 + 0.1327104e7*_hc1[1]*_hc2[2]*_t1*_t2*_t4*_t52 + 0.139968e6*_hc1[1]*_hc2[3]*_t30*_t31*_t53*_t69 - 0.720896e6*_hc2[1]*_t14 + 0.65536e5*_hc2[1]*_t16 - _t16*_t72 - 0.1327104e7*_t24*_t58 - 0.101376e6*_t44 - 0.93312e5*_t61));
  const double d4f_drs4 = my_piecewise3(_t12, 0, (0.27e2 / 0.262144e6)*_t6*_t8*(0.655360e6*_hc2[1] + 0.1428480e7*_t43 + 0.233280e6*_t60 + _t72)/pow(rs, 0.7e1));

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  double _hc1[5];
  epc17_E(p, (0.1e1 / 0.4e1)*(na * na)*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1)), _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = ((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1));
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t2, _hc1);
  const double _t4 = my_piecewise3(_t3, 0, _hc1[0]/na);

  const double zk = _t4;
  const double dF_dna = _t4 + na*my_piecewise3(_t3, 0, -_hc1[0]/_t1 + (0.1e1 / 0.2e1)*_hc1[1]*_t2);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (na));
  double _hc1[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t3, _hc1);
  const double _t6 = my_piecewise3(_t4, 0, _hc1[0]*_t5);
  const double _t7 = my_piecewise3(_t4, 0, -_hc1[0]/_t1 + (0.1e1 / 0.2e1)*_hc1[1]*_t3);

  const double zk = _t6;
  const double dF_dna = _t6 + _t7*na;
  const double d2F_dna2 = 0.2e1*_t7 + na*my_piecewise3(_t4, 0, 0.2e1*_hc1[0]/(na * na * na) - 0.1e1 / 0.2e1*_hc1[1]*_t3*_t5 + (0.1e1 / 0.4e1)*_hc1[2]*(_t2 * _t2 * _t2 * _t2)*na);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (na));
  const double _t7 = (0.1e1 / (_t1));
  double _hc1[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t3, _hc1);
  const double _t6 = my_piecewise3(_t4, 0, _hc1[0]*_t5);
  const double _t8 = my_piecewise3(_t4, 0, -_hc1[0]*_t7 + (0.1e1 / 0.2e1)*_hc1[1]*_t3);
  const double _t9 = _hc1[1]*_t3;
  const double _t10 = my_piecewise3(_t4, 0, 0.2e1*_hc1[0]/(na * na * na) + (0.1e1 / 0.4e1)*_hc1[2]*(_t2 * _t2 * _t2 * _t2)*na - 0.1e1 / 0.2e1*_t5*_t9);

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = _t10*na + 0.2e1*_t8;
  const double d3F_dna3 = 0.3e1*_t10 + na*my_piecewise3(_t4, 0, -0.6e1*_hc1[0]/(na * na * na * na) + (0.1e1 / 0.8e1)*_hc1[3]*_t1*pow(_t2, 0.6e1) + (0.3e1 / 0.2e1)*_t7*_t9);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (na));
  const double _t7 = (0.1e1 / (_t1));
  const double _t9 = (na * na * na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / 0.4e1)*na;
  double _hc1[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t3, _hc1);
  const double _t6 = my_piecewise3(_t4, 0, _hc1[0]*_t5);
  const double _t8 = my_piecewise3(_t4, 0, -_hc1[0]*_t7 + (0.1e1 / 0.2e1)*_hc1[1]*_t3);
  const double _t12 = _hc1[2]*(_t2 * _t2 * _t2 * _t2);
  const double _t13 = _hc1[1]*_t3;
  const double _t14 = my_piecewise3(_t4, 0, 0.2e1*_hc1[0]*_t10 + _t11*_t12 - 0.1e1 / 0.2e1*_t13*_t5);
  const double _t15 = _hc1[3]*pow(_t2, 0.6e1);
  const double _t16 = my_piecewise3(_t4, 0, -0.6e1*_hc1[0]/(na * na * na * na) + (0.1e1 / 0.8e1)*_t1*_t15 + (0.3e1 / 0.2e1)*_t13*_t7);

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = _t14*na + 0.2e1*_t8;
  const double d3F_dna3 = 0.3e1*_t14 + _t16*na;
  const double d4F_dna4 = 0.4e1*_t16 + na*my_piecewise3(_t4, 0, 0.24e2*_hc1[0]/pow(na, 0.5e1) + (0.1e1 / 0.16e2)*_hc1[4]*pow(_t2, 0.8e1)*_t9 - 0.6e1*_t10*_t13 + _t11*_t15 + (0.3e1 / 0.4e1)*_t12*_t5);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  double _hc2[5];
  epc17_E(p, (0.1e1 / 0.4e1)*(_t1 * _t1)*(_hc0[0] + 0.1e1)*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (_t1 * _t1);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t3 - 0.1e1;
  const double _t15 = _t3 + 0.1e1;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t11 = 0.2e1*_t7;
  const double _t13 = _hc1[1]*_t5;
  const double _t14 = _hc0[1]*_t6;
  double _hc2[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]/_t4;

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t12*_t13 - _t12*_t14) - _t10) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t13*_t15 - _t14*_t15) - _t10) + _t9;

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (_t1 * _t1);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t3 - 0.1e1;
  const double _t19 = _t3 + 0.1e1;
  const double _t27 = (_t12 * _t12);
  const double _t34 = _t12*_t19;
  const double _t35 = 0.2e1*_t3;
  const double _t37 = (_t19 * _t19);
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t11 = 0.2e1*_t7;
  const double _t13 = _hc1[1]*_t5;
  const double _t14 = _t12*_t13;
  const double _t15 = _hc0[1]*_t6;
  const double _t16 = _t12*_t15;
  const double _t17 = _t11 + _t14 - _t16;
  const double _t20 = _t13*_t19;
  const double _t21 = _t15*_t19;
  const double _t22 = _t11 + _t20 - _t21;
  const double _t28 = _hc0[2]*_t6;
  const double _t29 = _hc1[2]*_t5;
  const double _t30 = 0.2e1*_hc0[1]*_hc1[1];
  const double _t31 = _t11 + 0.2e1*_t14 - 0.2e1*_t16;
  const double _t36 = 0.2e1*_t20 - 0.2e1*_t21;
  double _hc2[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]/_t4;
  const double _t18 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t17 - _t10);
  const double _t23 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t22 - _t10);
  const double _t24 = 0.2e1*_hc2[0]/(_t1 * _t1 * _t1);
  const double _t25 = (0.1e1 / 0.2e1)*_hc2[1]*_t2;
  const double _t26 = (0.1e1 / 0.16e2)*_hc2[2]*_t1;
  const double _t32 = (0.1e1 / 0.4e1)*_hc2[1];
  const double _t33 = _t2*_t32;

  const double zk = _t9;
  const double dF_dna = _t1*_t18 + _t9;
  const double dF_dnb = _t1*_t23 + _t9;
  const double d2F_dna2 = _t1*my_piecewise3(_t8, 0, (_t17 * _t17)*_t26 - _t17*_t25 + _t24 + _t33*(_t27*_t28 + _t27*_t29 - _t27*_t30 + _t31)) + 0.2e1*_t18;
  const double d2F_dna_dnb = _t1*my_piecewise3(_t8, 0, -_t17*_t2*_t32 + _t17*_t22*_t26 - _t2*_t22*_t32 + _t24 + _t33*(-_t13*_t35 + _t15*_t35 + _t28*_t34 + _t29*_t34 - _t30*_t34 + _t31 + _t36)) + _t18 + _t23;
  const double d2F_dnb2 = _t1*my_piecewise3(_t8, 0, (_t22 * _t22)*_t26 - _t22*_t25 + _t24 + _t33*(_t11 + _t28*_t37 + _t29*_t37 - _t30*_t37 + _t36)) + 0.2e1*_t23;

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t6 = (_t1 * _t1);
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t9 = (0.1e1 / (_t6));
  const double _t13 = _t3 - 0.1e1;
  const double _t19 = _t3 + 0.1e1;
  const double _t28 = (_t13 * _t13);
  const double _t43 = _t13*_t19;
  const double _t54 = (_t19 * _t19);
  const double _t75 = 0.3e1*_t3 - 0.1e1;
  const double _t77 = 0.8e1*_t3;
  const double _t78 = 0.4e1*_t3;
  const double _t79 = _t13*_t78;
  const double _t90 = _t19*_t78;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t11 = 0.2e1*_t5;
  const double _t12 = _t11*_t4;
  const double _t14 = _hc1[1]*_t4;
  const double _t15 = _t13*_t14;
  const double _t16 = _hc0[1]*_t5;
  const double _t17 = _t12 - _t13*_t16 + _t15;
  const double _t20 = _t14*_t19;
  const double _t21 = _t12 - _t16*_t19 + _t20;
  const double _t25 = (_t17 * _t17);
  const double _t29 = _hc0[2]*_t5;
  const double _t30 = _hc1[2]*_t4;
  const double _t31 = _t28*_t30;
  const double _t32 = _hc1[1]*_t28;
  const double _t33 = 0.2e1*_hc0[1];
  const double _t34 = _hc0[1]*_t11;
  const double _t35 = -_t13*_t34 + 0.2e1*_t15;
  const double _t36 = _t12 + _t35;
  const double _t37 = _t28*_t29 + _t31 - _t32*_t33 + _t36;
  const double _t44 = _t30*_t43;
  const double _t45 = _hc1[1]*_t43;
  const double _t46 = -_t19*_t34 + 0.2e1*_t20;
  const double _t47 = 0.2e1*_t14;
  const double _t48 = _t3*_t34 - _t3*_t47;
  const double _t49 = _t29*_t43 - _t33*_t45 + _t36 + _t44 + _t46 + _t48;
  const double _t51 = (_t21 * _t21);
  const double _t55 = _t30*_t54;
  const double _t56 = _hc1[1]*_t54;
  const double _t57 = _t12 + _t29*_t54 - _t33*_t56 + _t46 + _t55;
  const double _t60 = 0.3e1*_hc0[1]*_hc1[2];
  const double _t61 = _t28*_t60;
  const double _t62 = 0.3e1*_hc0[2];
  const double _t63 = _t32*_t62;
  const double _t64 = _hc0[3]*_t5;
  const double _t65 = _t28*_t64;
  const double _t66 = _hc1[3]*_t4;
  const double _t67 = _t28*_t66;
  const double _t74 = 0.4e1*_hc0[1];
  const double _t76 = _hc0[2]*_t11;
  const double _t80 = _hc0[1]*_hc1[1]*_t77;
  const double _t81 = _t43*_t76 + 0.2e1*_t44 - _t45*_t74;
  const double _t86 = _t54*_t66;
  const double _t87 = _t54*_t64;
  const double _t88 = _t54*_t60;
  const double _t89 = _t56*_t62;
  double _hc2[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t5*_t6, _hc2);
  const double _t8 = my_piecewise3(_t7, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]*_t9;
  const double _t18 = my_piecewise3(_t7, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t17 - _t10);
  const double _t22 = my_piecewise3(_t7, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t21 - _t10);
  const double _t23 = 0.2e1*_hc2[0]/(_t1 * _t1 * _t1);
  const double _t24 = (0.1e1 / 0.2e1)*_hc2[1]*_t2;
  const double _t26 = _hc2[2]*_t25;
  const double _t27 = (0.1e1 / 0.16e2)*_t26;
  const double _t38 = (0.1e1 / 0.4e1)*_hc2[1];
  const double _t39 = _t2*_t38;
  const double _t40 = my_piecewise3(_t7, 0, _t1*_t27 - _t17*_t24 + _t23 + _t37*_t39);
  const double _t41 = _hc2[2]*_t17;
  const double _t42 = (0.1e1 / 0.16e2)*_t41;
  const double _t50 = my_piecewise3(_t7, 0, _t1*_t21*_t42 - _t17*_t2*_t38 - _t2*_t21*_t38 + _t23 + _t39*_t49);
  const double _t52 = _hc2[2]*_t51;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t58 = my_piecewise3(_t7, 0, _t1*_t53 - _t21*_t24 + _t23 + _t39*_t57);
  const double _t59 = 0.6e1*_hc2[0]/(_t1 * _t1 * _t1 * _t1);
  const double _t68 = _t38*_t9;
  const double _t69 = _hc2[1]*_t9;
  const double _t70 = (0.3e1 / 0.4e1)*_t69;
  const double _t71 = 0.2e1*_t50;
  const double _t72 = _t17*_t69;
  const double _t73 = _t21*_t69;
  const double _t82 = (0.1e1 / 0.8e1)*_t41;
  const double _t83 = _hc2[2]*_t21;
  const double _t84 = (0.1e1 / 0.64e2)*_hc2[3]*_t6;
  const double _t85 = -_t21*_t82 - 0.1e1 / 0.2e1*_t49*_t69 - _t59;

  const double zk = _t8;
  const double dF_dna = _t1*_t18 + _t8;
  const double dF_dnb = _t1*_t22 + _t8;
  const double d2F_dna2 = _t1*_t40 + 0.2e1*_t18;
  const double d2F_dna_dnb = _t1*_t50 + _t18 + _t22;
  const double d2F_dnb2 = _t1*_t58 + 0.2e1*_t22;
  const double d3F_dna3 = _t1*my_piecewise3(_t7, 0, (0.3e1 / 0.2e1)*_hc2[1]*_t17*_t9 + (0.3e1 / 0.16e2)*_hc2[2]*_t17*_t37 + (0.1e1 / 0.64e2)*_hc2[3]*(_t17 * _t17 * _t17)*_t6 - _t13*_t68*(_t61 - _t63 + _t65 - _t67) - 0.3e1 / 0.16e2*_t26 - _t37*_t70 - _t59) + 0.3e1*_t40;
  const double d3F_dna2_dnb = _t1*my_piecewise3(_t7, 0, _t21*_t25*_t84 - _t27 - _t37*_t68 + (0.1e1 / 0.16e2)*_t37*_t83 + _t49*_t82 + _t68*(_t13*_t80 - _t14*_t77 + _t16*_t77 - _t19*_t61 + _t19*_t63 - _t19*_t65 + _t19*_t67 + _t28*_t76 - _t29*_t79 - _t30*_t79 + 0.2e1*_t31 - _t32*_t74 - _t34*_t75 + _t46 + _t47*_t75 + _t81) + _t72 + (0.1e1 / 0.2e1)*_t73 + _t85) + _t40 + _t71;
  const double d3F_dna_dnb2 = _t1*my_piecewise3(_t7, 0, _t17*_t51*_t84 + _t42*_t57 + (0.1e1 / 0.8e1)*_t49*_t83 - _t53 - _t57*_t68 + _t68*(_t13*_t86 - _t13*_t87 - _t13*_t88 + _t13*_t89 + _t19*_t80 - _t29*_t90 - _t30*_t90 - _t34 + _t35 + _t47 + _t48 + _t54*_t76 + 0.2e1*_t55 - _t56*_t74 + _t81) + (0.1e1 / 0.2e1)*_t72 + _t73 + _t85) + _t58 + _t71;
  const double d3F_dnb3 = _t1*my_piecewise3(_t7, 0, (0.3e1 / 0.2e1)*_hc2[1]*_t21*_t9 + (0.3e1 / 0.16e2)*_hc2[2]*_t21*_t57 + (0.1e1 / 0.64e2)*_hc2[3]*(_t21 * _t21 * _t21)*_t6 - _t19*_t68*(-_t86 + _t87 + _t88 - _t89) - 0.3e1 / 0.16e2*_t52 - _t57*_t70 - _t59) + 0.3e1*_t58;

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t7 = (_t2 * _t2);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t10 = (0.1e1 / (_t7));
  const double _t14 = _t4 - 0.1e1;
  const double _t21 = _t4 + 0.1e1;
  const double _t26 = (_t2 * _t2 * _t2);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.2e1*_t27;
  const double _t31 = (0.1e1 / 0.2e1)*_t3;
  const double _t35 = (_t14 * _t14);
  const double _t52 = _t14*_t21;
  const double _t64 = (_t21 * _t21);
  const double _t71 = 0.3e1*_t35;
  const double _t87 = 0.3e1*_t4 - 0.1e1;
  const double _t94 = 0.4e1*_t14;
  const double _t110 = 0.3e1*_t64;
  const double _t113 = _t21*_t4;
  const double _t114 = 0.4e1*_t113;
  const double _t135 = (0.3e1 / 0.4e1)*_t3;
  const double _t138 = 0.12e2*_t35;
  const double _t139 = (_t14 * _t14 * _t14);
  const double _t140 = 0.4e1*_t139;
  const double _t143 = 0.6e1*_t139;
  const double _t158 = 0.2e1*_t4 - 0.1e1;
  const double _t160 = _t14*_t4;
  const double _t161 = _t35*_t4;
  const double _t164 = 0.12e2*_t160;
  const double _t165 = _t14*_t87;
  const double _t166 = 0.6e1*_t4;
  const double _t185 = _t35*_t64;
  const double _t186 = (_t1 * _t1)*_t10;
  const double _t187 = 0.16e2*_t4;
  const double _t188 = _t21*_t87;
  const double _t189 = 0.6e1*_t64;
  const double _t191 = _t21*_t35;
  const double _t192 = 0.6e1*_t191;
  const double _t193 = 0.4e1*_t185;
  const double _t195 = 0.4e1*_t188;
  const double _t198 = 0.8e1*_t186;
  const double _t199 = _t187*_t21;
  const double _t200 = _t4*_t52;
  const double _t201 = 0.24e2*_t200;
  const double _t202 = 0.8e1*_t200;
  const double _t205 = 0.6e1*_t113;
  const double _t206 = _t64*_t94;
  const double _t207 = _t14*_t64;
  const double _t209 = 0.12e2*_t64;
  const double _t210 = (_t21 * _t21 * _t21);
  const double _t211 = 0.4e1*_t210;
  double _hc0[5];
  z_thr(p, _t4, _hc0);
  double _hc1[5];
  z_thr(p, -_t4, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t12 = 0.2e1*_t6;
  const double _t13 = _t12*_t5;
  const double _t15 = _hc1[1]*_t5;
  const double _t16 = _t14*_t15;
  const double _t17 = _hc0[1]*_t6;
  const double _t18 = _t14*_t17;
  const double _t19 = _t13 + _t16 - _t18;
  const double _t22 = _t15*_t21;
  const double _t23 = _t17*_t21;
  const double _t24 = _t13 + _t22 - _t23;
  const double _t32 = (_t19 * _t19);
  const double _t36 = _hc0[2]*_t6;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc1[2]*_t5;
  const double _t39 = _t35*_t38;
  const double _t40 = _hc0[1]*_hc1[1];
  const double _t41 = 0.2e1*_t40;
  const double _t42 = _hc0[1]*_t12;
  const double _t43 = -_t14*_t42 + 0.2e1*_t16;
  const double _t44 = _t13 + _t43;
  const double _t45 = -_t35*_t41 + _t37 + _t39 + _t44;
  const double _t51 = _t2*_t24;
  const double _t53 = _t36*_t52;
  const double _t54 = _t38*_t52;
  const double _t55 = -_t21*_t42 + 0.2e1*_t22;
  const double _t56 = 0.2e1*_t15;
  const double _t57 = _t4*_t42 - _t4*_t56;
  const double _t58 = -_t41*_t52 + _t44 + _t53 + _t54 + _t55 + _t57;
  const double _t61 = (_t24 * _t24);
  const double _t65 = _t38*_t64;
  const double _t66 = _t13 + _t36*_t64 - _t41*_t64 + _t55 + _t65;
  const double _t69 = (_t19 * _t19 * _t19);
  const double _t72 = _hc0[1]*_hc1[2];
  const double _t73 = _t71*_t72;
  const double _t74 = _hc0[2]*_hc1[1];
  const double _t75 = _t71*_t74;
  const double _t76 = _hc0[3]*_t6;
  const double _t77 = _t35*_t76;
  const double _t78 = _hc1[3]*_t5;
  const double _t79 = _t35*_t78;
  const double _t80 = _t14*(_t73 - _t75 + _t77 - _t79);
  const double _t88 = _t21*_t79;
  const double _t89 = 0.8e1*_t15;
  const double _t90 = 0.8e1*_t17;
  const double _t91 = 0.4e1*_t40;
  const double _t92 = _hc0[2]*_t12;
  const double _t93 = -_t52*_t91 + _t52*_t92 + 0.2e1*_t54;
  const double _t95 = _t36*_t94;
  const double _t96 = _t38*_t94;
  const double _t97 = 0.8e1*_t40;
  const double _t98 = _t14*_t97;
  const double _t99 = -_t35*_t91 + _t35*_t92 + 0.2e1*_t39 - _t4*_t95 - _t4*_t96 + _t4*_t98;
  const double _t100 = -_t21*_t73 + _t21*_t75 - _t21*_t77 - _t4*_t89 + _t4*_t90 - _t42*_t87 + _t55 + _t56*_t87 + _t88 + _t93 + _t99;
  const double _t107 = _t64*_t78;
  const double _t108 = _t107*_t14;
  const double _t109 = _t64*_t76;
  const double _t111 = _t110*_t72;
  const double _t112 = _t110*_t74;
  const double _t115 = -_t64*_t91 + _t64*_t92 + 0.2e1*_t65;
  const double _t116 = _t108 - _t109*_t14 - _t111*_t14 + _t112*_t14 + _t113*_t97 - _t114*_t36 - _t114*_t38 + _t115 - _t42 + _t43 + _t56 + _t57 + _t93;
  const double _t118 = _t19*_t61;
  const double _t120 = (_t24 * _t24 * _t24);
  const double _t121 = _t21*(-_t107 + _t109 + _t111 - _t112);
  const double _t141 = _hc0[1]*_hc1[3];
  const double _t142 = _t140*_t141;
  const double _t144 = _hc0[2]*_hc1[2];
  const double _t145 = _t143*_t144;
  const double _t146 = _hc0[3]*_hc1[1];
  const double _t147 = _t140*_t146;
  const double _t148 = _hc0[4]*_t6;
  const double _t149 = _t139*_t148;
  const double _t150 = _hc1[4]*_t5;
  const double _t151 = _t139*_t150;
  const double _t155 = 0.12e2*_t17;
  const double _t156 = 0.12e2*_t15;
  const double _t157 = 0.12e2*_t40;
  const double _t159 = _hc0[3]*_t12;
  const double _t162 = 0.18e2*_t72;
  const double _t163 = 0.18e2*_t74;
  const double _t167 = 0.6e1*_t36;
  const double _t168 = 0.6e1*_t38;
  const double _t172 = (0.3e1 / 0.64e2)*_t58;
  const double _t190 = _t189*_t72;
  const double _t194 = _t159*_t64;
  const double _t196 = _t189*_t74;
  const double _t197 = 0.6e1*_t144;
  const double _t204 = (0.3e1 / 0.16e2)*_t66;
  double _hc2[5];
  epc17_E(p, (0.1e1 / 0.4e1)*_t5*_t6*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t3);
  const double _t11 = _hc2[0]*_t10;
  const double _t20 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t19 - _t11);
  const double _t25 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t24 - _t11);
  const double _t29 = _hc2[0]*_t28;
  const double _t30 = _hc2[1]*_t19;
  const double _t33 = _hc2[2]*_t32;
  const double _t34 = (0.1e1 / 0.16e2)*_t33;
  const double _t46 = (0.1e1 / 0.4e1)*_hc2[1];
  const double _t47 = _t3*_t46;
  const double _t48 = my_piecewise3(_t8, 0, _t2*_t34 + _t29 - _t30*_t31 + _t45*_t47);
  const double _t49 = _hc2[2]*_t19;
  const double _t50 = (0.1e1 / 0.16e2)*_t49;
  const double _t59 = my_piecewise3(_t8, 0, -_t19*_t3*_t46 - _t24*_t3*_t46 + _t29 + _t47*_t58 + _t50*_t51);
  const double _t60 = _hc2[1]*_t24;
  const double _t62 = _hc2[2]*_t61;
  const double _t63 = (0.1e1 / 0.16e2)*_t62;
  const double _t67 = my_piecewise3(_t8, 0, _t2*_t63 + _t29 - _t31*_t60 + _t47*_t66);
  const double _t68 = 0.6e1*_hc2[0]/(_t2 * _t2 * _t2 * _t2);
  const double _t70 = _t10*_t46;
  const double _t81 = _hc2[1]*_t10;
  const double _t82 = (0.3e1 / 0.4e1)*_t81;
  const double _t83 = my_piecewise3(_t8, 0, (0.3e1 / 0.2e1)*_hc2[1]*_t10*_t19 + (0.3e1 / 0.16e2)*_hc2[2]*_t19*_t45 + (0.1e1 / 0.64e2)*_hc2[3]*_t69*_t7 - 0.3e1 / 0.16e2*_t33 - _t45*_t82 - _t68 - _t70*_t80);
  const double _t84 = 0.2e1*_t59;
  const double _t85 = _t19*_t81;
  const double _t86 = _t24*_t81;
  const double _t101 = (0.1e1 / 0.8e1)*_t49;
  const double _t102 = _hc2[2]*_t24;
  const double _t103 = _t102*_t45;
  const double _t104 = (0.1e1 / 0.64e2)*_hc2[3]*_t7;
  const double _t105 = -_t101*_t24 - 0.1e1 / 0.2e1*_t58*_t81 - _t68;
  const double _t106 = my_piecewise3(_t8, 0, _t100*_t70 + _t101*_t58 + (0.1e1 / 0.16e2)*_t103 + _t104*_t24*_t32 + _t105 - _t34 - _t45*_t70 + _t85 + (0.1e1 / 0.2e1)*_t86);
  const double _t117 = _t102*_t58;
  const double _t119 = my_piecewise3(_t8, 0, _t104*_t118 + _t105 + _t116*_t70 + (0.1e1 / 0.8e1)*_t117 + _t50*_t66 - _t63 - _t66*_t70 + (0.1e1 / 0.2e1)*_t85 + _t86);
  const double _t122 = my_piecewise3(_t8, 0, (0.3e1 / 0.2e1)*_hc2[1]*_t10*_t24 + (0.3e1 / 0.16e2)*_hc2[2]*_t24*_t66 + (0.1e1 / 0.64e2)*_hc2[3]*_t120*_t7 - _t121*_t70 - 0.3e1 / 0.16e2*_t62 - _t66*_t82 - _t68);
  const double _t123 = 0.24e2*_hc2[0]/pow(_t2, 0.5e1);
  const double _t124 = _t27*_t30;
  const double _t125 = _hc2[3]*_t2*_t69;
  const double _t126 = _t3*_t33;
  const double _t127 = (0.1e1 / 0.256e3)*_hc2[4]*_t26;
  const double _t128 = _hc2[1]*_t27;
  const double _t129 = _t128*_t45;
  const double _t130 = _hc2[2]*_t3;
  const double _t131 = (0.3e1 / 0.16e2)*_t130;
  const double _t132 = _t3*_t49;
  const double _t133 = (0.1e1 / 0.4e1)*_t132;
  const double _t134 = _t45*_t49;
  const double _t136 = _hc2[3]*_t32;
  const double _t137 = _t136*_t2;
  const double _t152 = _t27*_t46;
  const double _t153 = _t27*_t60;
  const double _t154 = _t100*_t128;
  const double _t169 = (0.3e1 / 0.8e1)*_t132;
  const double _t170 = _t103*_t3;
  const double _t171 = _t136*_t51;
  const double _t173 = _t102*_t3;
  const double _t174 = _hc2[3]*_t19*_t51;
  const double _t175 = (0.3e1 / 0.64e2)*_t174;
  const double _t176 = (0.3e1 / 0.2e1)*_t128;
  const double _t177 = _t123 + _t169*_t24 + _t176*_t58;
  const double _t178 = _t3*_t62;
  const double _t179 = _hc2[3]*_t2;
  const double _t180 = _t118*_t179;
  const double _t181 = (0.1e1 / 0.2e1)*_t128;
  const double _t182 = _t101*_t3;
  const double _t183 = _t179*_t61;
  const double _t184 = _t117*_t3;
  const double _t203 = _hc2[3]*_t120*_t2;
  const double _t208 = _t152*_t21;

  const double zk = _t9;
  const double dF_dna = _t2*_t20 + _t9;
  const double dF_dnb = _t2*_t25 + _t9;
  const double d2F_dna2 = _t2*_t48 + 0.2e1*_t20;
  const double d2F_dna_dnb = _t2*_t59 + _t20 + _t25;
  const double d2F_dnb2 = _t2*_t67 + 0.2e1*_t25;
  const double d3F_dna3 = _t2*_t83 + 0.3e1*_t48;
  const double d3F_dna2_dnb = _t106*_t2 + _t48 + _t84;
  const double d3F_dna_dnb2 = _t119*_t2 + _t67 + _t84;
  const double d3F_dnb3 = _t122*_t2 + 0.3e1*_t67;
  const double d4F_dna4 = _t2*my_piecewise3(_t8, 0, _t123 - 0.6e1*_t124 - 0.1e1 / 0.16e2*_t125 + (0.3e1 / 0.4e1)*_t126 + _t127*(_t19 * _t19 * _t19 * _t19) + _t128*_t80 + 0.3e1*_t129 + _t131*(_t45 * _t45) - _t133*_t80 - _t134*_t135 + (0.3e1 / 0.32e2)*_t137*_t45 + _t14*_t152*(_t138*_t72 - _t138*_t74 - _t142 + _t145 - _t147 + _t149 + _t151 + 0.4e1*_t77 - 0.4e1*_t79)) + 0.4e1*_t83;
  const double d4F_dna3_dnb = 0.3e1*_t106 + _t2*my_piecewise3(_t8, 0, (0.3e1 / 0.16e2)*_t100*_t132 - 0.9e1 / 0.2e1*_t124 - 0.1e1 / 0.64e2*_t125 + (0.3e1 / 0.8e1)*_t126 + _t127*_t24*_t69 + (0.3e1 / 0.2e1)*_t129 + _t131*_t45*_t58 - 0.3e1 / 0.16e2*_t134*_t3 + _t137*_t172 + _t152*_t80 + _t152*(-_t139*_t159 + 0.2e1*_t139*_t78 - _t142*_t21 - _t143*_t72 + _t143*_t74 + _t145*_t21 - _t147*_t21 + _t149*_t21 + _t151*_t21 + _t155*_t158 + _t155*_t4 - _t155*_t87 - _t156*_t158 - _t156*_t4 + _t156*_t87 - _t157*_t165 + _t157*_t35 + 0.24e2*_t160*_t40 + _t161*_t162 - _t161*_t163 - _t164*_t36 - _t164*_t38 + _t165*_t167 + _t165*_t168 + _t166*_t77 - _t166*_t79 - 0.6e1*_t37 - 0.6e1*_t39) - 0.3e1 / 0.2e1*_t153 - 0.3e1 / 0.4e1*_t154 - _t169*_t58 - 0.3e1 / 0.16e2*_t170 - 0.3e1 / 0.64e2*_t171 - 0.1e1 / 0.16e2*_t173*_t80 + _t175*_t45 + _t177) + _t83;
  const double d4F_dna2_dnb2 = 0.2e1*_t106 + 0.2e1*_t119 + _t2*my_piecewise3(_t8, 0, _hc2[1]*_t28*_t58 + (0.1e1 / 0.8e1)*_t100*_t173 - _t116*_t181 + _t116*_t182 + _t123 - 0.3e1*_t124 + (0.1e1 / 0.8e1)*_t126 + _t127*_t32*_t61 + (0.1e1 / 0.2e1)*_t129 + (0.1e1 / 0.16e2)*_t130*_t45*_t66 + (0.1e1 / 0.8e1)*_t130*(_t58 * _t58) - _t133*_t58 + (0.1e1 / 0.64e2)*_t137*_t66 + _t152*(0.2e1*_t108 + 0.32e2*_t113*_t40 + _t115 - _t14*_t190 - _t14*_t194 + _t14*_t196 - _t141*_t193 - _t146*_t193 + _t148*_t185 - _t15*_t187 + _t150*_t185 - _t159*_t191 - 0.4e1*_t16 + _t17*_t187 + 0.4e1*_t18 + _t185*_t197 - 0.16e2*_t186*_t40 - _t188*_t97 - _t192*_t72 + _t192*_t74 + _t195*_t36 + _t195*_t38 + _t198*_t36 + _t198*_t38 - _t199*_t36 - _t199*_t38 + _t201*_t72 - _t201*_t74 + _t202*_t76 - _t202*_t78 - 0.4e1*_t22 + 0.4e1*_t23 + _t52*_t97 - 0.4e1*_t53 - 0.4e1*_t54 + _t87*_t89 - _t87*_t90 + 0.2e1*_t88 + _t89 - _t90 + _t95 + _t96 - _t98 + _t99) - 0.3e1*_t153 - 0.1e1 / 0.2e1*_t154 - 0.1e1 / 0.8e1*_t170 - 0.1e1 / 0.32e2*_t171 + (0.1e1 / 0.16e2)*_t174*_t58 + (0.1e1 / 0.8e1)*_t178 - 0.1e1 / 0.32e2*_t180 + _t181*_t66 - _t182*_t66 + (0.1e1 / 0.64e2)*_t183*_t45 - 0.1e1 / 0.4e1*_t184 + _t24*_t31*_t49);
  const double d4F_dna_dnb3 = 0.3e1*_t119 + _t122 + _t2*my_piecewise3(_t8, 0, -_t102*_t204*_t3 - 0.3e1 / 0.4e1*_t116*_t128 + (0.3e1 / 0.16e2)*_t116*_t173 + _t120*_t127*_t19 + _t121*_t152 - _t121*_t3*_t50 - 0.3e1 / 0.2e1*_t124 + _t130*_t204*_t58 - _t132*_t204 - 0.9e1 / 0.2e1*_t153 + _t172*_t183 + _t175*_t66 + _t176*_t66 + _t177 + (0.3e1 / 0.8e1)*_t178 - 0.3e1 / 0.64e2*_t180 - 0.3e1 / 0.8e1*_t184 - 0.1e1 / 0.64e2*_t203 + _t208*(0.2e1*_t107 + _t113*_t162 - _t113*_t163 + _t14*_t144*_t189 - _t141*_t206 - _t146*_t206 + _t148*_t207 + _t150*_t207 + _t157*_t21 - _t157*_t4 - _t157 - _t167*_t21 + _t167*_t4 + _t167 - _t168*_t21 + _t168*_t4 + _t168 - _t190 - _t194 + _t196 + _t205*_t76 - _t205*_t78));
  const double d4F_dnb4 = 0.4e1*_t122 + _t2*my_piecewise3(_t8, 0, -_t102*_t135*_t66 + _t121*_t128 - 0.1e1 / 0.4e1*_t121*_t173 + _t123 + _t127*(_t24 * _t24 * _t24 * _t24) + 0.3e1*_t128*_t66 + _t131*(_t66 * _t66) - 0.6e1*_t153 + (0.3e1 / 0.4e1)*_t178 + (0.3e1 / 0.32e2)*_t183*_t66 - 0.1e1 / 0.16e2*_t203 + _t208*(-0.4e1*_t107 + 0.4e1*_t109 - _t141*_t211 - _t146*_t211 + _t148*_t210 + _t150*_t210 + _t197*_t210 + _t209*_t72 - _t209*_t74));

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
