/*
  Generated from python/lda_exc/lda_x_rel.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_rel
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

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[15];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[15];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  const double d3f_dz3 = my_piecewise3(_t2, 0, -_hc1[3]) + my_piecewise3(_t3, 0, _hc0[3]);
  const double d4f_dz4 = my_piecewise3(_t2, 0, _hc1[4]) + my_piecewise3(_t3, 0, _hc0[4]);
  const double df_drs = my_piecewise3(_t2, 0, _hc1[5]) + my_piecewise3(_t3, 0, _hc0[5]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc1[6]) + my_piecewise3(_t3, 0, _hc0[6]);
  const double d3f_drs_dz2 = my_piecewise3(_t2, 0, _hc1[7]) + my_piecewise3(_t3, 0, _hc0[7]);
  const double d4f_drs_dz3 = my_piecewise3(_t2, 0, -_hc1[8]) + my_piecewise3(_t3, 0, _hc0[8]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc1[9]) + my_piecewise3(_t3, 0, _hc0[9]);
  const double d3f_drs2_dz = my_piecewise3(_t2, 0, -_hc1[10]) + my_piecewise3(_t3, 0, _hc0[10]);
  const double d4f_drs2_dz2 = my_piecewise3(_t2, 0, _hc1[11]) + my_piecewise3(_t3, 0, _hc0[11]);
  const double d3f_drs3 = my_piecewise3(_t2, 0, _hc1[12]) + my_piecewise3(_t3, 0, _hc0[12]);
  const double d4f_drs3_dz = my_piecewise3(_t2, 0, -_hc1[13]) + my_piecewise3(_t3, 0, _hc0[13]);
  const double d4f_drs4 = my_piecewise3(_t2, 0, _hc1[14]) + my_piecewise3(_t3, 0, _hc0[14]);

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

static inline void beta(const xc_func_type *p, double rs, double *out) {
  const double _t1 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*M_CBRTPI;
  const double _t2 = 0.0036486762701375229*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = 0.0072973525402750458*_t1/(rs * rs * rs);
  const double d3f_drs3 = -0.021892057620825137*_t1/(rs * rs * rs * rs);
  const double d4f_drs4 = 0.087568230483300549*_t1/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void phi(const xc_func_type *p, double rs, double *out) {
  double _hc0[5];
  beta(p, rs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = asinh(_hc0[0]);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = sqrt(_t5);
  const double _t7 = -_t3*_t4 + _t6;
  const double _t8 = 3.0*_t4*_t7;
  const double _t9 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = _t11*_t3;
  const double _t13 = (0.1e1 / (_t6));
  const double _t14 = _t13*_t2;
  const double _t15 = _t2*_t6;
  const double _t16 = _t12 + _t13 - _t14 - _t15;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = _hc0[2]*_t13;
  const double _t20 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t21 = 0.6e1*_t20;
  const double _t22 = _t18*_t3;
  const double _t23 = _hc0[2]*_t14;
  const double _t24 = pow(_t5, -0.3e1 / 0.2e1);
  const double _t25 = _t18*_t24;
  const double _t26 = _t13*_t18;
  const double _t27 = _t18*_t6;
  const double _t28 = _hc0[0]*_t25 - _hc0[2]*_t12 + _hc0[2]*_t15 - 0.4e1*_t10*_t26 - _t11*_t27 - _t19 + _t21*_t22 + _t23 - _t25*_t4 + _t26*_t4;
  const double _t29 = 0.18e2*_t20;
  const double _t30 = _t29*_t3;
  const double _t31 = _hc0[1]*_hc0[2];
  const double _t32 = _hc0[3]*_t13;
  const double _t33 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t34 = pow(_hc0[0], -0.5e1);
  const double _t35 = 0.24e2*_t34;
  const double _t36 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t37 = 0.3e1*_t33;
  const double _t38 = _t36*_t37;
  const double _t39 = 0.3e1*_t24;
  const double _t40 = _hc0[1]*_t10;
  const double _t41 = 0.6e1*_t6;
  const double _t42 = _t39*_t4;
  const double _t43 = 0.3e1*_t4;
  const double _t44 = _hc0[0]*_t31*_t39 + _hc0[1]*_t19*_t43 - _hc0[2]*_t40*_t41 - _hc0[3]*_t12 + _hc0[3]*_t14 + _hc0[3]*_t15 - _t1*_t38 + _t13*_t29*_t33 - _t14*_t37 - 0.12e2*_t19*_t40 + 0.5e1*_t2*_t24*_t33 + _t21*_t33*_t6 - _t3*_t33*_t35 + _t30*_t31 - _t31*_t42 - _t32 + _t38;
  const double _t45 = _hc0[1]*_hc0[3];
  const double _t46 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t47 = ((_hc0[2]) * (_hc0[2]));
  const double _t48 = 0.4e1*_t24*_t45;
  const double _t49 = 0.15e2*_t46;
  const double _t50 = _t49/pow(_t5, 0.7e1 / 0.2e1);
  const double _t51 = _t39*_t47;
  const double _t52 = 0.18e2*_t18;
  const double _t53 = _hc0[2]*_t36*_t52;
  const double _t54 = _t10*_t46;
  const double _t55 = 0.12e2*_t13;
  const double _t56 = _t10*_t47;

  const double f = -1.5*_t2*(_t7 * _t7) + 0.1e1;
  const double df_drs = -_t17*_t8;
  const double d2f_drs2 = -3.0*(_t16 * _t16)*_t18 + 3.0*_t28*_t4*_t7;
  const double d3f_drs3 = 9.0*_t17*_t28 + _t44*_t8;
  const double d4f_drs4 = 12.0*_hc0[1]*_t16*_t44 - 9.0*(_t28 * _t28) - _t8*(0.6e1*_hc0[0]*_t36*_t46 - _hc0[0]*_t48 + _hc0[0]*_t50 - _hc0[0]*_t51 - 0.4e1*_hc0[1]*_t32*_t4 - 0.30e2*_hc0[2]*_t2*_t25 - 0.36e2*_hc0[2]*_t20*_t27 + 0.144e3*_hc0[2]*_t22*_t34 + 0.8e1*_hc0[3]*_t40*_t6 + _hc0[4]*_t12 + _hc0[4]*_t13 - _hc0[4]*_t14 - _hc0[4]*_t15 + _t1*_t53 + 0.96e2*_t13*_t34*_t46 - _t13*_t43*_t47 - 0.108e3*_t18*_t19*_t20 - 0.24e2*_t20*_t3*_t45 + _t23*_t52 + 0.28e2*_t24*_t54 - _t30*_t47 + 0.16e2*_t32*_t40 + _t35*_t46*_t6 + _t36*_t4*_t49 + _t4*_t48 + _t4*_t51 + _t41*_t56 - _t42*_t46 - _t50*_t9 - _t53 - _t54*_t55 + _t55*_t56 - 0.120e3*_t3*_t46/pow(_hc0[0], 0.6e1));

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[15];
  lda_x_spin(p, _t1, 0, _hc0);
  double _hc1[5];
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
  double _hc0[15];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[5];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;

  const double zk = _t7;
  const double dF_dna = -0.1e1 / 0.3e1*_hc1[1]*_t2*_t5 + _t6*na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_hc0[5]*_t1/(na * POW_1_3(na))) + _t7;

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
  double _hc0[15];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[5];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;
  const double _t8 = _hc1[1]*_t2;
  const double _t10 = my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_hc0[5]*_t9);
  const double _t11 = _t6*na;

  const double zk = _t7;
  const double dF_dna = _t10*_t11 - 0.1e1 / 0.3e1*_t5*_t8 + _t7;
  const double d2F_dna2 = 0.4e1*_hc1[0]*_t10 - 0.2e1 / 0.9e1*_hc1[1]*_t5*_t9 + (0.1e1 / 0.18e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]*_t5/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na))) - 0.2e1 / 0.3e1*_t10*_t8 + _t11*my_piecewise3(_t4, 0, (0.1e1 / 0.36e2)*_t1*(0.8e1*_hc0[5] + _hc0[9]*_t2)/(na * na * POW_1_3(na)));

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = _t1*_t9;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t20 = _t1/(na * na * POW_1_3(na));
  const double _t22 = (0.1e1 / (M_PI));
  double _hc0[15];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[5];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;
  const double _t8 = _hc1[1]*_t2;
  const double _t10 = _hc0[5]*_t1;
  const double _t11 = my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_t10*_t9);
  const double _t12 = _t6*na;
  const double _t13 = _hc1[1]*_t5;
  const double _t17 = (0.1e1 / 0.18e2)*_t5;
  const double _t18 = _hc1[2]*_t16*_t17;
  const double _t19 = (0.2e1 / 0.3e1)*_t11;
  const double _t21 = my_piecewise3(_t4, 0, (0.1e1 / 0.36e2)*_t20*(0.8e1*_hc0[5] + _hc0[9]*_t2));

  const double zk = _t7;
  const double dF_dna = _t11*_t12 - 0.1e1 / 0.3e1*_t5*_t8 + _t7;
  const double d2F_dna2 = 0.4e1*_hc1[0]*_t11 + _t12*_t21 - 0.2e1 / 0.9e1*_t13*_t14 + _t15*_t18 - _t19*_t8;
  const double d3F_dna3 = 0.6e1*_hc1[0]*_t21 - _hc1[1]*_t14*_t19 + (0.1e1 / 0.6e1)*_hc1[2]*_t11*_t15*_t16 - _hc1[3]*_t17*_t22/(na * na * na) + _t12*my_piecewise3(_t4, 0, -0.1e1 / 0.36e2*_hc0[12]*_t22/(na * na * na * na) - 0.1e1 / 0.9e1*_hc0[9]*_t16/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.14e2 / 0.27e2*_t10/(na * na * na * POW_1_3(na))) + (0.8e1 / 0.27e2)*_t13*_t20 - _t18/(na * na * POW_1_3(na) * POW_1_3(na)) - _t21*_t8;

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
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t17 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t23 = _t2/(na * na * POW_1_3(na));
  const double _t25 = (0.1e1 / (M_PI));
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / (na * na * na * na));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t37 = _t1/(M_PI * M_CBRTPI);
  double _hc0[15];
  lda_x_spin(p, _t4, 0, _hc0);
  double _hc1[5];
  phi(p, _t4, _hc1);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]);
  const double _t7 = 0.2e1*_hc1[0];
  const double _t8 = _t6*_t7;
  const double _t9 = _hc1[1]*_t3;
  const double _t11 = _hc0[5]*_t2;
  const double _t12 = my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t10*_t11);
  const double _t13 = _t7*na;
  const double _t14 = (0.2e1 / 0.9e1)*_t6;
  const double _t15 = _hc1[1]*_t2;
  const double _t16 = _t10*_t15;
  const double _t18 = (0.1e1 / 0.18e2)*_t6;
  const double _t20 = _hc1[2]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = (0.2e1 / 0.3e1)*_t12;
  const double _t24 = my_piecewise3(_t5, 0, (0.1e1 / 0.36e2)*_t23*(0.8e1*_hc0[5] + _hc0[9]*_t3));
  const double _t26 = _hc1[3]*_t25/(na * na * na);
  const double _t27 = _hc1[1]*_t23;
  const double _t29 = _t17*_t20;
  const double _t31 = _hc0[12]*_t25;
  const double _t34 = _hc0[9]*_t19;
  const double _t35 = my_piecewise3(_t5, 0, -0.14e2 / 0.27e2*_t11*_t32 - 0.1e1 / 0.36e2*_t30*_t31 - 0.1e1 / 0.9e1*_t33*_t34);
  const double _t38 = (0.2e1 / 0.9e1)*_t12;

  const double zk = _t8;
  const double dF_dna = _t12*_t13 - 0.1e1 / 0.3e1*_t6*_t9 + _t8;
  const double d2F_dna2 = 0.4e1*_hc1[0]*_t12 + _t13*_t24 - _t14*_t16 + _t17*_t21 - _t22*_t9;
  const double d3F_dna3 = 0.6e1*_hc1[0]*_t24 + (0.1e1 / 0.6e1)*_t12*_t29 + _t13*_t35 - _t16*_t22 - _t18*_t26 - _t21*_t28 - _t24*_t9 + (0.8e1 / 0.27e2)*_t27*_t6;
  const double d4F_dna4 = 0.8e1*_hc1[0]*_t35 + _hc1[3]*_t14*_t25*_t30 + (0.1e1 / 0.108e3)*_hc1[4]*_t36*_t37*_t6 + (0.32e2 / 0.27e2)*_t12*_t27 + _t13*my_piecewise3(_t5, 0, (0.1e1 / 0.216e3)*_hc0[14]*_t37/(na * na * na * na * na * POW_1_3(na)) + (0.140e3 / 0.81e2)*_t11*_t36 + (0.2e1 / 0.9e1)*_t31/pow(na, 0.5e1) + (0.40e2 / 0.81e2)*_t34/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 0.56e2 / 0.81e2*_t15*_t32*_t6 - 0.4e1 / 0.3e1*_t16*_t24 - _t20*_t28*_t38 + (0.8e1 / 0.81e2)*_t20*_t33*_t6 + (0.1e1 / 0.3e1)*_t24*_t29 - _t26*_t38 - 0.4e1 / 0.3e1*_t35*_t9;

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  double _hc0[15];
  lda_x_spin(p, _t2, _t4, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t2, -_t4, _hc1);
  double _hc2[5];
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
  double _hc0[15];
  lda_x_spin(p, _t4, _t7, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t4, -_t7, _hc1);
  double _hc2[5];
  phi(p, _t4, _hc2);
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]) + my_piecewise3(_t9, 0, _hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t13 = -_hc1[5]*_t12;
  const double _t15 = _hc0[5]*_t12;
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
  double _hc0[15];
  lda_x_spin(p, _t6, _t10, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t6, -_t10, _hc1);
  double _hc2[5];
  phi(p, _t6, _hc2);
  const double _t13 = my_piecewise3(_t11, 0, _hc0[0]) + my_piecewise3(_t12, 0, _hc1[0]);
  const double _t14 = _hc2[0]*_t13;
  const double _t17 = -_hc1[5]*_t16;
  const double _t20 = _hc0[5]*_t16;
  const double _t21 = my_piecewise3(_t11, 0, -_hc0[1]*_t19 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t19 + _t17);
  const double _t22 = _hc2[0]*_t21;
  const double _t23 = _hc2[1]*_t5;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = -_t13*_t24 + _t14;
  const double _t28 = my_piecewise3(_t11, 0, -_hc0[1]*_t27 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t27 + _t17);
  const double _t29 = _hc2[0]*_t28;
  const double _t31 = (0.2e1 / 0.9e1)*_hc0[5]*_t30*_t4;
  const double _t32 = 0.2e1*_hc0[1];
  const double _t35 = _hc0[9]*_t15;
  const double _t38 = _hc0[6]*_t15;
  const double _t40 = -0.2e1 / 0.9e1*_hc1[5]*_t2*_t3*_t30;
  const double _t41 = 0.2e1*_hc1[1];
  const double _t42 = -_hc1[9]*_t15;
  const double _t43 = -_hc1[6]*_t15;
  const double _t44 = _hc2[0]*_t1;
  const double _t45 = (0.1e1 / 0.3e1)*_t23;
  const double _t46 = -0.1e1 / 0.9e1*_hc2[1]*_t13*_t15 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t13/((M_CBRTPI * M_CBRTPI)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = _hc0[2]*_t48 + _t38;
  const double _t50 = _t31 + _t37*(_hc0[6]*_t48 + _t35);
  const double _t51 = _hc1[2]*_t48 + _t43;
  const double _t52 = _t37*(_hc1[6]*_t48 + _t42) + _t40;

  const double zk = _t14;
  const double dF_dna = _t1*_t22 + _t25;
  const double dF_dnb = _t1*_t29 + _t25;
  const double d2F_dna2 = -_t21*_t45 + 0.2e1*_t22 + _t44*(my_piecewise3(_t11, 0, _t31 + _t32*_t34 + _t37*(_hc0[6]*_t36 + _t35) + _t39*(_hc0[2]*_t36 + _t38)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t18*_t9*(_hc1[2]*_t36 + _t43) - _t34*_t41 - _t37*(_hc1[6]*_t36 + _t42) - _t40)) + _t46;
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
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
  const double _t31 = _t30*_t4;
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = 0.2e1*_t33;
  const double _t37 = 0.6e1*_t19;
  const double _t39 = (0.1e1 / 0.36e2)*_t15;
  const double _t42 = (0.1e1 / 0.6e1)*_t19;
  const double _t54 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t55 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t56 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t61 = 0.2e1*_t60;
  const double _t63 = 0.6e1*_t27;
  const double _t76 = (0.14e2 / 0.27e2)*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t78 = 0.6e1*_t60;
  const double _t79 = (0.2e1 / 0.27e2)*_t31;
  const double _t80 = _t18*_t33;
  const double _t81 = (0.2e1 / 0.3e1)*_t80;
  const double _t82 = 0.8e1*_t31;
  const double _t84 = 0.72e2*_t80;
  const double _t88 = (0.1e1 / 0.216e3)*_t15;
  const double _t92 = (0.1e1 / 0.36e2)*_t19;
  const double _t106 = 0.3e1*_t10 - 0.1e1;
  const double _t107 = _t60*_t8;
  const double _t108 = (0.1e1 / 0.3e1)*_t107;
  const double _t109 = (0.1e1 / 0.27e2)*_t31;
  const double _t110 = (0.1e1 / 0.3e1)*_t80;
  const double _t112 = 0.72e2*_t107;
  const double _t122 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t123 = _t26*_t33;
  const double _t125 = (0.2e1 / 0.3e1)*_t107;
  const double _t126 = 0.72e2*_t123;
  const double _t131 = (0.1e1 / 0.36e2)*_t27;
  const double _t132 = (0.2e1 / 0.3e1)*_t123;
  double _hc0[15];
  lda_x_spin(p, _t6, _t10, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t6, -_t10, _hc1);
  double _hc2[5];
  phi(p, _t6, _hc2);
  const double _t13 = my_piecewise3(_t11, 0, _hc0[0]) + my_piecewise3(_t12, 0, _hc1[0]);
  const double _t14 = _hc2[0]*_t13;
  const double _t17 = -_hc1[5]*_t16;
  const double _t20 = _hc0[5]*_t16;
  const double _t21 = my_piecewise3(_t11, 0, -_hc0[1]*_t19 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t19 + _t17);
  const double _t22 = _hc2[0]*_t21;
  const double _t23 = _hc2[1]*_t5;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = -_t13*_t24 + _t14;
  const double _t28 = my_piecewise3(_t11, 0, -_hc0[1]*_t27 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t27 + _t17);
  const double _t29 = _hc2[0]*_t28;
  const double _t32 = (0.2e1 / 0.9e1)*_hc0[5]*_t31;
  const double _t35 = _hc0[1]*_t18;
  const double _t36 = _hc0[9]*_t15;
  const double _t38 = _hc0[6]*_t37 + _t36;
  const double _t40 = _hc0[6]*_t15;
  const double _t41 = _hc0[2]*_t37 + _t40;
  const double _t43 = -0.2e1 / 0.9e1*_hc1[5]*_t2*_t3*_t30;
  const double _t44 = _hc1[1]*_t34;
  const double _t45 = -_hc1[9]*_t15;
  const double _t46 = _hc1[6]*_t37 + _t45;
  const double _t47 = -_hc1[6]*_t15;
  const double _t48 = _hc1[2]*_t37 + _t47;
  const double _t49 = my_piecewise3(_t11, 0, _t32 + _t34*_t35 + _t38*_t39 + _t41*_t42) + my_piecewise3(_t12, 0, -_t18*_t44 + (0.1e1 / 0.6e1)*_t18*_t48*_t9 - _t39*_t46 - _t43);
  const double _t50 = _hc2[0]*_t49;
  const double _t51 = (0.1e1 / 0.3e1)*_t23;
  const double _t52 = _hc2[1]*_t15;
  const double _t53 = (0.1e1 / 0.9e1)*_t52;
  const double _t57 = (0.1e1 / 0.36e2)*_t13;
  const double _t58 = _hc2[2]*_t55*_t56*_t57;
  const double _t59 = -_t13*_t53 + _t54*_t58;
  const double _t62 = _hc0[1]*_t61;
  const double _t64 = _hc0[2]*_t63 + _t40;
  const double _t65 = _hc0[6]*_t63 + _t36;
  const double _t66 = _t32 + _t39*_t65;
  const double _t67 = _hc1[1]*_t61;
  const double _t68 = _hc1[2]*_t63 + _t47;
  const double _t69 = _hc1[6]*_t63 + _t45;
  const double _t70 = _t39*_t69 + _t43;
  const double _t71 = my_piecewise3(_t11, 0, _t42*_t64 + _t62*_t8 + _t66) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t18*_t68*_t9 - _t67*_t8 - _t70);
  const double _t72 = _hc2[0]*_t1;
  const double _t73 = _hc0[1]*_t26;
  const double _t74 = my_piecewise3(_t11, 0, (0.1e1 / 0.6e1)*_t27*_t64 + _t34*_t73 + _t66) + my_piecewise3(_t12, 0, -_t26*_t44 + (0.1e1 / 0.6e1)*_t26*_t68*_t9 - _t70);
  const double _t75 = _hc2[0]*_t74;
  const double _t77 = _hc0[5]*_t76;
  const double _t83 = _hc0[9]*_t82;
  const double _t85 = _hc0[12]*_t15;
  const double _t86 = _hc0[10]*_t15;
  const double _t87 = 0.6e1*_hc0[7]*_t18*_t9 + _t86;
  const double _t89 = _hc0[6]*_t82;
  const double _t90 = 0.72e2*_hc0[2];
  const double _t91 = _hc0[7]*_t15;
  const double _t93 = -_hc1[5]*_t76;
  const double _t94 = _hc1[1]*_t78;
  const double _t95 = -_hc1[9]*_t82;
  const double _t96 = -_hc1[12]*_t15;
  const double _t97 = _hc1[10]*_t15;
  const double _t98 = -_hc1[7]*_t37 + _t97;
  const double _t99 = _hc1[6]*_t82;
  const double _t100 = -_hc1[7]*_t15;
  const double _t101 = _hc2[1]*_t6;
  const double _t102 = _t21*_t52;
  const double _t103 = _hc2[2]*_t54*_t55*_t56;
  const double _t104 = _t103*_t21;
  const double _t105 = (0.4e1 / 0.27e2)*_hc2[1]*_t13*_t31 - _hc2[3]*_t57*_t60/M_PI - _t58/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t111 = _hc0[7]*_t63 + _t86;
  const double _t113 = _t15*(_hc0[10]*_t63 + _t85) + _t83;
  const double _t114 = _hc0[3]*_t63 + _t91;
  const double _t115 = _t111*_t15 + _t89;
  const double _t116 = -_hc1[7]*_t63 + _t97;
  const double _t117 = _t15*(_hc1[10]*_t63 + _t96) + _t95;
  const double _t118 = _hc1[3]*_t63 + _t100;
  const double _t119 = _t116*_t15 + _t99;
  const double _t120 = _t103*_t28;
  const double _t121 = 0.2e1*_hc2[0]*_t71 + _t105 - _t51*_t71;
  const double _t124 = _t114*_t63 + _t115 + _t123*_t90;
  const double _t127 = _t65*_t79 + _t77 + _t88*(_hc0[6]*_t126 + _t111*_t63 + _t113);
  const double _t128 = -_hc1[2]*_t126 + _t118*_t63 + _t119;
  const double _t129 = _t69*_t79 + _t88*(_hc1[6]*_t126 + _t116*_t63 + _t117) + _t93;
  const double _t130 = _t28*_t52;

  const double zk = _t14;
  const double dF_dna = _t1*_t22 + _t25;
  const double dF_dnb = _t1*_t29 + _t25;
  const double d2F_dna2 = _t1*_t50 - _t21*_t51 + 0.2e1*_t22 + _t59;
  const double d2F_dna_dnb = -_t21*_t24 + _t22 - _t24*_t28 + _t29 + _t59 + _t71*_t72;
  const double d2F_dnb2 = _t1*_t75 - _t28*_t51 + 0.2e1*_t29 + _t59;
  const double d3F_dna3 = -_t101*_t49 - 0.1e1 / 0.3e1*_t102 + (0.1e1 / 0.12e2)*_t104 + _t105 + 0.3e1*_t50 + _t72*(my_piecewise3(_t11, 0, -_t35*_t78 - _t38*_t79 - _t41*_t81 - _t77 - _t88*(_hc0[6]*_t84 + _t15*(_hc0[10]*_t37 + _t85) + _t37*_t87 + _t83) - _t92*(_t15*_t87 + _t37*(_hc0[3]*_t37 + _t91) + _t80*_t90 + _t89)) + my_piecewise3(_t12, 0, _t18*_t94 + _t46*_t79 - _t48*_t81 + _t88*(_hc1[6]*_t84 + _t15*(_hc1[10]*_t37 + _t96) + _t37*_t98 + _t95) + _t92*(-_hc1[2]*_t84 + _t15*_t98 + _t37*(_hc1[3]*_t37 + _t100) + _t99) + _t93));
  const double d3F_dna2_dnb = -0.2e1 / 0.9e1*_t102 + (0.1e1 / 0.18e2)*_t104 + (0.1e1 / 0.36e2)*_t120 + _t121 - _t24*_t49 - _t28*_t53 + _t50 + _t72*(my_piecewise3(_t11, 0, -_t106*_t62 - _t108*_t41 - _t109*_t38 - _t109*_t65 - _t110*_t64 - _t77 - _t88*(_hc0[6]*_t112 + _t111*_t37 + _t113) - _t92*(_t107*_t90 + _t114*_t37 + _t115)) + my_piecewise3(_t12, 0, _t106*_t67 - _t108*_t48 + _t109*_t46 + _t109*_t69 - _t110*_t68 + _t88*(_hc1[6]*_t112 + _t116*_t37 + _t117) - _t92*(0.72e2*_hc1[2]*_t60*_t8 - _t118*_t37 - _t119) + _t93));
  const double d3F_dna_dnb2 = (0.1e1 / 0.36e2)*_t104 + (0.1e1 / 0.18e2)*_t120 + _t121 - 0.2e1 / 0.9e1*_t130 - _t21*_t53 - _t24*_t74 + _t72*(my_piecewise3(_t11, 0, -_hc0[1]*_t122 - _t124*_t92 - _t125*_t64 - _t127 - _t62) + my_piecewise3(_t12, 0, _hc1[1]*_t122 - _t125*_t68 + _t128*_t92 + _t129 + _t67)) + _t75;
  const double d3F_dnb3 = -_t101*_t74 + _t105 + (0.1e1 / 0.12e2)*_t120 - 0.1e1 / 0.3e1*_t130 + _t72*(my_piecewise3(_t11, 0, -_t124*_t131 - _t127 - _t132*_t64 - _t73*_t78) + my_piecewise3(_t12, 0, _t128*_t131 + _t129 - _t132*_t68 + _t26*_t94)) + 0.3e1*_t75;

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
  const double _t31 = _t30*_t4;
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = 0.2e1*_t33;
  const double _t37 = 0.6e1*_t19;
  const double _t39 = (0.1e1 / 0.36e2)*_t15;
  const double _t42 = (0.1e1 / 0.6e1)*_t19;
  const double _t54 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t60 = 0.2e1*_t59;
  const double _t62 = 0.6e1*_t27;
  const double _t75 = _t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t76 = (0.14e2 / 0.27e2)*_t75;
  const double _t78 = 0.6e1*_t59;
  const double _t79 = (0.2e1 / 0.27e2)*_t31;
  const double _t80 = _t18*_t33;
  const double _t81 = (0.2e1 / 0.3e1)*_t80;
  const double _t83 = -0.6e1*_t18*_t9;
  const double _t85 = 0.72e2*_t80;
  const double _t88 = 0.8e1*_t31;
  const double _t91 = (0.1e1 / 0.216e3)*_t15;
  const double _t97 = (0.1e1 / 0.36e2)*_t19;
  const double _t116 = (0.1e1 / (M_PI));
  const double _t118 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t120 = (0.4e1 / 0.27e2)*_t31;
  const double _t122 = 0.3e1*_t10 - 0.1e1;
  const double _t123 = (0.1e1 / 0.3e1)*_t59;
  const double _t125 = (0.1e1 / 0.27e2)*_t31;
  const double _t126 = (0.1e1 / 0.3e1)*_t80;
  const double _t128 = _t59*_t8;
  const double _t129 = 0.72e2*_t128;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t151 = _t150*_t8;
  const double _t152 = 0.6e1*_t151;
  const double _t153 = _t26*_t33;
  const double _t156 = (0.2e1 / 0.3e1)*_t8;
  const double _t157 = 0.72e2*_t153;
  const double _t164 = (0.1e1 / 0.36e2)*_t27;
  const double _t165 = (0.2e1 / 0.3e1)*_t153;
  const double _t168 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t170 = 0.24e2*_t150;
  const double _t171 = (0.7e1 / 0.27e2)*_t75;
  const double _t172 = _t18*_t59;
  const double _t175 = (0.1e1 / 0.54e2)*_t31;
  const double _t177 = (0.1e1 / 0.6e1)*_t80;
  const double _t178 = 0.112e3*_t75;
  const double _t180 = 0.1296e4*_t172;
  const double _t181 = 0.16e2*_t31;
  const double _t182 = 0.144e3*_t80;
  const double _t191 = (0.1e1 / 0.1296e4)*_t15;
  const double _t195 = (0.1e1 / 0.216e3)*_t19;
  const double _t221 = 0.2e1*_t10 - 0.1e1;
  const double _t222 = 0.12e2*_t150;
  const double _t224 = (0.1e1 / 0.18e2)*_t128;
  const double _t225 = 0.432e3*_t59;
  const double _t233 = (0.2e1 / 0.3e1)*_t122;
  const double _t234 = (0.1e1 / 0.162e3)*_t31;
  const double _t237 = (0.7e1 / 0.81e2)*_t75;
  const double _t238 = (0.14e2 / 0.81e2)*_t75;
  const double _t239 = (0.1e1 / 0.81e2)*_t31;
  const double _t257 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t259 = (0.1e1 / 0.18e2)*_t80;
  const double _t261 = 0.144e3*_t128;
  const double _t262 = 0.1296e4*_t151;
  const double _t276 = (0.1e1 / 0.6e1)*_t128;
  const double _t277 = 0.144e3*_t153;
  const double _t278 = 0.1296e4*_t26*_t59;
  const double _t283 = (0.1e1 / 0.6e1)*_t153;
  double _hc0[15];
  lda_x_spin(p, _t6, _t10, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t6, -_t10, _hc1);
  double _hc2[5];
  phi(p, _t6, _hc2);
  const double _t13 = my_piecewise3(_t11, 0, _hc0[0]) + my_piecewise3(_t12, 0, _hc1[0]);
  const double _t14 = _hc2[0]*_t13;
  const double _t17 = -_hc1[5]*_t16;
  const double _t20 = _hc0[5]*_t16;
  const double _t21 = my_piecewise3(_t11, 0, -_hc0[1]*_t19 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t19 + _t17);
  const double _t22 = _hc2[0]*_t21;
  const double _t23 = _hc2[1]*_t5;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = -_t13*_t24 + _t14;
  const double _t28 = my_piecewise3(_t11, 0, -_hc0[1]*_t27 - _t20) + my_piecewise3(_t12, 0, _hc1[1]*_t27 + _t17);
  const double _t29 = _hc2[0]*_t28;
  const double _t32 = (0.2e1 / 0.9e1)*_hc0[5]*_t31;
  const double _t35 = _hc0[1]*_t18;
  const double _t36 = _hc0[9]*_t15;
  const double _t38 = _hc0[6]*_t37 + _t36;
  const double _t40 = _hc0[6]*_t15;
  const double _t41 = _hc0[2]*_t37 + _t40;
  const double _t43 = -0.2e1 / 0.9e1*_hc1[5]*_t2*_t3*_t30;
  const double _t44 = _hc1[1]*_t34;
  const double _t45 = -_hc1[9]*_t15;
  const double _t46 = _hc1[6]*_t37 + _t45;
  const double _t47 = -_hc1[6]*_t15;
  const double _t48 = _hc1[2]*_t37 + _t47;
  const double _t49 = my_piecewise3(_t11, 0, _t32 + _t34*_t35 + _t38*_t39 + _t41*_t42) + my_piecewise3(_t12, 0, -_t18*_t44 + (0.1e1 / 0.6e1)*_t18*_t48*_t9 - _t39*_t46 - _t43);
  const double _t50 = _hc2[0]*_t49;
  const double _t51 = (0.1e1 / 0.3e1)*_t23;
  const double _t52 = (0.1e1 / 0.9e1)*_t13;
  const double _t53 = _hc2[1]*_t15;
  const double _t55 = (0.1e1 / 0.36e2)*_t13;
  const double _t56 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]/(M_CBRTPI * M_CBRTPI);
  const double _t57 = _t55*_t56;
  const double _t58 = -_t52*_t53 + _t54*_t57;
  const double _t61 = _hc0[1]*_t60;
  const double _t63 = _hc0[2]*_t62 + _t40;
  const double _t64 = _hc0[6]*_t62 + _t36;
  const double _t65 = _t32 + _t39*_t64;
  const double _t66 = _hc1[1]*_t60;
  const double _t67 = _hc1[2]*_t62 + _t47;
  const double _t68 = _hc1[6]*_t62 + _t45;
  const double _t69 = _t39*_t68 + _t43;
  const double _t70 = my_piecewise3(_t11, 0, _t42*_t63 + _t61*_t8 + _t65) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_t18*_t67*_t9 - _t66*_t8 - _t69);
  const double _t71 = _hc2[0]*_t70;
  const double _t72 = _hc0[1]*_t26;
  const double _t73 = my_piecewise3(_t11, 0, (0.1e1 / 0.6e1)*_t27*_t63 + _t34*_t72 + _t65) + my_piecewise3(_t12, 0, -_t26*_t44 + (0.1e1 / 0.6e1)*_t26*_t67*_t9 - _t69);
  const double _t74 = _hc2[0]*_t73;
  const double _t77 = _hc0[5]*_t76;
  const double _t82 = _hc0[10]*_t15;
  const double _t84 = -_hc0[7]*_t83 + _t82;
  const double _t86 = _hc0[12]*_t15;
  const double _t87 = _hc0[10]*_t37 + _t86;
  const double _t89 = _hc0[9]*_t88;
  const double _t90 = _hc0[6]*_t85 + _t15*_t87 + _t89;
  const double _t92 = _hc0[7]*_t15;
  const double _t93 = _hc0[3]*_t37 + _t92;
  const double _t94 = 0.72e2*_hc0[2];
  const double _t95 = _hc0[6]*_t88;
  const double _t96 = _t37*_t93 + _t80*_t94 + _t95;
  const double _t98 = -_hc1[5]*_t76;
  const double _t99 = _hc1[1]*_t78;
  const double _t100 = -_hc1[9]*_t88;
  const double _t101 = -_hc1[12]*_t15;
  const double _t102 = _hc1[10]*_t37 + _t101;
  const double _t103 = _hc1[10]*_t15;
  const double _t104 = -_hc1[7]*_t37 + _t103;
  const double _t105 = _hc1[6]*_t85 + _t100 + _t102*_t15 + _t104*_t37;
  const double _t106 = _hc1[6]*_t88;
  const double _t107 = -_hc1[7]*_t15;
  const double _t108 = _hc1[3]*_t37 + _t107;
  const double _t109 = -_hc1[2]*_t85 + _t104*_t15 + _t106 + _t108*_t37;
  const double _t110 = my_piecewise3(_t11, 0, -_t35*_t78 - _t38*_t79 - _t41*_t81 - _t77 - _t91*(_t37*_t84 + _t90) - _t97*(_t15*_t84 + _t96)) + my_piecewise3(_t12, 0, _t105*_t91 + _t109*_t97 + _t18*_t99 + _t46*_t79 - _t48*_t81 + _t98);
  const double _t111 = _hc2[0]*_t110;
  const double _t112 = _hc2[1]*_t6;
  const double _t113 = _t21*_t53;
  const double _t114 = _t54*_t56;
  const double _t115 = _t114*_t21;
  const double _t117 = _hc2[3]*_t116*_t59;
  const double _t119 = _hc2[1]*_t13;
  const double _t121 = -_t117*_t55 - _t118*_t57 + _t119*_t120;
  const double _t124 = _t123*_t41;
  const double _t127 = _hc0[7]*_t62 + _t82;
  const double _t130 = _hc0[10]*_t62 + _t86;
  const double _t131 = _t130*_t15 + _t89;
  const double _t132 = _hc0[6]*_t129 + _t127*_t37 + _t131;
  const double _t133 = _hc0[3]*_t62 + _t92;
  const double _t134 = _t127*_t15 + _t95;
  const double _t135 = _t128*_t94 + _t133*_t37 + _t134;
  const double _t136 = -_hc1[7]*_t62 + _t103;
  const double _t137 = _hc1[10]*_t62 + _t101;
  const double _t138 = _t100 + _t137*_t15;
  const double _t139 = _hc1[6]*_t129 + _t138;
  const double _t140 = _t136*_t37 + _t139;
  const double _t141 = _hc1[3]*_t62 + _t107;
  const double _t142 = _t141*_t37;
  const double _t143 = _t106 + _t136*_t15;
  const double _t144 = 0.72e2*_hc1[2]*_t59*_t8 - _t142 - _t143;
  const double _t145 = my_piecewise3(_t11, 0, -_t122*_t61 - _t124*_t8 - _t125*_t38 - _t125*_t64 - _t126*_t63 - _t132*_t91 - _t135*_t97 - _t77) + my_piecewise3(_t12, 0, _t122*_t66 - _t123*_t48*_t8 + _t125*_t46 + _t125*_t68 - _t126*_t67 + _t140*_t91 - _t144*_t97 + _t98);
  const double _t146 = _hc2[0]*_t1;
  const double _t147 = _t28*_t53;
  const double _t148 = _t114*_t28;
  const double _t149 = _t121 - _t51*_t70 + 0.2e1*_t71;
  const double _t154 = _t133*_t62 + _t134 + _t153*_t94;
  const double _t155 = _t59*_t63;
  const double _t158 = _hc0[6]*_t157 + _t127*_t62 + _t131;
  const double _t159 = _t158*_t91 + _t64*_t79 + _t77;
  const double _t160 = -_hc1[2]*_t157 + _t141*_t62 + _t143;
  const double _t161 = _hc1[6]*_t157 + _t136*_t62 + _t138;
  const double _t162 = _t161*_t91 + _t68*_t79 + _t98;
  const double _t163 = my_piecewise3(_t11, 0, -_hc0[1]*_t152 - _t154*_t97 - _t155*_t156 - _t159 - _t61) + my_piecewise3(_t12, 0, _hc1[1]*_t152 - _t156*_t59*_t67 + _t160*_t97 + _t162 + _t66);
  const double _t166 = my_piecewise3(_t11, 0, -_t154*_t164 - _t159 - _t165*_t63 - _t72*_t78) + my_piecewise3(_t12, 0, _t160*_t164 + _t162 - _t165*_t67 + _t26*_t99);
  const double _t167 = _hc2[0]*_t166;
  const double _t169 = (0.140e3 / 0.81e2)*_hc0[5]*_t168*_t4;
  const double _t173 = _hc0[7]*_t37 + _t82;
  const double _t174 = _t173*_t37 + _t90;
  const double _t176 = _t15*_t173 + _t96;
  const double _t179 = _hc0[9]*_t178;
  const double _t183 = _hc0[12]*_t88;
  const double _t184 = _hc0[14]*_t15;
  const double _t185 = _hc0[13]*_t15;
  const double _t186 = _hc0[11]*_t37 + _t185;
  const double _t187 = _hc0[10]*_t88;
  const double _t188 = _hc0[11]*_t15;
  const double _t189 = -_hc0[8]*_t83 + _t188;
  const double _t190 = _hc0[7]*_t85 + _t15*_t186 + _t187 + _t189*_t37;
  const double _t192 = _hc0[6]*_t178;
  const double _t193 = _hc0[7]*_t88;
  const double _t194 = _hc0[8]*_t15;
  const double _t196 = -0.140e3 / 0.81e2*_hc1[5]*_t168*_t2*_t3;
  const double _t197 = _hc1[1]*_t170;
  const double _t198 = -_t105;
  const double _t199 = -_hc1[9]*_t178;
  const double _t200 = -_hc1[12]*_t88;
  const double _t201 = -_hc1[14]*_t15;
  const double _t202 = -_hc1[13]*_t15;
  const double _t203 = _hc1[11]*_t37 + _t202;
  const double _t204 = -0.8e1*_hc1[10]*_t2*_t3*_t30;
  const double _t205 = _hc1[11]*_t15;
  const double _t206 = -_hc1[8]*_t37 + _t205;
  const double _t207 = -_hc1[7]*_t85 - _t15*_t203 - _t204 - _t206*_t37;
  const double _t208 = _hc1[6]*_t178;
  const double _t209 = _hc1[7]*_t88;
  const double _t210 = -_hc1[8]*_t15;
  const double _t211 = _t117*_t21;
  const double _t212 = _t49*_t53;
  const double _t213 = (0.2e1 / 0.3e1)*_t23;
  const double _t214 = _t118*_t56;
  const double _t215 = _t21*_t214;
  const double _t216 = _t114*_t49;
  const double _t217 = _hc2[1]*_t31;
  const double _t218 = _t21*_t217;
  const double _t219 = _hc2[3]*_t116*_t150*_t52 + (0.1e1 / 0.216e3)*_hc2[4]*_t13*_t168*_t2/(M_PI * M_CBRTPI) - 0.28e2 / 0.81e2*_t119*_t75 + (0.4e1 / 0.81e2)*_t13*_t56/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t220 = _hc2[0]*_t145;
  const double _t223 = _hc0[1]*_t222;
  const double _t226 = _hc0[2]*_t225;
  const double _t227 = _hc0[8]*_t62 + _t188;
  const double _t228 = _hc0[11]*_t62 + _t185;
  const double _t229 = _t15*_t228 + _t187;
  const double _t230 = _hc0[7]*_t129 + _t227*_t37 + _t229;
  const double _t231 = _hc0[4]*_t62 + _t194;
  const double _t232 = _t15*_t227 + _t193;
  const double _t235 = _hc0[6]*_t225;
  const double _t236 = _t15*(_hc0[13]*_t62 + _t184) + _t183;
  const double _t240 = _t132*_t239 + _t169;
  const double _t241 = _hc1[1]*_t222;
  const double _t242 = -_t136;
  const double _t243 = _hc1[6]*_t225;
  const double _t244 = _hc1[11]*_t62 + _t202;
  const double _t245 = _t15*(_hc1[13]*_t62 + _t201) + _t200;
  const double _t246 = -0.6e1*_hc1[8]*_t26*_t9 + _t205;
  const double _t247 = _t15*_t244 + _t204;
  const double _t248 = -_hc1[7]*_t129 - _t246*_t37 - _t247;
  const double _t249 = _hc1[4]*_t62 + _t210;
  const double _t250 = _t117*_t28;
  const double _t251 = _t214*_t28;
  const double _t252 = _hc2[1]*_t120;
  const double _t253 = _t53*_t70;
  const double _t254 = _t114*_t70;
  const double _t255 = _t219 - 0.1e1 / 0.3e1*_t253 + (0.1e1 / 0.12e2)*_t254;
  const double _t256 = _hc2[0]*_t163;
  const double _t258 = _hc0[1]*_t257;
  const double _t260 = _hc0[3]*_t157 + _t231*_t62 + _t232;
  const double _t263 = _hc0[7]*_t157 + _t227*_t62 + _t229;
  const double _t264 = _t127*_t181 + _t15*_t263 + _t192;
  const double _t265 = _t130*_t181 + _t15*(_hc0[10]*_t157 + _t228*_t62 + _t236) + _t179;
  const double _t266 = _hc1[1]*_t257;
  const double _t267 = _hc1[7]*_t157 + _t246*_t62 + _t247;
  const double _t268 = _hc1[10]*_t157 - _t244*_t62 + _t245;
  const double _t269 = _t137*_t181 + _t199;
  const double _t270 = -_hc1[3]*_t157 + _t15*_t246 + _t209 + _t249*_t62;
  const double _t271 = -_t267;
  const double _t272 = _t136*_t181 + _t15*_t271 + _t208;
  const double _t273 = _t53*_t73;
  const double _t274 = _t114*_t73;
  const double _t275 = _t217*_t28;
  const double _t279 = _hc0[2]*_t278 + _t133*_t277 + _t260*_t62 + _t264;
  const double _t280 = _t158*_t175 + _t169 + _t171*_t64 + _t191*(_hc0[6]*_t278 + _t127*_t277 + _t263*_t62 + _t265);
  const double _t281 = 0.1296e4*_hc1[2]*_t26*_t59 - _t141*_t277 + 0.6e1*_t26*_t270*_t9 - _t272;
  const double _t282 = (0.1e1 / 0.54e2)*_t161*_t2*_t3*_t30 + _t171*_t68 + _t191*(_hc1[6]*_t278 + _t136*_t277 + _t15*_t268 + _t269 + _t271*_t62) + _t196;

  const double zk = _t14;
  const double dF_dna = _t1*_t22 + _t25;
  const double dF_dnb = _t1*_t29 + _t25;
  const double d2F_dna2 = _t1*_t50 - _t21*_t51 + 0.2e1*_t22 + _t58;
  const double d2F_dna_dnb = _t1*_t71 - _t21*_t24 + _t22 - _t24*_t28 + _t29 + _t58;
  const double d2F_dnb2 = _t1*_t74 - _t28*_t51 + 0.2e1*_t29 + _t58;
  const double d3F_dna3 = _t1*_t111 - _t112*_t49 - 0.1e1 / 0.3e1*_t113 + (0.1e1 / 0.12e2)*_t115 + _t121 + 0.3e1*_t50;
  const double d3F_dna2_dnb = -0.2e1 / 0.9e1*_t113 + (0.1e1 / 0.18e2)*_t115 + _t145*_t146 - 0.1e1 / 0.9e1*_t147 + (0.1e1 / 0.36e2)*_t148 + _t149 - _t24*_t49 + _t50;
  const double d3F_dna_dnb2 = -0.1e1 / 0.9e1*_t113 + (0.1e1 / 0.36e2)*_t115 + _t146*_t163 - 0.2e1 / 0.9e1*_t147 + (0.1e1 / 0.18e2)*_t148 + _t149 - _t24*_t73 + _t74;
  const double d3F_dnb3 = _t1*_t167 - _t112*_t73 + _t121 - 0.1e1 / 0.3e1*_t147 + (0.1e1 / 0.12e2)*_t148 + 0.3e1*_t74;
  const double d4F_dna4 = -_t110*_t213 + 0.4e1*_t111 + _t146*(my_piecewise3(_t11, 0, _t169 + _t170*_t35 + _t171*_t38 + 0.3e1*_t172*_t41 + _t174*_t175 + _t176*_t177 + _t191*(_hc0[6]*_t180 + _t15*(_hc0[10]*_t85 + _t15*(_hc0[13]*_t37 + _t184) + _t183 + _t186*_t37) + _t179 + _t181*_t87 + _t182*_t84 + _t190*_t37) + _t195*(_hc0[2]*_t180 + _t15*_t190 + _t181*_t84 + _t182*_t93 + _t192 + _t37*(_hc0[3]*_t85 + _t15*_t189 + _t193 + _t37*(_hc0[4]*_t37 + _t194)))) + my_piecewise3(_t12, 0, -_t109*_t177 - _t171*_t46 - _t18*_t197 + 0.3e1*_t18*_t48*_t59 + (0.1e1 / 0.216e3)*_t18*_t9*(0.1296e4*_hc1[2]*_t18*_t59 - _t104*_t181 - _t108*_t182 - _t15*_t207 + 0.6e1*_t18*_t9*(-_hc1[3]*_t85 + _t15*_t206 + _t209 + _t37*(_hc1[4]*_t37 + _t210)) - _t208) - _t191*(_hc1[6]*_t180 + _t102*_t181 + _t104*_t182 - _t15*(-_hc1[10]*_t85 - _t15*(_hc1[13]*_t37 + _t201) + 0.6e1*_t18*_t203*_t9 - _t200) + _t199 + _t207*_t37) - _t196 + (0.1e1 / 0.54e2)*_t198*_t2*_t3*_t30)) - 0.1e1 / 0.9e1*_t211 - 0.2e1 / 0.3e1*_t212 - 0.1e1 / 0.9e1*_t215 + (0.1e1 / 0.6e1)*_t216 + (0.16e2 / 0.27e2)*_t218 + _t219;
  const double d4F_dna3_dnb = -_t110*_t24 + _t111 - _t112*_t145 + _t146*(my_piecewise3(_t11, 0, (0.1e1 / 0.9e1)*_t135*_t80 + _t155*_t18 + _t174*_t234 + _t176*_t224 + _t191*(_t122*_t235 + _t127*_t85 + _t129*_t84 + _t130*_t88 + _t15*(_hc0[10]*_t129 + _t228*_t37 + _t236) + _t179 + _t230*_t37 + _t87*_t88) + _t195*(_t122*_t226 + _t127*_t88 + _t129*_t93 + _t133*_t85 + _t15*_t230 + _t192 + _t37*(_hc0[3]*_t129 + _t231*_t37 + _t232) + _t84*_t88) + _t221*_t223 + _t233*_t41*_t59 + _t237*_t64 + _t238*_t38 + _t240) + my_piecewise3(_t12, 0, -_t109*_t224 + (0.2e1 / 0.3e1)*_t122*_t48*_t59 + (0.1e1 / 0.9e1)*_t18*_t33*(_hc1[2]*_t129 - _t106 - _t142 + _t15*_t242) + _t18*_t59*_t67 + (0.1e1 / 0.216e3)*_t18*_t9*(0.432e3*_hc1[2]*_t122*_t59 - _t104*_t88 - _t108*_t129 - _t136*_t88 - _t141*_t85 - _t15*_t248 - _t208 - _t37*(_hc1[3]*_t129 - _t15*_t246 - _t209 - _t249*_t37)) - _t191*(_t102*_t88 + _t104*_t129 + _t122*_t243 + _t136*_t85 + _t137*_t88 + _t15*(_hc1[10]*_t129 - _t244*_t37 + _t245) + _t199 + _t248*_t37) - _t196 + (0.1e1 / 0.162e3)*_t198*_t2*_t3*_t30 - _t221*_t241 - _t237*_t68 - _t238*_t46 - _t239*(_t139 - _t242*_t37))) - 0.1e1 / 0.12e2*_t211 - 0.1e1 / 0.3e1*_t212 - 0.1e1 / 0.12e2*_t215 + (0.1e1 / 0.12e2)*_t216 + (0.4e1 / 0.9e1)*_t218 + 0.3e1*_t220 - 0.1e1 / 0.36e2*_t250 - 0.1e1 / 0.36e2*_t251 + _t252*_t28 + _t255;
  const double d4F_dna2_dnb2 = -_t145*_t51 + _t146*(my_piecewise3(_t11, 0, _t124 + (0.1e1 / 0.9e1)*_t128*_t135 + _t151*_t41 + _t154*_t259 + _t155*_t233 + _t158*_t234 + _t191*(_hc0[6]*_t262 + _t127*_t261 + _t235 + _t263*_t37 + _t265) + _t195*(_hc0[2]*_t262 + _t133*_t261 + _t226 + _t260*_t37 + _t264) + _t237*_t38 + _t238*_t64 + _t240 + _t258) + my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t122*_t59*_t67 - _t140*_t239 + (0.1e1 / 0.9e1)*_t144*_t59*_t8 + _t150*_t48*_t8 - _t160*_t259 - _t161*_t234 - _t191*(_hc1[6]*_t262 + _t136*_t261 + _t15*_t268 + _t243 - _t267*_t37 + _t269) - _t195*(-_hc1[2]*_t225 - _hc1[2]*_t262 + _t141*_t261 - _t270*_t37 + _t272) - _t196 - _t237*_t46 - _t238*_t68 - _t266 + (0.1e1 / 0.3e1)*_t48*_t59)) - _t163*_t51 - 0.1e1 / 0.18e2*_t211 - 0.1e1 / 0.9e1*_t212 - 0.1e1 / 0.18e2*_t215 + (0.1e1 / 0.36e2)*_t216 + (0.8e1 / 0.27e2)*_t218 + _t219 + 0.2e1*_t220 - 0.1e1 / 0.18e2*_t250 - 0.1e1 / 0.18e2*_t251 - 0.4e1 / 0.9e1*_t253 + (0.1e1 / 0.9e1)*_t254 + 0.2e1*_t256 - 0.1e1 / 0.9e1*_t273 + (0.1e1 / 0.36e2)*_t274 + (0.8e1 / 0.27e2)*_t275;
  const double d4F_dna_dnb3 = -_t112*_t163 + _t146*(my_piecewise3(_t11, 0, 0.3e1*_t151*_t63 + _t154*_t276 + _t155 + _t195*_t279 + _t223 + _t258 + _t280) + my_piecewise3(_t12, 0, 0.3e1*_t150*_t67*_t8 - _t160*_t276 + (0.1e1 / 0.216e3)*_t18*_t281*_t9 - _t241 - _t266 - _t282 + _t59*_t67)) - _t166*_t24 + _t167 + _t21*_t252 - 0.1e1 / 0.36e2*_t211 - 0.1e1 / 0.36e2*_t215 - 0.1e1 / 0.12e2*_t250 - 0.1e1 / 0.12e2*_t251 + _t255 + 0.3e1*_t256 - 0.1e1 / 0.3e1*_t273 + (0.1e1 / 0.12e2)*_t274 + (0.4e1 / 0.9e1)*_t275;
  const double d4F_dnb4 = _t146*(my_piecewise3(_t11, 0, _t154*_t283 + 0.3e1*_t155*_t26 + _t170*_t72 + (0.1e1 / 0.216e3)*_t27*_t279 + _t280) + my_piecewise3(_t12, 0, -_t160*_t283 - _t197*_t26 + (0.1e1 / 0.216e3)*_t26*_t281*_t9 + 0.3e1*_t26*_t59*_t67 - _t282)) - _t166*_t213 + 0.4e1*_t167 + _t219 - 0.1e1 / 0.9e1*_t250 - 0.1e1 / 0.9e1*_t251 - 0.2e1 / 0.3e1*_t273 + (0.1e1 / 0.6e1)*_t274 + (0.16e2 / 0.27e2)*_t275;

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
