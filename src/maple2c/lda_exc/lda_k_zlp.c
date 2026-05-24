/*
  Generated from python/lda_exc/lda_k_zlp.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_zlp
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

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);
  const double _t1 = POW_1_3(na);

  const double zk = -1.0790666666666666*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_hc0[0]*(POW_1_3(na) * POW_1_3(na))*(0.0019599999999999999*_t1*log1p(510.20408163265301/_t1) - 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);
  const double _t1 = POW_1_3(na);
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = log1p(_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_hc0[0]*_t5;

  const double zk = -1.0790666666666666*_t6*(0.0019599999999999999*_t4 - 0.1e1);
  const double dF_dna = _t6*(-0.0035249511111111113*_t4 + 1.0790666666666666*na*(-0.00065333333333333324*_t3/_t5 + 0.33333333333333331/(na*(_t2 + 0.1e1))) + 1.7984444444444445);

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

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);
  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 510.20408163265301*_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_hc0[0];
  const double _t8 = _t6*_t7;
  const double _t9 = _t3 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.33333333333333331*_t10/na - 0.00065333333333333324*_t4/_t6;
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na));

  const double zk = -1.0790666666666666*_t8*(0.0019599999999999999*_t5 - 0.1e1);
  const double dF_dna = _t8*(1.0790666666666666*_t11*na - 0.0035249511111111113*_t5 + 1.7984444444444445);
  const double d2F_dna2 = _t7*(3.596888888888889*_t11*_t6 + 1.0790666666666666*_t12*(-0.22222222222222221*_t10/(na * na) + 56.68934240362811/((_t9 * _t9)*(na * na * POW_1_3(na))) + 0.00043555555555555546*_t4/_t12) - _t2*(0.0023499674074074074*_t5 - 1.198962962962963));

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  double _hc0[3];
  f_zeta_k(p, (na - nb)/_t1, _hc0);

  const double zk = -1.0790666666666666*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_hc0[0]*(POW_1_3(_t1) * POW_1_3(_t1))*(0.0019599999999999999*_t2*log1p(510.20408163265301/_t2) - 0.1e1);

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = 510.20408163265301/_t4;
  const double _t6 = log1p(_t5);
  const double _t7 = 0.0019599999999999999*_t4*_t6 - 0.1e1;
  const double _t9 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t9;
  double _hc0[3];
  f_zeta_k(p, _t3, _hc0);
  const double _t8 = _hc0[0]*_t7;
  const double _t11 = 1.0790666666666666*_hc0[0]*_t1*(-0.33333333333333331*_t2/(_t5 + 0.1e1) + 0.00065333333333333324*_t6/_t9) + 1.7984444444444445*_t8;

  const double zk = -1.0790666666666666*_t10*_t8;
  const double dF_dna = -_t10*(1.0790666666666666*_hc0[1]*_t7*(0.1e1 - _t3) + _t11);
  const double dF_dnb = _t10*(1.0790666666666666*_hc0[1]*_t7*(_t3 + 0.1e1) - _t11);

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(_t2);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = 510.20408163265301*_t6;
  const double _t8 = log1p(_t7);
  const double _t9 = 0.0019599999999999999*_t5*_t8 - 0.1e1;
  const double _t11 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t13 = _t11*_t12;
  const double _t14 = 1.0790666666666666*_t9;
  const double _t15 = _t4 - 0.1e1;
  const double _t16 = -_t15;
  const double _t18 = _t7 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = -0.33333333333333331*_t19*_t3 + 0.00065333333333333324*_t8/_t11;
  const double _t23 = _t4 + 0.1e1;
  const double _t24 = _t6*_t9;
  const double _t27 = _t11*_t20;
  const double _t31 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t32 = -0.22222222222222221*_t19/(_t2 * _t2) + 0.00043555555555555546*_t8/_t31 + 56.68934240362811/((_t18 * _t18)*(_t2 * _t2 * POW_1_3(_t2)));
  double _hc0[3];
  f_zeta_k(p, _t4, _hc0);
  const double _t10 = _hc0[0]*_t9;
  const double _t17 = _hc0[1]*_t16;
  const double _t21 = 1.0790666666666666*_hc0[0];
  const double _t22 = 1.7984444444444445*_t10 + _t2*_t20*_t21;
  const double _t25 = _t17*_t24;
  const double _t26 = _hc0[2]*_t14*_t6;
  const double _t28 = _t17*_t27;
  const double _t29 = 1.198962962962963*_t10*_t6;
  const double _t30 = 3.596888888888889*_hc0[0]*_t27;
  const double _t33 = -1.0790666666666666*_hc0[0]*_t31*_t32 + _t29 + _t30;
  const double _t34 = _hc0[1]*_t23;

  const double zk = -1.0790666666666666*_t10*_t13;
  const double dF_dna = -_t13*(_t14*_t17 + _t22);
  const double dF_dnb = _t13*(1.0790666666666666*_hc0[1]*_t23*_t9 - _t22);
  const double d2F_dna2 = _t12*(-(_t15 * _t15)*_t26 - 1.4387555555555558*_t25 - 2.1581333333333332*_t28 - _t33);
  const double d2F_dna_dnb = _t12*(-2.1581333333333332*_hc0[1]*_t1*_t9/(_t2 * POW_1_3(_t2)) + 1.0790666666666666*_hc0[1]*_t11*_t20*_t23 + 1.7984444444444445*_hc0[1]*_t23*_t6*_t9 + 1.0790666666666666*_hc0[2]*_t16*_t23*_t6*_t9 - 1.7984444444444445*_t25 - 1.0790666666666666*_t28 - _t33);
  const double d2F_dnb2 = _t12*(_t21*_t31*_t32 - (_t23 * _t23)*_t26 + 1.4387555555555558*_t24*_t34 + 2.1581333333333332*_t27*_t34 - _t29 - _t30);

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
