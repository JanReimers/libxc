/*
  Generated from python/lda_exc/lda_c_rc04.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rc04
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

static inline void phi(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = atan(_t3);
  const double _t5 = 0.65586800000000001*_t4 - 0.89788900000000005;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.3e1*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double _t9 = (_t3 * _t3) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t1*_t2;

  const double f = -_t1*_t6;
  const double df_dzeta = -_t7*_t8;
  const double d2f_dzeta2 = -_hc0[0]*_t7*(_hc0[0]*_hc0[2] + 0.2e1*((_hc0[1]) * (_hc0[1])));
  const double df_drs = _t11*(-2.0837169031160001*_t10 + _t2*_t5);
  const double d2f_drs_dzeta = _t2*_t8*(-6.2511507093479999*_t10 + 0.3e1*_t2*_t5);
  const double d2f_drs2 = _t11*(4.1674338062320002*_t10*_t2 - (1.311736*_t4 - 1.7957780000000001)/(rs * rs) + (42.064260253080022*rs + 64.721141575412403)/(_t9 * _t9));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = _t4/_t2;
  const double _t6 = 1.5885184999999999*_t5 + 4.8882700000000003;
  const double _t7 = atan(_t6);
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3;
  const double _t9 = _t2*_t8;
  const double _t10 = (_t6 * _t6) + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));

  const double zk = -_t1*_t9*(0.21862266666666666*_t7 - 0.29929633333333333);
  const double dF_dna = _t1*(0.69457230103866663*_t11 - _t9*(0.29149688888888886*_t7 - 0.39906177777777779));
  const double d2F_dna2 = _t1*(0.92609640138488891*_t11/na - _t8*(0.09716562962962963*_t7 - 0.13302059259259258)/(POW_1_3(na) * POW_1_3(na)) + _t4*(1.168451673696667*_t5 + 3.5956189764117994)/((_t10 * _t10)*(na * POW_1_3(na))));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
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
  const double _t8 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = _t7*_t8;
  const double _t10 = my_piecewise3(_t4, _t5, _t6*_t9);
  const double _t11 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = my_piecewise3(_t11, _t5, _t12*_t9);
  const double _t14 = _t10 + _t13;
  const double _t15 = POW_1_3(_t1);
  const double _t16 = POW_1_3(0.6e1);
  const double _t17 = M_CBRTPI;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t16*_t18/_t15;
  const double _t20 = 1.5885184999999999*_t19 + 4.8882700000000003;
  const double _t21 = atan(_t20);
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t17;
  const double _t23 = _t15*_t22;
  const double _t24 = _t12*_t7;
  const double _t25 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t27 = (0.1e1 / (POW_1_3(na)));
  const double _t28 = _t2*_t6;
  const double _t29 = (0.2e1 / 0.3e1)*_t9;
  const double _t30 = my_piecewise3(_t11, 0, -_t24*_t26) + my_piecewise3(_t4, 0, _t29*(_t27 - _t28));
  const double _t31 = 0.65586800000000001*_t21 - 0.89788900000000005;
  const double _t32 = _t30*_t31;
  const double _t33 = (_t1 * POW_1_3(_t1));
  const double _t34 = _t22*_t33;
  const double _t35 = _t32*_t34;
  const double _t36 = (_t20 * _t20) + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t14*_t23;
  const double _t39 = -_t37*(0.69457230103866663*_t10 + 0.69457230103866663*_t13) + _t38*(0.29149688888888886*_t21 - 0.39906177777777779);
  const double _t40 = (_t14 * _t14);
  const double _t41 = (0.1e1 / 0.8e1)*_t40;
  const double _t42 = _t6*_t7;
  const double _t43 = (0.1e1 / (POW_1_3(nb)));
  const double _t44 = _t12*_t2;
  const double _t45 = my_piecewise3(_t11, 0, _t29*(_t43 - _t44)) + my_piecewise3(_t4, 0, -_t26*_t42);
  const double _t46 = _t31*_t34;
  const double _t47 = 0.6e1*_t46;
  const double _t48 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t49 = 0.4e1*_t2;
  const double _t50 = (0.1e1 / (_t1 * _t1));
  const double _t51 = (0.2e1 / 0.9e1)*_t9;
  const double _t52 = 0.3e1*_t14*_t46;
  const double _t53 = _t32*_t38;
  const double _t54 = -0.3e1*_t16*_t18*_t40*(1.168451673696667*_t19 + 3.5956189764117994)/(_t33*(_t36 * _t36)) - 2.7782892041546665*_t2*_t37*_t40 + 0.3e1*_t22*_t40*_t8*(0.09716562962962963*_t21 - 0.13302059259259258);
  const double _t55 = (0.1e1 / 0.24e2)*_t14;
  const double _t56 = (0.2e1 / 0.9e1)*_t25*_t7;
  const double _t57 = _t31*_t38*_t45;

  const double zk = -0.1e1 / 0.8e1*(_t14 * _t14 * _t14)*_t23*(0.21862266666666666*_t21 - 0.29929633333333333);
  const double dF_dna = _t41*(-_t35 - _t39);
  const double dF_dnb = _t41*(-_t39 - _t45*_t46);
  const double d2F_dna2 = _t55*(12.502301418695998*_t14*_t30*_t37 - (_t30 * _t30)*_t47 - _t52*(my_piecewise3(_t11, 0, _t24*_t48) + my_piecewise3(_t4, 0, _t51*(-_t27*_t49 + 0.5e1*_t50*_t6 - 0.1e1/(na * POW_1_3(na))))) - 0.8e1*_t53 - _t54);
  const double d2F_dna_dnb = _t55*(6.251150709347999*_t14*_t30*_t37 + 6.251150709347999*_t14*_t37*_t45 - 0.6e1*_t35*_t45 - _t52*(my_piecewise3(_t11, 0, _t56*(-0.2e1*_t43 + 0.5e1*_t44)) + my_piecewise3(_t4, 0, _t56*(-0.2e1*_t27 + 0.5e1*_t28))) - 0.4e1*_t53 - _t54 - 0.4e1*_t57);
  const double d2F_dnb2 = _t55*(12.502301418695998*_t14*_t37*_t45 - (_t45 * _t45)*_t47 - _t52*(my_piecewise3(_t11, 0, _t51*(0.5e1*_t12*_t50 - _t43*_t49 - 0.1e1/(nb * POW_1_3(nb)))) + my_piecewise3(_t4, 0, _t42*_t48)) - _t54 - 0.8e1*_t57);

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
