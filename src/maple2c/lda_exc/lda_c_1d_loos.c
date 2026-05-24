/*
  Generated from python/lda_exc/lda_c_1d_loos.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_loos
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

static inline void t(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = 1.657016*rs + 0.1e1;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t3));

  const double f = 1.2069889488091847*_t1*(_t3 - 0.1e1);
  const double df_drs = _t1*(-_t1*(1.2069889488091847*_t3 - 1.2069889488091847) + 1.0*_t4);
  const double d2f_drs2 = _t1*(-2.0*_t1*_t4 + (2.4139778976183695*_t3 - 2.4139778976183695)/(rs * rs) - 0.82850800000000002/pow(_t2, 0.3e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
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
  double _hc0[3];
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
  double _hc0[3];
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[3];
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
  double _hc0[3];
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
  double _hc0[3];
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
