/*
  Generated from python/lda_exc/lda_c_1d_loos.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_loos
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

static inline void t(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = 1.657016*rs + 0.1e1;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t6 = (0.1e1 / (rs * rs));
  const double _t7 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t8 = (0.1e1 / (rs * rs * rs));

  const double f = 1.2069889488091847*_t1*(_t3 - 0.1e1);
  const double df_drs = _t1*(-_t1*(1.2069889488091847*_t3 - 1.2069889488091847) + 1.0*_t4);
  const double d2f_drs2 = _t1*(-2.0*_t1*_t4 - 0.82850800000000002*_t5 + _t6*(2.4139778976183695*_t3 - 2.4139778976183695));
  const double d3f_drs3 = _t1*(2.4855239999999998*_t1*_t5 + 6.0*_t4*_t6 + 2.0592765181920001*_t7 - _t8*(7.2419336928551079*_t3 - 7.2419336928551079));
  const double d4f_drs4 = _t1*(-8.2371060727680003*_t1*_t7 - 24.0*_t4*_t8 - 9.9420959999999994*_t5*_t6 + (28.967734771420432*_t3 - 28.967734771420432)/(rs * rs * rs * rs) - 8.5306353476710886/pow(_t2, 0.7e1 / 0.2e1));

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
  const double na = rho[0];

  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)/na, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = log(M_SQRT2*sqrt(M_PI));

  const double zk = _t1*(0.0084499999999999992*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + _hc0[0]*(_t2 * _t2)*(1.3387289587889073 - 1.657016*_t3) - 0.1e1 / 0.72e2*_t1*_t2*(1.4686641529110158 - (M_PI * M_PI)) - (_t2 * _t2 * _t2)*(0.31069049999999998 - 0.41425400000000001*_t3));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = -0.144e3*_t10 + 0.144e3*_t14 + 1.2167999999999999*_t3 - 0.2e1*_t7;
  const double _t16 = _hc0[1]*_t1;
  const double _t17 = _hc0[0]*_t4;

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = (0.1e1 / 0.144e3)*_hc0[0]*(_hc0[0]*_t15 + _hc0[0]*_t16*(0.216e3*_t11*_t9 - 0.144e3*_t12*_t17 - 0.72e2*_t13 + 0.2e1*_t17*_t5 - 1.8251999999999988*_t2 + _t6) - _t15*_t16);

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

  const double _t1 = (0.1e1 / (na));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  const double _t20 = 0.2e1*_t5;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = -0.144e3*_t10 + 0.144e3*_t14 + 1.2167999999999999*_t3 - 0.2e1*_t7;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = _hc0[1]*_t1;
  const double _t18 = 1.8251999999999988*_t2;
  const double _t19 = _hc0[0]*_t4;
  const double _t21 = _t19*_t20;
  const double _t22 = _t12*_t19;
  const double _t23 = 0.144e3*_t22;
  const double _t24 = _t11*_t9;
  const double _t25 = 0.216e3*_t24;
  const double _t26 = 0.72e2*_t13;
  const double _t27 = -_t18 + _t21 - _t23 + _t25 - _t26 + _t6;
  const double _t28 = _hc0[0]*_t27;
  const double _t29 = _hc0[2]*_t1;
  const double _t30 = ((_hc0[1]) * (_hc0[1]))*_t1;
  const double _t31 = _hc0[1]*_t2;
  const double _t32 = _hc0[0]*_t30;
  const double _t33 = _t30*_t4;

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = (0.1e1 / 0.144e3)*_hc0[0]*(-_t15*_t17 + _t16 + _t17*_t28);
  const double d2F_dna2 = (0.1e1 / 0.288e3)*(_t15*_t30 + _t16*_t29 - _t2*(-0.288e3*_hc0[1]*_t13 + 0.8e1*_hc0[1]*_t19*_t5 - 0.576e3*_hc0[1]*_t22 + 0.864e3*_hc0[1]*_t24 + 0.4e1*_hc0[1]*_t6 - 0.144e3*_t12*_t32 - 0.288e3*_t12*_t33 - _t18*_t29 + _t20*_t33 + _t21*_t29 - _t23*_t29 + _t25*_t29 - _t26*_t29 + _t29*_t6 - 7.3007999999999953*_t31 + 0.4e1*_t32*_t5 - 3.6503999999999976*_t32 + 0.432e3*_t33*_t9) + 0.4e1*_t27*_t31 - 0.4e1*_t28*_t30)/(na * na);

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

  const double _t1 = (0.1e1 / (na));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  const double _t27 = 0.2e1*_t5;
  const double _t32 = (0.1e1 / (na * na));
  const double _t57 = 0.24e2*_t5;
  const double _t64 = 0.1728e4*_t12;
  const double _t66 = 0.5184e4*_t9;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = 0.60839999999999994*_t3;
  const double _t16 = -0.72e2*_t10 + 0.72e2*_t14 + _t15 - _t7;
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _hc0[1]*_t1;
  const double _t20 = 1.8251999999999988*_t2;
  const double _t21 = 0.72e2*_t13;
  const double _t22 = _t11*_t9;
  const double _t23 = 0.216e3*_t22;
  const double _t24 = _hc0[0]*_t4;
  const double _t25 = _t12*_t24;
  const double _t26 = 0.144e3*_t25;
  const double _t28 = _t24*_t27;
  const double _t29 = -_t21 + _t23 - _t26 + _t28 + _t6;
  const double _t30 = -_t20 + _t29;
  const double _t31 = _hc0[0]*_t30;
  const double _t33 = _hc0[2]*_t1;
  const double _t34 = ((_hc0[1]) * (_hc0[1]));
  const double _t35 = _t1*_t34;
  const double _t36 = _hc0[1]*_t2;
  const double _t37 = _hc0[0]*_t35;
  const double _t38 = _hc0[1]*_t6;
  const double _t39 = 0.864e3*_hc0[1];
  const double _t40 = _t33*_t6;
  const double _t41 = _t35*_t4;
  const double _t42 = _t37*_t5;
  const double _t43 = _hc0[1]*_t5;
  const double _t44 = -0.288e3*_hc0[1]*_t13 - 0.576e3*_hc0[1]*_t25 - 0.144e3*_t12*_t37 - 0.288e3*_t12*_t41 - _t21*_t33 + _t22*_t39 + _t23*_t33 + 0.8e1*_t24*_t43 - _t26*_t33 + _t27*_t41 + _t28*_t33 + 0.4e1*_t38 + _t40 + 0.432e3*_t41*_t9 + 0.4e1*_t42;
  const double _t45 = -_t20*_t33 - 7.3007999999999953*_t36 - 3.6503999999999976*_t37 + _t44;
  const double _t46 = 0.12e2*_hc0[0];
  const double _t47 = _hc0[3]*_t32;
  const double _t48 = _hc0[2]*_t32;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = -_t4;
  const double _t51 = _hc0[0]*_t12;
  const double _t52 = (_t50 * _t50);
  const double _t53 = 0.72e2*_t52;
  const double _t54 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t55 = _t32*_t54;
  const double _t56 = _hc0[0]*_t50;
  const double _t58 = _t33*_t56;
  const double _t59 = _t48*_t50;
  const double _t60 = 0.576e3*_t55;
  const double _t61 = _hc0[1]*_t51;
  const double _t62 = _t35*_t50;
  const double _t63 = 0.3456e4*_t50;
  const double _t65 = _hc0[1]*_t52;
  const double _t67 = _t52*_t9;

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = (0.1e1 / 0.144e3)*_hc0[0]*(-_t17*_t19 + _t18 + _t19*_t31);
  const double d2F_dna2 = (0.1e1 / 0.288e3)*_t32*(_t17*_t35 + _t18*_t33 - _t2*_t45 + 0.4e1*_t30*_t36 - 0.4e1*_t31*_t35);
  const double d3F_dna3 = (0.1e1 / 0.576e3)*(0.6e1*_hc0[0]*_hc0[1]*_hc0[2]*_t30*_t32 + 0.6e1*_hc0[0]*_t19*_t45 - _t16*_t33*_t46 - 0.6e1*_t16*_t49 - _t18*_t47 + 0.6e1*_t2*(3.650399999999999*_hc0[0]*_t1*_t34 + 7.300799999999998*_hc0[1]*_t2 + 1.8251999999999995*_hc0[2]*_t1*_t2 - _t44) - _t2*(10.951199999999995*_hc0[0]*_t49 + 0.864e3*_t12*_t33*_t52 - _t12*_t35*_t63 - _t12*_t39*_t59 + _t12*_t47*_t53 + 21.902399999999989*_t2*_t33 + _t20*_t47 + _t27*_t47*_t56 - 0.2592e4*_t33*_t67 + 43.804799999999979*_t36 + _t37*_t64 + 43.804799999999979*_t37 - 0.24e2*_t38 - 0.12e2*_t40 - 0.48e2*_t42 - _t43*_t46*_t48 + 0.48e2*_t43*_t56 + 0.6e1*_t43*_t59 - 0.144e3*_t47*_t50*_t51 - _t47*_t6 - 0.216e3*_t47*_t67 + 0.432e3*_t48*_t61 + 0.1296e4*_t49*_t50*_t9 - 0.6e1*_t5*_t55 + 3.6503999999999976*_t55 + _t57*_t58 + _t57*_t62 - _t58*_t64 - _t60*(0.23301787499999999 - 0.31069049999999998*_t8) - _t60*(1.2427619999999999*_t8 - 1.0040467190916804) - _t61*_t63 + _t62*_t66 + _t64*_t65 - _t65*_t66) + 0.6e1*_t32*_t54*(-1.8251999999999997*_t2 + _t29) - 0.12e2*_t35*(_t15 + 0.72e2*(_t50 * _t50 * _t50)*_t9 + _t50*_t6 + _t51*_t53))/(na * na * na);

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

  const double _t1 = (0.1e1 / (na));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  const double _t27 = 0.2e1*_t5;
  const double _t32 = (0.1e1 / (na * na));
  const double _t52 = (0.1e1 / (na * na * na));
  const double _t68 = 0.12e2*_t32;
  const double _t75 = 0.24e2*_t5;
  const double _t79 = 1.0040467190916804 - 1.2427619999999999*_t8;
  const double _t86 = 0.1728e4*_t12;
  const double _t88 = 0.5184e4*_t9;
  const double _t89 = 0.1296e4*_t9;
  const double _t91 = 0.864e3*_t12;
  const double _t103 = 0.144e3*_t5;
  const double _t105 = 0.288e3*_t5;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = 0.60839999999999994*_t3;
  const double _t16 = -0.72e2*_t10 + 0.72e2*_t14 + _t15 - _t7;
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _hc0[1]*_t1;
  const double _t20 = 1.8251999999999988*_t2;
  const double _t21 = 0.72e2*_t13;
  const double _t22 = _t11*_t9;
  const double _t23 = 0.216e3*_t22;
  const double _t24 = _hc0[0]*_t4;
  const double _t25 = _t12*_t24;
  const double _t26 = 0.144e3*_t25;
  const double _t28 = _t24*_t27;
  const double _t29 = -_t21 + _t23 - _t26 + _t28 + _t6;
  const double _t30 = -_t20 + _t29;
  const double _t31 = _hc0[0]*_t30;
  const double _t33 = _hc0[2]*_t1;
  const double _t34 = ((_hc0[1]) * (_hc0[1]));
  const double _t35 = _t1*_t34;
  const double _t36 = _hc0[1]*_t2;
  const double _t37 = _hc0[0]*_t35;
  const double _t38 = _hc0[1]*_t13;
  const double _t39 = _hc0[1]*_t6;
  const double _t40 = _hc0[1]*_t22;
  const double _t41 = _t33*_t6;
  const double _t42 = _hc0[1]*_t25;
  const double _t43 = _t35*_t4;
  const double _t44 = _t12*_t43;
  const double _t45 = _t12*_t37;
  const double _t46 = _t37*_t5;
  const double _t47 = _hc0[1]*_t5;
  const double _t48 = _t24*_t47;
  const double _t49 = _t43*_t9;
  const double _t50 = -_t21*_t33 + _t23*_t33 - _t26*_t33 + _t27*_t43 + _t28*_t33 - 0.288e3*_t38 + 0.4e1*_t39 + 0.864e3*_t40 + _t41 - 0.576e3*_t42 - 0.288e3*_t44 - 0.144e3*_t45 + 0.4e1*_t46 + 0.8e1*_t48 + 0.432e3*_t49;
  const double _t51 = -_t20*_t33 - 7.3007999999999953*_t36 - 3.6503999999999976*_t37 + _t50;
  const double _t53 = 0.12e2*_hc0[0];
  const double _t54 = _hc0[3]*_t32;
  const double _t55 = _hc0[2]*_t32;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = -_t4;
  const double _t58 = _hc0[0]*_t12;
  const double _t59 = (_t57 * _t57);
  const double _t60 = 0.72e2*_t59;
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = -3.650399999999999*_hc0[0]*_t1*_t34 - 7.300799999999998*_hc0[1]*_t2 - 1.8251999999999995*_hc0[2]*_t1*_t2 + _t50;
  const double _t63 = _t32*_t61;
  const double _t64 = 10.951199999999995*_hc0[0];
  const double _t65 = _t2*_t33;
  const double _t66 = 0.24e2*_t39;
  const double _t67 = 0.6e1*_t5*_t63;
  const double _t69 = _hc0[0]*_hc0[2]*_t68;
  const double _t70 = _t47*_t69;
  const double _t71 = _hc0[0]*_t57;
  const double _t72 = 0.48e2*_t46;
  const double _t73 = 0.12e2*_t41;
  const double _t74 = _t54*_t6;
  const double _t76 = _t33*_t71;
  const double _t77 = _t47*_t55;
  const double _t78 = 0.6e1*_t77;
  const double _t80 = 0.576e3*_t63;
  const double _t81 = _t80*(0.23301787499999999 - 0.31069049999999998*_t8);
  const double _t82 = _hc0[1]*_t58;
  const double _t83 = _t55*_t82;
  const double _t84 = _t35*_t57;
  const double _t85 = 0.3456e4*_t57;
  const double _t87 = _hc0[1]*_t59;
  const double _t90 = _t56*_t57;
  const double _t92 = _t59*_t9;
  const double _t93 = 0.2592e4*_t33;
  const double _t94 = ((_hc0[2]) * (_hc0[2]));
  const double _t95 = _hc0[3]*_t52;
  const double _t96 = _hc0[1]*_t95;
  const double _t97 = _hc0[2]*_t34*_t52;
  const double _t98 = _t24*_t33;
  const double _t99 = _t4*_t56;
  const double _t100 = 0.432e3*_hc0[0]*_hc0[1]*_hc0[2]*_t12*_t32 + 10.951199999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t32 + 0.3456e4*_hc0[0]*_hc0[1]*_t12*_t4 + 0.1728e4*_hc0[0]*_hc0[2]*_t1*_t12*_t4 + 0.144e3*_hc0[0]*_hc0[3]*_t12*_t32*_t4 + 0.1728e4*_hc0[0]*_t1*_t12*_t34 + 43.804799999999979*_hc0[0]*_t1*_t34 + 0.864e3*_hc0[1]*_hc0[2]*_t12*_t32*_t4 + 0.1728e4*_hc0[1]*_t11*_t12 + 43.804799999999979*_hc0[1]*_t2 + 0.864e3*_hc0[2]*_t1*_t11*_t12 + 21.902399999999989*_hc0[2]*_t1*_t2 + 0.72e2*_hc0[3]*_t11*_t12*_t32 + 1.8251999999999988*_hc0[3]*_t2*_t32 + 0.3456e4*_t1*_t12*_t34*_t4 - _t22*_t93 - _t23*_t54 - _t28*_t54 + 0.576e3*_t32*_t61*_t79 + 3.6503999999999976*_t32*_t61 - _t4*_t78 - 0.5184e4*_t40 - _t43*_t75 - _t43*_t88 - 0.48e2*_t48 - _t66 - _t67 - _t70 - _t72 - _t73 - _t74 - _t75*_t98 - _t81 - _t89*_t99;
  const double _t101 = _t52*_t94;
  const double _t102 = _hc0[4]*_t52;
  const double _t104 = _t47*_t95;
  const double _t106 = _t101*_t4;
  const double _t107 = 0.1152e4*_t63;
  const double _t108 = 0.2592e4*_t97;
  const double _t109 = _t12*_t4;

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = (0.1e1 / 0.144e3)*_hc0[0]*(-_t17*_t19 + _t18 + _t19*_t31);
  const double d2F_dna2 = (0.1e1 / 0.288e3)*_t32*(_t17*_t35 + _t18*_t33 - _t2*_t51 + 0.4e1*_t30*_t36 - 0.4e1*_t31*_t35);
  const double d3F_dna3 = (0.1e1 / 0.576e3)*_t52*(0.6e1*_hc0[0]*_hc0[1]*_hc0[2]*_t30*_t32 + 0.6e1*_hc0[0]*_t19*_t51 - _t16*_t33*_t53 - 0.6e1*_t16*_t56 - _t18*_t54 - 0.6e1*_t2*_t62 - _t2*(-_t12*_t35*_t85 + _t12*_t54*_t60 + _t20*_t54 + _t27*_t54*_t71 + _t33*_t59*_t91 + 43.804799999999979*_t36 + _t37*_t86 + 43.804799999999979*_t37 + 0.48e2*_t47*_t71 - 0.144e3*_t54*_t57*_t58 - 0.216e3*_t54*_t92 + _t56*_t64 + _t57*_t78 + 3.6503999999999976*_t63 + 21.902399999999989*_t65 - _t66 - _t67 - _t70 - _t72 - _t73 - _t74 + _t75*_t76 + _t75*_t84 - _t76*_t86 + _t79*_t80 - _t81 - _t82*_t85 + 0.432e3*_t83 + _t84*_t88 + _t86*_t87 - _t87*_t88 + _t89*_t90 - _t90*_t91 - _t92*_t93) + 0.6e1*_t32*_t61*(-1.8251999999999997*_t2 + _t29) - 0.12e2*_t35*(_t15 + 0.72e2*(_t57 * _t57 * _t57)*_t9 + _t57*_t6 + _t58*_t60));
  const double d4F_dna4 = (0.1e1 / 0.1152e4)*(0.8e1*_hc0[0]*_hc0[1]*_t1*_t100 + 0.96e2*_hc0[0]*_hc0[2]*_t1*_t16 + 0.32e2*_hc0[0]*_hc0[3]*_t16*_t32 + 0.2e1*_hc0[0]*_hc0[4]*_t16*_t52 + 0.96e2*_hc0[1]*_hc0[2]*_t16*_t32 + 0.8e1*_hc0[1]*_hc0[3]*_t16*_t52 + 0.96e2*_t1*_t16*_t34 - 0.8e1*_t100*_t2 + 0.6e1*_t16*_t52*_t94 - _t2*(0.16e2*_hc0[0]*_t104 - 262.82879999999994*_hc0[0]*_t56 + 0.288e3*_hc0[0]*_t77 - 14.601599999999991*_hc0[0]*_t96 + _t101*_t5*_t53 - 0.432e3*_t101*_t58 - _t101*_t64 - _t102*_t20 - _t102*_t21 + _t102*_t23 - _t102*_t26 + _t102*_t28 + _t102*_t6 + _t103*_t63 + _t103*_t99 + 0.8e1*_t104*_t4 + _t105*_t43 + _t105*_t98 + 0.6e1*_t106*_t5 + _t106*_t89 - _t106*_t91 + _t107*(2.7962144999999996 - 3.7282860000000002*_t8) - _t107*(12.048560629100166 - 14.913144000000001*_t8) - _t108*_t12 + _t108*_t9 - 0.20736e5*_t109*_t56 - 0.1152e4*_t109*_t96 - 0.10368e5*_t13*_t33 - 0.1728e4*_t13*_t54 - 43.804799999999979*_t2*_t54 + 0.31104e5*_t22*_t33 + 0.5184e4*_t22*_t54 + 0.48e2*_t24*_t5*_t54 - 0.20736e5*_t25*_t33 - 0.3456e4*_t25*_t54 - 350.43839999999983*_t36 - 525.6576*_t37 - 0.13824e5*_t38 + 0.192e3*_t39 + 0.1728e4*_t4*_t9*_t96 + 0.41472e5*_t40 + 0.144e3*_t41 - 0.27648e5*_t42 - 0.41472e5*_t44 - 0.20736e5*_t45 + 0.576e3*_t46 + 0.384e3*_t48 + 0.62208e5*_t49 + 0.36e2*_t5*_t97 - 87.609599999999958*_t63 - 262.8288*_t65 + 0.24e2*_t74 - 0.576e3*_t82*_t95 - 0.10368e5*_t83 + 0.31104e5*_t9*_t99 - 21.902399999999989*_t97) - 0.24e2*_t30*_t97 - 0.48e2*_t31*_t56 - 0.8e1*_t31*_t96 - _t34*_t62*_t68 - _t51*_t69 - 0.48e2*_t63*(-1.8251999999999995*_t2 + _t29))/(na * na * na * na);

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

  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)/(na + nb), _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = log(M_SQRT2*sqrt(M_PI));

  const double zk = _t1*(0.0084499999999999992*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + _hc0[0]*(_t2 * _t2)*(1.3387289587889073 - 1.657016*_t3) - 0.1e1 / 0.72e2*_t1*_t2*(1.4686641529110158 - (M_PI * M_PI)) - (_t2 * _t2 * _t2)*(0.31069049999999998 - 0.41425400000000001*_t3));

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

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = -0.144e3*_t10 + 0.144e3*_t14 + 1.2167999999999999*_t3 - 0.2e1*_t7;
  const double _t16 = _hc0[1]*_t1;
  const double _t17 = _hc0[0]*_t4;
  const double _t18 = (0.1e1 / 0.144e3)*_hc0[0]*(_hc0[0]*_t15 + _hc0[0]*_t16*(0.216e3*_t11*_t9 - 0.144e3*_t12*_t17 - 0.72e2*_t13 + 0.2e1*_t17*_t5 - 1.8251999999999988*_t2 + _t6) - _t15*_t16);

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = _t18;
  const double dF_dnb = _t18;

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
  const double _t6 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t9 = log(M_SQRT2*sqrt(M_PI));
  const double _t10 = 0.31069049999999998 - 0.41425400000000001*_t9;
  const double _t13 = 1.3387289587889073 - 1.657016*_t9;
  const double _t21 = 0.2e1*_t6;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t2, _hc0);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = _hc0[0] - 0.1e1;
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t11 = _t10*(_t5 * _t5 * _t5);
  const double _t12 = (_t5 * _t5);
  const double _t14 = _t12*_t13;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = -0.144e3*_t11 + 0.144e3*_t15 + 1.2167999999999999*_t4 - 0.2e1*_t8;
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = _hc0[1]*_t2;
  const double _t19 = 1.8251999999999988*_t3;
  const double _t20 = _hc0[0]*_t5;
  const double _t22 = _t20*_t21;
  const double _t23 = _t13*_t20;
  const double _t24 = 0.144e3*_t23;
  const double _t25 = _t10*_t12;
  const double _t26 = 0.216e3*_t25;
  const double _t27 = 0.72e2*_t14;
  const double _t28 = -_t19 + _t22 - _t24 + _t26 - _t27 + _t7;
  const double _t29 = _hc0[0]*_t28;
  const double _t30 = (0.1e1 / 0.144e3)*_hc0[0]*(-_t16*_t18 + _t17 + _t18*_t29);
  const double _t31 = _hc0[2]*_t2;
  const double _t32 = ((_hc0[1]) * (_hc0[1]))*_t2;
  const double _t33 = _hc0[1]*_t3;
  const double _t34 = _hc0[0]*_t32;
  const double _t35 = _t32*_t5;
  const double _t36 = (0.1e1 / 0.288e3)*(_t16*_t32 + _t17*_t31 + 0.4e1*_t28*_t33 - 0.4e1*_t29*_t32 - _t3*(-0.288e3*_hc0[1]*_t14 + 0.8e1*_hc0[1]*_t20*_t6 - 0.576e3*_hc0[1]*_t23 + 0.864e3*_hc0[1]*_t25 + 0.4e1*_hc0[1]*_t7 + 0.432e3*_t10*_t35 - 0.144e3*_t13*_t34 - 0.288e3*_t13*_t35 - _t19*_t31 + _t21*_t35 + _t22*_t31 - _t24*_t31 + _t26*_t31 - _t27*_t31 + _t31*_t7 - 7.3007999999999953*_t33 + 0.4e1*_t34*_t6 - 3.6503999999999976*_t34))/(_t1 * _t1);

  const double zk = _t3*(-_t11 + _t15 + 0.0084499999999999992*_t4 - 0.1e1 / 0.72e2*_t8);
  const double dF_dna = _t30;
  const double dF_dnb = _t30;
  const double d2F_dna2 = _t36;
  const double d2F_dna_dnb = _t36;
  const double d2F_dnb2 = _t36;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t6 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t9 = log(M_SQRT2*sqrt(M_PI));
  const double _t10 = 0.31069049999999998 - 0.41425400000000001*_t9;
  const double _t13 = 1.3387289587889073 - 1.657016*_t9;
  const double _t28 = 0.2e1*_t6;
  const double _t34 = (0.1e1 / (_t1 * _t1));
  const double _t62 = 0.24e2*_t6;
  const double _t66 = 0.5184e4*_t10;
  const double _t67 = 0.1728e4*_t13;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t2, _hc0);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = _hc0[0] - 0.1e1;
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t11 = _t10*(_t5 * _t5 * _t5);
  const double _t12 = (_t5 * _t5);
  const double _t14 = _t12*_t13;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = 0.60839999999999994*_t4;
  const double _t17 = -0.72e2*_t11 + 0.72e2*_t15 + _t16 - _t8;
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = _hc0[1]*_t2;
  const double _t21 = 1.8251999999999988*_t3;
  const double _t22 = 0.72e2*_t14;
  const double _t23 = _t10*_t12;
  const double _t24 = 0.216e3*_t23;
  const double _t25 = _hc0[0]*_t5;
  const double _t26 = _t13*_t25;
  const double _t27 = 0.144e3*_t26;
  const double _t29 = _t25*_t28;
  const double _t30 = -_t22 + _t24 - _t27 + _t29 + _t7;
  const double _t31 = -_t21 + _t30;
  const double _t32 = _hc0[0]*_t31;
  const double _t33 = (0.1e1 / 0.144e3)*_hc0[0]*(-_t18*_t20 + _t19 + _t20*_t32);
  const double _t35 = _hc0[2]*_t2;
  const double _t36 = ((_hc0[1]) * (_hc0[1]));
  const double _t37 = _t2*_t36;
  const double _t38 = _hc0[1]*_t3;
  const double _t39 = _hc0[0]*_t37;
  const double _t40 = _hc0[1]*_t7;
  const double _t41 = 0.864e3*_hc0[1];
  const double _t42 = _t35*_t7;
  const double _t43 = _t37*_t5;
  const double _t44 = _t39*_t6;
  const double _t45 = _hc0[1]*_t6;
  const double _t46 = -0.288e3*_hc0[1]*_t14 - 0.576e3*_hc0[1]*_t26 + 0.432e3*_t10*_t43 - 0.144e3*_t13*_t39 - 0.288e3*_t13*_t43 - _t22*_t35 + _t23*_t41 + _t24*_t35 + 0.8e1*_t25*_t45 - _t27*_t35 + _t28*_t43 + _t29*_t35 + 0.4e1*_t40 + _t42 + 0.4e1*_t44;
  const double _t47 = -_t21*_t35 - 7.3007999999999953*_t38 - 3.6503999999999976*_t39 + _t46;
  const double _t48 = (0.1e1 / 0.288e3)*_t34*(_t18*_t37 + _t19*_t35 - _t3*_t47 + 0.4e1*_t31*_t38 - 0.4e1*_t32*_t37);
  const double _t49 = 0.12e2*_hc0[0];
  const double _t50 = _hc0[3]*_t34;
  const double _t51 = _hc0[2]*_t34;
  const double _t52 = _hc0[1]*_t51;
  const double _t53 = -_t5;
  const double _t54 = _hc0[0]*_t13;
  const double _t55 = (_t53 * _t53);
  const double _t56 = 0.72e2*_t55;
  const double _t57 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t58 = _t34*_t57;
  const double _t59 = _hc0[0]*_t53;
  const double _t60 = 0.3456e4*_t53;
  const double _t61 = _hc0[1]*_t54;
  const double _t63 = _t35*_t59;
  const double _t64 = _t51*_t53;
  const double _t65 = _hc0[1]*_t55;
  const double _t68 = 0.576e3*_t58;
  const double _t69 = _t37*_t53;
  const double _t70 = _t10*_t55;
  const double _t71 = (0.1e1 / 0.576e3)*(0.6e1*_hc0[0]*_hc0[1]*_hc0[2]*_t31*_t34 + 0.6e1*_hc0[0]*_t20*_t47 - _t17*_t35*_t49 - 0.6e1*_t17*_t52 - _t19*_t50 + 0.6e1*_t3*(3.650399999999999*_hc0[0]*_t2*_t36 + 7.300799999999998*_hc0[1]*_t3 + 1.8251999999999995*_hc0[2]*_t2*_t3 - _t46) - _t3*(10.951199999999995*_hc0[0]*_t52 + 0.1296e4*_t10*_t52*_t53 + 0.864e3*_t13*_t35*_t55 - _t13*_t37*_t60 - _t13*_t41*_t64 + _t13*_t50*_t56 + _t21*_t50 + _t28*_t50*_t59 + 21.902399999999989*_t3*_t35 - 0.2592e4*_t35*_t70 + 43.804799999999979*_t38 + _t39*_t67 + 43.804799999999979*_t39 - 0.24e2*_t40 - 0.12e2*_t42 - 0.48e2*_t44 - _t45*_t49*_t51 + 0.48e2*_t45*_t59 + 0.6e1*_t45*_t64 - 0.144e3*_t50*_t53*_t54 - _t50*_t7 - 0.216e3*_t50*_t70 + 0.432e3*_t51*_t61 - 0.6e1*_t58*_t6 + 3.6503999999999976*_t58 - _t60*_t61 + _t62*_t63 + _t62*_t69 - _t63*_t67 - _t65*_t66 + _t65*_t67 + _t66*_t69 - _t68*(0.23301787499999999 - 0.31069049999999998*_t9) - _t68*(1.2427619999999999*_t9 - 1.0040467190916804)) + 0.6e1*_t34*_t57*(-1.8251999999999997*_t3 + _t30) - 0.12e2*_t37*(0.72e2*_t10*(_t53 * _t53 * _t53) + _t16 + _t53*_t7 + _t54*_t56))/(_t1 * _t1 * _t1);

  const double zk = _t3*(-_t11 + _t15 + 0.0084499999999999992*_t4 - 0.1e1 / 0.72e2*_t8);
  const double dF_dna = _t33;
  const double dF_dnb = _t33;
  const double d2F_dna2 = _t48;
  const double d2F_dna_dnb = _t48;
  const double d2F_dnb2 = _t48;
  const double d3F_dna3 = _t71;
  const double d3F_dna2_dnb = _t71;
  const double d3F_dna_dnb2 = _t71;
  const double d3F_dnb3 = _t71;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t6 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t9 = log(M_SQRT2*sqrt(M_PI));
  const double _t10 = 0.31069049999999998 - 0.41425400000000001*_t9;
  const double _t13 = 1.3387289587889073 - 1.657016*_t9;
  const double _t28 = 0.2e1*_t6;
  const double _t34 = (0.1e1 / (_t1 * _t1));
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t72 = 0.12e2*_t34;
  const double _t80 = 0.24e2*_t6;
  const double _t85 = 0.5184e4*_t10;
  const double _t86 = 0.1728e4*_t13;
  const double _t87 = 1.0040467190916804 - 1.2427619999999999*_t9;
  const double _t92 = 0.1296e4*_t10;
  const double _t94 = 0.864e3*_t13;
  const double _t107 = 0.144e3*_t6;
  const double _t109 = 0.288e3*_t6;
  double _hc0[5];
  t(p, (0.1e1 / 0.2e1)*_t2, _hc0);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = _hc0[0] - 0.1e1;
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t11 = _t10*(_t5 * _t5 * _t5);
  const double _t12 = (_t5 * _t5);
  const double _t14 = _t12*_t13;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = 0.60839999999999994*_t4;
  const double _t17 = -0.72e2*_t11 + 0.72e2*_t15 + _t16 - _t8;
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = _hc0[1]*_t2;
  const double _t21 = 1.8251999999999988*_t3;
  const double _t22 = 0.72e2*_t14;
  const double _t23 = _t10*_t12;
  const double _t24 = 0.216e3*_t23;
  const double _t25 = _hc0[0]*_t5;
  const double _t26 = _t13*_t25;
  const double _t27 = 0.144e3*_t26;
  const double _t29 = _t25*_t28;
  const double _t30 = -_t22 + _t24 - _t27 + _t29 + _t7;
  const double _t31 = -_t21 + _t30;
  const double _t32 = _hc0[0]*_t31;
  const double _t33 = (0.1e1 / 0.144e3)*_hc0[0]*(-_t18*_t20 + _t19 + _t20*_t32);
  const double _t35 = _hc0[2]*_t2;
  const double _t36 = ((_hc0[1]) * (_hc0[1]));
  const double _t37 = _t2*_t36;
  const double _t38 = _hc0[1]*_t3;
  const double _t39 = _hc0[0]*_t37;
  const double _t40 = _hc0[1]*_t14;
  const double _t41 = _hc0[1]*_t7;
  const double _t42 = _hc0[1]*_t23;
  const double _t43 = _t35*_t7;
  const double _t44 = _hc0[1]*_t26;
  const double _t45 = _t37*_t5;
  const double _t46 = _t13*_t45;
  const double _t47 = _t13*_t39;
  const double _t48 = _t39*_t6;
  const double _t49 = _hc0[1]*_t6;
  const double _t50 = _t25*_t49;
  const double _t51 = _t10*_t45;
  const double _t52 = -_t22*_t35 + _t24*_t35 - _t27*_t35 + _t28*_t45 + _t29*_t35 - 0.288e3*_t40 + 0.4e1*_t41 + 0.864e3*_t42 + _t43 - 0.576e3*_t44 - 0.288e3*_t46 - 0.144e3*_t47 + 0.4e1*_t48 + 0.8e1*_t50 + 0.432e3*_t51;
  const double _t53 = -_t21*_t35 - 7.3007999999999953*_t38 - 3.6503999999999976*_t39 + _t52;
  const double _t54 = (0.1e1 / 0.288e3)*_t34*(_t18*_t37 + _t19*_t35 - _t3*_t53 + 0.4e1*_t31*_t38 - 0.4e1*_t32*_t37);
  const double _t56 = 0.12e2*_hc0[0];
  const double _t57 = _hc0[3]*_t34;
  const double _t58 = _hc0[2]*_t34;
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = -_t5;
  const double _t61 = _hc0[0]*_t13;
  const double _t62 = (_t60 * _t60);
  const double _t63 = 0.72e2*_t62;
  const double _t64 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t65 = -3.650399999999999*_hc0[0]*_t2*_t36 - 7.300799999999998*_hc0[1]*_t3 - 1.8251999999999995*_hc0[2]*_t2*_t3 + _t52;
  const double _t66 = _t34*_t64;
  const double _t67 = 10.951199999999995*_hc0[0];
  const double _t68 = _t3*_t35;
  const double _t69 = 0.24e2*_t41;
  const double _t70 = _hc0[0]*_t60;
  const double _t71 = 0.6e1*_t6*_t66;
  const double _t73 = _hc0[0]*_hc0[2]*_t72;
  const double _t74 = _t49*_t73;
  const double _t75 = 0.48e2*_t48;
  const double _t76 = 0.12e2*_t43;
  const double _t77 = _t57*_t7;
  const double _t78 = 0.3456e4*_t60;
  const double _t79 = _hc0[1]*_t61;
  const double _t81 = _t35*_t70;
  const double _t82 = _t49*_t58;
  const double _t83 = 0.6e1*_t82;
  const double _t84 = _hc0[1]*_t62;
  const double _t88 = 0.576e3*_t66;
  const double _t89 = _t88*(0.23301787499999999 - 0.31069049999999998*_t9);
  const double _t90 = _t58*_t79;
  const double _t91 = _t37*_t60;
  const double _t93 = _t59*_t60;
  const double _t95 = _t10*_t62;
  const double _t96 = 0.2592e4*_t35;
  const double _t97 = (0.1e1 / 0.576e3)*_t55*(0.6e1*_hc0[0]*_hc0[1]*_hc0[2]*_t31*_t34 + 0.6e1*_hc0[0]*_t20*_t53 - _t17*_t35*_t56 - 0.6e1*_t17*_t59 - _t19*_t57 - 0.6e1*_t3*_t65 - _t3*(-_t13*_t37*_t78 + _t13*_t57*_t63 + _t21*_t57 + _t28*_t57*_t70 + _t35*_t62*_t94 + 43.804799999999979*_t38 + _t39*_t86 + 43.804799999999979*_t39 + 0.48e2*_t49*_t70 - 0.144e3*_t57*_t60*_t61 - 0.216e3*_t57*_t95 + _t59*_t67 + _t60*_t83 + 3.6503999999999976*_t66 + 21.902399999999989*_t68 - _t69 - _t71 - _t74 - _t75 - _t76 - _t77 - _t78*_t79 + _t80*_t81 + _t80*_t91 - _t81*_t86 - _t84*_t85 + _t84*_t86 + _t85*_t91 + _t87*_t88 - _t89 + 0.432e3*_t90 + _t92*_t93 - _t93*_t94 - _t95*_t96) + 0.6e1*_t34*_t64*(-1.8251999999999997*_t3 + _t30) - 0.12e2*_t37*(0.72e2*_t10*(_t60 * _t60 * _t60) + _t16 + _t60*_t7 + _t61*_t63));
  const double _t98 = ((_hc0[2]) * (_hc0[2]));
  const double _t99 = _hc0[3]*_t55;
  const double _t100 = _hc0[1]*_t99;
  const double _t101 = _hc0[2]*_t36*_t55;
  const double _t102 = _t25*_t35;
  const double _t103 = _t5*_t59;
  const double _t104 = 0.432e3*_hc0[0]*_hc0[1]*_hc0[2]*_t13*_t34 + 10.951199999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t34 + 0.3456e4*_hc0[0]*_hc0[1]*_t13*_t5 + 0.1728e4*_hc0[0]*_hc0[2]*_t13*_t2*_t5 + 0.144e3*_hc0[0]*_hc0[3]*_t13*_t34*_t5 + 0.1728e4*_hc0[0]*_t13*_t2*_t36 + 43.804799999999979*_hc0[0]*_t2*_t36 + 0.864e3*_hc0[1]*_hc0[2]*_t13*_t34*_t5 + 0.1728e4*_hc0[1]*_t12*_t13 + 43.804799999999979*_hc0[1]*_t3 + 0.864e3*_hc0[2]*_t12*_t13*_t2 + 21.902399999999989*_hc0[2]*_t2*_t3 + 0.72e2*_hc0[3]*_t12*_t13*_t34 + 1.8251999999999988*_hc0[3]*_t3*_t34 - _t102*_t80 - _t103*_t92 + 0.3456e4*_t13*_t2*_t36*_t5 - _t23*_t96 - _t24*_t57 - _t29*_t57 + 0.576e3*_t34*_t64*_t87 + 3.6503999999999976*_t34*_t64 - 0.5184e4*_t42 - _t45*_t80 - _t45*_t85 - _t5*_t83 - 0.48e2*_t50 - _t69 - _t71 - _t74 - _t75 - _t76 - _t77 - _t89;
  const double _t105 = _t55*_t98;
  const double _t106 = _hc0[4]*_t55;
  const double _t108 = _t49*_t99;
  const double _t110 = _t105*_t5;
  const double _t111 = 0.1152e4*_t66;
  const double _t112 = 0.2592e4*_t101;
  const double _t113 = _t13*_t5;
  const double _t114 = (0.1e1 / 0.1152e4)*(0.8e1*_hc0[0]*_hc0[1]*_t104*_t2 + 0.96e2*_hc0[0]*_hc0[2]*_t17*_t2 + 0.32e2*_hc0[0]*_hc0[3]*_t17*_t34 + 0.2e1*_hc0[0]*_hc0[4]*_t17*_t55 + 0.96e2*_hc0[1]*_hc0[2]*_t17*_t34 + 0.8e1*_hc0[1]*_hc0[3]*_t17*_t55 - 0.8e1*_t100*_t32 - 0.24e2*_t101*_t31 - 0.8e1*_t104*_t3 + 0.96e2*_t17*_t2*_t36 + 0.6e1*_t17*_t55*_t98 - _t3*(-14.601599999999991*_hc0[0]*_t100 + 0.16e2*_hc0[0]*_t108 - 262.82879999999994*_hc0[0]*_t59 + 0.288e3*_hc0[0]*_t82 + 0.1728e4*_t10*_t100*_t5 + 0.31104e5*_t10*_t103 + _t10*_t112 - 0.1152e4*_t100*_t113 + 0.36e2*_t101*_t6 - 21.902399999999989*_t101 + _t102*_t109 + _t103*_t107 + _t105*_t56*_t6 - 0.432e3*_t105*_t61 - _t105*_t67 - _t106*_t21 - _t106*_t22 + _t106*_t24 - _t106*_t27 + _t106*_t29 + _t106*_t7 + _t107*_t66 + 0.8e1*_t108*_t5 + _t109*_t45 + 0.6e1*_t110*_t6 + _t110*_t92 - _t110*_t94 + _t111*(2.7962144999999996 - 3.7282860000000002*_t9) - _t111*(12.048560629100166 - 14.913144000000001*_t9) - _t112*_t13 - 0.20736e5*_t113*_t59 - 0.10368e5*_t14*_t35 - 0.1728e4*_t14*_t57 + 0.31104e5*_t23*_t35 + 0.5184e4*_t23*_t57 + 0.48e2*_t25*_t57*_t6 - 0.20736e5*_t26*_t35 - 0.3456e4*_t26*_t57 - 43.804799999999979*_t3*_t57 - 350.43839999999983*_t38 - 525.6576*_t39 - 0.13824e5*_t40 + 0.192e3*_t41 + 0.41472e5*_t42 + 0.144e3*_t43 - 0.27648e5*_t44 - 0.41472e5*_t46 - 0.20736e5*_t47 + 0.576e3*_t48 + 0.384e3*_t50 + 0.62208e5*_t51 - 87.609599999999958*_t66 - 262.8288*_t68 + 0.24e2*_t77 - 0.576e3*_t79*_t99 - 0.10368e5*_t90) - 0.48e2*_t32*_t59 - _t36*_t65*_t72 - _t53*_t73 - 0.48e2*_t66*(-1.8251999999999995*_t3 + _t30))/(_t1 * _t1 * _t1 * _t1);

  const double zk = _t3*(-_t11 + _t15 + 0.0084499999999999992*_t4 - 0.1e1 / 0.72e2*_t8);
  const double dF_dna = _t33;
  const double dF_dnb = _t33;
  const double d2F_dna2 = _t54;
  const double d2F_dna_dnb = _t54;
  const double d2F_dnb2 = _t54;
  const double d3F_dna3 = _t97;
  const double d3F_dna2_dnb = _t97;
  const double d3F_dna_dnb2 = _t97;
  const double d3F_dnb3 = _t97;
  const double d4F_dna4 = _t114;
  const double d4F_dna3_dnb = _t114;
  const double d4F_dna2_dnb2 = _t114;
  const double d4F_dna_dnb3 = _t114;
  const double d4F_dnb4 = _t114;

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
