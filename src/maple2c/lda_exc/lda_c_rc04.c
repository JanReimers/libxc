/*
  Generated from python/lda_exc/lda_c_rc04.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rc04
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

static inline void phi(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[5];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = atan(_t3);
  const double _t5 = 0.65586800000000001*_t4 - 0.89788900000000005;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.3e1*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = _hc0[0]*_hc0[2];
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t13 = 3.9352080000000003*_t4 - 5.3873340000000001;
  const double _t14 = _hc0[1]*_t10;
  const double _t15 = _hc0[3]*_t8;
  const double _t16 = 0.12e2*_t11;
  const double _t17 = (_t3 * _t3) + 0.1e1;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t1*_t2;
  const double _t20 = 6.2511507093479999*_t18;
  const double _t21 = _t2*_t9;
  const double _t22 = 12.502301418696*_t18;
  const double _t23 = _hc0[0]*_t2;
  const double _t24 = 37.506904256087999*_t18;
  const double _t25 = (0.1e1 / (rs * rs));
  const double _t26 = _t18*_t2;
  const double _t27 = (0.1e1 / (_t17 * _t17));
  const double _t28 = _t25*_t5;
  const double _t29 = 0.6e1*_t28;
  const double _t30 = _t2*_t22;
  const double _t31 = _t27*(126.19278075924005*rs + 194.1634247262372);
  const double _t32 = 20.187128198737998*rs + 31.060429311980002;
  const double _t33 = _t27*_t32;
  const double _t34 = (0.1e1 / (rs * rs * rs));
  const double _t35 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t36 = 40.374256397475996*rs + 62.120858623960004;
  const double _t37 = _t32*_t35*_t36;
  const double _t38 = _t2*_t27;

  const double f = -_t1*_t6;
  const double df_dzeta = -_t7*_t9;
  const double d2f_dzeta2 = -_hc0[0]*_t7*(_t10 + 0.2e1*_t11);
  const double d3f_dzeta3 = -_t2*(_t12*_t13 + 0.18e2*_t14*_t5 + 0.3e1*_t15*_t5);
  const double d4f_dzeta4 = -_t7*(0.8e1*_hc0[0]*_hc0[1]*_hc0[3] + 0.6e1*_hc0[0]*((_hc0[2]) * (_hc0[2])) + _hc0[2]*_t16 + _hc0[4]*_t8);
  const double df_drs = _t19*(-2.0837169031160001*_t18 + _t2*_t5);
  const double d2f_drs_dzeta = _t21*(0.3e1*_t2*_t5 - _t20);
  const double d3f_drs_dzeta2 = _t23*(0.3e1*_hc0[0]*_hc0[2]*_t2*_t5 - _t10*_t20 + 0.6e1*_t11*_t2*_t5 - _t11*_t22);
  const double d4f_drs_dzeta3 = _t2*(0.18e2*_hc0[0]*_hc0[1]*_hc0[2]*_t2*_t5 + 0.3e1*_hc0[3]*_t2*_t5*_t8 + _t12*_t13*_t2 - _t12*_t22 - _t14*_t24 - _t15*_t20);
  const double d2f_drs2 = _t19*(-_t25*(1.311736*_t4 - 1.7957780000000001) + 4.1674338062320002*_t26 + _t27*(42.064260253080022*rs + 64.721141575412403));
  const double d3f_drs2_dzeta = _t21*(-_t29 + _t30 + _t31);
  const double d4f_drs2_dzeta2 = _t23*(-_t10*_t29 + _t10*_t30 + 6.2511507093479999*_t10*_t33 + 25.004602837392*_t11*_t26 + 12.502301418696*_t11*_t33 - _t16*_t28);
  const double d3f_drs3 = _t19*(_t13*_t34 - _t2*_t31 - _t22*_t25 + 42.064260253080022*_t27 - 2.0837169031160001*_t37);
  const double d4f_drs3_dzeta = _t21*(-_t24*_t25 + 126.19278075924007*_t27 + 0.18e2*_t34*_t5 - 6.2511507093479999*_t37 - _t38*(378.57834227772014*rs + 582.49027417871162));
  const double d4f_drs4 = _t19*(50.009205674783999*_t18*_t34 + 8.3348676124640004*_t2*_t37 + _t25*_t27*(504.7711230369602*rs + 776.65369890494878) - _t35*(1698.3132286280113*rs + 2613.0679643030439) - _t35*(3396.6264572560226*rs + 5226.1359286060879) - 168.25704101232009*_t38 - (15.740832000000001*_t4 - 21.549336)/(rs * rs * rs * rs) + 2.0837169031160001*_t32*_t36*(60.561384596213998*rs + 93.181287935940006)/(_t17 * _t17 * _t17 * _t17));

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = _t4/_t2;
  const double _t6 = 1.5885184999999999*_t5 + 4.8882700000000003;
  const double _t7 = atan(_t6);
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = _t3*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = (_t6 * _t6);
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (_t12 * _t12));
  const double _t15 = _t14*_t4;
  const double _t16 = _t8/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = -_t1*_t10*(0.21862266666666666*_t7 - 0.29929633333333333);
  const double dF_dna = _t1*(-_t10*(0.29149688888888886*_t7 - 0.39906177777777779) + 0.69457230103866663*_t13);
  const double d2F_dna2 = _t1*(0.92609640138488891*_t13/na + _t15*(1.168451673696667*_t5 + 3.5956189764117994)/(na * POW_1_3(na)) - _t9*(0.09716562962962963*_t7 - 0.13302059259259258)/(POW_1_3(na) * POW_1_3(na)));
  const double d3F_dna3 = _t1*(1.5579355649288891*_t11*_t16/(_t12 * _t12 * _t12) - 0.61739760092325935*_t13/(na * na) - 0.38948389123222227*_t14*_t16 + _t15*(3.5272196274860333e-16*_t5 + 1.0854139809168829e-15)/(na * na * POW_1_3(na)) + _t9*(0.064777086419753077*_t7 - 0.088680395061728395)/(na * POW_1_3(na) * POW_1_3(na)));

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

  const double _t1 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = _t4/_t2;
  const double _t6 = 1.5885184999999999*_t5 + 4.8882700000000003;
  const double _t7 = atan(_t6);
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = _t3*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = (_t6 * _t6);
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (_t12 * _t12));
  const double _t15 = _t14*_t4;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t18 = _t17*_t8;
  const double _t19 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t20 = _t11*_t18*_t19;
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (M_PI));
  const double _t23 = (0.1e1 / (na * na * na * na));

  const double zk = -_t1*_t10*(0.21862266666666666*_t7 - 0.29929633333333333);
  const double dF_dna = _t1*(-_t10*(0.29149688888888886*_t7 - 0.39906177777777779) + 0.69457230103866663*_t13);
  const double d2F_dna2 = _t1*(0.92609640138488891*_t13/na + _t15*(1.168451673696667*_t5 + 3.5956189764117994)/(na * POW_1_3(na)) - _t9*(0.09716562962962963*_t7 - 0.13302059259259258)/(POW_1_3(na) * POW_1_3(na)));
  const double d3F_dna3 = _t1*(-0.61739760092325935*_t13/(na * na) - 0.38948389123222227*_t14*_t16*_t18 + _t15*(3.5272196274860333e-16*_t5 + 1.0854139809168829e-15)/(na * na * POW_1_3(na)) + 1.5579355649288891*_t16*_t20 + _t9*(0.064777086419753077*_t7 - 0.088680395061728395)/(na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dna4 = _t1*(1.0289960015387656*_t13/(na * na * na) + 1.0386237099525923*_t14*_t17*_t21*_t8 - _t15*(1.0386237099525941*_t5 + 3.1961057568104918)/(na * na * na * POW_1_3(na)) - _t16*_t9*(0.10796181069958848*_t7 - 0.14780065843621401) - _t19*_t22*_t23*(23.587683730944587*_t5 + 72.585221230640073) - 4.1544948398103694*_t20*_t21 + 29.697713600369891*_t22*_t23*(_t6 * _t6 * _t6)/(_t12 * _t12 * _t12 * _t12));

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5/_t2;
  const double _t7 = 1.5885184999999999*_t6 + 4.8882700000000003;
  const double _t8 = atan(_t7);
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*_t2;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = -_t12*(_t13 - 0.2e1*na) <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t19 = _t17*_t18;
  const double _t20 = my_piecewise3(_t14, _t15, _t16*_t19);
  const double _t21 = -_t12*(_t13 - 0.2e1*nb) <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = my_piecewise3(_t21, _t15, _t19*_t22);
  const double _t24 = _t20 + _t23;
  const double _t25 = (_t24 * _t24 * _t24);
  const double _t26 = _t17*_t22;
  const double _t27 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t28 = (0.2e1 / 0.3e1)*_t27;
  const double _t29 = (0.1e1 / (POW_1_3(na)));
  const double _t30 = -_t29;
  const double _t31 = _t12*_t16;
  const double _t32 = (0.2e1 / 0.3e1)*_t19;
  const double _t33 = my_piecewise3(_t14, 0, _t32*(-_t30 - _t31)) + my_piecewise3(_t21, 0, -_t26*_t28);
  const double _t34 = 0.65586800000000001*_t8 - 0.89788900000000005;
  const double _t35 = _t33*_t34;
  const double _t36 = (_t1 * POW_1_3(_t1));
  const double _t37 = _t10*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = (_t7 * _t7);
  const double _t40 = _t39 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t11*_t24;
  const double _t43 = -_t41*(0.69457230103866663*_t20 + 0.69457230103866663*_t23) + _t42*(0.29149688888888886*_t8 - 0.39906177777777779);
  const double _t44 = (_t24 * _t24);
  const double _t45 = (0.1e1 / 0.8e1)*_t44;
  const double _t46 = _t16*_t17;
  const double _t47 = (0.1e1 / (POW_1_3(nb)));
  const double _t48 = -_t47;
  const double _t49 = _t12*_t22;
  const double _t50 = my_piecewise3(_t14, 0, -_t28*_t46) + my_piecewise3(_t21, 0, _t32*(-_t48 - _t49));
  const double _t51 = _t34*_t37;
  const double _t52 = _t50*_t51;
  const double _t53 = (_t33 * _t33);
  const double _t54 = 0.6e1*_t51;
  const double _t55 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t56 = (0.10e2 / 0.9e1)*_t55;
  const double _t57 = (0.1e1 / (na * POW_1_3(na)));
  const double _t58 = 0.4e1*_t12;
  const double _t59 = (0.1e1 / (_t1 * _t1));
  const double _t60 = (0.2e1 / 0.9e1)*_t19;
  const double _t61 = my_piecewise3(_t14, 0, _t60*(0.5e1*_t16*_t59 - _t29*_t58 - _t57)) + my_piecewise3(_t21, 0, _t26*_t56);
  const double _t62 = _t24*_t61;
  const double _t63 = 0.3e1*_t51;
  const double _t64 = _t35*_t42;
  const double _t65 = _t10*_t18;
  const double _t66 = (0.1e1 / (_t36));
  const double _t67 = (0.1e1 / (_t40 * _t40));
  const double _t68 = -2.7782892041546665*_t12*_t41*_t44 - 0.3e1*_t3*_t44*_t5*_t66*_t67*(1.168451673696667*_t6 + 3.5956189764117994) + 0.3e1*_t44*_t65*(0.09716562962962963*_t8 - 0.13302059259259258);
  const double _t69 = (0.1e1 / 0.24e2)*_t24;
  const double _t70 = _t17*_t27;
  const double _t71 = (0.2e1 / 0.9e1)*_t70;
  const double _t72 = my_piecewise3(_t14, 0, _t71*(-0.2e1*_t29 + 0.5e1*_t31)) + my_piecewise3(_t21, 0, _t71*(-0.2e1*_t47 + 0.5e1*_t49));
  const double _t73 = _t24*_t63;
  const double _t74 = _t34*_t42;
  const double _t75 = _t50*_t74;
  const double _t76 = (_t50 * _t50);
  const double _t77 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t78 = my_piecewise3(_t14, 0, _t46*_t56) + my_piecewise3(_t21, 0, _t60*(0.5e1*_t22*_t59 - _t47*_t58 - _t77));
  const double _t79 = (0.1e1 / 0.4e1)*_t51;
  const double _t80 = _t53*_t74;
  const double _t81 = _t34*_t44;
  const double _t82 = _t11*_t81;
  const double _t83 = _t61*_t82;
  const double _t84 = (0.1e1 / 0.6e1)*_t65;
  const double _t85 = _t35*_t44;
  const double _t86 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t87 = 0.3e1*_t12;
  const double _t88 = 0.15e2*_t59;
  const double _t89 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t90 = 0.20e2*_t16;
  const double _t91 = (0.4e1 / 0.27e2)*_t19;
  const double _t92 = _t45*_t51;
  const double _t93 = _t25*_t41*_t59;
  const double _t94 = 0.064777086419753077*_t8 - 0.088680395061728395;
  const double _t95 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t96 = _t25*_t55*_t67*_t9*_t95;
  const double _t97 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t98 = 3.5272196274860333e-16*_t6 + 1.0854139809168829e-15;
  const double _t99 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t100 = -0.1e1 / 0.8e1*_t25*_t27*_t4*_t9*_t94 - 0.1e1 / 0.8e1*_t25*_t3*_t5*_t67*_t97*_t98 - 0.19474194561611113*_t25*_t39*_t55*_t9*_t95*_t99 + 0.077174700115407419*_t93 + 0.048685486404027783*_t96;
  const double _t101 = _t50*_t81;
  const double _t102 = 0.4e1*_t65;
  const double _t103 = 0.8e1*_t65;
  const double _t104 = (0.20e2 / 0.27e2)*_t17*_t55;
  const double _t105 = 0.10e2*_t12;
  const double _t106 = (0.4e1 / 0.27e2)*_t70;
  const double _t107 = 0.9e1*_t44*_t51;
  const double _t108 = 0.18e2*_t52;
  const double _t109 = 0.36e2*_t24*_t72;
  const double _t110 = -75.013808512175984*_t24*_t33*_t41*_t50 - 0.9e1*_t25*_t27*_t4*_t9*_t94 - 0.9e1*_t25*_t3*_t5*_t67*_t97*_t98 - 14.021420084360003*_t25*_t39*_t55*_t9*_t95*_t99 - 37.506904256087992*_t41*_t44*_t72 + 0.48e2*_t50*_t64 + 0.24e2*_t72*_t82 + 5.5565784083093339*_t93 + 3.5053550210900006*_t96;
  const double _t111 = 0.20e2*_t22;
  const double _t112 = _t78*_t82;
  const double _t113 = 0.18e2*_t38;
  const double _t114 = _t74*_t76;
  const double _t115 = _t24*_t78;

  const double zk = -0.1e1 / 0.8e1*_t11*_t25*(0.21862266666666666*_t8 - 0.29929633333333333);
  const double dF_dna = _t45*(-_t38 - _t43);
  const double dF_dnb = _t45*(-_t43 - _t52);
  const double d2F_dna2 = _t69*(12.502301418695998*_t24*_t33*_t41 - _t53*_t54 - _t62*_t63 - 0.8e1*_t64 - _t68);
  const double d2F_dna_dnb = _t69*(6.251150709347999*_t24*_t33*_t41 + 6.251150709347999*_t24*_t41*_t50 - 0.6e1*_t38*_t50 - 0.4e1*_t64 - _t68 - _t72*_t73 - 0.4e1*_t75);
  const double d2F_dnb2 = _t69*(12.502301418695998*_t24*_t41*_t50 - _t54*_t76 - _t68 - _t73*_t78 - 0.8e1*_t75);
  const double d3F_dna3 = -_t100 + 1.0418584515579998*_t12*_t33*_t41*_t44 + 1.5627876773369995*_t24*_t41*_t53 + 0.8275057123406182*_t3*_t33*_t44*_t5*_t66*_t67*_t7 - (_t33 * _t33 * _t33)*_t79 - 0.3e1 / 0.4e1*_t38*_t62 + 0.78139383866849976*_t41*_t44*_t61 - _t80 - 0.1e1 / 0.2e1*_t83 - _t84*_t85 - _t92*(my_piecewise3(_t14, 0, _t91*(_t29*_t88 + _t57*_t87 - _t89*_t90 + 0.2e1/(na * na * POW_1_3(na)))) + my_piecewise3(_t21, 0, -_t26*_t86));
  const double d3F_dna2_dnb = -0.1e1 / 0.72e2*_t101*_t102 - 0.1e1 / 0.72e2*_t103*_t85 - 0.1e1 / 0.72e2*_t107*(my_piecewise3(_t14, 0, _t106*(_t105*_t29 + _t57 - _t59*_t90)) + my_piecewise3(_t21, 0, _t104*(-_t48 - 0.4e1*_t49))) - 0.1e1 / 0.72e2*_t108*_t53 - 0.1e1 / 0.72e2*_t108*_t62 - 0.1e1 / 0.72e2*_t109*_t38 - 0.1e1 / 0.72e2*_t110 + 0.69457230103866663*_t12*_t33*_t41*_t44 + 0.34728615051933331*_t12*_t41*_t44*_t50 + 0.52092922577899992*_t24*_t41*_t53 + 0.55167047489374554*_t3*_t33*_t44*_t5*_t66*_t67*_t7 + 0.27583523744687277*_t3*_t44*_t5*_t50*_t66*_t67*_t7 + 0.26046461288949996*_t41*_t44*_t61 - 0.1e1 / 0.3e1*_t80 - 0.1e1 / 0.6e1*_t83;
  const double d3F_dna_dnb2 = -0.1e1 / 0.72e2*_t101*_t103 - 0.1e1 / 0.72e2*_t102*_t85 - 0.1e1 / 0.72e2*_t107*(my_piecewise3(_t14, 0, _t104*(-_t30 - 0.4e1*_t31)) + my_piecewise3(_t21, 0, _t106*(_t105*_t47 - _t111*_t59 + _t77))) - 0.1e1 / 0.72e2*_t109*_t52 - 0.1e1 / 0.72e2*_t110 - 0.1e1 / 0.6e1*_t112 - 0.1e1 / 0.72e2*_t113*_t115 - 0.1e1 / 0.72e2*_t113*_t76 - 0.1e1 / 0.3e1*_t114 + 0.34728615051933331*_t12*_t33*_t41*_t44 + 0.69457230103866663*_t12*_t41*_t44*_t50 + 0.52092922577899992*_t24*_t41*_t76 + 0.27583523744687277*_t3*_t33*_t44*_t5*_t66*_t67*_t7 + 0.55167047489374554*_t3*_t44*_t5*_t50*_t66*_t67*_t7 + 0.26046461288949996*_t41*_t44*_t78;
  const double d3F_dnb3 = -_t100 - _t101*_t84 - 0.1e1 / 0.2e1*_t112 - _t114 - 0.3e1 / 0.4e1*_t115*_t52 + 1.0418584515579998*_t12*_t41*_t44*_t50 + 1.5627876773369995*_t24*_t41*_t76 + 0.8275057123406182*_t3*_t44*_t5*_t50*_t66*_t67*_t7 + 0.78139383866849976*_t41*_t44*_t78 - (_t50 * _t50 * _t50)*_t79 - _t92*(my_piecewise3(_t14, 0, -_t46*_t86) + my_piecewise3(_t21, 0, _t91*(-_t111*_t89 + _t47*_t88 + _t77*_t87 + 0.2e1/(nb * nb * POW_1_3(nb)))));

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
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t6/_t2;
  const double _t8 = 1.5885184999999999*_t7 + 4.8882700000000003;
  const double _t9 = atan(_t8);
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t11 = _t10*_t4;
  const double _t12 = _t11*_t2;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = -_t13*_t15 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = _t19*_t20;
  const double _t22 = my_piecewise3(_t16, _t17, _t18*_t21);
  const double _t23 = _t14 - 0.2e1*nb;
  const double _t24 = -_t13*_t23 <= 0;
  const double _t25 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = my_piecewise3(_t24, _t17, _t21*_t25);
  const double _t27 = _t22 + _t26;
  const double _t28 = (_t27 * _t27 * _t27);
  const double _t29 = (0.1e1 / 0.8e1)*_t28;
  const double _t30 = _t19*_t25;
  const double _t31 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t33 = -_t30*_t32;
  const double _t34 = (0.1e1 / (POW_1_3(na)));
  const double _t35 = -_t34;
  const double _t36 = _t13*_t18;
  const double _t37 = (0.2e1 / 0.3e1)*_t21;
  const double _t38 = _t37*(-_t35 - _t36);
  const double _t39 = my_piecewise3(_t16, 0, _t38) + my_piecewise3(_t24, 0, _t33);
  const double _t40 = 0.65586800000000001*_t9 - 0.89788900000000005;
  const double _t41 = _t39*_t40;
  const double _t42 = (_t1 * POW_1_3(_t1));
  const double _t43 = _t11*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = (_t8 * _t8);
  const double _t46 = _t45 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t12*_t27;
  const double _t49 = -_t47*(0.69457230103866663*_t22 + 0.69457230103866663*_t26) + _t48*(0.29149688888888886*_t9 - 0.39906177777777779);
  const double _t50 = (_t27 * _t27);
  const double _t51 = (0.1e1 / 0.8e1)*_t50;
  const double _t52 = _t18*_t19;
  const double _t53 = -_t32*_t52;
  const double _t54 = (0.1e1 / (POW_1_3(nb)));
  const double _t55 = -_t54;
  const double _t56 = _t13*_t25;
  const double _t57 = _t37*(-_t55 - _t56);
  const double _t58 = my_piecewise3(_t16, 0, _t53) + my_piecewise3(_t24, 0, _t57);
  const double _t59 = _t40*_t43;
  const double _t60 = _t58*_t59;
  const double _t61 = (_t39 * _t39);
  const double _t62 = 0.6e1*_t59;
  const double _t63 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t64 = (0.10e2 / 0.9e1)*_t63;
  const double _t65 = (0.1e1 / (na * POW_1_3(na)));
  const double _t66 = 0.4e1*_t13;
  const double _t67 = (0.1e1 / (_t1 * _t1));
  const double _t68 = (0.2e1 / 0.9e1)*_t21;
  const double _t69 = my_piecewise3(_t16, 0, _t68*(0.5e1*_t18*_t67 - _t34*_t66 - _t65)) + my_piecewise3(_t24, 0, _t30*_t64);
  const double _t70 = _t59*_t69;
  const double _t71 = 0.3e1*_t27;
  const double _t72 = _t41*_t48;
  const double _t73 = _t11*_t20;
  const double _t74 = (0.1e1 / (_t42));
  const double _t75 = (0.1e1 / (_t46 * _t46));
  const double _t76 = -2.7782892041546665*_t13*_t47*_t50 - 0.3e1*_t3*_t5*_t50*_t74*_t75*(1.168451673696667*_t7 + 3.5956189764117994) + 0.3e1*_t50*_t73*(0.09716562962962963*_t9 - 0.13302059259259258);
  const double _t77 = (0.1e1 / 0.24e2)*_t27;
  const double _t78 = -0.2e1*_t34;
  const double _t79 = _t19*_t31;
  const double _t80 = (0.2e1 / 0.9e1)*_t79;
  const double _t81 = -0.2e1*_t54;
  const double _t82 = my_piecewise3(_t16, 0, _t80*(0.5e1*_t36 + _t78)) + my_piecewise3(_t24, 0, _t80*(0.5e1*_t56 + _t81));
  const double _t83 = _t59*_t71;
  const double _t84 = _t40*_t48;
  const double _t85 = _t58*_t84;
  const double _t86 = 0.4e1*_t85;
  const double _t87 = 0.4e1*_t72;
  const double _t88 = _t44*_t58;
  const double _t89 = (_t58 * _t58);
  const double _t90 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t91 = my_piecewise3(_t16, 0, _t52*_t64) + my_piecewise3(_t24, 0, _t68*(0.5e1*_t25*_t67 - _t54*_t66 - _t90));
  const double _t92 = (_t39 * _t39 * _t39);
  const double _t93 = (0.1e1 / 0.4e1)*_t59;
  const double _t94 = _t61*_t84;
  const double _t95 = _t12*_t40;
  const double _t96 = _t50*_t95;
  const double _t97 = _t69*_t96;
  const double _t98 = _t50*_t73;
  const double _t99 = _t41*_t98;
  const double _t100 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t101 = (0.80e2 / 0.27e2)*_t100;
  const double _t102 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t103 = 0.3e1*_t13;
  const double _t104 = 0.15e2*_t67;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t106 = 0.20e2*_t18;
  const double _t107 = (0.4e1 / 0.27e2)*_t21;
  const double _t108 = my_piecewise3(_t16, 0, _t107*(0.2e1*_t102 + _t103*_t65 + _t104*_t34 - _t105*_t106)) + my_piecewise3(_t24, 0, -_t101*_t30);
  const double _t109 = _t51*_t59;
  const double _t110 = _t27*_t44;
  const double _t111 = (0.3e1 / 0.4e1)*_t69;
  const double _t112 = _t28*_t47*_t67;
  const double _t113 = 0.064777086419753077*_t9 - 0.088680395061728395;
  const double _t114 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t115 = _t10*_t114;
  const double _t116 = _t115*_t63;
  const double _t117 = _t116*_t28*_t75;
  const double _t118 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t119 = 3.5272196274860333e-16*_t7 + 1.0854139809168829e-15;
  const double _t120 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t121 = -0.1e1 / 0.8e1*_t10*_t113*_t28*_t31*_t4 - 0.19474194561611113*_t10*_t114*_t120*_t28*_t45*_t63 + 0.077174700115407419*_t112 + 0.048685486404027783*_t117 - 0.1e1 / 0.8e1*_t118*_t119*_t28*_t3*_t5*_t75;
  const double _t122 = _t40*_t98;
  const double _t123 = _t122*_t58;
  const double _t124 = _t19*_t63;
  const double _t125 = (0.20e2 / 0.27e2)*_t124;
  const double _t126 = 0.10e2*_t13;
  const double _t127 = (0.4e1 / 0.27e2)*_t79;
  const double _t128 = my_piecewise3(_t16, 0, _t127*(-_t106*_t67 + _t126*_t34 + _t65)) + my_piecewise3(_t24, 0, _t125*(-_t55 - 0.4e1*_t56));
  const double _t129 = 0.9e1*_t50*_t59;
  const double _t130 = _t58*_t61;
  const double _t131 = 0.18e2*_t59;
  const double _t132 = _t27*_t60;
  const double _t133 = 0.36e2*_t82;
  const double _t134 = -0.9e1*_t10*_t113*_t28*_t31*_t4 - 14.021420084360003*_t10*_t114*_t120*_t28*_t45*_t63 + 5.5565784083093339*_t112 + 3.5053550210900006*_t117 - 0.9e1*_t118*_t119*_t28*_t3*_t5*_t75 - 75.013808512175984*_t27*_t39*_t47*_t58 - 37.506904256087992*_t47*_t50*_t82 + 0.48e2*_t58*_t72 + 0.24e2*_t82*_t96;
  const double _t135 = 0.20e2*_t25;
  const double _t136 = my_piecewise3(_t16, 0, _t125*(-_t35 - 0.4e1*_t36)) + my_piecewise3(_t24, 0, _t127*(_t126*_t54 - _t135*_t67 + _t90));
  const double _t137 = _t91*_t96;
  const double _t138 = _t39*_t89;
  const double _t139 = _t84*_t89;
  const double _t140 = (_t58 * _t58 * _t58);
  const double _t141 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t142 = my_piecewise3(_t16, 0, -_t101*_t52) + my_piecewise3(_t24, 0, _t107*(_t103*_t90 + _t104*_t54 - _t105*_t135 + 0.2e1*_t141));
  const double _t143 = (0.3e1 / 0.4e1)*_t91;
  const double _t144 = -_t13*_t23 <= 0;
  const double _t145 = -_t13*_t15 <= 0;
  const double _t146 = my_piecewise3(_t144, 0, _t33) + my_piecewise3(_t145, 0, _t38);
  const double _t147 = _t47*_t50*_t67;
  const double _t148 = _t146*_t147;
  const double _t149 = _t92*_t95;
  const double _t150 = _t122*_t69;
  const double _t151 = (0.880e3 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t152 = 0.8e1*_t13;
  const double _t153 = 0.80e2*_t105;
  const double _t154 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t155 = (0.8e1 / 0.81e2)*_t21;
  const double _t156 = _t40*_t73;
  const double _t157 = _t156*_t27*_t61;
  const double _t158 = _t108*_t96;
  const double _t159 = (0.3e1 / 0.4e1)*_t59;
  const double _t160 = _t159*_t27;
  const double _t161 = _t116*_t50*_t75;
  const double _t162 = _t146*_t161;
  const double _t163 = (0.1e1 / (M_PI));
  const double _t164 = -0.12982796374407404*_t10*_t100*_t114*_t28*_t75 + 0.51931185497629617*_t100*_t115*_t120*_t28*_t45 - 0.1286245001923457*_t105*_t28*_t47 + _t11*_t29*_t63*(0.10796181069958848*_t9 - 0.14780065843621401) + _t120*_t154*_t163*_t29*(23.587683730944587*_t7 + 72.585221230640073) - 3.7122142000462364*_t154*_t163*_t28*(_t8 * _t8 * _t8)/(_t46 * _t46 * _t46 * _t46) + _t29*_t6*_t75*(1.0386237099525941*_t7 + 3.1961057568104918)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t165 = my_piecewise3(_t144, 0, _t57) + my_piecewise3(_t145, 0, _t53);
  const double _t166 = _t147*_t165;
  const double _t167 = _t130*_t95;
  const double _t168 = _t128*_t96;
  const double _t169 = (0.80e2 / 0.81e2)*_t100*_t19;
  const double _t170 = 0.15e2*_t13;
  const double _t171 = 0.120e3*_t67;
  const double _t172 = (0.4e1 / 0.81e2)*_t79;
  const double _t173 = _t159*_t82;
  const double _t174 = _t161*_t165;
  const double _t175 = _t69*_t85;
  const double _t176 = _t72*_t82;
  const double _t177 = _t122*_t82;
  const double _t178 = _t27*_t41*_t58*_t73;
  const double _t179 = -2.0837169031159997*_t13*_t27*_t39*_t47*_t58 - 1.0418584515579998*_t13*_t47*_t50*_t82 + _t164 + (0.1e1 / 0.6e1)*_t177 + (0.1e1 / 0.3e1)*_t178 - 1.6550114246812362*_t27*_t3*_t39*_t5*_t58*_t74*_t75*_t8 - 0.82750571234061809*_t3*_t5*_t50*_t74*_t75*_t8*_t82;
  const double _t180 = (0.1e1 / 0.2e1)*_t27;
  const double _t181 = _t136*_t96;
  const double _t182 = _t69*_t93;
  const double _t183 = 0.16e2*_t13;
  const double _t184 = (0.20e2 / 0.81e2)*_t124;
  const double _t185 = _t156*_t27*_t89;
  const double _t186 = _t122*_t91;
  const double _t187 = _t138*_t95;
  const double _t188 = _t72*_t91;
  const double _t189 = _t82*_t85;
  const double _t190 = _t140*_t95;
  const double _t191 = _t142*_t96;

  const double zk = -_t12*_t29*(0.21862266666666666*_t9 - 0.29929633333333333);
  const double dF_dna = _t51*(-_t44 - _t49);
  const double dF_dnb = _t51*(-_t49 - _t60);
  const double d2F_dna2 = _t77*(12.502301418695998*_t27*_t39*_t47 - _t61*_t62 - _t70*_t71 - 0.8e1*_t72 - _t76);
  const double d2F_dna_dnb = _t77*(6.251150709347999*_t27*_t39*_t47 + 6.251150709347999*_t27*_t47*_t58 - _t76 - _t82*_t83 - _t86 - _t87 - 0.6e1*_t88);
  const double d2F_dnb2 = _t77*(12.502301418695998*_t27*_t47*_t58 - _t62*_t89 - _t76 - _t83*_t91 - 0.8e1*_t85);
  const double d3F_dna3 = -_t108*_t109 - _t110*_t111 - _t121 + 1.0418584515579998*_t13*_t39*_t47*_t50 + 1.5627876773369995*_t27*_t47*_t61 + 0.8275057123406182*_t3*_t39*_t5*_t50*_t74*_t75*_t8 + 0.78139383866849976*_t47*_t50*_t69 - _t92*_t93 - _t94 - 0.1e1 / 0.2e1*_t97 - 0.1e1 / 0.6e1*_t99;
  const double d3F_dna2_dnb = -0.1e1 / 0.72e2*_t110*_t133 - 0.1e1 / 0.18e2*_t123 - 0.1e1 / 0.72e2*_t128*_t129 + 0.69457230103866663*_t13*_t39*_t47*_t50 + 0.34728615051933331*_t13*_t47*_t50*_t58 - 0.1e1 / 0.72e2*_t130*_t131 - 0.1e1 / 0.4e1*_t132*_t69 - 0.1e1 / 0.72e2*_t134 + 0.52092922577899992*_t27*_t47*_t61 + 0.55167047489374554*_t3*_t39*_t5*_t50*_t74*_t75*_t8 + 0.27583523744687277*_t3*_t5*_t50*_t58*_t74*_t75*_t8 + 0.26046461288949996*_t47*_t50*_t69 - 0.1e1 / 0.3e1*_t94 - 0.1e1 / 0.6e1*_t97 - 0.1e1 / 0.9e1*_t99;
  const double d3F_dna_dnb2 = -0.1e1 / 0.4e1*_t110*_t91 - 0.1e1 / 0.9e1*_t123 - 0.1e1 / 0.72e2*_t129*_t136 + 0.34728615051933331*_t13*_t39*_t47*_t50 + 0.69457230103866663*_t13*_t47*_t50*_t58 - 0.1e1 / 0.72e2*_t131*_t138 - 0.1e1 / 0.72e2*_t132*_t133 - 0.1e1 / 0.72e2*_t134 - 0.1e1 / 0.6e1*_t137 - 0.1e1 / 0.3e1*_t139 + 0.52092922577899992*_t27*_t47*_t89 + 0.27583523744687277*_t3*_t39*_t5*_t50*_t74*_t75*_t8 + 0.55167047489374554*_t3*_t5*_t50*_t58*_t74*_t75*_t8 + 0.26046461288949996*_t47*_t50*_t91 - 0.1e1 / 0.18e2*_t99;
  const double d3F_dnb3 = -_t109*_t142 - _t121 - 0.1e1 / 0.6e1*_t123 + 1.0418584515579998*_t13*_t47*_t50*_t58 - _t132*_t143 - 0.1e1 / 0.2e1*_t137 - _t139 - _t140*_t93 + 1.5627876773369995*_t27*_t47*_t89 + 0.8275057123406182*_t3*_t5*_t50*_t58*_t74*_t75*_t8 + 0.78139383866849976*_t47*_t50*_t91;
  const double d4F_dna4 = 2.3369033473933341*_t10*_t114*_t120*_t39*_t45*_t50*_t63 + (0.4e1 / 0.27e2)*_t10*_t31*_t39*_t4*_t40*_t50 - _t108*_t110 + 1.0418584515579998*_t108*_t47*_t50 - _t109*(my_piecewise3(_t16, 0, _t155*(-_t102*_t152 - _t104*_t65 - _t153*_t34 + 0.110e3*_t154*_t18 - 0.7e1/(na * na * na * POW_1_3(na)))) + my_piecewise3(_t24, 0, _t151*_t30)) + 4.1674338062319993*_t13*_t27*_t47*_t61 + 2.0837169031159997*_t13*_t47*_t50*_t69 - 0.92609640138488869*_t148 - 0.4e1 / 0.3e1*_t149 - 0.1e1 / 0.3e1*_t150 - 0.2e1 / 0.3e1*_t157 - 0.2e1 / 0.3e1*_t158 - _t160*(_t69 * _t69) - 0.58422583684833351*_t162 - _t164 + 3.3100228493624724*_t27*_t3*_t5*_t61*_t74*_t75*_t8 + 6.251150709347999*_t27*_t39*_t47*_t69 + 1.6550114246812362*_t3*_t5*_t50*_t69*_t74*_t75*_t8 + 2.0837169031159997*_t47*_t92 - 0.3e1 / 0.2e1*_t61*_t70 - _t69*_t87;
  const double d4F_dna3_dnb = 1.7526775105450005*_t10*_t114*_t120*_t39*_t45*_t50*_t63 + 0.58422583684833329*_t10*_t114*_t120*_t45*_t50*_t58*_t63 + (0.1e1 / 0.9e1)*_t10*_t31*_t39*_t4*_t40*_t50 + (0.1e1 / 0.27e2)*_t10*_t31*_t4*_t40*_t50*_t58 - 0.1e1 / 0.4e1*_t108*_t132 + 0.26046461288949996*_t108*_t47*_t50 - _t109*(my_piecewise3(_t16, 0, _t172*(-0.4e1*_t102 + 0.220e3*_t105*_t18 - _t170*_t65 - _t171*_t34)) + my_piecewise3(_t24, 0, _t169*(0.11e2*_t56 + _t81))) - 0.3e1 / 0.4e1*_t110*_t128 - _t111*_t88 + 8.3266726846886741e-17*_t118*_t3*_t5*_t50*_t58*_t75*_t8 + 0.78139383866849987*_t128*_t47*_t50 + 2.0837169031159997*_t13*_t27*_t47*_t61 + 1.0418584515579998*_t13*_t47*_t50*_t69 - 0.69457230103866663*_t148 - 0.1e1 / 0.3e1*_t149 - 0.1e1 / 0.6e1*_t150 - 0.1e1 / 0.3e1*_t157 - 0.1e1 / 0.6e1*_t158 - 0.43816937763625013*_t162 - 0.23152410034622223*_t166 - _t167 - 0.1e1 / 0.2e1*_t168 - _t173*_t61 - 0.14605645921208332*_t174 - _t175 - 0.2e1*_t176 - _t179 + 1.6550114246812362*_t27*_t3*_t5*_t61*_t74*_t75*_t8 + 1.5627876773369997*_t27*_t39*_t47*_t69 + 3.1255753546739995*_t27*_t39*_t47*_t82 + 1.5627876773369997*_t27*_t47*_t58*_t69 - 0.3e1 / 0.4e1*_t27*_t70*_t82 + 0.82750571234061809*_t3*_t5*_t50*_t69*_t74*_t75*_t8 + 1.5627876773369997*_t47*_t58*_t61 + 0.52092922577899992*_t47*_t92 - _t69*_t72;
  const double d4F_dna2_dnb2 = 1.1684516736966666*_t10*_t114*_t120*_t39*_t45*_t50*_t63 + 1.1684516736966666*_t10*_t114*_t120*_t45*_t50*_t58*_t63 + (0.2e1 / 0.27e2)*_t10*_t31*_t39*_t4*_t40*_t50 + (0.2e1 / 0.27e2)*_t10*_t31*_t4*_t40*_t50*_t58 - _t109*(my_piecewise3(_t16, 0, _t184*(0.44e2*_t18*_t67 - _t183*_t34 - _t65)) + my_piecewise3(_t24, 0, _t184*(-_t183*_t54 + 0.44e2*_t25*_t67 - _t90))) - 0.1e1 / 0.2e1*_t110*_t136 + 1.6653345369377348e-16*_t118*_t3*_t39*_t5*_t50*_t75*_t8 + 1.6653345369377348e-16*_t118*_t3*_t5*_t50*_t58*_t75*_t8 - _t128*_t180*_t60 + 0.52092922577899992*_t128*_t47*_t50 + 2.7782892041546665*_t13*_t27*_t39*_t47*_t58 + 0.69457230103866663*_t13*_t27*_t47*_t61 + 0.69457230103866663*_t13*_t27*_t47*_t89 + 0.34728615051933331*_t13*_t47*_t50*_t69 + 1.3891446020773333*_t13*_t47*_t50*_t82 + 0.34728615051933331*_t13*_t47*_t50*_t91 + 0.52092922577899992*_t136*_t47*_t50 - 0.46304820069244446*_t148 - 0.1e1 / 0.18e2*_t150 - 0.1e1 / 0.9e1*_t157 - 0.29211291842416665*_t162 - _t164 - 0.46304820069244446*_t166 - 0.2e1 / 0.3e1*_t167 - 0.1e1 / 0.3e1*_t168 - 0.29211291842416665*_t174 - 0.2e1 / 0.3e1*_t175 - 0.4e1 / 0.3e1*_t176 - 0.2e1 / 0.9e1*_t177 - 0.4e1 / 0.9e1*_t178 - _t180*_t59*(_t82 * _t82) - 0.1e1 / 0.3e1*_t181 - _t182*_t27*_t91 - _t182*_t89 - 0.1e1 / 0.9e1*_t185 - 0.1e1 / 0.18e2*_t186 - 0.2e1 / 0.3e1*_t187 - 0.2e1 / 0.3e1*_t188 - 0.4e1 / 0.3e1*_t189 + 2.2066818995749822*_t27*_t3*_t39*_t5*_t58*_t74*_t75*_t8 + 0.55167047489374554*_t27*_t3*_t5*_t61*_t74*_t75*_t8 + 0.55167047489374554*_t27*_t3*_t5*_t74*_t75*_t8*_t89 + 2.0837169031159997*_t27*_t39*_t47*_t82 + 1.0418584515579998*_t27*_t39*_t47*_t91 + 1.0418584515579998*_t27*_t47*_t58*_t69 + 2.0837169031159997*_t27*_t47*_t58*_t82 + 0.27583523744687277*_t3*_t5*_t50*_t69*_t74*_t75*_t8 + 1.1033409497874911*_t3*_t5*_t50*_t74*_t75*_t8*_t82 + 0.27583523744687277*_t3*_t5*_t50*_t74*_t75*_t8*_t91 + 1.0418584515579998*_t39*_t47*_t89 + 1.0418584515579998*_t47*_t58*_t61 - _t61*_t91*_t93 - _t82*_t88;
  const double d4F_dna_dnb3 = 0.58422583684833329*_t10*_t114*_t120*_t39*_t45*_t50*_t63 + 1.7526775105450003*_t10*_t114*_t120*_t45*_t50*_t58*_t63 + (0.1e1 / 0.27e2)*_t10*_t31*_t39*_t4*_t40*_t50 + (0.1e1 / 0.9e1)*_t10*_t31*_t4*_t40*_t50*_t58 - _t109*(my_piecewise3(_t16, 0, _t169*(0.11e2*_t36 + _t78)) + my_piecewise3(_t24, 0, _t172*(0.220e3*_t105*_t25 - 0.4e1*_t141 - _t170*_t90 - _t171*_t54))) - 0.1e1 / 0.4e1*_t110*_t142 + 8.3266726846886741e-17*_t118*_t3*_t39*_t5*_t50*_t75*_t8 + 2.4980018054066022e-16*_t118*_t3*_t5*_t50*_t58*_t75*_t8 + 2.0837169031159997*_t13*_t27*_t47*_t89 + 1.0418584515579998*_t13*_t47*_t50*_t91 - 0.3e1 / 0.4e1*_t132*_t136 + 0.78139383866849987*_t136*_t47*_t50 + 0.52092922577899992*_t140*_t47 + 0.26046461288949996*_t142*_t47*_t50 - _t143*_t88 - 0.23152410034622223*_t148 - _t160*_t82*_t91 - 0.14605645921208332*_t162 - 0.69457230103866674*_t166 - _t173*_t89 - 0.43816937763625008*_t174 - _t179 - 0.1e1 / 0.2e1*_t181 - 0.1e1 / 0.3e1*_t185 - 0.1e1 / 0.6e1*_t186 - _t187 - _t188 - 0.2e1*_t189 - 0.1e1 / 0.3e1*_t190 - 0.1e1 / 0.6e1*_t191 + 1.6550114246812362*_t27*_t3*_t5*_t74*_t75*_t8*_t89 + 1.5627876773369997*_t27*_t39*_t47*_t91 + 3.1255753546739995*_t27*_t47*_t58*_t82 + 1.5627876773369997*_t27*_t47*_t58*_t91 + 0.82750571234061809*_t3*_t5*_t50*_t74*_t75*_t8*_t91 + 1.5627876773369997*_t39*_t47*_t89 - _t85*_t91;
  const double d4F_dnb4 = 2.3369033473933341*_t10*_t114*_t120*_t45*_t50*_t58*_t63 + (0.4e1 / 0.27e2)*_t10*_t31*_t4*_t40*_t50*_t58 - _t109*(my_piecewise3(_t16, 0, _t151*_t52) + my_piecewise3(_t24, 0, _t155*(-_t104*_t90 - _t141*_t152 - _t153*_t54 + 0.110e3*_t154*_t25 - 0.7e1/(nb * nb * nb * POW_1_3(nb))))) + 4.1674338062319993*_t13*_t27*_t47*_t89 + 2.0837169031159997*_t13*_t47*_t50*_t91 - _t132*_t142 + 2.0837169031159997*_t140*_t47 + 1.0418584515579998*_t142*_t47*_t50 - _t160*(_t91 * _t91) - _t164 - 0.92609640138488869*_t166 - 0.58422583684833351*_t174 - 0.2e1 / 0.3e1*_t185 - 0.1e1 / 0.3e1*_t186 - 0.4e1 / 0.3e1*_t190 - 0.2e1 / 0.3e1*_t191 + 3.3100228493624724*_t27*_t3*_t5*_t74*_t75*_t8*_t89 + 6.251150709347999*_t27*_t47*_t58*_t91 + 1.6550114246812362*_t3*_t5*_t50*_t74*_t75*_t8*_t91 - 0.3e1 / 0.2e1*_t59*_t89*_t91 - _t86*_t91;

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
