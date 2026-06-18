/*
  Generated from python/lda_exc/lda_c_vwn_4.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_4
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

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

  const double _t1 = sqrt(-(b * b) + 0.4e1*c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (_t1));
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.2e1*_t2;
  out[1] = df_dc;
  const double df_db = -_t2*b;
  out[2] = df_db;
#endif
}

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

  double _hc0[3];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*b;

  const double f = 0.2e1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -0.2e1*_hc0[1]*b/((_hc0[0]) * (_hc0[0]));
  out[1] = df_dc;
  const double df_db = 0.2e1*_t1*(-_hc0[2]*_t2 + 0.1e1);
  out[2] = df_db;
#endif
}

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  const double _t1 = b*x0;
  const double _t2 = _t1 + c + (x0 * x0);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*x0;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = _t3*b*(-_t5*(b + 0.2e1*x0) + 0.1e1);
  out[1] = df_dx0;
  const double df_dc = -_t1/(_t2 * _t2);
  out[2] = df_dc;
  const double df_db = _t5*(0.1e1 - _t4);
  out[3] = df_db;
#endif
}

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  double _hc0[3];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = b + 0.2e1*x0;
  const double _t3 = _t1*_t2;

  const double f = 0.2e1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = 0.4e1*_t1;
  out[1] = df_dx0;
  const double df_dc = -0.2e1*_hc0[1]*_t2/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dc;
  const double df_db = 0.2e1*_t1*(-_hc0[2]*_t3 + 0.1e1);
  out[3] = df_db;
#endif
}

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = _t1*b + c + rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + (0.1e1 / 0.2e1)*b/_t1;
  out[1] = df_drs;
  const double df_dc = 0.1e1;
  out[2] = df_dc;
  const double df_db = _t1;
  out[3] = df_db;
#endif
}

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

  double _hc0[4];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[4];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[3];
  f1_vwn(p, b, c, _hc2);
  double _hc3[3];
  Q_vwn(p, b, c, _hc3);
  double _hc4[4];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = _hc4[0] - rs;
  const double _t3 = _t1*_t2;
  const double _t4 = -_t3;
  const double _t5 = _hc0[0]*_hc1[0] - _hc2[0];
  const double _t6 = sqrt(rs);
  const double _t7 = 0.2e1*_t6 + b;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = atan(_t9);
  const double _t11 = _t6 - x0;
  const double _t12 = _hc4[0] - (_t11 * _t11);
  const double _t13 = _t1*_t12;
  const double _t14 = -_t13;
  const double _t15 = xc_log1p(_t14);
  const double _t16 = _hc0[0]*_t15 + _t10*_t5 - xc_log1p(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = -_hc4[1];
  const double _t18 = _t1/(_t4 + 0.1e1);
  const double _t19 = (0.1e1 / (_t6));
  const double _t20 = (0.1e1 / (_t7 * _t7));
  const double _t21 = _t5/(((_hc3[0]) * (_hc3[0]))*_t20 + 0.1e1);
  const double _t22 = (0.1e1 / ((_t14 + 0.1e1)));
  const double _t23 = _hc0[0]*_t1*_t22;
  const double _t24 = _t18*(-_t1*_t2 + 0.1e1);
  const double _t25 = _t21*_t8;
  const double _t26 = _t23*(-_t1*_t12 + 0.1e1);
#endif

  const double f = -A*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -A*(_hc0[0]*_t1*_t22*(_hc4[1]*_t13 + _t11*_t19 + _t17) - _hc3[0]*_t19*_t20*_t21 - _t18*(_hc4[1]*_t3 + _t17 + 0.1e1));
  out[1] = df_drs;
  const double df_dx0 = -A*(_hc0[1]*_t15 + _t10*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]) - 0.2e1*_t11*_t23);
  out[2] = df_dx0;
  const double df_dc = -A*(_hc0[2]*_t15 + _hc3[1]*_t25 + _hc4[2]*_t24 - _hc4[2]*_t26 + _t10*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] - _hc2[1]));
  out[3] = df_dc;
  const double df_db = -A*(_hc0[3]*_t15 + _hc4[3]*_t24 - _hc4[3]*_t26 + _t10*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc2[2]) - _t25*(-_hc3[2] + _t9));
  out[4] = df_db;
  const double df_dA = -_t16;
  out[5] = df_dA;
#endif
}

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[6];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
  const double df_drs = -_hc0[1] + _hc1[1];
  out[2] = df_drs;
#endif
}

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[3];
  DMC(p, rs, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, rs, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = z - 0.1e1;
  const double _t2 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _hc3[0]*_t2*_t3;
  const double _t5 = (0.9e1 / 0.8e1)*(z * z) + 0.9e1 / 0.8e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t8 = _hc2[0]*_t2*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*(z * z * z * z);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc3[0]*_t1*_t5;
  const double _t11 = _hc0[1] - _hc1[1];
  const double _t12 = _t7*_t9;
#endif

  const double f = _hc4[0] - _t1*_t6 - _t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[0]*_t11*_t12 - 0.9e1 / 0.4e1*_t1*_t4*z - _t10*_t11*_t3 - _t10*_t2 - _t6 - 0.2e1*_t8*(z * z * z);
  out[1] = df_dz;
  const double df_drs = -_hc2[2]*_t12*_t2 - _hc3[1]*_t1*_t2*_t3*_t5 + _hc4[1];
  out[2] = df_drs;
#endif
}

static inline void fx_vwn_b1p06835000000000_c11p4813000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 1.0683499999999999*_t1 + rs + 11.481299999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 0.53417499999999996/_t1;
  out[1] = df_drs;
#endif
}

static inline void f_aux_Am1__6_pi__2__b1p06835000000000_c11p4813000000000_x0m0p228344000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  fx_vwn_b1p06835000000000_c11p4813000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - rs);
  const double _t3 = -_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 1.0683499999999999;
  const double _t6 = _t4 + 0.22834399999999999;
  const double _t7 = _t1*(_hc0[0] - (_t6 * _t6));
  const double _t8 = -_t7;
  const double _t9 = (0.1e1 / 0.6e1)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = -_t9*(xc_log1p(_t3) + 0.021608710360898266*xc_log1p(_t8) + 0.3232383690605507*atan(6.6920720466459418/_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t9*(_t1*(-0.021608710360898266*_hc0[1]*_t7 + 0.021608710360898266*_hc0[1] - 0.021608710360898266*_t10*_t6)/(_t8 + 0.1e1) + _t1*(-_hc0[1]*_t2 + _hc0[1] - 0.1e1)/(_t3 + 0.1e1) + 2.163134453993536*_t10*_t11/(44.783828277500007*_t11 + 0.1e1));
  out[1] = df_drs;
#endif
}

static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 3.7274400000000001*_t1 + rs + 12.9352;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 1.86372/_t1;
  out[1] = df_drs;
#endif
}

static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  fx_vwn_b3p72744000000000_c12p9352000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - rs);
  const double _t3 = -_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 3.7274400000000001;
  const double _t6 = _t4 + 0.10498;
  const double _t7 = _t1*(_hc0[0] - (_t6 * _t6));
  const double _t8 = -_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8) + 0.038783294878113016*atan(6.1519908197590798/_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*(-0.00096902277115443745*_hc0[1]*_t7 + 0.00096902277115443745*_hc0[1] - 0.00096902277115443745*_t6*_t9)/(_t8 + 0.1e1) - _t1*(-0.031090699999999999*_hc0[1]*_t2 + 0.031090699999999999*_hc0[1] - 0.031090699999999999)/(_t3 + 0.1e1) - 0.2385944740501606*_t10*_t9/(37.846991046399992*_t10 + 0.1e1);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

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
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t6 = (0.1e1 / (_t2 * _t2));
  double _hc0[2];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t3, _hc1);
  double _hc2[3];
  DMC(p, _t4, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t4, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t4, _hc4);
  const double _t5 = _hc0[0] + _hc1[0] - 0.2e1;

  const double zk = -0.1e1 / 0.2e1*_hc2[0]*(_t1 * _t1 * _t1 * _t1)*_t5/((_t2 * _t2 * _t2 * _t2)*(0.1e1 - M_CBRT2)) + (0.9e1 / 0.2e1)*_hc3[0]*_t5*_t6*na*nb*((_t1 * _t1)*_t6 + 0.1e1) + _hc4[0];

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
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t9 = 0.1e1 - M_CBRT2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (_t1 * _t1 * _t1 * _t1);
  const double _t16 = (0.1e1 / (_t2 * _t2));
  const double _t17 = (_t1 * _t1);
  const double _t18 = _t16*_t17 + 0.1e1;
  const double _t23 = pow(_t2, -0.5e1);
  const double _t26 = _t4 - 0.1e1;
  const double _t29 = na/(_t2 * _t2 * _t2);
  const double _t35 = (0.1e1 / 0.12e2)*_t2;
  const double _t38 = -0.1e1/_t9;
  double _hc0[2];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[3];
  DMC(p, _t6, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t6, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc4);
  const double _t7 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t8 = _t7/(_t2 * _t2 * _t2 * _t2);
  const double _t12 = _hc2[0]*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_t13*_t8;
  const double _t15 = _hc3[0]*nb;
  const double _t19 = _t18*_t7;
  const double _t20 = _t16*_t19;
  const double _t21 = _t20*na;
  const double _t22 = 0.54e2*_t15;
  const double _t24 = _t13*_t23;
  const double _t25 = 0.24e2*_t7;
  const double _t27 = -_hc0[1]*_t26 + _hc1[1]*_t26;
  const double _t28 = 0.24e2*_hc2[0]*(_t1 * _t1 * _t1)*_t8;
  const double _t30 = _t18*_t22*_t29;
  const double _t31 = _hc2[2]*_t11*_t5*_t7/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t32 = 0.108e3*_t15;
  const double _t33 = _t32*_t8*na;
  const double _t34 = 0.9e1*_hc3[1]*_t19*_t5*na*nb/(_t2 * _t2 * _t2 * POW_1_3(_t2)) + 0.2e1*_hc4[1]*_t5/(_t2 * POW_1_3(_t2)) + _t19*_t29*_t32;
  const double _t36 = -0.9e1 / 0.2e1*_hc3[0]*_t16*_t18*_t7*na*nb - _hc4[0] + _t14;
  const double _t37 = _hc0[1]*(-_t1*_t3 - 0.1e1) + _hc1[1]*(_t4 + 0.1e1);
  const double _t39 = _t12*_t23*_t38;

  const double zk = _hc4[0] - _t14 + (0.9e1 / 0.2e1)*_t15*_t21;
  const double dF_dna = -_t35*(_t1*_t26*_t33 + _t10*_t28 - _t10*_t31 - _t20*_t22 - _t24*_t25 + 0.6e1*_t24*_t27 - _t27*_t30 + _t34) - _t36;
  const double dF_dnb = -_t35*(-0.54e2*_hc3[0]*_t21 + _t25*_t39 + _t28*_t38 - _t30*_t37 + _t31*_t38 - _t33*(-_t1 - _t17*_t3) + _t34 - 0.6e1*_t37*_t39) - _t36;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
