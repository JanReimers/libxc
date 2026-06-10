/*
  Generated from python/mgga_exc/mgga_x_mbeefvdw.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbeefvdw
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = (0.1e1 / ((p_ + 6.5124000000000004)));
  const double _t2 = _t1*p_;

  const double f = 0.2e1*_t2 - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t1*(0.1e1 - _t2);
  out[1] = df_dp_;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a + 0.1e1;
  const double _t3 = (a * a * a);
  const double _t4 = (0.1e1 / ((_t3*(_t3 + 0.1e1) + 0.1e1)));

  const double f = (_t1 * _t1 * _t1)*(_t2 * _t2 * _t2)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.3e1*(_t1 * _t1)*(_t2 * _t2)*_t4*(-_t1*_t2*_t4*(a * a)*(0.2e1*_t3 + 0.1e1) + 0.2e1*a);
  out[1] = df_da;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  double _hc0[2];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, -_t4 + 0.1e1 - 0.3e1/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, 0.3e1*_t4*(0.2e1 + (0.1e1 / (_t3)))*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t3 = ((_hc1[0]) * (_hc1[0]));
  const double _t4 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t11 = 0.3e1*_t3 - 0.1e1;
  const double _t13 = 0.5e1*_t3;
  const double _t14 = _t13 - 0.3e1;
  const double _t19 = -0.30e2*_t3 + 0.35e2*_t5 + 0.3e1;
  const double _t22 = (0.1e1 / 0.2e1)*_t11;
  const double _t24 = (0.1e1 / 0.2e1)*_t14;
  const double _t25 = _hc1[0]*_t24;
  const double _t31 = (0.1e1 / 0.8e1)*_t19;
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = 0.043536371955*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.010559560650000001*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.0024767835049999999*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = 0.3e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t13 - 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.7e1*_t3 - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.3e1 / 0.2e1)*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = (0.5e1 / 0.2e1)*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc1[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc0[2]*_hc1[1];
#endif
  double _hc2[2];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*(x * x), _hc2);
  const double _t2 = 0.045383724600000001*_hc2[0];
  const double _t6 = ((_hc2[0]) * (_hc2[0]));
  const double _t7 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t8 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t9 = 0.033397520850000001*_t6 - 0.011132506949999999;
  const double _t10 = _hc2[0]*(0.048093638499999994*_t6 - 0.028856183099999998);
  const double _t12 = _hc2[0]*_t11;
  const double _t15 = _hc1[0]*_hc2[0];
  const double _t16 = _t14*_t15;
  const double _t17 = 4.0220120237500001e-6*_t8;
  const double _t18 = _t17 - 3.4474388774999999e-6*_t6 + 3.4474388775e-7;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.0078272711849999999*_t6 - 0.0026090903949999998;
  const double _t23 = 9.8692388099999994e-7*_t6 - 3.2897462700000002e-7;
  const double _t26 = _hc2[0]*(3.3426850749999997e-7*_t6 - 2.005611045e-7);
  const double _t27 = 1.3747735324999999e-7*_t6 - 8.2486411950000003e-8;
  const double _t28 = _t15*_t24;
  const double _t29 = -1.877810055e-6*_t6 + 2.1907783974999999e-6*_t8 + 1.877810055e-7;
  const double _t30 = 3.0284360849999999e-7*_t6 - 1.009478695e-7;
  const double _t32 = -2.15369208375e-7*_t6 + 2.5126407643749999e-7*_t8 + 2.1536920837499999e-8;
  const double _t33 = 9.9331192000000003e-9*_t6 - 5.9598715200000002e-9;
  const double _t34 = _hc2[0]*_t31;
  const double _t35 = -1.2777084675000001e-8*_t6 + 1.4906598787500001e-8*_t8 + 1.2777084675e-9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = 0.095407228799999994*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _t21*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = 0.0091250739600000005*_hc2[0]*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t26*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = 2.51197265e-7*_t15*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t29*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _t23*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _t30*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc2[0]*_t27*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _t15*_t33*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _t32*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t35*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc2[1]*_t1*x;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _hc1[0]*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc2[0]*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _t15*_t58;
#endif

  const double f = _hc1[0]*_t10 + _hc1[0]*_t18 + _hc1[0]*_t2 - _hc1[0]*_t9 - 0.069727705930000008*_hc1[0] + 0.14576411820000001*_hc2[0] + 0.015901204799999999*_t12 - 0.00304169132*_t16 - 1.255986325e-8*_t20 - _t21*_t22 + _t22*_t26 - _t22*_t29 - _t23*_t25 + _t25*_t32 - _t27*_t28 + 0.0217681859775*_t3 + _t30*_t31 - _t31*_t35 + _t33*_t34 + 0.0035198535500000003*_t4 + 0.00061919587624999998*_t5 - 0.085128253912499993*_t6 - 0.050282911999999999*_t7 + 0.0061869984312500001*_t8 + 1.1909080137835;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[1]*(_t10 + _t17 + _t2 + _t36 + _t37 + _t38 + _t39 - _t41 - _t43 + _t44 - _t46 - _t47 - _t49 + _t52 - _t53 + _t54 + _t55 - _t56 - 0.033400968288877501*_t6 - 0.058594854236112257);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t10*_t57 + 0.0013251003999999998*_t11*_t58 - 0.00065227259874999996*_t12*_t58 - 0.00025347427666666663*_t14*_t59 - 8.2243656749999991e-8*_t16*_t58 + _t18*_t57 - 1.0466552708333332e-9*_t19*_t58 + _t2*_t57 + 6.3092418437499993e-9*_t20*_t58 + _t22*_t58*(8.3567126874999994e-8*_t6 - 1.6713425375e-8) - _t22*_t60*(7.302594658333333e-7*_t6 - 3.129683425e-7) - _t25*_t58*(3.4369338312499998e-8*_t6 - 6.8738676625000003e-9) + _t28*_t58*(8.3754692145833324e-8*_t6 - 3.5894868062499996e-8) + _t31*_t58*(2.4832798000000001e-9*_t6 - 4.9665596000000001e-10) - _t34*_t58*(4.9688662625000003e-9*_t6 - 2.1295141124999999e-9) + _t36*_t57 + _t37*_t57 + _t38*_t57 + _t39*_t57 - _t41*_t57 - _t43*_t57 + _t44*_t57 - _t46*_t57 - _t47*_t57 - _t49*_t57 + _t52*_t57 - _t53*_t57 + _t54*_t57 + _t55*_t57 - _t56*_t57 - _t57*_t9 - 0.069727705930000008*_t57 - 0.012570728*_t58*_t6 + 0.0020623328104166666*_t58*_t7 + 0.012147009850000001*_t58 + _t59*(0.012023409624999998*_t6 - 0.0024046819249999999) + 0.00378197705*_t59 - 0.014188042318749998*_t60 + _t61*(1.3406706745833332e-6*_t6 - 5.7457314624999994e-7) - 0.0055662534749999996*_t61;
  out[2] = df_dx;
#endif
}

static inline void mbeefvdw_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mbeef_expansion(p, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2];
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  mbeefvdw_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  mbeefvdw_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  mbeefvdw_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  mbeefvdw_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[4];
  mbeefvdw_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  mbeefvdw_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[3]*_t4)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[3]*_t8)/nb + _hc3[2]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[3]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
