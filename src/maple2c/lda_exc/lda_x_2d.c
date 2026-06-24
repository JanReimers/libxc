/*
  Generated from python/lda_exc/lda_x_2d.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_2d
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];


  const double zk = -0.4e1 / 0.3e1*M_SQRT2*sqrt(na)/sqrt(M_PI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_SQRT2*sqrt(na)/sqrt(M_PI);

  const double zk = -0.4e1 / 0.3e1*_t1;
  const double dF_dna = -0.2e1*_t1;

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

  const double _t1 = sqrt(na);
  const double _t2 = M_SQRT2/sqrt(M_PI);
  const double _t3 = _t1*_t2;

  const double zk = -0.4e1 / 0.3e1*_t3;
  const double dF_dna = -0.2e1*_t3;
  const double d2F_dna2 = -_t2/_t1;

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

  const double _t1 = sqrt(na);
  const double _t2 = M_SQRT2/sqrt(M_PI);
  const double _t3 = _t1*_t2;

  const double zk = -0.4e1 / 0.3e1*_t3;
  const double dF_dna = -0.2e1*_t3;
  const double d2F_dna2 = -_t2/_t1;
  const double d3F_dna3 = (0.1e1 / 0.2e1)*_t2/pow(na, 0.3e1 / 0.2e1);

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

  const double _t1 = sqrt(na);
  const double _t2 = M_SQRT2/sqrt(M_PI);
  const double _t3 = _t1*_t2;

  const double zk = -0.4e1 / 0.3e1*_t3;
  const double dF_dna = -0.2e1*_t3;
  const double d2F_dna2 = -_t2/_t1;
  const double d3F_dna3 = (0.1e1 / 0.2e1)*_t2/pow(na, 0.3e1 / 0.2e1);
  const double d4F_dna4 = -0.3e1 / 0.4e1*_t2/pow(na, 0.5e1 / 0.2e1);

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

  const double _t1 = M_SQRT2;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = 0.2e1*_t1/pow(_t2, 0.3e1 / 0.2e1);

  const double zk = -0.4e1 / 0.3e1*_t1*sqrt(_t2)*((0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*na) <= 0, _t5, _t6*pow(na, 0.3e1 / 0.2e1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*nb) <= 0, _t5, _t6*pow(nb, 0.3e1 / 0.2e1)))/sqrt(M_PI);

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

  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = (0.4e1 / 0.3e1)*_t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t9 = _t1*pow(na, 0.3e1 / 0.2e1);
  const double _t10 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t14 = _t1*pow(nb, 0.3e1 / 0.2e1);
  const double _t15 = sqrt(_t4)*((0.1e1 / 0.2e1)*my_piecewise3(_t13, _t8, _t12*_t14) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t12*_t9));
  const double _t16 = 0.2e1*_t1*_t15*_t2;
  const double _t17 = 0.3e1/pow(_t4, 0.5e1 / 0.2e1);
  const double _t18 = _t14*_t17;
  const double _t19 = _t17*_t9;
  const double _t20 = _t10*_t3;

  const double zk = -_t15*_t3;
  const double dF_dna = -_t16 - _t20*((0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, -_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, 0.3e1*_t1*_t11*sqrt(na) - _t19));
  const double dF_dnb = -_t16 - _t20*((0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, 0.3e1*_t1*_t11*sqrt(nb) - _t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t19));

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
  const double _t2 = sqrt(_t1);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na) <= 0;
  const double _t6 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t7 = M_SQRT2;
  const double _t8 = _t7*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(_t1, 0.3e1 / 0.2e1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = _t3*(-_t4 + 0.2e1*nb) <= 0;
  const double _t13 = _t7*pow(nb, 0.3e1 / 0.2e1);
  const double _t14 = _t7/sqrt(M_PI);
  const double _t15 = _t14*((0.1e1 / 0.2e1)*my_piecewise3(_t12, _t6, _t11*_t13) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, _t11*_t8));
  const double _t16 = _t15*_t2;
  const double _t17 = 0.2e1*_t16;
  const double _t18 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t19 = 0.3e1*_t18;
  const double _t20 = _t13*_t19;
  const double _t21 = sqrt(na);
  const double _t22 = _t19*_t8;
  const double _t23 = _t14*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, -_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, 0.3e1*_t10*_t21*_t7 - _t22));
  const double _t24 = (0.4e1 / 0.3e1)*_t9;
  const double _t25 = sqrt(nb);
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, 0.3e1*_t10*_t25*_t7 - _t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -_t22);
  const double _t27 = _t14*_t24;
  const double _t28 = _t15/_t2;
  const double _t29 = _t2*_t23;
  const double _t30 = (0.15e2 / 0.2e1)/pow(_t1, 0.7e1 / 0.2e1);
  const double _t31 = _t13*_t30;
  const double _t32 = (0.3e1 / 0.2e1)*_t10*_t7;
  const double _t33 = _t18*_t21*_t7;
  const double _t34 = _t30*_t8;
  const double _t35 = _t14*_t2*_t26;
  const double _t36 = _t18*_t25*_t7;

  const double zk = -0.4e1 / 0.3e1*_t16;
  const double dF_dna = -_t17 - _t23*_t24;
  const double dF_dnb = -_t17 - _t26*_t27;
  const double d2F_dna2 = -_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, _t31) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.9e1*_t33 + _t34 + _t32/_t21)) - _t28 - 0.4e1*_t29;
  const double d2F_dna_dnb = -_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, _t31 - 0.9e1 / 0.2e1*_t36) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.9e1 / 0.2e1*_t33 + _t34)) - _t28 - 0.2e1*_t29 - 0.2e1*_t35;
  const double d2F_dnb2 = -_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, _t31 - 0.9e1*_t36 + _t32/_t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t34)) - _t28 - 0.4e1*_t35;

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

  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.4e1 / 0.3e1)*_t3;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t10 = pow(na, 0.3e1 / 0.2e1);
  const double _t11 = _t1*_t10;
  const double _t12 = pow(_t5, 0.3e1 / 0.2e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = _t6*(-_t7 + 0.2e1*nb) <= 0;
  const double _t16 = pow(nb, 0.3e1 / 0.2e1);
  const double _t17 = _t1*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t9, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t11*_t14);
  const double _t19 = sqrt(_t5);
  const double _t20 = _t18*_t19;
  const double _t21 = 0.2e1*_t3;
  const double _t22 = _t20*_t21;
  const double _t23 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t24 = 0.3e1*_t23;
  const double _t25 = _t17*_t24;
  const double _t26 = sqrt(na);
  const double _t27 = _t11*_t24;
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, 0.3e1*_t1*_t13*_t26 - _t27);
  const double _t29 = _t12*_t4;
  const double _t30 = sqrt(nb);
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, 0.3e1*_t1*_t13*_t30 - _t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t27);
  const double _t32 = _t3/_t19;
  const double _t33 = _t18*_t32;
  const double _t34 = _t19*_t28;
  const double _t35 = 0.4e1*_t3;
  const double _t36 = pow(_t5, -0.7e1 / 0.2e1);
  const double _t37 = (0.15e2 / 0.2e1)*_t36;
  const double _t38 = _t17*_t37;
  const double _t39 = _t1/_t26;
  const double _t40 = (0.3e1 / 0.2e1)*_t13;
  const double _t41 = _t1*_t23*_t26;
  const double _t42 = _t11*_t37;
  const double _t43 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t39*_t40 - 0.9e1*_t41 + _t42);
  const double _t44 = _t19*_t31;
  const double _t45 = _t1*_t23*_t30;
  const double _t46 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38 - 0.9e1 / 0.2e1*_t45) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -0.9e1 / 0.2e1*_t41 + _t42);
  const double _t47 = _t1/_t30;
  const double _t48 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38 + _t40*_t47 - 0.9e1*_t45) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t42);
  const double _t49 = -0.1e1 / 0.2e1*_t1*_t13*_t18*_t2;
  const double _t50 = _t28*_t32;
  const double _t51 = _t19*_t43;
  const double _t52 = 0.6e1*_t3;
  const double _t53 = (0.105e3 / 0.4e1)/pow(_t5, 0.9e1 / 0.2e1);
  const double _t54 = _t17*_t53;
  const double _t55 = (0.3e1 / 0.4e1)*_t1*_t13;
  const double _t56 = _t23*_t39;
  const double _t57 = _t11*_t53;
  const double _t58 = _t31*_t32;
  const double _t59 = _t19*_t35*_t46 + _t49;
  const double _t60 = _t19*_t48;
  const double _t61 = _t23*_t47;

  const double zk = -_t20*_t4;
  const double dF_dna = -_t22 - _t28*_t29;
  const double dF_dnb = -_t22 - _t29*_t31;
  const double d2F_dna2 = -_t29*_t43 - _t33 - _t34*_t35;
  const double d2F_dna_dnb = -_t21*_t34 - _t21*_t44 - _t29*_t46 - _t33;
  const double d2F_dnb2 = -_t29*_t48 - _t33 - _t35*_t44;
  const double d3F_dna3 = -_t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t54) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.135e3 / 0.4e1)*_t1*_t26*_t36 - 0.27e2 / 0.4e1*_t56 - _t57 - _t55/_t10)) - _t49 - 0.3e1*_t50 - _t51*_t52;
  const double d3F_dna2_dnb = -_t21*_t51 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.45e2 / 0.4e1)*_t1*_t30*_t36 - _t54) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.45e2 / 0.2e1)*_t1*_t26*_t36 - 0.9e1 / 0.4e1*_t56 - _t57)) - 0.2e1*_t50 - _t58 - _t59;
  const double d3F_dna_dnb2 = -_t21*_t60 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.45e2 / 0.2e1)*_t1*_t30*_t36 - _t54 - 0.9e1 / 0.4e1*_t61) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.45e2 / 0.4e1)*_t1*_t26*_t36 - _t57)) - _t50 - 0.2e1*_t58 - _t59;
  const double d3F_dnb3 = -_t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.135e3 / 0.4e1)*_t1*_t30*_t36 - _t54 - 0.27e2 / 0.4e1*_t61 - _t55/_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t57)) - _t49 - _t52*_t60 - 0.3e1*_t58;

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

  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.4e1 / 0.3e1)*_t3;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t10 = pow(na, 0.3e1 / 0.2e1);
  const double _t11 = _t1*_t10;
  const double _t12 = pow(_t5, 0.3e1 / 0.2e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = _t6*(-_t7 + 0.2e1*nb) <= 0;
  const double _t16 = pow(nb, 0.3e1 / 0.2e1);
  const double _t17 = _t1*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t9, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t11*_t14);
  const double _t19 = sqrt(_t5);
  const double _t20 = _t18*_t19;
  const double _t21 = 0.2e1*_t3;
  const double _t22 = _t20*_t21;
  const double _t23 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t24 = 0.3e1*_t23;
  const double _t25 = _t17*_t24;
  const double _t26 = sqrt(na);
  const double _t27 = _t11*_t24;
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, 0.3e1*_t1*_t13*_t26 - _t27);
  const double _t29 = _t12*_t4;
  const double _t30 = sqrt(nb);
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, 0.3e1*_t1*_t13*_t30 - _t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t27);
  const double _t32 = _t3/_t19;
  const double _t33 = _t18*_t32;
  const double _t34 = _t19*_t28;
  const double _t35 = 0.4e1*_t3;
  const double _t36 = pow(_t5, -0.7e1 / 0.2e1);
  const double _t37 = (0.15e2 / 0.2e1)*_t36;
  const double _t38 = _t17*_t37;
  const double _t39 = _t1/_t26;
  const double _t40 = (0.3e1 / 0.2e1)*_t13;
  const double _t41 = _t1*_t26;
  const double _t42 = _t23*_t41;
  const double _t43 = _t11*_t37;
  const double _t44 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t39*_t40 - 0.9e1*_t42 + _t43);
  const double _t45 = _t19*_t31;
  const double _t46 = _t1*_t30;
  const double _t47 = _t23*_t46;
  const double _t48 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38 - 0.9e1 / 0.2e1*_t47) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -0.9e1 / 0.2e1*_t42 + _t43);
  const double _t49 = _t1/_t30;
  const double _t50 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t38 + _t40*_t49 - 0.9e1*_t47) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t43);
  const double _t51 = -0.1e1 / 0.2e1*_t1*_t13*_t18*_t2;
  const double _t52 = _t28*_t32;
  const double _t53 = _t19*_t44;
  const double _t54 = 0.6e1*_t3;
  const double _t55 = pow(_t5, -0.9e1 / 0.2e1);
  const double _t56 = (0.105e3 / 0.4e1)*_t55;
  const double _t57 = _t17*_t56;
  const double _t58 = _t1/_t10;
  const double _t59 = (0.3e1 / 0.4e1)*_t13;
  const double _t60 = _t23*_t39;
  const double _t61 = _t11*_t56;
  const double _t62 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t57) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.135e3 / 0.4e1)*_t1*_t26*_t36 - _t58*_t59 - 0.27e2 / 0.4e1*_t60 - _t61);
  const double _t63 = _t31*_t32;
  const double _t64 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.45e2 / 0.4e1)*_t1*_t30*_t36 - _t57) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.45e2 / 0.2e1)*_t1*_t26*_t36 - 0.9e1 / 0.4e1*_t60 - _t61);
  const double _t65 = _t19*_t35;
  const double _t66 = _t48*_t65 + _t51;
  const double _t67 = _t19*_t50;
  const double _t68 = _t23*_t49;
  const double _t69 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.45e2 / 0.2e1)*_t1*_t30*_t36 - _t57 - 0.9e1 / 0.4e1*_t68) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.45e2 / 0.4e1)*_t1*_t26*_t36 - _t61);
  const double _t70 = _t1/_t16;
  const double _t71 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.135e3 / 0.4e1)*_t1*_t30*_t36 - _t57 - _t59*_t70 - 0.27e2 / 0.4e1*_t68) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t61);
  const double _t72 = (0.3e1 / 0.4e1)*_t18*_t23*_t3;
  const double _t73 = _t32*_t44;
  const double _t74 = _t19*_t62;
  const double _t75 = 0.8e1*_t3;
  const double _t76 = (0.945e3 / 0.8e1)/pow(_t5, 0.11e2 / 0.2e1);
  const double _t77 = _t17*_t76;
  const double _t78 = (0.9e1 / 0.8e1)*_t1*_t13;
  const double _t79 = _t23*_t58;
  const double _t80 = _t36*_t39;
  const double _t81 = _t41*_t55;
  const double _t82 = _t11*_t76;
  const double _t83 = _t19*_t54;
  const double _t84 = _t46*_t55;
  const double _t85 = _t32*_t48;
  const double _t86 = _t72 + 0.3e1*_t85;
  const double _t87 = _t32*_t50;
  const double _t88 = _t36*_t49;
  const double _t89 = _t19*_t71;
  const double _t90 = _t23*_t70;

  const double zk = -_t20*_t4;
  const double dF_dna = -_t22 - _t28*_t29;
  const double dF_dnb = -_t22 - _t29*_t31;
  const double d2F_dna2 = -_t29*_t44 - _t33 - _t34*_t35;
  const double d2F_dna_dnb = -_t21*_t34 - _t21*_t45 - _t29*_t48 - _t33;
  const double d2F_dnb2 = -_t29*_t50 - _t33 - _t35*_t45;
  const double d3F_dna3 = -_t29*_t62 - _t51 - 0.3e1*_t52 - _t53*_t54;
  const double d3F_dna2_dnb = -_t21*_t53 - _t29*_t64 - 0.2e1*_t52 - _t63 - _t66;
  const double d3F_dna_dnb2 = -_t21*_t67 - _t29*_t69 - _t52 - 0.2e1*_t63 - _t66;
  const double d3F_dnb3 = -_t29*_t71 - _t51 - _t54*_t67 - 0.3e1*_t63;
  const double d4F_dna4 = 0.2e1*_t1*_t13*_t2*_t28 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t77) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t78/pow(na, 0.5e1 / 0.2e1) + (0.9e1 / 0.2e1)*_t79 + (0.135e3 / 0.4e1)*_t80 - 0.315e3 / 0.2e1*_t81 + _t82)) - _t72 - 0.6e1*_t73 - _t74*_t75;
  const double d4F_dna3_dnb = (0.3e1 / 0.2e1)*_t1*_t13*_t2*_t28 + (0.1e1 / 0.2e1)*_t1*_t13*_t2*_t31 - _t21*_t74 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t77 - 0.315e3 / 0.8e1*_t84) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.9e1 / 0.8e1)*_t79 + (0.135e3 / 0.8e1)*_t80 - 0.945e3 / 0.8e1*_t81 + _t82)) - _t64*_t83 - 0.3e1*_t73 - _t86;
  const double d4F_dna2_dnb2 = _t1*_t13*_t2*_t28 + _t1*_t13*_t2*_t31 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t77 - 0.315e3 / 0.4e1*_t84 + (0.45e2 / 0.8e1)*_t88) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.45e2 / 0.8e1)*_t80 - 0.315e3 / 0.4e1*_t81 + _t82)) - _t64*_t65 - _t65*_t69 - _t72 - _t73 - 0.4e1*_t85 - _t87;
  const double d4F_dna_dnb3 = (0.1e1 / 0.2e1)*_t1*_t13*_t2*_t28 + (0.3e1 / 0.2e1)*_t1*_t13*_t2*_t31 - _t21*_t89 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t77 - 0.945e3 / 0.8e1*_t84 + (0.135e3 / 0.8e1)*_t88 + (0.9e1 / 0.8e1)*_t90) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -0.315e3 / 0.8e1*_t81 + _t82)) - _t69*_t83 - _t86 - 0.3e1*_t87;
  const double d4F_dnb4 = 0.2e1*_t1*_t13*_t2*_t31 - _t29*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t77 + _t78/pow(nb, 0.5e1 / 0.2e1) - 0.315e3 / 0.2e1*_t84 + (0.135e3 / 0.4e1)*_t88 + (0.9e1 / 0.2e1)*_t90) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t82)) - _t72 - _t75*_t89 - 0.6e1*_t87;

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
