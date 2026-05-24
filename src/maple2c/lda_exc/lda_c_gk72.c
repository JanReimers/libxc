/*
  Generated from python/lda_exc/lda_c_gk72.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gk72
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

static inline void f_ls(const xc_func_type *p, double rs, double zeta, double *out) {
  const double _t1 = log(rs);
  const double _t2 = 0.0089999999999999993*_t1;
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = 0.031099999999999999*_t3;

  const double f = 0.031099999999999999*_t1 + _t2*rs - 0.01*rs - 0.048000000000000001;
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double df_drs = _t2 + _t4 - 0.0010000000000000009;
  const double d2f_drs_dzeta = 0;
  const double d2f_drs2 = _t3*(0.0089999999999999993 - _t4);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void f_ms(const xc_func_type *p, double rs, double zeta, double *out) {

  const double f = 0.01898*log(rs) - 0.061559999999999997;
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double df_drs = 0.01898/rs;
  const double d2f_drs_dzeta = 0;
  const double d2f_drs2 = -0.01898/(rs * rs);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void f_hs(const xc_func_type *p, double rs, double zeta, double *out) {
  const double _t1 = pow(rs, -0.5e1 / 0.2e1);
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.7e1 / 0.2e1);
  const double _t4 = (0.1e1 / (rs * rs * rs));

  const double f = -0.40000000000000002*_t1 - 1.47*_t2 - 0.438/rs + 1.325/pow(rs, 0.3e1 / 0.2e1);
  const double df_dzeta = 0;
  const double d2f_dzeta2 = 0;
  const double df_drs = -1.9874999999999998*_t1 + 0.438*_t2 + 1.0*_t3 + 2.9399999999999999*_t4;
  const double d2f_drs_dzeta = 0;
  const double d2f_drs2 = 4.96875*_t3 - 0.876*_t4 - 8.8200000000000003/(rs * rs * rs * rs) - 3.5/pow(rs, 0.9e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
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
  double _hc0[6];
  f_ls(p, _t6, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t6, 0, _hc1);
  double _hc2[6];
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
  double _hc0[6];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[6];
  f_hs(p, _t7, 0, _hc2);

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = na*my_piecewise5(_t10, -_hc0[3]*_t11, _t9, -_hc1[3]*_t11, -_hc2[3]*_t11) + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);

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
  double _hc0[6];
  f_ls(p, _t7, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t7, 0, _hc1);
  double _hc2[6];
  f_hs(p, _t7, 0, _hc2);
  const double _t13 = my_piecewise5(_t10, -_hc0[3]*_t12, _t9, -_hc1[3]*_t12, -_hc2[3]*_t12);

  const double zk = my_piecewise5(-0.5*_t5*(-1.0*_t1 + 1.3999999999999999*_t8) < 0, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double dF_dna = _t13*na + my_piecewise5(_t10, _hc0[0], _t9, _hc1[0], _hc2[0]);
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise5(_t10, _t15*(0.8e1*_hc0[3] + _hc0[5]*_t14), _t9, _t15*(0.8e1*_hc1[3] + _hc1[5]*_t14), _t15*(0.8e1*_hc2[3] + _hc2[5]*_t14));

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na + nb);
  const double _t4 = 0.1e1/(_t2*_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = _t2*_t3;
  double _hc0[6];
  f_ls(p, _t6, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t6, 0, _hc1);
  double _hc2[6];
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
  double _hc0[6];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[6];
  f_hs(p, _t8, 0, _hc2);
  const double _t13 = _t4*my_piecewise5(_t11, -_hc0[3]*_t12, _t10, -_hc1[3]*_t12, -_hc2[3]*_t12) + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);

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
  double _hc0[6];
  f_ls(p, _t8, 0, _hc0);
  double _hc1[6];
  f_ms(p, _t8, 0, _hc1);
  double _hc2[6];
  f_hs(p, _t8, 0, _hc2);
  const double _t14 = my_piecewise5(_t11, -_hc0[3]*_t13, _t10, -_hc1[3]*_t13, -_hc2[3]*_t13);
  const double _t15 = _t14*_t4 + my_piecewise5(_t11, _hc0[0], _t10, _hc1[0], _hc2[0]);
  const double _t18 = 0.2e1*_t14 + _t4*my_piecewise5(_t11, _t17*(0.8e1*_hc0[3] + _hc0[5]*_t16), _t10, _t17*(0.8e1*_hc1[3] + _hc1[5]*_t16), _t17*(0.8e1*_hc2[3] + _hc2[5]*_t16));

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
