/*
  Generated from python/lda_exc/lda_c_rpa.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rpa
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

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = log((0.1e1 / 0.2e1)*_t1);

  const double zk = (0.1e1 / 0.4e1)*_t1*(0.017999999999999999*_t2 - 0.035999999999999997) + 0.031099999999999999*_t2 - 0.048000000000000001;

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
  const double _t3 = log((0.1e1 / 0.2e1)*_t2);
  const double _t4 = 0.017999999999999999*_t3 - 0.035999999999999997;
  const double _t5 = (0.1e1 / 0.4e1)*_t2*_t4 + 0.031099999999999999*_t3 - 0.048000000000000001;
  const double _t6 = _t1/(na * POW_1_3(na));

  const double zk = _t5;
  const double dF_dna = _t5 + na*(-0.1e1 / 0.12e2*_t4*_t6 - 0.0014999999999999998*_t6 - 0.010366666666666666/na);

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
  const double _t3 = log((0.1e1 / 0.2e1)*_t2);
  const double _t4 = 0.017999999999999999*_t3 - 0.035999999999999997;
  const double _t5 = (0.1e1 / 0.4e1)*_t2*_t4 + 0.031099999999999999*_t3 - 0.048000000000000001;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t1/(na * POW_1_3(na));
  const double _t8 = _t4*_t7;
  const double _t9 = _t1/(na * na * POW_1_3(na));

  const double zk = _t5;
  const double dF_dna = _t5 + na*(-0.010366666666666666*_t6 - 0.0014999999999999998*_t7 - 0.1e1 / 0.12e2*_t8);
  const double d2F_dna2 = -0.020733333333333333*_t6 - 0.0029999999999999996*_t7 - 0.1e1 / 0.6e1*_t8 + na*((0.1e1 / 0.9e1)*_t4*_t9 + 0.0024999999999999996*_t9 + 0.010366666666666666/(na * na));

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
  const double _t3 = log((0.1e1 / 0.2e1)*_t2);
  const double _t4 = 0.017999999999999999*_t3 - 0.035999999999999997;
  const double _t5 = (0.1e1 / 0.4e1)*_t2*_t4 + 0.031099999999999999*_t3 - 0.048000000000000001;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t1/(na * POW_1_3(na));
  const double _t8 = _t4*_t7;
  const double _t9 = (0.1e1 / (na * na));
  const double _t10 = _t1/(na * na * POW_1_3(na));
  const double _t11 = _t10*_t4;
  const double _t12 = _t1/(na * na * na * POW_1_3(na));

  const double zk = _t5;
  const double dF_dna = _t5 + na*(-0.010366666666666666*_t6 - 0.0014999999999999998*_t7 - 0.1e1 / 0.12e2*_t8);
  const double d2F_dna2 = -0.020733333333333333*_t6 - 0.0029999999999999996*_t7 - 0.1e1 / 0.6e1*_t8 + na*(0.0024999999999999996*_t10 + (0.1e1 / 0.9e1)*_t11 + 0.010366666666666666*_t9);
  const double d3F_dna3 = 0.0074999999999999989*_t10 + (0.1e1 / 0.3e1)*_t11 + 0.031099999999999999*_t9 + na*(-0.7e1 / 0.27e2*_t12*_t4 - 0.0064999999999999988*_t12 - 0.020733333333333333/(na * na * na));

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = log((0.1e1 / 0.2e1)*_t2);
  const double _t4 = 0.017999999999999999*_t3 - 0.035999999999999997;
  const double _t5 = (0.1e1 / 0.4e1)*_t2*_t4 + 0.031099999999999999*_t3 - 0.048000000000000001;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t1/(na * POW_1_3(na));
  const double _t8 = _t4*_t7;
  const double _t9 = (0.1e1 / (na * na));
  const double _t10 = _t1/(na * na * POW_1_3(na));
  const double _t11 = _t10*_t4;
  const double _t12 = (0.1e1 / (na * na * na));
  const double _t13 = _t1/(na * na * na * POW_1_3(na));
  const double _t14 = _t13*_t4;
  const double _t15 = _t1/(na * na * na * na * POW_1_3(na));

  const double zk = _t5;
  const double dF_dna = _t5 + na*(-0.010366666666666666*_t6 - 0.0014999999999999998*_t7 - 0.1e1 / 0.12e2*_t8);
  const double d2F_dna2 = -0.020733333333333333*_t6 - 0.0029999999999999996*_t7 - 0.1e1 / 0.6e1*_t8 + na*(0.0024999999999999996*_t10 + (0.1e1 / 0.9e1)*_t11 + 0.010366666666666666*_t9);
  const double d3F_dna3 = 0.0074999999999999989*_t10 + (0.1e1 / 0.3e1)*_t11 + 0.031099999999999999*_t9 + na*(-0.020733333333333333*_t12 - 0.0064999999999999988*_t13 - 0.7e1 / 0.27e2*_t14);
  const double d4F_dna4 = -0.082933333333333331*_t12 - 0.025999999999999995*_t13 - 0.28e2 / 0.27e2*_t14 + na*((0.70e2 / 0.81e2)*_t15*_t4 + 0.02322222222222222*_t15 + 0.062199999999999998/(na * na * na * na));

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

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na + nb));
  const double _t2 = log((0.1e1 / 0.2e1)*_t1);

  const double zk = (0.1e1 / 0.4e1)*_t1*(0.017999999999999999*_t2 - 0.035999999999999997) + 0.031099999999999999*_t2 - 0.048000000000000001;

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
  const double _t4 = log((0.1e1 / 0.2e1)*_t3);
  const double _t5 = 0.017999999999999999*_t4 - 0.035999999999999997;
  const double _t6 = (0.1e1 / 0.4e1)*_t3*_t5 + 0.031099999999999999*_t4 - 0.048000000000000001;
  const double _t7 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t1*(-0.1e1 / 0.12e2*_t5*_t7 - 0.0014999999999999998*_t7 - 0.010366666666666666/_t1) + _t6;

  const double zk = _t6;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = log((0.1e1 / 0.2e1)*_t3);
  const double _t5 = 0.017999999999999999*_t4 - 0.035999999999999997;
  const double _t6 = (0.1e1 / 0.4e1)*_t3*_t5 + 0.031099999999999999*_t4 - 0.048000000000000001;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t2/(_t1 * POW_1_3(_t1));
  const double _t9 = _t5*_t8;
  const double _t10 = _t1*(-0.010366666666666666*_t7 - 0.0014999999999999998*_t8 - 0.1e1 / 0.12e2*_t9) + _t6;
  const double _t11 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t12 = _t1*((0.1e1 / 0.9e1)*_t11*_t5 + 0.0024999999999999996*_t11 + 0.010366666666666666/(_t1 * _t1)) - 0.020733333333333333*_t7 - 0.0029999999999999996*_t8 - 0.1e1 / 0.6e1*_t9;

  const double zk = _t6;
  const double dF_dna = _t10;
  const double dF_dnb = _t10;
  const double d2F_dna2 = _t12;
  const double d2F_dna_dnb = _t12;
  const double d2F_dnb2 = _t12;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = log((0.1e1 / 0.2e1)*_t3);
  const double _t5 = 0.017999999999999999*_t4 - 0.035999999999999997;
  const double _t6 = (0.1e1 / 0.4e1)*_t3*_t5 + 0.031099999999999999*_t4 - 0.048000000000000001;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t2/(_t1 * POW_1_3(_t1));
  const double _t9 = _t5*_t8;
  const double _t10 = _t1*(-0.010366666666666666*_t7 - 0.0014999999999999998*_t8 - 0.1e1 / 0.12e2*_t9) + _t6;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t13 = _t12*_t5;
  const double _t14 = _t1*(0.010366666666666666*_t11 + 0.0024999999999999996*_t12 + (0.1e1 / 0.9e1)*_t13) - 0.020733333333333333*_t7 - 0.0029999999999999996*_t8 - 0.1e1 / 0.6e1*_t9;
  const double _t15 = _t2/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t16 = _t1*(-0.7e1 / 0.27e2*_t15*_t5 - 0.0064999999999999988*_t15 - 0.020733333333333333/(_t1 * _t1 * _t1)) + 0.031099999999999999*_t11 + 0.0074999999999999989*_t12 + (0.1e1 / 0.3e1)*_t13;

  const double zk = _t6;
  const double dF_dna = _t10;
  const double dF_dnb = _t10;
  const double d2F_dna2 = _t14;
  const double d2F_dna_dnb = _t14;
  const double d2F_dnb2 = _t14;
  const double d3F_dna3 = _t16;
  const double d3F_dna2_dnb = _t16;
  const double d3F_dna_dnb2 = _t16;
  const double d3F_dnb3 = _t16;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = log((0.1e1 / 0.2e1)*_t3);
  const double _t5 = 0.017999999999999999*_t4 - 0.035999999999999997;
  const double _t6 = (0.1e1 / 0.4e1)*_t3*_t5 + 0.031099999999999999*_t4 - 0.048000000000000001;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t2/(_t1 * POW_1_3(_t1));
  const double _t9 = _t5*_t8;
  const double _t10 = _t1*(-0.010366666666666666*_t7 - 0.0014999999999999998*_t8 - 0.1e1 / 0.12e2*_t9) + _t6;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t13 = _t12*_t5;
  const double _t14 = _t1*(0.010366666666666666*_t11 + 0.0024999999999999996*_t12 + (0.1e1 / 0.9e1)*_t13) - 0.020733333333333333*_t7 - 0.0029999999999999996*_t8 - 0.1e1 / 0.6e1*_t9;
  const double _t15 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t16 = _t2/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _t16*_t5;
  const double _t18 = _t1*(-0.020733333333333333*_t15 - 0.0064999999999999988*_t16 - 0.7e1 / 0.27e2*_t17) + 0.031099999999999999*_t11 + 0.0074999999999999989*_t12 + (0.1e1 / 0.3e1)*_t13;
  const double _t19 = _t2/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t20 = _t1*((0.70e2 / 0.81e2)*_t19*_t5 + 0.02322222222222222*_t19 + 0.062199999999999998/(_t1 * _t1 * _t1 * _t1)) - 0.082933333333333331*_t15 - 0.025999999999999995*_t16 - 0.28e2 / 0.27e2*_t17;

  const double zk = _t6;
  const double dF_dna = _t10;
  const double dF_dnb = _t10;
  const double d2F_dna2 = _t14;
  const double d2F_dna_dnb = _t14;
  const double d2F_dnb2 = _t14;
  const double d3F_dna3 = _t18;
  const double d3F_dna2_dnb = _t18;
  const double d3F_dna_dnb2 = _t18;
  const double d3F_dnb3 = _t18;
  const double d4F_dna4 = _t20;
  const double d4F_dna3_dnb = _t20;
  const double d4F_dna2_dnb2 = _t20;
  const double d4F_dna_dnb3 = _t20;
  const double d4F_dnb4 = _t20;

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
