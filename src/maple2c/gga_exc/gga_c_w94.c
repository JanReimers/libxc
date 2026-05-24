/*
  Generated from python/gga_exc/gga_c_w94.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_w94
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

static inline void f_num(const xc_func_type *p, double z, double *out) {
  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = _t2 > 1.0e-10;
  const double _t4 = my_piecewise3(_t3, _t2, 1.0e-10);
  const double _t5 = 0.1e1 - (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = sqrt(_t5);
  const double _t7 = my_piecewise3(_t3, my_piecewise3(_t1, 0.1e1, -0.1e1), 0);
  const double _t8 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = (_t7 * _t7);

  const double f = -_t6;
  const double df_dz = (0.5e1 / 0.6e1)*_t7*_t8*_t9;
  const double d2f_dz2 = (0.5e1 / 0.36e2)*_t9*(0.5e1*_t10*(_t4 * POW_1_3(_t4))/_t5 + 0.4e1*_t10/POW_1_3(_t4) + 0.6e1*_t8*my_piecewise3(_t3, my_piecewise3(_t1, 0, 0), 0));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void f_den(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = 0.0036733333333333331*_t1*(xt * xt);
  const double _t3 = 0.0073466666666666663*_t1;
  const double _t4 = _t3*rs;

  const double f = _t2*rs + rs + 0.15067*pow(xt, 0.51e2 / 0.16e2) + 11.800000000000001;
  const double df_dxt = _t4*xt + 0.480260625*pow(xt, 0.35e2 / 0.16e2);
  const double d2f_dxt2 = _t4 + 1.0505701171874999*pow(xt, 0.19e2 / 0.16e2);
  const double df_drs = _t2 + 0.1e1;
  const double d2f_drs_dxt = _t3*xt;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[6];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  f_num(p, 0, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[6];
  f_den(p, _t1*_t3, _t4/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  f_num(p, 0, _hc1);
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = _hc1[0]*_t5;

  const double zk = _t6;
  const double dF_dna = _t6*((0.1e1 / 0.6e1)*_t2*_t5*(0.8e1*_hc0[1]*_t4/na + _hc0[3]*_t1) + 0.1e1);
  const double dF_dgaa = -_hc0[1]*_hc1[0]*_t3/(((_hc0[0]) * (_hc0[0]))*_t4);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t11 = 0.8e1*_t6/na;
  const double _t15 = (0.1e1 / (_t6));
  const double _t19 = 0.4e1*_t8;
  const double _t23 = (0.1e1 / (gaa));
  double _hc0[6];
  f_den(p, _t3*_t5, _t8, _hc0);
  double _hc1[3];
  f_num(p, 0, _hc1);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _hc1[0]*_t9;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _hc0[3]*_t3 + _t12;
  const double _t14 = _t13*_t4*_t9;
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _hc1[0]/((_hc0[0]) * (_hc0[0]));
  const double _t18 = _hc0[4]*_t3;
  const double _t20 = _t17*_t7;
  const double _t21 = 0.2e1*_t16;
  const double _t22 = _hc0[2]*_t7;

  const double zk = _t10;
  const double dF_dna = _t10*((0.1e1 / 0.6e1)*_t14 + 0.1e1);
  const double dF_dgaa = -_t16*_t17*_t5;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t20*(0.2e1*_hc0[3]*_t1*_t2 - _t12 + (_t13 * _t13)*_t4*_t9 - _t18*_t19 - _t19*(_hc0[2]*_t11 + _t18));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t20*(-_t14*_t21 + _t15*_t18*_t4 + _t21 + 0.8e1*_t22);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t17*_t4*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t23*_t7*_t9 + _hc0[1]/pow(gaa, 0.3e1 / 0.2e1) - _t22*_t23);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[6];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[3];
  f_num(p, (na - nb)/_t1, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = _t6*(na - nb);
  double _hc0[6];
  f_den(p, _t1*_t4, _t5/(_t2 * POW_1_3(_t2)), _hc0);
  double _hc1[3];
  f_num(p, _t7, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc1[0] + (0.1e1 / 0.6e1)*_t3*_t9*(0.8e1*_hc0[1]*_t5*_t6 + _hc0[3]*_t1);
  const double _t11 = _hc0[1]*_hc1[0]/(((_hc0[0]) * (_hc0[0]))*_t5);
  const double _t12 = -_t11*_t4;

  const double zk = _t9;
  const double dF_dna = _t8*(-_hc1[1]*(_t7 - 0.1e1) + _t10);
  const double dF_dnb = _t8*(-_hc1[1]*(_t7 + 0.1e1) + _t10);
  const double dF_dgaa = _t12;
  const double dF_dgab = -_t11*_t3;
  const double dF_dgbb = _t12;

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
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t2));
  const double _t11 = _t10*_t9;
  const double _t14 = _t11 - 0.1e1;
  const double _t17 = 0.8e1*_t10*_t7;
  const double _t22 = _t11 + 0.1e1;
  const double _t25 = (0.1e1 / (_t7));
  const double _t30 = -_t14;
  const double _t35 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t52 = (0.1e1 / (_t6));
  double _hc0[6];
  f_den(p, _t1*_t4, _t8, _hc0);
  double _hc1[3];
  f_num(p, _t11, _hc1);
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = _hc1[0]*_t12;
  const double _t15 = _hc1[1]*_t14;
  const double _t16 = _hc0[3]*_t1;
  const double _t18 = _hc0[1]*_t17 + _t16;
  const double _t19 = _t13*_t18;
  const double _t20 = _t19*_t3;
  const double _t21 = _hc1[0] + (0.1e1 / 0.6e1)*_t20;
  const double _t23 = _hc1[1]*_t22;
  const double _t24 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t26 = _hc0[1]*_t25;
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = -_t24*_t27*_t4;
  const double _t29 = _t24*_t3;
  const double _t31 = _t10*_t15;
  const double _t32 = _t12*_t5;
  const double _t33 = _t18*_t32;
  const double _t34 = _t15*_t33;
  const double _t36 = (_t18 * _t18);
  const double _t37 = _hc0[4]*_t1;
  const double _t38 = (0.2e1 / 0.9e1)*_t13*_t5*(0.14e2*_hc0[1]*_t10*_t7 + _t16 + _t37*_t8 + _t8*(_hc0[2]*_t17 + _t37));
  const double _t39 = -0.1e1 / 0.3e1*_hc1[0]*_t12*_t18*_t5 - 0.1e1 / 0.18e2*_hc1[0]*_t24*_t35*_t36 + _t38;
  const double _t40 = _t23*_t33;
  const double _t41 = _hc1[1]*_t26*_t30;
  const double _t42 = _hc0[2]*_t5;
  const double _t43 = _t25*_t3*_t37 + 0.8e1*_t26 + 0.8e1*_t42;
  const double _t44 = _t20*_t26;
  const double _t45 = -_hc1[0]*_t43 + 0.6e1*_t27 + 0.2e1*_t44;
  const double _t46 = _t24*_t5;
  const double _t47 = (0.1e1 / 0.12e2)*_t46;
  const double _t48 = _t47*(-0.6e1*_t41 - _t45);
  const double _t49 = -0.1e1 / 0.6e1*_hc1[0]*_t43 + _t27 + (0.1e1 / 0.3e1)*_t44;
  const double _t50 = _t47*(0.6e1*_hc0[1]*_hc1[1]*_t22*_t25 - _t45);
  const double _t51 = _hc0[1]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t53 = _t42*_t52;
  const double _t54 = ((_hc0[1]) * (_hc0[1]))*_t32*_t52;
  const double _t55 = _hc1[0]*_t29;
  const double _t56 = _t55*(_t51 - _t53 + 0.2e1*_t54);
  const double _t57 = (0.1e1 / 0.4e1)*_t56;
  const double _t58 = _t55*((0.1e1 / 0.2e1)*_t51 - 0.1e1 / 0.2e1*_t53 + _t54);

  const double zk = _t13;
  const double dF_dna = _t12*(-_t15 + _t21);
  const double dF_dnb = _t12*(_t21 - _t23);
  const double dF_dgaa = _t28;
  const double dF_dgab = -_t27*_t29;
  const double dF_dgbb = _t28;
  const double d2F_dna2 = _t12*(-0.2e1*_hc1[1]*_t10*_t30 + _hc1[2]*_t10*(_t14 * _t14) - 0.2e1*_t31 - 0.1e1 / 0.3e1*_t34 - _t39);
  const double d2F_dna_dnb = _t12*(0.2e1*_hc1[1]*_t9/(_t2 * _t2) + _hc1[2]*_t10*_t14*_t22 - _t10*_t23 - _t31 - 0.1e1 / 0.6e1*_t34 - _t39 - 0.1e1 / 0.6e1*_t40);
  const double d2F_dnb2 = _t12*((0.1e1 / 0.18e2)*_hc1[0]*_t24*_t35*_t36 + _hc1[2]*_t10*(_t22 * _t22) + (0.1e1 / 0.3e1)*_t19*_t5 - _t38 - 0.1e1 / 0.3e1*_t40);
  const double d2F_dna_dgaa = _t48;
  const double d2F_dna_dgab = _t46*(-_t41 - _t49);
  const double d2F_dna_dgbb = _t48;
  const double d2F_dnb_dgaa = _t50;
  const double d2F_dnb_dgab = _t46*(_hc0[1]*_hc1[1]*_t22*_t25 - _t49);
  const double d2F_dnb_dgbb = _t50;
  const double d2F_dgaa2 = _t57;
  const double d2F_dgaa_dgab = _t58;
  const double d2F_dgaa_dgbb = _t57;
  const double d2F_dgab2 = _t56;
  const double d2F_dgab_dgbb = _t58;
  const double d2F_dgbb2 = _t57;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif
