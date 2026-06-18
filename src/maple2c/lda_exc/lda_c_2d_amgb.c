/*
  Generated from python/lda_exc/lda_c_2d_amgb.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_amgb
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = xc_expm1(_t6*n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t7 + 0.1e1;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*log(p->zeta_threshold), _t6*_t8);
  out[1] = df_dn;
  const double df_dz = my_piecewise3(_t1, 0, _t8*n*my_piecewise3(_t4, 0.1e1, 0)/(_t5 + 0.1e1));
  out[2] = df_dz;
#endif
}

static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

  double _hc0[3];
  opz_pow_n_m1(p, z, 0.3e1 / 0.2e1, _hc0);
  double _hc1[3];
  opz_pow_n_m1(p, -z, 0.3e1 / 0.2e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*(_hc0[2] - _hc1[2]);
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  f_zeta_2d_m1(p, z, _hc0);

  const double f = _hc0[0] - 0.3e1 / 0.128e3*(z * z * z * z) - 0.3e1 / 0.8e1*(z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - 0.3e1 / 0.32e2*(z * z * z) - 0.3e1 / 0.4e1*z;
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

  const double _t1 = pow(z, 0.6e1);
  const double _t2 = (z * z);
  const double _t3 = (z * z * z * z);
  const double _t4 = pow(z, 0.8e1);
  const double _t5 = pow(z, 0.10e2);
  const double _t6 = pow(z, 0.12e2);
  const double _t7 = pow(z, 0.14e2);
  const double _t8 = pow(z, 0.16e2);
  const double _t9 = pow(z, 0.18e2);
  const double _t10 = pow(z, 0.20e2);
  const double _t11 = pow(z, 0.22e2);
  const double _t12 = pow(z, 0.24e2);

  const double f = (0.1e1 / 0.72057594037927936e17)*_t1*(0.72138270703616e14*_t1 + 0.9525446011008e13*_t10 + 0.7871722745208e13*_t11 + 0.6593698793759e13*_t12 + 0.217703302299648e15*_t2 + 0.117922622078976e15*_t3 + 0.47860968062976e14*_t4 + 0.33652243169280e14*_t5 + 0.24716802785280e14*_t6 + 0.18781517905920e14*_t7 + 0.14665438494720e14*_t8 + 0.11709768145920e14*_t9 + 0.492581209243648e15);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.36028797018963968e17)*pow(z, 0.5e1)*(0.144276541407232e15*_t1 + 0.41276932714368e14*_t10 + 0.36734706144304e14*_t11 + 0.32968493968795e14*_t12 + 0.290271069732864e15*_t2 + 0.196537703464960e15*_t3 + 0.111675592146944e15*_t4 + 0.89739315118080e14*_t5 + 0.74150408355840e14*_t6 + 0.62605059686400e14*_t7 + 0.53773274480640e14*_t8 + 0.46839072583680e14*_t9 + 0.492581209243648e15);
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  amgb_ex6_residual_taylor(p, z, _hc0);
  double _hc1[2];
  amgb_ex6_residual_orig(p, z, _hc1);
  const double _t1 = my_piecewise3(z >= 0, z, -z) < 0.1e1 / 0.2e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  amgb_ex6_residual(p, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (M_PI));
  const double _t3 = (0.4e1 / 0.3e1)*_t1*_t2/rs;

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
  const double df_drs = (0.4e1 / 0.3e1)*_hc0[0]*_t1*_t2/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = xc_expm1(-1.3386*rs);
  const double _t2 = (z * z * z * z);
  const double _t3 = (rs * rs);
  const double _t4 = 0.027238382861200002*_t3 - 0.016361799999999999*rs + 0.037093000000000001;
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = 1.1630990000000001*_t3 + 1.424301;
  const double _t7 = _t5/_t6;
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t4*_t8*rs - 0.0234188;
  const double _t10 = 0.0033629749999999998*_t3 + 0.057238400000000002*rs + 0.086313600000000004;
  const double _t11 = 0.33996999999999999*_t3 + 0.017469999999999999*(rs * rs * rs) + 1.0022*rs - 0.02069*pow(rs, 1.5);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (z * z);
  const double _t15 = 9.1506446900000012e-5*_t3 + 0.0076676499999999998*rs + 0.033939999999999998;
  const double _t16 = 0.00077990000000000004*_t3 + 0.066846699999999995*rs + 0.4133;
  const double _t17 = _t5/_t16;
  const double _t18 = xc_log1p(_t17);
  const double _t19 = _t15*_t18*rs - 0.117331;

  const double f = _hc0[0]*_t1 + _t10*_t13*rs - _t14*_t19 - _t2*_t9 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 - 0.2e1*_t19*z - 0.4e1*_t9*(z * z * z);
  out[1] = df_dz;
  const double df_drs = -1.3386*_hc0[0]*(_t1 + 0.1e1) + _hc0[2]*_t1 - _t10*rs*(0.052409999999999998*_t3 - 0.031035*sqrt(rs) + 0.67993999999999999*rs + 1.0022)/((_t11 * _t11)*(_t12 + 0.1e1)) + _t13*(0.010088924999999999*_t3 + 0.1144768*rs + 0.086313600000000004) - _t14*(-_t15*_t5*(0.0023397000000000001*_t3 + 0.13369339999999999*rs + 0.4133)/((_t16 * _t16)*(_t17 + 0.1e1)) + _t18*(0.00027451934070000004*_t3 + 0.0153353*rs + 0.033939999999999998)) - _t2*(-_t4*_t5*(3.4892970000000005*_t3 + 1.424301)/((_t6 * _t6)*(_t7 + 0.1e1)) + _t8*(0.081715148583600003*_t3 - 0.032723599999999999*rs + 0.037093000000000001));
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = 0.1e1/(pow(M_PI, 0.3e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1));
  const double _t2 = 0.1e1/(M_PI*na);
  const double _t3 = 0.1e1/(sqrt(M_PI)*sqrt(na));

  const double zk = (0.0033629749999999998*_t1 + 0.057238400000000002*_t2 + 0.086313600000000004*_t3)*xc_log1p((0.1e1 / ((0.017469999999999999*_t1 + 0.33996999999999999*_t2 + 1.0022*_t3 - 0.02069*pow(M_PI, -0.75)*pow(na, -0.75))))) - 0.1925;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/na;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _t6/sqrt(na);
  const double _t8 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t5 + 0.086313600000000004*_t7;
  const double _t9 = pow(M_PI, -0.75);
  const double _t10 = 0.017469999999999999*_t3 + 0.33996999999999999*_t5 + 1.0022*_t7 - 0.02069*_t9*pow(na, -0.75);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = _t1/pow(na, 0.5e1 / 0.2e1);
  const double _t14 = _t4/(na * na);
  const double _t15 = _t2*_t6;

  const double zk = _t12*_t8 - 0.1925;
  const double dF_dna = _t12*_t8 - na*(_t12*(0.0050444624999999993*_t13 + 0.057238400000000002*_t14 + 0.043156800000000002*_t15) - _t8*(0.026204999999999999*_t13 + 0.33996999999999999*_t14 + 0.50109999999999999*_t15 - 0.0155175*_t9*pow(na, -1.75))/((_t10 * _t10)*(_t11 + 0.1e1))) - 0.1925;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(M_PI);
  const double _t6 = sqrt(_t2);
  const double _t7 = _t3/M_PI;
  const double _t8 = 0.1e1/(pow(M_PI, 0.3e1 / 0.2e1)*pow(_t2, 0.3e1 / 0.2e1));
  const double _t9 = (0.1e1 / (_t5));
  const double _t10 = _t9/_t6;
  const double _t11 = (_t1 * _t1 * _t1 * _t1)/(_t2 * _t2 * _t2 * _t2);
  const double _t12 = (_t1 * _t1)/(_t2 * _t2);
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = -_t3*(_t13 - 0.2e1*na);
  const double _t15 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = -_t3*(_t13 - 0.2e1*nb);
  double _hc0[2];
  amgb_ex6_residual_taylor(p, _t4, _hc0);

  const double zk = -_t11*((0.037093000000000001*_t10 - 0.016361799999999999*_t7 + 0.027238382861200002*_t8)*xc_log1p(_t5*_t6/(1.1630990000000001*_t7 + 1.424301)) - 0.0234188) - _t12*((0.033939999999999998*_t10 + 0.0076676499999999998*_t7 + 9.1506446900000012e-5*_t8)*xc_log1p((0.1e1 / ((0.4133*_t10 + 0.066846699999999995*_t7 + 0.00077990000000000004*_t8)))) - 0.117331) - 0.4e1 / 0.3e1*M_SQRT2*_t6*_t9*xc_expm1(-1.3386*_t10)*my_piecewise3(my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) - 0.1e1 / 0.2e1 < 0, _hc0[0], -0.3e1 / 0.128e3*_t11 - 0.3e1 / 0.8e1*_t12 + (0.1e1 / 0.2e1)*my_piecewise3(_t14 <= 0, _t15, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t14 > 0, _t4, _t16)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t17 <= 0, _t15, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t17 > 0, -_t4, _t16))))) + (0.086313600000000004*_t10 + 0.057238400000000002*_t7 + 0.0033629749999999998*_t8)*xc_log1p((0.1e1 / ((1.0022*_t10 - 0.02069*pow(M_PI, -0.75)*pow(_t2, -0.75) + 0.33996999999999999*_t7 + 0.017469999999999999*_t8)))) - 0.1925;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(M_PI);
  const double _t6 = sqrt(_t2);
  const double _t7 = (0.1e1 / (M_PI));
  const double _t8 = _t3*_t7;
  const double _t9 = 1.1630990000000001*_t8 + 1.424301;
  const double _t10 = _t5*_t6/_t9;
  const double _t11 = xc_log1p(_t10);
  const double _t12 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t13 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (_t5));
  const double _t16 = (0.1e1 / (_t6));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.027238382861200002*_t14 + 0.037093000000000001*_t17 - 0.016361799999999999*_t8;
  const double _t19 = _t11*_t18 - 0.0234188;
  const double _t20 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t21 = (_t1 * _t1 * _t1 * _t1);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.0033629749999999998*_t14 + 0.086313600000000004*_t17 + 0.057238400000000002*_t8;
  const double _t24 = pow(M_PI, -0.75);
  const double _t25 = 0.017469999999999999*_t14 + 1.0022*_t17 - 0.02069*pow(_t2, -0.75)*_t24 + 0.33996999999999999*_t8;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = xc_log1p(_t26);
  const double _t28 = 9.1506446900000012e-5*_t14 + 0.033939999999999998*_t17 + 0.0076676499999999998*_t8;
  const double _t29 = 0.00077990000000000004*_t14 + 0.4133*_t17 + 0.066846699999999995*_t8;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = xc_log1p(_t30);
  const double _t32 = _t28*_t31 - 0.117331;
  const double _t33 = (0.1e1 / (_t2 * _t2));
  const double _t34 = (_t1 * _t1);
  const double _t35 = _t33*_t34;
  const double _t36 = my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) - 0.1e1 / 0.2e1 < 0;
  const double _t37 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t38 = _t37 - 0.2e1*na;
  const double _t39 = -_t3*_t38;
  const double _t40 = _t39 <= 0;
  const double _t41 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t42 = _t39 > 0;
  const double _t43 = p->zeta_threshold - 0.1e1;
  const double _t44 = my_piecewise3(_t42, _t4, _t43);
  const double _t45 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t44));
  const double _t46 = _t37 - 0.2e1*nb;
  const double _t47 = -_t3*_t46;
  const double _t48 = _t47 <= 0;
  const double _t49 = _t47 > 0;
  const double _t50 = -_t4;
  const double _t51 = my_piecewise3(_t49, _t50, _t43);
  const double _t52 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t51));
  const double _t53 = 0.3e1*_t22;
  const double _t54 = 0.48e2*_t35 + _t53;
  const double _t55 = M_SQRT2;
  const double _t56 = xc_expm1(-1.3386*_t17);
  const double _t57 = _t55*_t56;
  const double _t58 = _t15*_t57*_t6;
  const double _t60 = (_t1 * _t1 * _t1)*_t20;
  const double _t61 = -0.12e2*_t19;
  const double _t62 = _t60*_t61;
  const double _t63 = _t1*_t33;
  const double _t64 = -0.6e1*_t32;
  const double _t65 = _t63*_t64;
  const double _t66 = _t4 - 0.1e1;
  const double _t67 = _t3*_t66;
  const double _t68 = (0.3e1 / 0.2e1)*(_t45 + 0.1e1)/(_t44 + 0.1e1);
  const double _t69 = (0.3e1 / 0.2e1)*(_t52 + 0.1e1)/(_t51 + 0.1e1);
  const double _t70 = 0.24e2*_t63;
  const double _t71 = 0.3e1*_t60;
  const double _t72 = _t21/pow(_t2, 0.5e1);
  const double _t73 = _t34/(_t2 * _t2 * _t2);
  const double _t74 = 0.3e1*_t72 + 0.24e2*_t73;
  const double _t75 = 0.4e1*_t58;
  const double _t76 = _t12/pow(_t2, 0.5e1 / 0.2e1);
  const double _t77 = _t33*_t7;
  const double _t78 = _t13*_t15;
  const double _t79 = -_t3*_t38;
  const double _t80 = -_t3*_t46;
  const double _t83 = (0.1e1 / 0.3e1)*_t2;
  const double _t84 = _t3*(_t4 + 0.1e1);
  double _hc0[2];
  amgb_ex6_residual_taylor(p, _t4, _hc0);
  const double _t59 = _t19*_t22 - _t23*_t27 + _t32*_t35 + (0.4e1 / 0.3e1)*_t58*my_piecewise3(_t36, _hc0[0], -0.1e1 / 0.128e3*_t54 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, _t41, _t45) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, _t41, _t52)) + 0.1925;
  const double _t81 = my_piecewise3(_t36, _hc0[0], -0.1e1 / 0.128e3*_t54 + (0.1e1 / 0.2e1)*my_piecewise3(_t79 <= 0, _t41, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t79 > 0, _t4, _t43)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t80 <= 0, _t41, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t80 > 0, _t50, _t43)))));
  const double _t82 = 0.2e1*_t17*_t57*_t81 - 0.3e1*_t23*(-0.0155175*pow(_t2, -1.75)*_t24 + 0.026204999999999999*_t76 + 0.33996999999999999*_t77 + 0.50109999999999999*_t78)/((_t25 * _t25)*(_t26 + 0.1e1)) + 0.3e1*_t27*(0.0050444624999999993*_t76 + 0.057238400000000002*_t77 + 0.043156800000000002*_t78) - 0.3e1*_t35*(-_t28*(0.0011698500000000001*_t76 + 0.066846699999999995*_t77 + 0.20665*_t78)/((_t29 * _t29)*(_t30 + 0.1e1)) + _t31*(0.00013725967035000002*_t76 + 0.0076676499999999998*_t77 + 0.016969999999999999*_t78)) - _t53*(_t11*(0.040857574291800001*_t76 - 0.016361799999999999*_t77 + 0.0185465*_t78) - _t16*_t18*_t5*(1.7446485000000003*_t8 + 0.71215050000000002)/((_t9 * _t9)*(_t10 + 0.1e1))) + 2.6772*_t55*_t8*_t81*(_t56 + 0.1e1) + _t61*_t72 + _t64*_t73;

  const double zk = -_t59;
  const double dF_dna = -_t59 - _t83*(-_t62 - _t65 + _t75*my_piecewise3(_t36, -_hc0[1]*_t67, -0.1e1 / 0.32e2*_t70 - 0.1e1 / 0.32e2*_t71 + (0.1e1 / 0.32e2)*_t74 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t68*my_piecewise3(_t42, -_t3*_t66, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t69*my_piecewise3(_t49, _t67, 0))) + _t82);
  const double dF_dnb = -_t59 - _t83*(_t62 + _t65 + _t75*my_piecewise3(_t36, -_hc0[1]*_t84, (0.1e1 / 0.32e2)*_t70 + (0.1e1 / 0.32e2)*_t71 + (0.1e1 / 0.32e2)*_t74 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t68*my_piecewise3(_t42, -_t84, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t69*my_piecewise3(_t49, _t84, 0))) + _t82);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
