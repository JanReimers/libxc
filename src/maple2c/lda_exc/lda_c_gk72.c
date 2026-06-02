/*
  Generated from python/lda_exc/lda_c_gk72.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gk72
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

static inline void f_ls(const xc_func_type *p, double rs, double zeta, double *out) {
  const double _t1 = log(rs);
  const double _t2 = 0.0089999999999999993*_t1;
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = 0.031099999999999999*_t3;

  const double f = 0.031099999999999999*_t1 + _t2*rs - 0.01*rs - 0.048000000000000001;
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double d3f_dzeta3 = 0;
  const double d4f_dzeta4 = 0;
  const double df_drs = _t2 + _t4 - 0.0010000000000000009;
  const double d2f_drs_dzeta = 0;
  const double d3f_drs_dzeta2 = 0;
  const double d4f_drs_dzeta3 = 0;
  const double d2f_drs2 = _t3*(0.0089999999999999993 - _t4);
  const double d3f_drs2_dzeta = 0;
  const double d4f_drs2_dzeta2 = 0;
  const double d3f_drs3 = (0.062199999999999998*_t3 - 0.0089999999999999993)/(rs * rs);
  const double d4f_drs3_dzeta = 0;
  const double d4f_drs4 = (0.017999999999999999 - 0.18659999999999999*_t3)/(rs * rs * rs);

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

static inline void f_ms(const xc_func_type *p, double rs, double zeta, double *out) {

  const double f = 0.01898*log(rs) - 0.061559999999999997;
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double d3f_dzeta3 = 0;
  const double d4f_dzeta4 = 0;
  const double df_drs = 0.01898/rs;
  const double d2f_drs_dzeta = 0;
  const double d3f_drs_dzeta2 = 0;
  const double d4f_drs_dzeta3 = 0;
  const double d2f_drs2 = -0.01898/(rs * rs);
  const double d3f_drs2_dzeta = 0;
  const double d4f_drs2_dzeta2 = 0;
  const double d3f_drs3 = 0.037960000000000001/(rs * rs * rs);
  const double d4f_drs3_dzeta = 0;
  const double d4f_drs4 = -0.11388000000000001/(rs * rs * rs * rs);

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

static inline void f_hs(const xc_func_type *p, double rs, double zeta, double *out) {
  const double _t1 = pow(rs, -0.5e1 / 0.2e1);
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.7e1 / 0.2e1);
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = pow(rs, -0.9e1 / 0.2e1);
  const double _t6 = (0.1e1 / (rs * rs * rs * rs));
  const double _t7 = pow(rs, -0.11e2 / 0.2e1);
  const double _t8 = pow(rs, -0.5e1);

  const double f = -0.40000000000000002*_t1 - 1.47*_t2 - 0.438/rs + 1.325/pow(rs, 0.3e1 / 0.2e1);
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double d3f_dzeta3 = 0;
  const double d4f_dzeta4 = 0;
  const double df_drs = -1.9874999999999998*_t1 + 0.438*_t2 + 1.0*_t3 + 2.9399999999999999*_t4;
  const double d2f_drs_dzeta = 0;
  const double d3f_drs_dzeta2 = 0;
  const double d4f_drs_dzeta3 = 0;
  const double d2f_drs2 = 4.96875*_t3 - 0.876*_t4 - 3.5*_t5 - 8.8200000000000003*_t6;
  const double d3f_drs2_dzeta = 0;
  const double d4f_drs2_dzeta2 = 0;
  const double d3f_drs3 = -17.390625*_t5 + 2.6280000000000001*_t6 + 15.75*_t7 + 35.280000000000001*_t8;
  const double d4f_drs3_dzeta = 0;
  const double d4f_drs4 = 78.2578125*_t7 - 10.512*_t8 - 176.40000000000001/pow(rs, 0.6e1) - 86.625/pow(rs, 0.13e2 / 0.2e1);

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na);
  const double _t4 = 0.1e1/(_t2*_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = _t2*_t3;
  double _hc0[15];
  f_ls(p, _t6, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t6, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t6, 0, _hc2);

  const double zk = my_piecewise5(-0.5*_t4*(-1.0*_t1 + 1.3999999999999999*_t7) < 0, _hc0[0], -_t5*(-_t1 + 0.20e2*_t7) < 0, _hc1[0], _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t2*_t4;
  const double _t9 = -_t6*(-_t1 + 0.20e2*_t8) < 0;
  const double _t10 = -1.0*_t5*(-0.5*_t1 + 0.69999999999999996*_t8) < 0;
  const double _t11 = (0.1e1 / 0.6e1)*_t1*_t3/(na * POW_1_3(na));
  double _hc0[15];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t7, 0, _hc2);

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = na*my_piecewise5(_t10, -_hc0[5]*_t11, _t9, -_hc1[5]*_t11, -_hc2[5]*_t11) + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t2*_t4;
  const double _t9 = -_t6*(-_t1 + 0.20e2*_t8) < 0;
  const double _t10 = -1.0*_t5*(-0.5*_t1 + 0.69999999999999996*_t8) < 0;
  const double _t11 = _t1*_t3;
  const double _t12 = (0.1e1 / 0.6e1)*_t11/(na * POW_1_3(na));
  const double _t14 = _t1*_t5;
  const double _t15 = (0.1e1 / 0.36e2)*_t11/(na * na * POW_1_3(na));
  double _hc0[15];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t7, 0, _hc2);
  const double _t13 = my_piecewise5(_t10, -_hc0[5]*_t12, _t9, -_hc1[5]*_t12, -_hc2[5]*_t12);

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = _t13*na + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise5(_t10, _t15*(0.8e1*_hc0[5] + _hc0[9]*_t14), _t9, _t15*(0.8e1*_hc1[5] + _hc1[9]*_t14), _t15*(0.8e1*_hc2[5] + _hc2[9]*_t14));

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t2*_t4;
  const double _t9 = -_t6*(-_t1 + 0.20e2*_t8) < 0;
  const double _t10 = -1.0*_t5*(-0.5*_t1 + 0.69999999999999996*_t8) < 0;
  const double _t11 = _t1*_t3;
  const double _t13 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t14 = _t11*_t13;
  const double _t16 = _t1*_t5;
  const double _t17 = (0.1e1 / 0.36e2)*_t11/(na * na * POW_1_3(na));
  const double _t19 = 0.3e1/(M_PI*(na * na * na * na));
  const double _t20 = 0.56e2/(na * na * na * POW_1_3(na));
  const double _t21 = 0.12e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t11*_t20;
  double _hc0[15];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t7, 0, _hc2);
  const double _t12 = _hc0[5]*_t11;
  const double _t15 = my_piecewise5(_t10, -_t12*_t13, _t9, -_hc1[5]*_t14, -_hc2[5]*_t14);
  const double _t18 = my_piecewise5(_t10, _t17*(0.8e1*_hc0[5] + _hc0[9]*_t16), _t9, _t17*(0.8e1*_hc1[5] + _hc1[9]*_t16), _t17*(0.8e1*_hc2[5] + _hc2[9]*_t16));

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = _t15*na + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double d2F_dna2 = 0.2e1*_t15 + _t18*na;
  const double d3F_dna3 = 0.3e1*_t18 + na*my_piecewise5(_t10, -0.1e1 / 0.108e3*_hc0[12]*_t19 - 0.1e1 / 0.108e3*_hc0[9]*_t21 - 0.1e1 / 0.108e3*_t12*_t20, _t9, -0.1e1 / 0.108e3*_hc1[12]*_t19 - 0.1e1 / 0.108e3*_hc1[5]*_t22 - 0.1e1 / 0.108e3*_hc1[9]*_t21, -0.1e1 / 0.108e3*_hc2[12]*_t19 - 0.1e1 / 0.108e3*_hc2[5]*_t22 - 0.1e1 / 0.108e3*_hc2[9]*_t21);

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = _t2*_t4;
  const double _t9 = -_t6*(-_t1 + 0.20e2*_t8) < 0;
  const double _t10 = -1.0*_t5*(-0.5*_t1 + 0.69999999999999996*_t8) < 0;
  const double _t11 = _t1*_t3;
  const double _t13 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t14 = _t11*_t13;
  const double _t16 = _t1*_t5;
  const double _t17 = (0.1e1 / 0.36e2)*_t11/(na * na * POW_1_3(na));
  const double _t19 = (0.1e1 / (M_PI));
  const double _t21 = 0.3e1/(na * na * na * na);
  const double _t22 = 0.56e2/(na * na * na * POW_1_3(na));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t25 = 0.12e2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t26 = _t19*_t21;
  const double _t27 = _t11*_t22;
  const double _t28 = _t23*_t25;
  const double _t30 = 0.144e3/pow(na, 0.5e1);
  const double _t31 = 0.3e1*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * na * POW_1_3(na)));
  const double _t32 = 0.1120e4/(na * na * na * na * POW_1_3(na));
  const double _t33 = 0.320e3/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t34 = _t19*_t30;
  const double _t35 = _t11*_t32;
  const double _t36 = _t23*_t33;
  double _hc0[15];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t7, 0, _hc2);
  const double _t12 = _hc0[5]*_t11;
  const double _t15 = my_piecewise5(_t10, -_t12*_t13, _t9, -_hc1[5]*_t14, -_hc2[5]*_t14);
  const double _t18 = my_piecewise5(_t10, _t17*(0.8e1*_hc0[5] + _hc0[9]*_t16), _t9, _t17*(0.8e1*_hc1[5] + _hc1[9]*_t16), _t17*(0.8e1*_hc2[5] + _hc2[9]*_t16));
  const double _t20 = _hc0[12]*_t19;
  const double _t24 = _hc0[9]*_t23;
  const double _t29 = my_piecewise5(_t10, -0.1e1 / 0.108e3*_t12*_t22 - 0.1e1 / 0.108e3*_t20*_t21 - 0.1e1 / 0.108e3*_t24*_t25, _t9, -0.1e1 / 0.108e3*_hc1[12]*_t26 - 0.1e1 / 0.108e3*_hc1[5]*_t27 - 0.1e1 / 0.108e3*_hc1[9]*_t28, -0.1e1 / 0.108e3*_hc2[12]*_t26 - 0.1e1 / 0.108e3*_hc2[5]*_t27 - 0.1e1 / 0.108e3*_hc2[9]*_t28);

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = _t15*na + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double d2F_dna2 = 0.2e1*_t15 + _t18*na;
  const double d3F_dna3 = 0.3e1*_t18 + _t29*na;
  const double d4F_dna4 = 0.4e1*_t29 + na*my_piecewise5(_t10, (0.1e1 / 0.648e3)*_hc0[14]*_t31 + (0.1e1 / 0.648e3)*_t12*_t32 + (0.1e1 / 0.648e3)*_t20*_t30 + (0.1e1 / 0.648e3)*_t24*_t33, _t9, (0.1e1 / 0.648e3)*_hc1[12]*_t34 + (0.1e1 / 0.648e3)*_hc1[14]*_t31 + (0.1e1 / 0.648e3)*_hc1[5]*_t35 + (0.1e1 / 0.648e3)*_hc1[9]*_t36, (0.1e1 / 0.648e3)*_hc2[12]*_t34 + (0.1e1 / 0.648e3)*_hc2[14]*_t31 + (0.1e1 / 0.648e3)*_hc2[5]*_t35 + (0.1e1 / 0.648e3)*_hc2[9]*_t36);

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na + nb);
  const double _t4 = 0.1e1/(_t2*_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = _t2*_t3;
  double _hc0[15];
  f_ls(p, _t6, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t6, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t6, 0, _hc2);

  const double zk = my_piecewise5(-0.5*_t4*(-1.0*_t1 + 1.3999999999999999*_t7) < 0, _hc0[0], -_t5*(-_t1 + 0.20e2*_t7) < 0, _hc1[0], _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t2*_t5;
  const double _t10 = -_t7*(-_t1 + 0.20e2*_t9) < 0;
  const double _t11 = -1.0*_t6*(-0.5*_t1 + 0.69999999999999996*_t9) < 0;
  const double _t12 = (0.1e1 / 0.6e1)*_t1*_t3/(_t4 * POW_1_3(_t4));
  double _hc0[15];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t8, 0, _hc2);
  const double _t13 = _t4*my_piecewise5(_t11, -_hc0[5]*_t12, _t10, -_hc1[5]*_t12, -_hc2[5]*_t12) + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);

  const double zk = my_piecewise5(-0.5*_t6*(-1.0*_t1 + 1.3999999999999999*_t9) < 0, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double dF_dna = _t13;
  const double dF_dnb = _t13;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t2*_t5;
  const double _t10 = -_t7*(-_t1 + 0.20e2*_t9) < 0;
  const double _t11 = -1.0*_t6*(-0.5*_t1 + 0.69999999999999996*_t9) < 0;
  const double _t12 = _t1*_t3;
  const double _t13 = (0.1e1 / 0.6e1)*_t12/(_t4 * POW_1_3(_t4));
  const double _t16 = _t1*_t6;
  const double _t17 = (0.1e1 / 0.36e2)*_t12/(_t4 * _t4 * POW_1_3(_t4));
  double _hc0[15];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t8, 0, _hc2);
  const double _t14 = my_piecewise5(_t11, -_hc0[5]*_t13, _t10, -_hc1[5]*_t13, -_hc2[5]*_t13);
  const double _t15 = _t14*_t4 + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double _t18 = 0.2e1*_t14 + _t4*my_piecewise5(_t11, _t17*(0.8e1*_hc0[5] + _hc0[9]*_t16), _t10, _t17*(0.8e1*_hc1[5] + _hc1[9]*_t16), _t17*(0.8e1*_hc2[5] + _hc2[9]*_t16));

  const double zk = my_piecewise5(-0.5*_t6*(-1.0*_t1 + 1.3999999999999999*_t9) < 0, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double d2F_dna2 = _t18;
  const double d2F_dna_dnb = _t18;
  const double d2F_dnb2 = _t18;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t2*_t5;
  const double _t10 = -_t7*(-_t1 + 0.20e2*_t9) < 0;
  const double _t11 = -1.0*_t6*(-0.5*_t1 + 0.69999999999999996*_t9) < 0;
  const double _t12 = _t1*_t3;
  const double _t13 = (0.1e1 / 0.6e1)*_t12/(_t4 * POW_1_3(_t4));
  const double _t16 = _t1*_t6;
  const double _t18 = (0.1e1 / 0.36e2)*_t12/(_t4 * _t4 * POW_1_3(_t4));
  const double _t23 = (0.1e1 / 0.216e3)*_t12/(_t4 * _t4 * _t4 * POW_1_3(_t4));
  double _hc0[15];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t8, 0, _hc2);
  const double _t14 = my_piecewise5(_t11, -_hc0[5]*_t13, _t10, -_hc1[5]*_t13, -_hc2[5]*_t13);
  const double _t15 = _t14*_t4 + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double _t17 = _hc0[9]*_t16;
  const double _t19 = _hc1[9]*_t16;
  const double _t20 = _hc2[9]*_t16;
  const double _t21 = my_piecewise5(_t11, _t18*(0.8e1*_hc0[5] + _t17), _t10, _t18*(0.8e1*_hc1[5] + _t19), _t18*(0.8e1*_hc2[5] + _t20));
  const double _t22 = 0.2e1*_t14 + _t21*_t4;
  const double _t24 = 0.3e1*_t21 + _t4*my_piecewise5(_t11, -_t23*(0.112e3*_hc0[5] + _t16*(_hc0[12]*_t16 + 0.8e1*_hc0[9]) + 0.16e2*_t17), _t10, -_t23*(0.112e3*_hc1[5] + _t16*(_hc1[12]*_t16 + 0.8e1*_hc1[9]) + 0.16e2*_t19), -_t23*(0.112e3*_hc2[5] + _t16*(_hc2[12]*_t16 + 0.8e1*_hc2[9]) + 0.16e2*_t20));

  const double zk = my_piecewise5(-0.5*_t6*(-1.0*_t1 + 1.3999999999999999*_t9) < 0, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double d2F_dna2 = _t22;
  const double d2F_dna_dnb = _t22;
  const double d2F_dnb2 = _t22;
  const double d3F_dna3 = _t24;
  const double d3F_dna2_dnb = _t24;
  const double d3F_dna_dnb2 = _t24;
  const double d3F_dnb3 = _t24;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t2*_t5;
  const double _t10 = -_t7*(-_t1 + 0.20e2*_t9) < 0;
  const double _t11 = -1.0*_t6*(-0.5*_t1 + 0.69999999999999996*_t9) < 0;
  const double _t12 = _t1*_t3;
  const double _t13 = (0.1e1 / 0.6e1)*_t12/(_t4 * POW_1_3(_t4));
  const double _t16 = _t1*_t6;
  const double _t18 = (0.1e1 / 0.36e2)*_t12/(_t4 * _t4 * POW_1_3(_t4));
  const double _t25 = (0.1e1 / 0.216e3)*_t12/(_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t32 = (0.1e1 / 0.1296e4)*_t12/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4));
  double _hc0[15];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[15];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[15];
  f_hs(p, _t8, 0, _hc2);
  const double _t14 = my_piecewise5(_t11, -_hc0[5]*_t13, _t10, -_hc1[5]*_t13, -_hc2[5]*_t13);
  const double _t15 = _t14*_t4 + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double _t17 = _hc0[9]*_t16;
  const double _t19 = _hc1[9]*_t16;
  const double _t20 = _hc2[9]*_t16;
  const double _t21 = my_piecewise5(_t11, _t18*(0.8e1*_hc0[5] + _t17), _t10, _t18*(0.8e1*_hc1[5] + _t19), _t18*(0.8e1*_hc2[5] + _t20));
  const double _t22 = 0.2e1*_t14 + _t21*_t4;
  const double _t23 = _hc0[12]*_t16;
  const double _t24 = _t16*(0.8e1*_hc0[9] + _t23);
  const double _t26 = _hc1[12]*_t16;
  const double _t27 = _t16*(0.8e1*_hc1[9] + _t26);
  const double _t28 = _hc2[12]*_t16;
  const double _t29 = _t16*(0.8e1*_hc2[9] + _t28);
  const double _t30 = my_piecewise5(_t11, -_t25*(0.112e3*_hc0[5] + 0.16e2*_t17 + _t24), _t10, -_t25*(0.112e3*_hc1[5] + 0.16e2*_t19 + _t27), -_t25*(0.112e3*_hc2[5] + 0.16e2*_t20 + _t29));
  const double _t31 = 0.3e1*_t21 + _t30*_t4;
  const double _t33 = 0.4e1*_t30 + _t4*my_piecewise5(_t11, _t32*(0.2240e4*_hc0[5] + _t16*(0.112e3*_hc0[9] + _t16*(0.8e1*_hc0[12] + _hc0[14]*_t16) + 0.16e2*_t23) + 0.336e3*_t17 + 0.24e2*_t24), _t10, _t32*(0.2240e4*_hc1[5] + _t16*(0.112e3*_hc1[9] + _t16*(0.8e1*_hc1[12] + _hc1[14]*_t16) + 0.16e2*_t26) + 0.336e3*_t19 + 0.24e2*_t27), _t32*(0.2240e4*_hc2[5] + _t16*(0.112e3*_hc2[9] + _t16*(0.8e1*_hc2[12] + _hc2[14]*_t16) + 0.16e2*_t28) + 0.336e3*_t20 + 0.24e2*_t29));

  const double zk = my_piecewise5(-0.5*_t6*(-1.0*_t1 + 1.3999999999999999*_t9) < 0, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double d2F_dna2 = _t22;
  const double d2F_dna_dnb = _t22;
  const double d2F_dnb2 = _t22;
  const double d3F_dna3 = _t31;
  const double d3F_dna2_dnb = _t31;
  const double d3F_dna_dnb2 = _t31;
  const double d3F_dnb3 = _t31;
  const double d4F_dna4 = _t33;
  const double d4F_dna3_dnb = _t33;
  const double d4F_dna2_dnb2 = _t33;
  const double d4F_dna_dnb3 = _t33;
  const double d4F_dnb4 = _t33;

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
