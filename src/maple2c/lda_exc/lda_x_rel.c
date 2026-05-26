/*
  Generated from python/lda_exc/lda_x_rel.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_rel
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

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[6];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  const double df_drs = my_piecewise3(_t2, 0, _hc1[3]) + my_piecewise3(_t3, 0, _hc0[3]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc1[4]) + my_piecewise3(_t3, 0, _hc0[4]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc1[5]) + my_piecewise3(_t3, 0, _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void beta(const xc_func_type *p, double rs, double *out) {
  const double _t1 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*M_CBRTPI;
  const double _t2 = 0.0036486762701375229*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = 0.0072973525402750458*_t1/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void phi(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  beta(p, rs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = asinh(_hc0[0]);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = sqrt(_t5);
  const double _t7 = -_t3*_t4 + _t6;
  const double _t8 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = _t11*_t2;
  const double _t13 = _t2*_t6;
  const double _t14 = _t10 + _t11 - _t12 - _t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _t15/pow(_t5, 0.3e1 / 0.2e1);
  const double _t17 = _t11*_t15;

  const double f = -1.5*_t2*(_t7 * _t7) + 0.1e1;
  const double df_drs = -3.0*_hc0[1]*_t14*_t4*_t7;
  const double d2f_drs2 = -3.0*(_t14 * _t14)*_t15 + 3.0*_t4*_t7*(_hc0[0]*_t16 - _hc0[2]*_t10 - _hc0[2]*_t11 + _hc0[2]*_t12 + _hc0[2]*_t13 - _t15*_t6*_t9 - _t16*_t4 + _t17*_t4 - 0.4e1*_t17*_t8 + 0.6e1*_t15*_t3/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  lda_x_spin(p, _t1, 0, _hc0);
  double _hc1[3];
  phi(p, _t1, _hc1);

  const double zk = 0.2e1*_hc1[0]*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[6];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[3];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;

  const double zk = _t7;
  const double dF_dna = -0.1e1 / 0.3e1*_hc1[1]*_t2*_t5 + _t6*na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_hc0[3]*_t1/(na * POW_1_3(na))) + _t7;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t9 = _t1/(na * POW_1_3(na));
  double _hc0[6];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[3];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;
  const double _t8 = _hc1[1]*_t2;
  const double _t10 = my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_hc0[3]*_t9);
  const double _t11 = _t6*na;

  const double zk = _t7;
  const double dF_dna = _t10*_t11 - 0.1e1 / 0.3e1*_t5*_t8 + _t7;
  const double d2F_dna2 = 0.4e1*_hc1[0]*_t10 - 0.2e1 / 0.9e1*_hc1[1]*_t5*_t9 + (0.1e1 / 0.18e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]*_t5/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na))) - 0.2e1 / 0.3e1*_t10*_t8 + _t11*my_piecewise3(_t4, 0, (0.1e1 / 0.36e2)*_t1*(0.8e1*_hc0[3] + _hc0[5]*_t2)/(na * na * POW_1_3(na)));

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  double _hc0[6];
  lda_x_spin(p, _t2, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t2, -_t4, _hc1);
  double _hc2[3];
  phi(p, _t2, _hc2);

  const double zk = _hc2[0]*(my_piecewise3(-_t3 - p->dens_threshold <= 0, 0, _hc1[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]));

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t6*(_t5 + na);
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t5 - p->dens_threshold <= 0;
  const double _t12 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t14 = _t6*(_t7 - 0.1e1);
  const double _t18 = _t6*(_t7 + 0.1e1);
  double _hc0[6];
  lda_x_spin(p, _t4, _t7, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, -_t7, _hc1);
  double _hc2[3];
  phi(p, _t4, _hc2);
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]) + my_piecewise3(_t9, 0, _hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t13 = -_hc1[3]*_t12;
  const double _t15 = _hc0[3]*_t12;
  const double _t16 = _hc2[0]*_t1;
  const double _t17 = -0.1e1 / 0.6e1*_hc2[1]*_t10*_t3 + _t11;

  const double zk = _t11;
  const double dF_dna = _t16*(my_piecewise3(_t8, 0, -_hc0[1]*_t14 - _t15) + my_piecewise3(_t9, 0, _hc1[1]*_t14 + _t13)) + _t17;
  const double dF_dnb = _t16*(my_piecewise3(_t8, 0, -_hc0[1]*_t18 - _t15) + my_piecewise3(_t9, 0, _hc1[1]*_t18 + _t13)) + _t17;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = -nb;
  const double _t8 = _t7 + na;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t12 = -_t7 - p->dens_threshold <= 0;
  const double _t15 = _t4/(_t1 * POW_1_3(_t1));
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t18 = _t10 - 0.1e1;
  const double _t19 = _t18*_t9;
  const double _t26 = _t10 + 0.1e1;
  const double _t27 = _t26*_t9;
  const double _t30 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = _t18*_t33;
  const double _t36 = 0.6e1*_t19;
  const double _t37 = (0.1e1 / 0.36e2)*_t15;
  const double _t39 = (0.1e1 / 0.6e1)*_t19;
  const double _t47 = _t8/(_t1 * _t1 * _t1);
  const double _t48 = 0.6e1*_t27;
  const double _t53 = _t26*_t33;
  double _hc0[6];
  lda_x_spin(p, _t6, _t10, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t6, -_t10, _hc1);
  double _hc2[3];
  phi(p, _t6, _hc2);
  const double _t13 = my_piecewise3(_t11, 0, _hc0[0]) + my_piecewise3(_t12, 0, _hc1[0]);
  const double _t14 = _hc2[0]*_t13;
  const double _t17 = -_hc1[3]*_t16;
  const double _t20 = _hc0[3]*_t16;
  const double _t21 = my_piecewise3(_t11, 0, -_hc0[1]*_t19 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t19 + _t17);
  const double _t22 = _hc2[0]*_t21;
  const double _t23 = _hc2[1]*_t5;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = -_t13*_t24 + _t14;
  const double _t28 = my_piecewise3(_t11, 0, -_hc0[1]*_t27 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t27 + _t17);
  const double _t29 = _hc2[0]*_t28;
  const double _t31 = (0.2e1 / 0.9e1)*_hc0[3]*_t30*_t4;
  const double _t32 = 0.2e1*_hc0[1];
  const double _t35 = _hc0[5]*_t15;
  const double _t38 = _hc0[4]*_t15;
  const double _t40 = -0.2e1 / 0.9e1*_hc1[3]*_t2*_t3*_t30;
  const double _t41 = 0.2e1*_hc1[1];
  const double _t42 = -_hc1[5]*_t15;
  const double _t43 = -_hc1[4]*_t15;
  const double _t44 = _hc2[0]*_t1;
  const double _t45 = (0.1e1 / 0.3e1)*_t23;
  const double _t46 = -0.1e1 / 0.9e1*_hc2[1]*_t13*_t15 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t13/((M_CBRTPI * M_CBRTPI)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = _hc0[2]*_t48 + _t38;
  const double _t50 = _t31 + _t37*(_hc0[4]*_t48 + _t35);
  const double _t51 = _hc1[2]*_t48 + _t43;
  const double _t52 = _t37*(_hc1[4]*_t48 + _t42) + _t40;

  const double zk = _t14;
  const double dF_dna = _t1*_t22 + _t25;
  const double dF_dnb = _t1*_t29 + _t25;
  const double d2F_dna2 = -_t21*_t45 + 0.2e1*_t22 + _t44*(my_piecewise3(_t11, 0, _t31 + _t32*_t34 + _t37*(_hc0[4]*_t36 + _t35) + _t39*(_hc0[2]*_t36 + _t38)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t18*_t9*(_hc1[2]*_t36 + _t43) - _t34*_t41 - _t37*(_hc1[4]*_t36 + _t42) - _t40)) + _t46;
  const double d2F_dna_dnb = -_t21*_t24 + _t22 - _t24*_t28 + _t29 + _t44*(my_piecewise3(_t11, 0, _t32*_t47 + _t39*_t49 + _t50) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t18*_t51*_t9 - _t41*_t47 - _t52)) + _t46;
  const double d2F_dnb2 = -_t28*_t45 + 0.2e1*_t29 + _t44*(my_piecewise3(_t11, 0, (0.1e1 / 0.6e1)*_t27*_t49 + _t32*_t53 + _t50) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t26*_t51*_t9 - _t41*_t53 - _t52)) + _t46;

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
