/*
  Generated from python/mgga_exc/mgga_c_cs.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cs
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

static inline void cs_thf(const xc_func_type *p, double z, double u, double t, double *out) {

  const double _t1 = t - 0.1e1 / 0.8e1*u;
  const double _t2 = M_CBRT2;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = _t2*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t6 = (0.1e1 / 0.8e1)*_t5;

  const double f = _t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -0.1e1 / 0.64e2*_t5;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.8e1)*_t1*_t2*my_piecewise3(_t4, 0, (0.8e1 / 0.3e1)*(_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  out[3] = df_dz;
#endif
}

static inline void f_cs(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  double _hc0[4];
  cs_thf(p, z, u0, t0, _hc0);
  double _hc1[4];
  cs_thf(p, -z, u1, t1, _hc1);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = _t1*rs;
  const double _t3 = exp(-0.084433333333333332*_t2);
  const double _t4 = (xt * xt);
  const double _t5 = M_CBRT2;
  const double _t6 = 0.0082500000000000004*_t5;
  const double _t7 = z + 0.1e1;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t8*u0;
  const double _t10 = z - 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = _t12*u1;
  const double _t14 = _t3*(0.26400000000000001*_hc0[0] + 0.26400000000000001*_hc1[0] + _t13*_t6 - 0.033000000000000002*_t4 + _t6*_t9);
  const double _t15 = _t14 + 0.1e1;
  const double _t16 = (0.1e1 / ((0.11633333333333332*_t2 + 0.1e1)));
  const double _t17 = _t10*_t7;
  const double _t18 = _t16*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = 0.012983520000000002*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / 0.32e2)*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.5e1*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 4.7212800000000001*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = 0.0010962418720000002*_t5;
#endif

  const double f = 0.049180000000000001*_t15*_t18;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc1[1]*_t20;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _hc0[1]*_t20;
  out[2] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du1 = _t20*(_hc1[2] + _t12*_t21);
  out[3] = df_du1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du0 = _t20*(_hc0[2] + _t21*_t8);
  out[4] = df_du0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[5] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[6] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.0032458800000000005*_t18*_t3*xt;
  out[7] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.96e2)*_t16*(_t10*_t23 + _t17*_t19*(0.96e2*_hc0[3] - 0.96e2*_hc1[3] - (POW_1_3(_t11) * POW_1_3(_t11))*_t22*u1 + _t22*(POW_1_3(_t7) * POW_1_3(_t7))*u0) + _t23*_t7);
  out[8] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t18*(_t16*(0.005721273333333333*_t14 + 0.005721273333333333) + (0.1e1 / 0.32e2)*_t3*(0.035079739904000005*_hc0[0] + 0.035079739904000005*_hc1[0] + _t13*_t24 + _t24*_t9 - 0.0043849674880000007*_t4));
  out[9] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));

  const double zk = -(0.049180000000000001 + (-0.0016229400000000002*gaa/na + 0.0016229400000000002*la - 0.00081147000000000012*(la - 0.8e1*ta)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))*exp(-0.25329999999999997*_t1)/(na * POW_1_3(na) * POW_1_3(na)))/(0.34899999999999998*_t1 + 0.1e1);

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
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / ((0.34899999999999998*_t1 + 0.1e1)));
  const double _t3 = gaa/na;
  const double _t4 = 0.0016229400000000002*_t3;
  const double _t5 = la - 0.8e1*ta;
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = 0.00081147000000000012*_t6;
  const double _t8 = exp(-0.25329999999999997*_t1);
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -_t5;
  const double _t11 = _t5*_t6;
  const double _t12 = _t2*_t8/(POW_1_3(na) * POW_1_3(na));

  const double zk = -_t2*(_t9*(-_t4 - _t5*_t7 + 0.0016229400000000002*la) + 0.049180000000000001);
  const double dF_dna = -_t2*(_t1*_t2*(_t9*(9.4401009999999994e-5*_t10*_t6 - 0.00018880201999999999*_t3 + 0.00018880201999999999*la) + 0.005721273333333333) + 0.0061475000000000002*_t8*na*((-0.011145199999999999*_t11 - 0.022290399999999998*_t3 + 0.022290399999999998*la)/(na * na * na) + 0.8e1*(0.027500000000000004*_t11 + 0.087999999999999995*_t3 - 0.055000000000000007*la)/(na * na * POW_1_3(na) * POW_1_3(na))) + _t9*(_t10*_t7 - _t4 + 0.0016229400000000002*la) + 0.049180000000000001);
  const double dF_dgaa = 0.0016229400000000002*_t2*_t9;
  const double dF_dla = 0.00081147000000000012*_t12*(_t6 - 0.2e1);
  const double dF_dta = -0.0064917600000000009*_t12*_t6;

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = M_CBRT2;
  const double _t8 = 0.0082500000000000004*_t7;
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t13 = 0.0041250000000000002*_t7;

  const double zk = -0.19672000000000001*na*nb*(-(_t13*_t4*(la - 0.8e1*ta)*my_piecewise3(-_t5*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(na * na * POW_1_3(na) * POW_1_3(na))) + _t13*_t9*(lb - 0.8e1*tb)*my_piecewise3(-_t5*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t3*(0.033000000000000002*gaa + 0.066000000000000003*gab + 0.033000000000000002*gbb) - _t4*_t8*la*((_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1)) - _t8*_t9*lb*((0.1e1 - _t6) * POW_1_3(0.1e1 - _t6) * POW_1_3(0.1e1 - _t6)))*exp(-0.25329999999999997*_t2) + 0.1e1)/((_t1 * _t1)*(0.34899999999999998*_t2 + 0.1e1));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = (0.1e1 / (POW_1_3(_t1)));
  const double _t4 = exp(-0.25329999999999997*_t3);
  const double _t5 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t6 = M_CBRT2;
  const double _t7 = 0.0082500000000000004*_t6;
  const double _t8 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*(na - nb);
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = (_t12 * POW_1_3(_t12) * POW_1_3(_t12));
  const double _t14 = _t13*la;
  const double _t15 = _t14*_t9;
  const double _t16 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t11 - 0.1e1;
  const double _t19 = -_t18;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = _t20*lb;
  const double _t22 = 0.0041250000000000002*_t6;
  const double _t23 = la - 0.8e1*ta;
  const double _t24 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t25 = -_t10*(_t24 - 0.2e1*na) <= 0;
  const double _t26 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t27 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t28 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t29 = _t27*_t28;
  const double _t30 = 0.4e1*_t5;
  const double _t31 = my_piecewise3(_t25, _t26, _t29*_t30);
  const double _t32 = _t23*_t31;
  const double _t33 = _t32*_t9;
  const double _t34 = lb - 0.8e1*tb;
  const double _t35 = -_t10*(_t24 - 0.2e1*nb) <= 0;
  const double _t36 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t27*_t36;
  const double _t38 = my_piecewise3(_t35, _t26, _t30*_t37);
  const double _t39 = _t17*_t34*_t38;
  const double _t40 = -_t15*_t7 - _t17*_t21*_t7 + _t22*_t33 + _t22*_t39 + _t5*(0.033000000000000002*gaa + 0.066000000000000003*gab + 0.033000000000000002*gbb);
  const double _t41 = (0.1e1 / ((0.34899999999999998*_t3 + 0.1e1)));
  const double _t42 = _t41*nb;
  const double _t43 = _t42*na;
  const double _t44 = -_t4*_t40;
  const double _t45 = _t10*(0.19672000000000001*_t44 + 0.19672000000000001);
  const double _t46 = _t44 + 0.1e1;
  const double _t47 = _t41*na;
  const double _t48 = 0.022885093333333332*_t46/(_t1 * _t1 * POW_1_3(_t1));
  const double _t49 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = 0.087999999999999995*gaa + 0.17599999999999999*gab + 0.087999999999999995*gbb;
  const double _t51 = _t6/_t28;
  const double _t52 = 0.013750000000000002*_t10*_t6;
  const double _t53 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t54 = (0.32e2 / 0.3e1)*_t49;
  const double _t55 = _t17*_t22*_t34;
  const double _t56 = _t10*na;
  const double _t57 = (0.32e2 / 0.3e1)*_t27*_t5;
  const double _t58 = _t22*_t23*_t9;
  const double _t59 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t60 = 0.00034828749999999998*_t6;
  const double _t61 = 0.00069657499999999995*_t13*_t6*_t9*la + 0.00069657499999999995*_t17*_t20*_t6*lb - _t33*_t60 - _t39*_t60 - _t5*(0.0027862999999999998*gaa + 0.0055725999999999996*gab + 0.0027862999999999998*gbb);
  const double _t62 = 0.19672000000000001*_t4;
  const double _t63 = (0.1e1 / (_t36));
  const double _t64 = _t10*nb;
  const double _t65 = 0.0064917600000000009*_t4;
  const double _t66 = _t43*_t49;
  const double _t67 = _t65*_t66;
  const double _t68 = _t41*_t6;
  const double _t69 = 0.00081147000000000012*_t4*_t68;
  const double _t70 = _t64/(POW_1_3(na) * POW_1_3(na));
  const double _t71 = _t56/(POW_1_3(nb) * POW_1_3(nb));
  const double _t72 = _t65*_t68;

  const double zk = -0.19672000000000001*_t2*_t43*(-_t4*_t40 + 0.1e1);
  const double dF_dna = _t42*(0.19672000000000001*_t2*_t46*na - _t45 - _t47*_t48 - _t56*_t62*((POW_1_3(_t12) * POW_1_3(_t12))*_t19*_t52*_t9*la - 0.013750000000000002*_t14*_t51 + _t17*_t18*_t52*_t53*lb + 0.0068750000000000009*_t32*_t51 + _t49*_t50 - _t55*my_piecewise3(_t35, 0, -_t37*_t54) - _t58*my_piecewise3(_t25, 0, _t57*_t8*(0.1e1 - _t56)) + _t59*_t61));
  const double dF_dnb = _t47*(0.19672000000000001*_t2*_t46*nb - _t42*_t48 - _t45 - _t62*_t64*(0.013750000000000002*_t10*_t12*_t17*_t53*_t6*lb - _t15*_t52 - 0.013750000000000002*_t21*_t6*_t63 + 0.0068750000000000009*_t34*_t38*_t6*_t63 + _t49*_t50 - _t55*my_piecewise3(_t35, 0, _t16*_t57*(0.1e1 - _t64)) - _t58*my_piecewise3(_t25, 0, -_t29*_t54) + _t59*_t61));
  const double dF_dgaa = _t67;
  const double dF_dgab = 0.012983520000000002*_t4*_t66;
  const double dF_dgbb = _t67;
  const double dF_dla = -_t69*_t70*(0.2e1*_t13 - _t31);
  const double dF_dlb = -_t69*_t71*(0.2e1*_t20 - _t38);
  const double dF_dta = -_t31*_t70*_t72;
  const double dF_dtb = -_t38*_t71*_t72;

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
