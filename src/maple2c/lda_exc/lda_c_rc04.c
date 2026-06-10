/*
  Generated from python/lda_exc/lda_c_rc04.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rc04
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void phi(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = 0.65586800000000001*atan(_t3) - 0.89788900000000005;
  const double _t5 = _t2*_t4;

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -0.3e1*((_hc0[0]) * (_hc0[0]))*_hc0[1]*_t5;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t2*(_t2*_t4 - 2.0837169031160001/((_t3 * _t3) + 0.1e1));
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = -(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t2*(0.21862266666666666*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)) - 0.29929633333333333)*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na);
  const double _t4 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3);
  const double _t5 = atan(_t4);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t2*_t3;

  const double zk = -_t1*_t6*(0.21862266666666666*_t5 - 0.29929633333333333);
  const double dF_dna = _t1*(-_t6*(0.29149688888888886*_t5 - 0.39906177777777779) + 0.69457230103866663/((_t4 * _t4) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));

  const double zk = -0.1e1 / 0.8e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t3*(0.21862266666666666*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t3)) - 0.29929633333333333)*((my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))));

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
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = my_piecewise3(_t4, _t5, _t6*_t8);
  const double _t10 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t11 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = my_piecewise3(_t10, _t5, _t11*_t8);
  const double _t13 = _t12 + _t9;
  const double _t14 = M_CBRTPI;
  const double _t15 = POW_1_3(_t1);
  const double _t16 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t14*_t15);
  const double _t17 = atan(_t16);
  const double _t18 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t14;
  const double _t19 = _t15*_t18;
  const double _t20 = (0.2e1 / 0.3e1)*_t7/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = (0.2e1 / 0.3e1)*_t8;
  const double _t22 = (_t1 * POW_1_3(_t1))*_t18*(0.65586800000000001*_t17 - 0.89788900000000005);
  const double _t23 = _t13*_t19*(0.29149688888888886*_t17 - 0.39906177777777779) - (0.69457230103866663*_t12 + 0.69457230103866663*_t9)/((_t16 * _t16) + 0.1e1);
  const double _t24 = (0.1e1 / 0.8e1)*(_t13 * _t13);

  const double zk = -0.1e1 / 0.8e1*(_t13 * _t13 * _t13)*_t19*(0.21862266666666666*_t17 - 0.29929633333333333);
  const double dF_dna = _t24*(-_t22*(my_piecewise3(_t10, 0, -_t11*_t20) + my_piecewise3(_t4, 0, _t21*(-_t2*_t6 + (0.1e1 / (POW_1_3(na)))))) - _t23);
  const double dF_dnb = _t24*(-_t22*(my_piecewise3(_t10, 0, _t21*(-_t11*_t2 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t4, 0, -_t20*_t6)) - _t23);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
