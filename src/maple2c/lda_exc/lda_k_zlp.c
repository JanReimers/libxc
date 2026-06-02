/*
  Generated from python/lda_exc/lda_k_zlp.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_zlp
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

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);

  const double zk = -1.0790666666666666*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*(POW_1_3(na) * POW_1_3(na))*(0.0019599999999999999*_t1*log1p(510.20408163265301/_t1) - 0.1e1)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = log1p(_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t5*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);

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

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 510.20408163265301*_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 510.20408163265301*_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = _t6*_t7;
  const double _t9 = _t4/_t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11/na;
  const double _t13 = 0.33333333333333331*_t12 - 0.00065333333333333324*_t9;
  const double _t14 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = (0.1e1 / (_t10 * _t10));
  const double _t16 = -0.22222222222222221*_t11/(na * na) + 56.68934240362811*_t15/(na * na * POW_1_3(na)) + 0.00043555555555555546*_t4/_t14;
  const double _t17 = 1.0790666666666666*_t14;

  const double zk = -1.0790666666666666*_t8*(0.0019599999999999999*_t5 - 0.1e1);
  const double dF_dna = _t8*(1.0790666666666666*_t13*na - 0.0035249511111111113*_t5 + 1.7984444444444445);
  const double d2F_dna2 = _t7*(3.596888888888889*_t13*_t6 + _t16*_t17 - _t2*(0.0023499674074074074*_t5 - 1.198962962962963));
  const double d3F_dna3 = _t7*(5.3953333333333333*_t16*_t6 + _t17*(0.37037037037037035*_t11/(na * na * na) - 170.06802721088434*_t15/(na * na * na * POW_1_3(na)) - 0.00072592592592592576*_t4/(na * na * POW_1_3(na) * POW_1_3(na)) + 19282.089252934729/((_t10 * _t10 * _t10)*(na * na * na * POW_1_3(na) * POW_1_3(na)))) + _t2*(1.198962962962963*_t12 - 0.002349967407407407*_t9) + (0.0007833224691358024*_t5 - 0.3996543209876543)/(na * POW_1_3(na)));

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

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 510.20408163265301*_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = _t6*_t7;
  const double _t9 = _t4/_t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11/na;
  const double _t13 = 0.33333333333333331*_t12 - 0.00065333333333333324*_t9;
  const double _t14 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = _t4/_t14;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (0.1e1 / (_t10 * _t10));
  const double _t18 = _t16*_t17;
  const double _t19 = _t11/(na * na);
  const double _t20 = 0.00043555555555555546*_t15 + 56.68934240362811*_t18 - 0.22222222222222221*_t19;
  const double _t21 = 1.0790666666666666*_t14;
  const double _t22 = (0.1e1 / (na * POW_1_3(na)));
  const double _t23 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t25 = 0.37037037037037035*_t11/(na * na * na) - 170.06802721088434*_t17/(na * na * na * POW_1_3(na)) + 19282.089252934729*_t23*_t24 - 0.00072592592592592576*_t4/(na * na * POW_1_3(na) * POW_1_3(na));

  const double zk = -1.0790666666666666*_t8*(0.0019599999999999999*_t5 - 0.1e1);
  const double dF_dna = _t8*(1.0790666666666666*_t13*na - 0.0035249511111111113*_t5 + 1.7984444444444445);
  const double d2F_dna2 = _t7*(3.596888888888889*_t13*_t6 - _t2*(0.0023499674074074074*_t5 - 1.198962962962963) + _t20*_t21);
  const double d3F_dna3 = _t7*(_t2*(1.198962962962963*_t12 - 0.002349967407407407*_t9) + 5.3953333333333333*_t20*_t6 + _t21*_t25 + _t22*(0.0007833224691358024*_t5 - 0.3996543209876543));
  const double d4F_dna4 = _t7*(-_t16*(0.0010444299588477366*_t5 - 0.53287242798353907) + _t2*(0.0031332898765432087*_t15 + 407.81053162005531*_t18 - 1.598617283950617*_t19) + _t21*(-0.98765432098765438*_t11/(na * na * na * na) + 629.88158226253461*_t17/(na * na * na * na * POW_1_3(na)) + 0.001935802469135802*_t23*_t4 - 128547.26168623153*_t24/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 9837800.6392524112/((_t10 * _t10 * _t10 * _t10)*pow(na, 0.5e1))) - _t22*(0.53287242798353907*_t12 - 0.0010444299588477364*_t9) + 7.193777777777778*_t25*_t6);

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = -0.53953333333333331*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*(POW_1_3(_t1) * POW_1_3(_t1))*(0.0019599999999999999*_t2*log1p(510.20408163265301/_t2) - 0.1e1)*(my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(nb * POW_1_3(nb) * POW_1_3(nb))));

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
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 510.20408163265301/_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = 0.0019599999999999999*_t2*_t4 - 0.1e1;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = -_t6*(_t7 - 0.2e1*na) <= 0;
  const double _t9 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = -_t6*(_t7 - 0.2e1*nb) <= 0;
  const double _t15 = _t10*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = my_piecewise3(_t14, _t9, _t13*_t15) + my_piecewise3(_t8, _t9, _t11*_t13);
  const double _t17 = _t16*_t5;
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t18;
  const double _t20 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = (0.10e2 / 0.3e1)*_t10*_t12;
  const double _t22 = 0.53953333333333331*_t1;
  const double _t23 = _t22*_t5;
  const double _t24 = _t16*_t22*(-0.33333333333333331*_t6/(_t3 + 0.1e1) + 0.00065333333333333324*_t4/_t18) + 0.89922222222222226*_t17;

  const double zk = -0.53953333333333331*_t17*_t19;
  const double dF_dna = -_t19*(_t23*(my_piecewise3(_t14, 0, -_t15*_t20) + my_piecewise3(_t8, 0, _t21*(POW_1_3(na) * POW_1_3(na))*(-_t6*na + 0.1e1))) + _t24);
  const double dF_dnb = -_t19*(_t23*(my_piecewise3(_t14, 0, _t21*(POW_1_3(nb) * POW_1_3(nb))*(-_t6*nb + 0.1e1)) + my_piecewise3(_t8, 0, -_t11*_t20)) + _t24);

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 510.20408163265301*_t3;
  const double _t5 = log1p(_t4);
  const double _t6 = 0.0019599999999999999*_t2*_t5 - 0.1e1;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t7*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t11*_t12;
  const double _t14 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.2e1*_t15;
  const double _t17 = -_t7*(_t8 - 0.2e1*nb) <= 0;
  const double _t18 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t12*_t18;
  const double _t20 = my_piecewise3(_t17, _t10, _t16*_t19) + my_piecewise3(_t9, _t10, _t13*_t16);
  const double _t21 = _t20*_t6;
  const double _t22 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t24 = _t22*_t23;
  const double _t25 = 0.53953333333333331*_t1;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t27 = (0.10e2 / 0.3e1)*_t26;
  const double _t28 = (POW_1_3(na) * POW_1_3(na));
  const double _t29 = _t7*na;
  const double _t30 = _t12*_t15;
  const double _t31 = (0.10e2 / 0.3e1)*_t30;
  const double _t32 = my_piecewise3(_t17, 0, -_t19*_t27) + my_piecewise3(_t9, 0, _t28*_t31*(0.1e1 - _t29));
  const double _t33 = _t32*_t6;
  const double _t34 = _t4 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.33333333333333331*_t35*_t7 + 0.00065333333333333324*_t5/_t22;
  const double _t37 = _t20*_t36;
  const double _t38 = 0.89922222222222226*_t21 + _t25*_t37;
  const double _t39 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t40 = _t7*nb;
  const double _t41 = my_piecewise3(_t17, 0, _t31*_t39*(0.1e1 - _t40)) + my_piecewise3(_t9, 0, -_t13*_t27);
  const double _t42 = _t41*_t6;
  const double _t43 = (0.80e2 / 0.9e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t44 = 0.5e1*_t7;
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = 0.4e1*_t45;
  const double _t47 = (0.20e2 / 0.9e1)*_t30;
  const double _t48 = 0.53953333333333331*_t14;
  const double _t49 = _t48*_t6;
  const double _t50 = _t32*_t36;
  const double _t51 = 1.0790666666666666*_t14;
  const double _t52 = 1.7984444444444445*_t22;
  const double _t53 = -0.53953333333333331*_t14*_t20*(0.00043555555555555546*_t15*_t5 - 0.22222222222222221*_t35*_t45 + 56.68934240362811/((_t1 * _t1 * POW_1_3(_t1))*(_t34 * _t34))) + 0.5994814814814815*_t21*_t3 + _t37*_t52;
  const double _t54 = (0.10e2 / 0.9e1)*_t12*_t26;
  const double _t55 = _t36*_t41;
  const double _t56 = 0.89922222222222226*_t22;

  const double zk = -0.53953333333333331*_t21*_t24;
  const double dF_dna = -_t24*(_t25*_t33 + _t38);
  const double dF_dnb = -_t24*(_t25*_t42 + _t38);
  const double d2F_dna2 = _t23*(-_t33*_t52 - _t49*(my_piecewise3(_t17, 0, _t19*_t43) + my_piecewise3(_t9, 0, _t47*(_t11*_t46 - _t28*_t44 + (0.1e1 / (POW_1_3(na)))))) - _t50*_t51 - _t53);
  const double d2F_dna_dnb = _t23*(-_t33*_t56 - _t42*_t56 - _t48*_t50 - _t48*_t55 - _t49*(my_piecewise3(_t17, 0, _t39*_t54*(0.8e1*_t40 - 0.5e1)) + my_piecewise3(_t9, 0, _t28*_t54*(0.8e1*_t29 - 0.5e1))) - _t53);
  const double d2F_dnb2 = _t23*(-_t42*_t52 - _t49*(my_piecewise3(_t17, 0, _t47*(_t18*_t46 - _t39*_t44 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t9, 0, _t13*_t43)) - _t51*_t55 - _t53);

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 510.20408163265301*_t3;
  const double _t5 = log1p(_t4);
  const double _t6 = 0.0019599999999999999*_t2*_t5 - 0.1e1;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t7*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t11*_t12;
  const double _t14 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.2e1*_t15;
  const double _t17 = -_t7*(_t8 - 0.2e1*nb) <= 0;
  const double _t18 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t12*_t18;
  const double _t20 = my_piecewise3(_t17, _t10, _t16*_t19) + my_piecewise3(_t9, _t10, _t13*_t16);
  const double _t21 = _t20*_t6;
  const double _t22 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t24 = _t22*_t23;
  const double _t25 = 0.53953333333333331*_t1;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t27 = (0.10e2 / 0.3e1)*_t26;
  const double _t28 = (POW_1_3(na) * POW_1_3(na));
  const double _t29 = _t7*na;
  const double _t30 = _t12*_t15;
  const double _t31 = (0.10e2 / 0.3e1)*_t30;
  const double _t32 = my_piecewise3(_t17, 0, -_t19*_t27) + my_piecewise3(_t9, 0, _t28*_t31*(0.1e1 - _t29));
  const double _t33 = _t32*_t6;
  const double _t34 = _t4 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.33333333333333331*_t35*_t7 + 0.00065333333333333324*_t5/_t22;
  const double _t37 = _t20*_t36;
  const double _t38 = 0.89922222222222226*_t21 + _t25*_t37;
  const double _t39 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t40 = _t7*nb;
  const double _t41 = my_piecewise3(_t17, 0, _t31*_t39*(0.1e1 - _t40)) + my_piecewise3(_t9, 0, -_t13*_t27);
  const double _t42 = _t41*_t6;
  const double _t43 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t44 = (0.80e2 / 0.9e1)*_t43;
  const double _t45 = (0.1e1 / (POW_1_3(na)));
  const double _t46 = 0.5e1*_t7;
  const double _t47 = (0.1e1 / (_t1 * _t1));
  const double _t48 = 0.4e1*_t47;
  const double _t49 = (0.20e2 / 0.9e1)*_t30;
  const double _t50 = my_piecewise3(_t17, 0, _t19*_t44) + my_piecewise3(_t9, 0, _t49*(_t11*_t48 - _t28*_t46 + _t45));
  const double _t51 = 0.53953333333333331*_t14;
  const double _t52 = _t51*_t6;
  const double _t53 = _t32*_t36;
  const double _t54 = 1.0790666666666666*_t14;
  const double _t55 = 1.7984444444444445*_t22;
  const double _t56 = 0.5994814814814815*_t3;
  const double _t57 = (0.1e1 / (_t34 * _t34));
  const double _t58 = 0.00043555555555555546*_t15*_t5 - 0.22222222222222221*_t35*_t47 + 56.68934240362811*_t57/(_t1 * _t1 * POW_1_3(_t1));
  const double _t59 = -0.53953333333333331*_t14*_t20*_t58 + _t21*_t56 + _t37*_t55;
  const double _t60 = _t12*_t26;
  const double _t61 = (0.10e2 / 0.9e1)*_t60;
  const double _t62 = my_piecewise3(_t17, 0, _t39*_t61*(0.8e1*_t40 - 0.5e1)) + my_piecewise3(_t9, 0, _t28*_t61*(0.8e1*_t29 - 0.5e1));
  const double _t63 = _t36*_t41;
  const double _t64 = 0.89922222222222226*_t22;
  const double _t65 = (0.1e1 / (POW_1_3(nb)));
  const double _t66 = my_piecewise3(_t17, 0, _t49*(_t18*_t48 - _t39*_t46 + _t65)) + my_piecewise3(_t9, 0, _t13*_t44);
  const double _t67 = 2.6976666666666667*_t22;
  const double _t68 = _t50*_t6;
  const double _t69 = _t22*_t53;
  const double _t70 = 1.6185999999999998*_t14;
  const double _t71 = _t36*_t50;
  const double _t72 = (0.880e3 / 0.27e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t73 = 0.15e2*_t7;
  const double _t74 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t75 = 0.44e2*_t11;
  const double _t76 = (0.20e2 / 0.27e2)*_t30;
  const double _t77 = 1.7984444444444445*_t3;
  const double _t78 = -2.6976666666666667*_t20*_t22*_t58 + _t20*_t51*(0.00072592592592592576*_t26*_t5 - 0.37037037037037035*_t35*_t74 - 19282.089252934729*_t43/(_t34 * _t34 * _t34) + 170.06802721088434*_t57/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + _t37*_t77 - 0.19982716049382715*_t20*_t6/(_t1 * POW_1_3(_t1));
  const double _t79 = 1.198962962962963*_t3;
  const double _t80 = (0.80e2 / 0.27e2)*_t12*_t43;
  const double _t81 = (0.20e2 / 0.27e2)*_t60;
  const double _t82 = _t36*_t54*_t62 + _t55*_t6*_t62 + _t78;
  const double _t83 = 0.44e2*_t18;
  const double _t84 = _t36*_t66;
  const double _t85 = _t6*_t66;
  const double _t86 = _t22*_t63;

  const double zk = -0.53953333333333331*_t21*_t24;
  const double dF_dna = -_t24*(_t25*_t33 + _t38);
  const double dF_dnb = -_t24*(_t25*_t42 + _t38);
  const double d2F_dna2 = _t23*(-_t33*_t55 - _t50*_t52 - _t53*_t54 - _t59);
  const double d2F_dna_dnb = _t23*(-_t33*_t64 - _t42*_t64 - _t51*_t53 - _t51*_t63 - _t52*_t62 - _t59);
  const double d2F_dnb2 = _t23*(-_t42*_t55 - _t52*_t66 - _t54*_t63 - _t59);
  const double d3F_dna3 = _t23*(1.6185999999999998*_t14*_t32*_t58 - _t33*_t77 - _t52*(my_piecewise3(_t17, 0, -_t19*_t72) + my_piecewise3(_t9, 0, _t76*(0.60e2*_t28*_t47 - _t45*_t73 - _t74*_t75 - 0.1e1/(na * POW_1_3(na))))) - _t67*_t68 - 5.3953333333333333*_t69 - _t70*_t71 - _t78);
  const double d3F_dna2_dnb = _t23*(1.0790666666666666*_t14*_t32*_t58 + 0.53953333333333331*_t14*_t41*_t58 - _t33*_t79 - _t42*_t56 - _t51*_t71 - _t52*(my_piecewise3(_t17, 0, _t39*_t80*(0.5e1 - 0.11e2*_t40)) + my_piecewise3(_t9, 0, _t81*(0.40e2*_t28*_t7 - 0.5e1*_t45 - _t47*_t75))) - _t55*_t63 - _t64*_t68 - 3.596888888888889*_t69 - _t82);
  const double d3F_dna_dnb2 = _t23*(0.53953333333333331*_t14*_t32*_t58 + 1.0790666666666666*_t14*_t41*_t58 - _t33*_t56 - _t42*_t79 - _t51*_t84 - _t52*(my_piecewise3(_t17, 0, _t81*(0.40e2*_t39*_t7 - _t47*_t83 - 0.5e1*_t65)) + my_piecewise3(_t9, 0, _t28*_t80*(0.5e1 - 0.11e2*_t29))) - _t53*_t55 - _t64*_t85 - _t82 - 3.596888888888889*_t86);
  const double d3F_dnb3 = _t23*(1.6185999999999998*_t14*_t41*_t58 - _t42*_t77 - _t52*(my_piecewise3(_t17, 0, _t76*(0.60e2*_t39*_t47 - _t65*_t73 - _t74*_t83 - 0.1e1/(nb * POW_1_3(nb)))) + my_piecewise3(_t9, 0, -_t13*_t72)) - _t67*_t85 - _t70*_t84 - _t78 - 5.3953333333333333*_t86);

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 510.20408163265301*_t3;
  const double _t5 = log1p(_t4);
  const double _t6 = 0.0019599999999999999*_t2*_t5 - 0.1e1;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t7*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t11*_t12;
  const double _t14 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.2e1*_t15;
  const double _t17 = -_t7*(_t8 - 0.2e1*nb) <= 0;
  const double _t18 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t12*_t18;
  const double _t20 = my_piecewise3(_t17, _t10, _t16*_t19) + my_piecewise3(_t9, _t10, _t13*_t16);
  const double _t21 = _t20*_t6;
  const double _t22 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t24 = _t22*_t23;
  const double _t25 = 0.53953333333333331*_t1;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t27 = (0.10e2 / 0.3e1)*_t26;
  const double _t28 = (POW_1_3(na) * POW_1_3(na));
  const double _t29 = _t7*na;
  const double _t30 = _t12*_t15;
  const double _t31 = (0.10e2 / 0.3e1)*_t30;
  const double _t32 = my_piecewise3(_t17, 0, -_t19*_t27) + my_piecewise3(_t9, 0, _t28*_t31*(0.1e1 - _t29));
  const double _t33 = _t32*_t6;
  const double _t34 = _t4 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.33333333333333331*_t35*_t7 + 0.00065333333333333324*_t5/_t22;
  const double _t37 = _t20*_t36;
  const double _t38 = 0.89922222222222226*_t21 + _t25*_t37;
  const double _t39 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t40 = _t7*nb;
  const double _t41 = my_piecewise3(_t17, 0, _t31*_t39*(0.1e1 - _t40)) + my_piecewise3(_t9, 0, -_t13*_t27);
  const double _t42 = _t41*_t6;
  const double _t43 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t44 = (0.80e2 / 0.9e1)*_t43;
  const double _t45 = (0.1e1 / (POW_1_3(na)));
  const double _t46 = 0.5e1*_t7;
  const double _t47 = (0.1e1 / (_t1 * _t1));
  const double _t48 = 0.4e1*_t47;
  const double _t49 = (0.20e2 / 0.9e1)*_t30;
  const double _t50 = my_piecewise3(_t17, 0, _t19*_t44) + my_piecewise3(_t9, 0, _t49*(_t11*_t48 - _t28*_t46 + _t45));
  const double _t51 = 0.53953333333333331*_t14;
  const double _t52 = _t51*_t6;
  const double _t53 = _t32*_t36;
  const double _t54 = 1.0790666666666666*_t14;
  const double _t55 = 1.7984444444444445*_t22;
  const double _t56 = 0.5994814814814815*_t3;
  const double _t57 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t58 = (0.1e1 / (_t34 * _t34));
  const double _t59 = 0.00043555555555555546*_t15*_t5 - 0.22222222222222221*_t35*_t47 + 56.68934240362811*_t57*_t58;
  const double _t60 = -0.53953333333333331*_t14*_t20*_t59 + _t21*_t56 + _t37*_t55;
  const double _t61 = _t12*_t26;
  const double _t62 = (0.10e2 / 0.9e1)*_t61;
  const double _t63 = my_piecewise3(_t17, 0, _t39*_t62*(0.8e1*_t40 - 0.5e1)) + my_piecewise3(_t9, 0, _t28*_t62*(0.8e1*_t29 - 0.5e1));
  const double _t64 = _t36*_t41;
  const double _t65 = 0.89922222222222226*_t22;
  const double _t66 = (0.1e1 / (POW_1_3(nb)));
  const double _t67 = my_piecewise3(_t17, 0, _t49*(_t18*_t48 - _t39*_t46 + _t66)) + my_piecewise3(_t9, 0, _t13*_t44);
  const double _t68 = 2.6976666666666667*_t22;
  const double _t69 = _t50*_t6;
  const double _t70 = _t22*_t53;
  const double _t71 = 1.6185999999999998*_t14;
  const double _t72 = _t36*_t50;
  const double _t73 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t74 = (0.880e3 / 0.27e2)*_t73;
  const double _t75 = (0.1e1 / (na * POW_1_3(na)));
  const double _t76 = 0.15e2*_t7;
  const double _t77 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t78 = 0.44e2*_t11;
  const double _t79 = (0.20e2 / 0.27e2)*_t30;
  const double _t80 = my_piecewise3(_t17, 0, -_t19*_t74) + my_piecewise3(_t9, 0, _t79*(0.60e2*_t28*_t47 - _t45*_t76 - _t75 - _t77*_t78));
  const double _t81 = 1.7984444444444445*_t3;
  const double _t82 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t83 = 0.00072592592592592576*_t26*_t5 - 0.37037037037037035*_t35*_t77 - 19282.089252934729*_t43*_t82 + 170.06802721088434*_t58/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t84 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t85 = -2.6976666666666667*_t20*_t22*_t59 + _t20*_t51*_t83 - 0.19982716049382715*_t20*_t6*_t84 + _t37*_t81;
  const double _t86 = 1.198962962962963*_t3;
  const double _t87 = _t12*_t43;
  const double _t88 = (0.80e2 / 0.27e2)*_t87;
  const double _t89 = 0.5e1*_t45;
  const double _t90 = (0.20e2 / 0.27e2)*_t61;
  const double _t91 = my_piecewise3(_t17, 0, _t39*_t88*(0.5e1 - 0.11e2*_t40)) + my_piecewise3(_t9, 0, _t90*(0.40e2*_t28*_t7 - _t47*_t78 - _t89));
  const double _t92 = _t36*_t63;
  const double _t93 = _t6*_t63;
  const double _t94 = _t54*_t92 + _t55*_t93 + _t85;
  const double _t95 = 0.5e1*_t66;
  const double _t96 = 0.44e2*_t18;
  const double _t97 = my_piecewise3(_t17, 0, _t90*(0.40e2*_t39*_t7 - _t47*_t96 - _t95)) + my_piecewise3(_t9, 0, _t28*_t88*(0.5e1 - 0.11e2*_t29));
  const double _t98 = _t36*_t67;
  const double _t99 = _t6*_t67;
  const double _t100 = _t22*_t64;
  const double _t101 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t102 = my_piecewise3(_t17, 0, _t79*(-_t101 + 0.60e2*_t39*_t47 - _t66*_t76 - _t77*_t96)) + my_piecewise3(_t9, 0, -_t13*_t74);
  const double _t103 = 10.790666666666667*_t22;
  const double _t104 = 3.5968888888888886*_t3;
  const double _t105 = (0.12320e5 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t106 = 0.5e1*_t75;
  const double _t107 = 0.60e2*_t47;
  const double _t108 = 0.220e3*_t77;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t110 = 0.154e3*_t109;
  const double _t111 = (0.80e2 / 0.81e2)*_t30;
  const double _t112 = 2.1581333333333332*_t14;
  const double _t113 = _t36*_t80;
  const double _t114 = _t32*_t83;
  const double _t115 = 3.596888888888889*_t22;
  const double _t116 = _t6*_t80;
  const double _t117 = _t3*_t53;
  const double _t118 = _t115*_t20*_t83 - 0.53953333333333331*_t14*_t20*(-0.98765432098765438*_t109*_t35 + 0.001935802469135802*_t43*_t5 - 128547.26168623153*_t73*_t82 + 9837800.6392524112/(pow(_t1, 0.5e1)*(_t34 * _t34 * _t34 * _t34)) + 629.88158226253461*_t58/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) - 3.5968888888888886*_t20*_t3*_t59 - 0.7993086419753086*_t20*_t36*_t84 + 0.26643621399176953*_t21*_t57;
  const double _t119 = _t6*_t91;
  const double _t120 = 5.3953333333333333*_t22;
  const double _t121 = _t36*_t91;
  const double _t122 = (0.880e3 / 0.81e2)*_t12*_t73;
  const double _t123 = 0.120e3*_t7;
  const double _t124 = 0.660e3*_t47;
  const double _t125 = 0.616e3*_t77;
  const double _t126 = (0.20e2 / 0.81e2)*_t61;
  const double _t127 = _t41*_t83;
  const double _t128 = _t118 + _t120*_t92 - 1.6185999999999998*_t14*_t59*_t63 + _t81*_t93;
  const double _t129 = 0.55e2*_t7;
  const double _t130 = 0.77e2*_t47;
  const double _t131 = (0.160e3 / 0.81e2)*_t87;
  const double _t132 = _t36*_t97;
  const double _t133 = _t6*_t97;
  const double _t134 = _t3*_t64;
  const double _t135 = 0.5e1*_t101;
  const double _t136 = _t102*_t36;
  const double _t137 = _t102*_t6;

  const double zk = -0.53953333333333331*_t21*_t24;
  const double dF_dna = -_t24*(_t25*_t33 + _t38);
  const double dF_dnb = -_t24*(_t25*_t42 + _t38);
  const double d2F_dna2 = _t23*(-_t33*_t55 - _t50*_t52 - _t53*_t54 - _t60);
  const double d2F_dna_dnb = _t23*(-_t33*_t65 - _t42*_t65 - _t51*_t53 - _t51*_t64 - _t52*_t63 - _t60);
  const double d2F_dnb2 = _t23*(-_t42*_t55 - _t52*_t67 - _t54*_t64 - _t60);
  const double d3F_dna3 = _t23*(1.6185999999999998*_t14*_t32*_t59 - _t33*_t81 - _t52*_t80 - _t68*_t69 - 5.3953333333333333*_t70 - _t71*_t72 - _t85);
  const double d3F_dna2_dnb = _t23*(1.0790666666666666*_t14*_t32*_t59 + 0.53953333333333331*_t14*_t41*_t59 - _t33*_t86 - _t42*_t56 - _t51*_t72 - _t52*_t91 - _t55*_t64 - _t65*_t69 - 3.596888888888889*_t70 - _t94);
  const double d3F_dna_dnb2 = _t23*(-3.596888888888889*_t100 + 0.53953333333333331*_t14*_t32*_t59 + 1.0790666666666666*_t14*_t41*_t59 - _t33*_t56 - _t42*_t86 - _t51*_t98 - _t52*_t97 - _t53*_t55 - _t65*_t99 - _t94);
  const double d3F_dnb3 = _t23*(-5.3953333333333333*_t100 - _t102*_t52 + 1.6185999999999998*_t14*_t41*_t59 - _t42*_t81 - _t68*_t99 - _t71*_t98 - _t85);
  const double d4F_dna4 = _t23*(-_t103*_t72 - _t104*_t69 - _t112*_t113 - _t112*_t114 - _t115*_t116 - 7.193777777777778*_t117 - _t118 + 3.2371999999999996*_t14*_t50*_t59 + 10.790666666666667*_t22*_t32*_t59 + 0.7993086419753086*_t32*_t6*_t84 - _t52*(my_piecewise3(_t17, 0, _t105*_t19) + my_piecewise3(_t9, 0, _t111*(_t106*_t7 + _t107*_t45 - _t108*_t28 + _t11*_t110 + (0.1e1 / (na * na * POW_1_3(na)))))));
  const double d4F_dna3_dnb = _t23*(-_t113*_t51 - _t114*_t71 - _t116*_t65 - 5.3953333333333333*_t117 - _t119*_t68 - _t120*_t72 - _t121*_t71 - _t127*_t51 - _t128 + 1.6185999999999998*_t14*_t50*_t59 + 8.093*_t22*_t32*_t59 + 2.6976666666666667*_t22*_t41*_t59 - 1.7984444444444443*_t3*_t69 + 0.5994814814814815*_t32*_t6*_t84 + 0.19982716049382715*_t41*_t6*_t84 - _t52*(my_piecewise3(_t17, 0, _t122*_t39*(0.14e2*_t40 - 0.5e1)) + my_piecewise3(_t9, 0, _t126*(_t106 + _t11*_t125 + _t123*_t45 - _t124*_t28))) - _t64*_t81);
  const double d4F_dna2_dnb2 = _t23*(-_t114*_t54 - 3.596888888888889*_t117 - _t118 - _t119*_t55 - _t121*_t54 - _t127*_t54 - _t132*_t54 - _t133*_t55 - 3.596888888888889*_t134 + 0.53953333333333331*_t14*_t50*_t59 + 2.1581333333333332*_t14*_t59*_t63 + 0.53953333333333331*_t14*_t59*_t67 + 5.3953333333333333*_t22*_t32*_t59 + 5.3953333333333333*_t22*_t41*_t59 - 7.193777777777778*_t22*_t92 - 2.397925925925926*_t3*_t93 + 0.3996543209876543*_t32*_t6*_t84 + 0.3996543209876543*_t41*_t6*_t84 - _t52*(my_piecewise3(_t17, 0, _t131*(-_t129*_t39 + _t130*_t18 + _t95)) + my_piecewise3(_t9, 0, _t131*(_t11*_t130 - _t129*_t28 + _t89))) - _t55*_t72 - _t55*_t98 - _t56*_t69 - _t56*_t99);
  const double d4F_dna_dnb3 = _t23*(-_t114*_t51 - _t120*_t98 - _t127*_t71 - _t128 - _t132*_t71 - _t133*_t68 - 5.3953333333333333*_t134 - _t136*_t51 - _t137*_t65 + 1.6185999999999998*_t14*_t59*_t67 + 2.6976666666666667*_t22*_t32*_t59 + 8.093*_t22*_t41*_t59 + 0.19982716049382715*_t32*_t6*_t84 + 0.5994814814814815*_t41*_t6*_t84 - _t52*(my_piecewise3(_t17, 0, _t126*(_t123*_t66 - _t124*_t39 + _t125*_t18 + _t135)) + my_piecewise3(_t9, 0, _t122*_t28*(0.14e2*_t29 - 0.5e1))) - _t53*_t81 - _t81*_t99);
  const double d4F_dnb4 = _t23*(-_t103*_t98 - _t104*_t99 - _t112*_t127 - _t112*_t136 - _t115*_t137 - _t118 - 7.193777777777778*_t134 + 3.2371999999999996*_t14*_t59*_t67 + 10.790666666666667*_t22*_t41*_t59 + 0.7993086419753086*_t41*_t6*_t84 - _t52*(my_piecewise3(_t17, 0, _t111*(_t107*_t66 - _t108*_t39 + _t110*_t18 + _t135*_t7 + (0.1e1 / (nb * nb * POW_1_3(nb))))) + my_piecewise3(_t9, 0, _t105*_t13)));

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
