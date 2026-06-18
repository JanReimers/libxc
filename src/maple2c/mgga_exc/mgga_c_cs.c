/*
  Generated from python/mgga_exc/mgga_c_cs.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cs
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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
  const double df_du = -0.1e1 / 0.64e2*_t5;
  out[2] = df_du;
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
  const double _t6 = 0.26400000000000001*_t5;
  const double _t7 = z + 0.1e1;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t8*u0;
  const double _t10 = z - 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = _t12*u1;
  const double _t14 = _t3*(8.4480000000000004*_hc0[0] + 8.4480000000000004*_hc1[0] + _t13*_t6 - 1.056*_t4 + _t6*_t9);
  const double _t15 = (0.1e1 / ((0.11633333333333332*_t2 + 0.1e1)));
  const double _t16 = _t10*_t7;
  const double _t17 = _t15*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.012983520000000002*_t3;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / 0.32e2)*_t5;
  const double _t21 = 0.5e1*_t5;
  const double _t22 = 0.14754*_t14 + 4.7212800000000001;
  const double _t23 = 0.0010962418720000002*_t5;
#endif

  const double f = 0.049180000000000001*_t17*((0.1e1 / 0.32e2)*_t14 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc1[1]*_t19;
  out[1] = df_dt1;
  const double df_dt0 = _hc0[1]*_t19;
  out[2] = df_dt0;
  const double df_du1 = _t19*(_hc1[2] + _t12*_t20);
  out[3] = df_du1;
  const double df_du0 = _t19*(_hc0[2] + _t20*_t8);
  out[4] = df_du0;
  const double df_dxs1 = 0;
  out[5] = df_dxs1;
  const double df_dxs0 = 0;
  out[6] = df_dxs0;
  const double df_dxt = -0.0032458800000000005*_t17*_t3*xt;
  out[7] = df_dxt;
  const double df_dz = (0.1e1 / 0.96e2)*_t15*(_t10*_t22 + _t16*_t18*(0.96e2*_hc0[3] - 0.96e2*_hc1[3] - (POW_1_3(_t11) * POW_1_3(_t11))*_t21*u1 + _t21*(POW_1_3(_t7) * POW_1_3(_t7))*u0) + _t22*_t7);
  out[8] = df_dz;
  const double df_drs = -0.1e1 / 0.32e2*_t1*_t17*(_t15*(0.005721273333333333*_t14 + 0.18308074666666665) + _t3*(0.035079739904000005*_hc0[0] + 0.035079739904000005*_hc1[0] + _t13*_t23 + _t23*_t9 - 0.0043849674880000007*_t4));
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));

  const double zk = -0.049180000000000001*(0.1e1 - 0.1e1 / 0.2e1*(0.066000000000000003*gaa/na - 0.033000000000000002*la - 0.26400000000000001*ta)*exp(-0.25329999999999997*_t1)/(na * POW_1_3(na) * POW_1_3(na)))/(0.34899999999999998*_t1 + 0.1e1);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / ((0.34899999999999998*_t1 + 0.1e1)));
  const double _t3 = (0.1e1 / (na));
  const double _t4 = -0.066000000000000003*_t3*gaa + 0.033000000000000002*la + 0.26400000000000001*ta;
  const double _t5 = exp(-0.25329999999999997*_t1);
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t4*_t6;
  const double _t8 = _t2*_t5/(POW_1_3(na) * POW_1_3(na));

  const double zk = -0.049180000000000001*_t2*((0.1e1 / 0.2e1)*_t4*_t6 + 0.1e1);
  const double dF_dna = -0.1e1 / 0.2e1*_t2*(_t1*_t2*(0.005721273333333333*_t7 + 0.011442546666666666) + 0.049180000000000001*_t5*na*((-0.0055725999999999996*_t3*gaa + 0.0027862999999999998*la + 0.022290399999999998*ta)/(na * na * na) + 0.2e1*(0.087999999999999995*_t3*gaa - 0.027499999999999997*la - 0.21999999999999997*ta)/(na * na * POW_1_3(na) * POW_1_3(na))) + 0.049180000000000001*_t7 + 0.098360000000000003);
  const double dF_dgaa = 0.0016229400000000002*_t2*_t6;
  const double dF_dla = -0.00081147000000000012*_t8;
  const double dF_dta = -0.0064917600000000009*_t8;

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = M_CBRT2;
  const double _t8 = 0.016500000000000001*_t7;
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t13 = 0.0082500000000000004*_t7;

  const double zk = -0.19672000000000001*na*nb*(-0.1e1 / 0.2e1*(_t13*_t4*(la - 0.8e1*ta)*my_piecewise3(-_t5*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(na * na * POW_1_3(na) * POW_1_3(na))) + _t13*_t9*(lb - 0.8e1*tb)*my_piecewise3(-_t5*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.066000000000000003*_t3*(gaa + 0.2e1*gab + gbb) - _t4*_t8*la*((_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1)) - _t8*_t9*lb*((0.1e1 - _t6) * POW_1_3(0.1e1 - _t6) * POW_1_3(0.1e1 - _t6)))*exp(-0.25329999999999997*_t2) + 0.1e1)/((_t1 * _t1)*(0.34899999999999998*_t2 + 0.1e1));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = exp(-0.25329999999999997*_t2);
  const double _t4 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = 0.016500000000000001*_t7;
  const double _t9 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t11*(na - nb);
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = _t14*la;
  const double _t16 = _t10*_t15;
  const double _t17 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t12 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = (_t20 * POW_1_3(_t20) * POW_1_3(_t20));
  const double _t22 = _t21*lb;
  const double _t23 = 0.0082500000000000004*_t7;
  const double _t24 = la - 0.8e1*ta;
  const double _t25 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t26 = -_t11*(_t25 - 0.2e1*na) <= 0;
  const double _t27 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t28 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t30 = _t28*_t29;
  const double _t31 = 0.4e1*_t4;
  const double _t32 = my_piecewise3(_t26, _t27, _t30*_t31);
  const double _t33 = _t10*_t24*_t32;
  const double _t34 = lb - 0.8e1*tb;
  const double _t35 = -_t11*(_t25 - 0.2e1*nb) <= 0;
  const double _t36 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t28*_t36;
  const double _t38 = my_piecewise3(_t35, _t27, _t31*_t37);
  const double _t39 = _t18*_t34*_t38;
  const double _t40 = -_t16*_t8 - _t18*_t22*_t8 + _t23*_t33 + _t23*_t39 + 0.066000000000000003*_t6;
  const double _t41 = (0.1e1 / (_t1 * _t1));
  const double _t42 = (0.1e1 / ((0.34899999999999998*_t2 + 0.1e1)));
  const double _t43 = _t42*na*nb;
  const double _t44 = -_t3*_t40;
  const double _t45 = _t11*(0.19672000000000001*_t44 + 0.39344000000000001);
  const double _t46 = _t44 + 0.2e1;
  const double _t47 = 0.022885093333333332*_t42/(_t1 * _t1 * POW_1_3(_t1));
  const double _t48 = (0.1e1 / (_t29));
  const double _t49 = _t11*na;
  const double _t50 = (0.32e2 / 0.3e1)*_t28*_t4;
  const double _t51 = _t10*_t23*_t24;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.32e2 / 0.3e1)*_t52;
  const double _t54 = _t18*_t23*_t34;
  const double _t55 = 0.027499999999999997*_t11*_t7;
  const double _t56 = (POW_1_3(_t20) * POW_1_3(_t20));
  const double _t57 = 0.00069657499999999995*_t7;
  const double _t58 = -0.17599999999999999*_t5*_t52 - (0.0013931499999999999*_t10*_t14*_t7*la + 0.0013931499999999999*_t18*_t21*_t7*lb - _t33*_t57 - _t39*_t57 - 0.0055725999999999996*_t6)/(_t1 * POW_1_3(_t1));
  const double _t59 = 0.19672000000000001*_t3;
  const double _t60 = (0.1e1 / 0.2e1)*_t42;
  const double _t61 = (0.1e1 / (_t36));
  const double _t62 = _t11*nb;
  const double _t63 = 0.0064917600000000009*_t3;
  const double _t64 = _t43*_t52;
  const double _t65 = _t63*_t64;
  const double _t66 = _t42*_t7;
  const double _t67 = 0.00081147000000000012*_t3*_t66;
  const double _t68 = _t62/(POW_1_3(na) * POW_1_3(na));
  const double _t69 = _t49/(POW_1_3(nb) * POW_1_3(nb));
  const double _t70 = _t63*_t66;

  const double zk = -0.19672000000000001*_t41*_t43*(-0.1e1 / 0.2e1*_t3*_t40 + 0.1e1);
  const double dF_dna = _t60*nb*(0.19672000000000001*_t41*_t46*na - _t45 - _t46*_t47*na - _t49*_t59*(-_t10*(POW_1_3(_t13) * POW_1_3(_t13))*_t19*_t55*la + 0.027499999999999997*_t11*_t18*_t19*_t56*_t7*lb - 0.027499999999999997*_t15*_t48*_t7 + 0.013749999999999998*_t24*_t32*_t48*_t7 - _t51*my_piecewise3(_t26, 0, _t50*_t9*(0.1e1 - _t49)) - _t54*my_piecewise3(_t35, 0, -_t37*_t53) - _t58));
  const double dF_dnb = _t60*na*(0.19672000000000001*_t41*_t46*nb - _t45 - _t46*_t47*nb - _t59*_t62*(0.027499999999999997*_t11*_t13*_t18*_t56*_t7*lb - _t16*_t55 - 0.027499999999999997*_t22*_t61*_t7 + 0.013749999999999998*_t34*_t38*_t61*_t7 - _t51*my_piecewise3(_t26, 0, -_t30*_t53) - _t54*my_piecewise3(_t35, 0, _t17*_t50*(0.1e1 - _t62)) - _t58));
  const double dF_dgaa = _t65;
  const double dF_dgab = 0.012983520000000002*_t3*_t64;
  const double dF_dgbb = _t65;
  const double dF_dla = -_t67*_t68*(0.2e1*_t14 - _t32);
  const double dF_dlb = -_t67*_t69*(0.2e1*_t21 - _t38);
  const double dF_dta = -_t32*_t68*_t70;
  const double dF_dtb = -_t38*_t69*_t70;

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
