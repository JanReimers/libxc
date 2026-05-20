/*
  Generated from python/gga_exc/gga_k_lkt.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_lkt
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline double opz_pow_n_4_3(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), ((z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d1(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.4e1 / 0.3e1)*POW_1_3(z + 0.1e1));
}

static inline double opz_pow_n_4_3_d2(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.4e1 / 0.9e1)/(POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d3(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, -(0.8e1 / 0.27e2)/((z + 0.1e1) * POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d4(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.40e2 / 0.81e2)/((z + 0.1e1) * (z + 0.1e1) * POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double z_thr(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, p->zeta_threshold - 0.1e1, 0.1e1 - z <= p->zeta_threshold, 0.1e1 - p->zeta_threshold, z);
}

static inline double z_thr_d1(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0.1e1);
}

static inline double z_thr_d2(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double z_thr_d3(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double z_thr_d4(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double lda_x_spin(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d01(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d02(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d03(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d3(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d04(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d4(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d10(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d11(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d12(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d13(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d20(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d21(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d22(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d30(const xc_func_type *p, double rs, double z) {
  return (0.9e1 / 0.8e1)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs * rs));
}

static inline double lda_x_spin_d31(const xc_func_type *p, double rs, double z) {
  return (0.9e1 / 0.8e1)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs * rs));
}

static inline double lda_x_spin_d40(const xc_func_type *p, double rs, double z) {
  return -0.9e1 / 0.2e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*pow(rs, 0.5e1));
}

static inline double lkt_f0(const xc_func_type *p, double s) {
  gga_k_lkt_params *params = (gga_k_lkt_params *)(p->params);
  return (0.5e1 / 0.3e1)*(s * s) + (0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))));
}

static inline double lkt_f0_d1(const xc_func_type *p, double s) {
  gga_k_lkt_params *params = (gga_k_lkt_params *)(p->params);
  return -params->a*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + (0.10e2 / 0.3e1)*s;
}

static inline double lkt_f0_d2(const xc_func_type *p, double s) {
  gga_k_lkt_params *params = (gga_k_lkt_params *)(p->params);
  return 0.2e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - ((params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - params->a*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.10e2 / 0.3e1;
}

static inline double lkt_f0_d3(const xc_func_type *p, double s) {
  gga_k_lkt_params *params = (gga_k_lkt_params *)(p->params);
  return -0.6e1*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.2e1*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.3e1*((params->a) * (params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.3e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.3e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - ((params->a) * (params->a))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.2e1*((params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - params->a*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))));
}

static inline double lkt_f0_d4(const xc_func_type *p, double s) {
  gga_k_lkt_params *params = (gga_k_lkt_params *)(p->params);
  return 0.24e2*((params->a) * (params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.8e1*((params->a) * (params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.8e1*((params->a) * (params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.12e2*((params->a) * (params->a) * (params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.5e1*((params->a) * (params->a) * (params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.12e2*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.3e1*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.12e2*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.12e2*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.3e1*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.6e1*((params->a) * (params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.4e1*((params->a) * (params->a) * (params->a))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.6e1*((params->a) * (params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.8e1*((params->a) * (params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.6e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.4e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) + 0.4e1*((params->a) * (params->a))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - ((params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0, 0)) * (my_piecewise3(0.200e3 > s, 0, 0)))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.2e1*((params->a) * (params->a))*my_piecewise3(0.200e3 > s, 0.1e1, 0)*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.2e1*((params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - 0.2e1*((params->a) * (params->a))*((my_piecewise3(0.200e3 > s, 0.1e1, 0)) * (my_piecewise3(0.200e3 > s, 0.1e1, 0)))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((my_piecewise3(0.200e3 > s, 0.1e1, 0))))*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))))) - params->a*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))))*sinh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3))*my_piecewise3(0.200e3 > s, 0, 0)*(0.1e1 / ((cosh(params->a*my_piecewise3(0.200e3 > s, s, 0.200e3)))));
}

static inline double lkt_f(const xc_func_type *p, double x) {
  return lkt_f0(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI));
}

static inline double lkt_f_d1(const xc_func_type *p, double x) {
  return (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*lkt_f0_d1(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_CBRTPI * M_CBRTPI);
}

static inline double lkt_f_d2(const xc_func_type *p, double x) {
  return (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*lkt_f0_d2(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_CBRTPI);
}

static inline double lkt_f_d3(const xc_func_type *p, double x) {
  return (0.1e1 / 0.48e2)*lkt_f0_d3(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_PI);
}

static inline double lkt_f_d4(const xc_func_type *p, double x) {
  return (0.1e1 / 0.576e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*lkt_f0_d4(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = M_CBRT2;
  const double t2 = (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(rho_0_) * POW_1_3(rho_0_))*t1*lkt_f(p, sqrt(sigma_0_)*t1/(rho_0_ * POW_1_3(rho_0_)));
  const double t3 = -p->zeta_threshold;
  const double t4 = z_thr(p, -0.1e1) + 0.1e1;
  const double t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t6 = z_thr(p, 0.1e1) + 0.1e1;

  const double o_zk_0 = my_piecewise3(1, 0, t2*my_piecewise3(t3 + t4 <= 0, t5, (t4 * POW_1_3(t4) * POW_1_3(t4)))) + my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0, 0, t2*my_piecewise3(t3 + t6 <= 0, t5, (t6 * POW_1_3(t6) * POW_1_3(t6))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = (M_PI * M_CBRTPI);
  const double t2 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t3 = M_CBRT2;
  const double t4 = sqrt(sigma_0_);
  const double t5 = t4/(rho_0_ * POW_1_3(rho_0_));
  const double t6 = t3*t5;
  const double t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*t3*lkt_f(p, t6);
  const double t8 = (0.3e1 / 0.40e2)*t1*t2*t7;
  const double t9 = -p->zeta_threshold;
  const double t10 = z_thr(p, -0.1e1) + 0.1e1;
  const double t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t12 = my_piecewise3(t10 + t9 <= 0, t11, (t10 * POW_1_3(t10) * POW_1_3(t10)));
  const double t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1) + 0.1e1;
  const double t15 = my_piecewise3(t14 + t9 <= 0, t11, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t16 = my_piecewise3(t13, 0, t15*t8) + my_piecewise3(1, 0, t12*t8);
  const double t17 = (0.1e1 / 0.20e2)*t1/POW_1_3(rho_0_);
  const double t18 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*lkt_f_d1(p, t6);
  const double t19 = 0.2e1*t18*t5;
  const double t20 = (0.3e1 / 0.80e2)*t1*t18/(t2*t4);

  const double o_zk_0 = t16;
  const double o_vrho_0 = rho_0_*(my_piecewise3(t13, 0, t17*(-t15*t19 + t15*t7)) + my_piecewise3(1, 0, t17*(-t12*t19 + t12*t7))) + t16;
  const double o_vsigma_0 = rho_0_*(my_piecewise3(t13, 0, t15*t20) + my_piecewise3(1, 0, t12*t20));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = (M_PI * M_CBRTPI);
  const double t2 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t3 = M_CBRT2;
  const double t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double t5 = sqrt(sigma_0_);
  const double t6 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t7 = t3*t6;
  const double t8 = t5*t7;
  const double t9 = t4*lkt_f(p, t8);
  const double t10 = t3*t9;
  const double t11 = (0.3e1 / 0.40e2)*t1*t10*t2;
  const double t12 = -p->zeta_threshold;
  const double t13 = z_thr(p, -0.1e1) + 0.1e1;
  const double t14 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t15 = my_piecewise3(t12 + t13 <= 0, t14, (t13 * POW_1_3(t13) * POW_1_3(t13)));
  const double t16 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t17 = z_thr(p, 0.1e1) + 0.1e1;
  const double t18 = my_piecewise3(t12 + t17 <= 0, t14, (t17 * POW_1_3(t17) * POW_1_3(t17)));
  const double t19 = my_piecewise3(t16, 0, t11*t18) + my_piecewise3(1, 0, t11*t15);
  const double t20 = (0.1e1 / 0.20e2)*t1/POW_1_3(rho_0_);
  const double t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*lkt_f_d1(p, t8);
  const double t22 = t21*t5;
  const double t23 = 0.2e1*t22*t6;
  const double t24 = my_piecewise3(1, 0, t20*(t10*t15 - t15*t23));
  const double t25 = my_piecewise3(t16, 0, t20*(t10*t18 - t18*t23));
  const double t26 = (0.1e1 / (t2));
  const double t27 = t21/t5;
  const double t28 = (0.3e1 / 0.80e2)*t1*t26*t27;
  const double t29 = my_piecewise3(t16, 0, t18*t28) + my_piecewise3(1, 0, t15*t28);
  const double t30 = (0.1e1 / 0.60e2)*t1;
  const double t31 = t4*lkt_f_d2(p, t8);
  const double t32 = 0.16e2*sigma_0_*t31/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t33 = t7*t9;
  const double t34 = 0.6e1*t22/(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t35 = (0.1e1 / 0.40e2)*t1;
  const double t36 = 0.4e1*t31/(rho_0_ * rho_0_ * rho_0_);
  const double t37 = t27/(rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t38 = (0.3e1 / 0.160e3)*t1;
  const double t39 = 0.2e1*t31/((rho_0_ * rho_0_)*sigma_0_);
  const double t40 = t21*t26/pow(sigma_0_, 0.3e1 / 0.2e1);

  const double o_zk_0 = t19;
  const double o_vrho_0 = rho_0_*(t24 + t25) + t19;
  const double o_vsigma_0 = rho_0_*t29;
  const double o_v2rho2_0 = rho_0_*(my_piecewise3(t16, 0, t30*(t18*t32 - t18*t33 + t18*t34)) + my_piecewise3(1, 0, t30*(t15*t32 - t15*t33 + t15*t34))) + 0.2e1*t24 + 0.2e1*t25;
  const double o_v2rhosigma_0 = rho_0_*(my_piecewise3(t16, 0, -t35*(t18*t36 + t18*t37)) + my_piecewise3(1, 0, -t35*(t15*t36 + t15*t37))) + t29;
  const double o_v2sigma2_0 = rho_0_*(my_piecewise3(t16, 0, t38*(t18*t39 - t18*t40)) + my_piecewise3(1, 0, t38*(t15*t39 - t15*t40)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = (M_PI * M_CBRTPI);
  const double t2 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t3 = M_CBRT2;
  const double t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double t5 = sqrt(sigma_0_);
  const double t6 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t7 = t3*t6;
  const double t8 = t5*t7;
  const double t9 = lkt_f(p, t8);
  const double t10 = t4*t9;
  const double t11 = t10*t3;
  const double t12 = (0.3e1 / 0.40e2)*t1*t11*t2;
  const double t13 = -p->zeta_threshold;
  const double t14 = z_thr(p, -0.1e1) + 0.1e1;
  const double t15 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t16 = my_piecewise3(t13 + t14 <= 0, t15, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t17 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t18 = z_thr(p, 0.1e1) + 0.1e1;
  const double t19 = my_piecewise3(t13 + t18 <= 0, t15, (t18 * POW_1_3(t18) * POW_1_3(t18)));
  const double t20 = my_piecewise3(t17, 0, t12*t19) + my_piecewise3(1, 0, t12*t16);
  const double t21 = (0.1e1 / 0.20e2)*t1/POW_1_3(rho_0_);
  const double t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double t23 = lkt_f_d1(p, t8);
  const double t24 = t22*t23;
  const double t25 = t24*t5;
  const double t26 = 0.2e1*t25*t6;
  const double t27 = my_piecewise3(1, 0, t21*(t11*t16 - t16*t26));
  const double t28 = my_piecewise3(t17, 0, t21*(t11*t19 - t19*t26));
  const double t29 = (0.1e1 / (t5));
  const double t30 = t24/t2;
  const double t31 = (0.3e1 / 0.80e2)*t1*t29*t30;
  const double t32 = my_piecewise3(t17, 0, t19*t31) + my_piecewise3(1, 0, t16*t31);
  const double t33 = (0.1e1 / 0.60e2)*t1;
  const double t34 = t4*lkt_f_d2(p, t8);
  const double t35 = t34/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t36 = 0.16e2*sigma_0_*t35;
  const double t37 = t10*t7;
  const double t38 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t39 = 0.6e1*t25*t38;
  const double t40 = my_piecewise3(1, 0, t33*(t16*t36 - t16*t37 + t16*t39));
  const double t41 = my_piecewise3(t17, 0, t33*(t19*t36 - t19*t37 + t19*t39));
  const double t42 = (0.1e1 / 0.40e2)*t1;
  const double t43 = t34/(rho_0_ * rho_0_ * rho_0_);
  const double t44 = 0.4e1*t43;
  const double t45 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t46 = t24*t29*t45;
  const double t47 = my_piecewise3(1, 0, -t42*(t16*t44 + t16*t46));
  const double t48 = my_piecewise3(t17, 0, -t42*(t19*t44 + t19*t46));
  const double t49 = (0.3e1 / 0.160e3)*t1;
  const double t50 = 0.2e1/sigma_0_;
  const double t51 = t34/(rho_0_ * rho_0_);
  const double t52 = t50*t51;
  const double t53 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t54 = (0.1e1 / (t53));
  const double t55 = t30*t54;
  const double t56 = my_piecewise3(t17, 0, t49*(t19*t52 - t19*t55)) + my_piecewise3(1, 0, t49*(t16*t52 - t16*t55));
  const double t57 = (0.1e1 / 0.45e2)*t1;
  const double t58 = 0.60e2*sigma_0_*t34/pow(rho_0_, 0.5e1);
  const double t59 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t60 = 0.11e2*t25/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t61 = t3*t4*lkt_f_d3(p, t8);
  const double t62 = 0.16e2*t61;
  const double t63 = t53*t62/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t64 = (0.1e1 / 0.120e3)*t1;
  const double t65 = 0.44e2*t35;
  const double t66 = 0.5e1*t24*t29*t38;
  const double t67 = t5*t62/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t68 = (0.1e1 / 0.80e2)*t1;
  const double t69 = t43*t50;
  const double t70 = 0.4e1*t29*t61/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t71 = (0.3e1 / 0.320e3)*t1;
  const double t72 = 0.6e1*t51/(sigma_0_ * sigma_0_);
  const double t73 = 0.3e1*t30/pow(sigma_0_, 0.5e1 / 0.2e1);
  const double t74 = 0.2e1*t54*t61/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));

  const double o_zk_0 = t20;
  const double o_vrho_0 = rho_0_*(t27 + t28) + t20;
  const double o_vsigma_0 = rho_0_*t32;
  const double o_v2rho2_0 = rho_0_*(t40 + t41) + 0.2e1*t27 + 0.2e1*t28;
  const double o_v2rhosigma_0 = rho_0_*(t47 + t48) + t32;
  const double o_v2sigma2_0 = rho_0_*t56;
  const double o_v3rho3_0 = rho_0_*(my_piecewise3(t17, 0, t57*(t19*t3*t4*t59*t9 - t19*t58 - t19*t60 - t19*t63)) + my_piecewise3(1, 0, t57*(t16*t3*t4*t59*t9 - t16*t58 - t16*t60 - t16*t63))) + 0.3e1*t40 + 0.3e1*t41;
  const double o_v3rho2sigma_0 = rho_0_*(my_piecewise3(t17, 0, t64*(t19*t65 + t19*t66 + t19*t67)) + my_piecewise3(1, 0, t64*(t16*t65 + t16*t66 + t16*t67))) + 0.2e1*t47 + 0.2e1*t48;
  const double o_v3rhosigma2_0 = rho_0_*(my_piecewise3(t17, 0, t68*(t19*t22*t23*t45*t54 - t19*t69 - t19*t70)) + my_piecewise3(1, 0, t68*(t16*t22*t23*t45*t54 - t16*t69 - t16*t70))) + t56;
  const double o_v3sigma3_0 = rho_0_*(my_piecewise3(t17, 0, t71*(-t19*t72 + t19*t73 + t19*t74)) + my_piecewise3(1, 0, t71*(-t16*t72 + t16*t73 + t16*t74)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = (M_PI * M_CBRTPI);
  const double t2 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t3 = M_CBRT2;
  const double t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double t5 = sqrt(sigma_0_);
  const double t6 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t7 = t3*t6;
  const double t8 = t5*t7;
  const double t9 = lkt_f(p, t8);
  const double t10 = t4*t9;
  const double t11 = t10*t3;
  const double t12 = (0.3e1 / 0.40e2)*t1*t11*t2;
  const double t13 = -p->zeta_threshold;
  const double t14 = z_thr(p, -0.1e1) + 0.1e1;
  const double t15 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t16 = my_piecewise3(t13 + t14 <= 0, t15, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t17 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t18 = z_thr(p, 0.1e1) + 0.1e1;
  const double t19 = my_piecewise3(t13 + t18 <= 0, t15, (t18 * POW_1_3(t18) * POW_1_3(t18)));
  const double t20 = my_piecewise3(t17, 0, t12*t19) + my_piecewise3(1, 0, t12*t16);
  const double t21 = (0.1e1 / 0.20e2)*t1/POW_1_3(rho_0_);
  const double t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double t23 = lkt_f_d1(p, t8);
  const double t24 = t22*t23;
  const double t25 = t24*t5;
  const double t26 = 0.2e1*t25*t6;
  const double t27 = my_piecewise3(1, 0, t21*(t11*t16 - t16*t26));
  const double t28 = my_piecewise3(t17, 0, t21*(t11*t19 - t19*t26));
  const double t29 = (0.1e1 / (t5));
  const double t30 = t24/t2;
  const double t31 = (0.3e1 / 0.80e2)*t1*t29*t30;
  const double t32 = my_piecewise3(t17, 0, t19*t31) + my_piecewise3(1, 0, t16*t31);
  const double t33 = (0.1e1 / 0.60e2)*t1;
  const double t34 = t4*lkt_f_d2(p, t8);
  const double t35 = t34/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t36 = 0.16e2*sigma_0_*t35;
  const double t37 = t10*t7;
  const double t38 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t39 = 0.6e1*t25*t38;
  const double t40 = my_piecewise3(1, 0, t33*(t16*t36 - t16*t37 + t16*t39));
  const double t41 = my_piecewise3(t17, 0, t33*(t19*t36 - t19*t37 + t19*t39));
  const double t42 = (0.1e1 / 0.40e2)*t1;
  const double t43 = t34/(rho_0_ * rho_0_ * rho_0_);
  const double t44 = 0.4e1*t43;
  const double t45 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t46 = t24*t45;
  const double t47 = t29*t46;
  const double t48 = my_piecewise3(1, 0, -t42*(t16*t44 + t16*t47));
  const double t49 = my_piecewise3(t17, 0, -t42*(t19*t44 + t19*t47));
  const double t50 = (0.3e1 / 0.160e3)*t1;
  const double t51 = (0.1e1 / (sigma_0_));
  const double t52 = 0.2e1*t51;
  const double t53 = t34/(rho_0_ * rho_0_);
  const double t54 = t52*t53;
  const double t55 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t56 = (0.1e1 / (t55));
  const double t57 = t30*t56;
  const double t58 = my_piecewise3(t17, 0, t50*(t19*t54 - t19*t57)) + my_piecewise3(1, 0, t50*(t16*t54 - t16*t57));
  const double t59 = (0.1e1 / 0.45e2)*t1;
  const double t60 = t34/pow(rho_0_, 0.5e1);
  const double t61 = 0.60e2*sigma_0_*t60;
  const double t62 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t63 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t64 = 0.11e2*t25*t63;
  const double t65 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t66 = t3*t4*lkt_f_d3(p, t8);
  const double t67 = 0.16e2*t66;
  const double t68 = t55*t65*t67;
  const double t69 = my_piecewise3(1, 0, t59*(t16*t3*t4*t62*t9 - t16*t61 - t16*t64 - t16*t68));
  const double t70 = my_piecewise3(t17, 0, t59*(t19*t3*t4*t62*t9 - t19*t61 - t19*t64 - t19*t68));
  const double t71 = (0.1e1 / 0.120e3)*t1;
  const double t72 = 0.44e2*t35;
  const double t73 = 0.5e1*t24*t29;
  const double t74 = t38*t73;
  const double t75 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t76 = t5*t67*t75;
  const double t77 = my_piecewise3(1, 0, t71*(t16*t72 + t16*t74 + t16*t76));
  const double t78 = my_piecewise3(t17, 0, t71*(t19*t72 + t19*t74 + t19*t76));
  const double t79 = (0.1e1 / 0.80e2)*t1;
  const double t80 = t43*t52;
  const double t81 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t82 = t29*t66;
  const double t83 = 0.4e1*t81*t82;
  const double t84 = my_piecewise3(1, 0, t79*(t16*t22*t23*t45*t56 - t16*t80 - t16*t83));
  const double t85 = my_piecewise3(t17, 0, t79*(t19*t22*t23*t45*t56 - t19*t80 - t19*t83));
  const double t86 = (0.3e1 / 0.320e3)*t1;
  const double t87 = (sigma_0_ * sigma_0_);
  const double t88 = (0.1e1 / (t87));
  const double t89 = 0.6e1*t88;
  const double t90 = t53*t89;
  const double t91 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t92 = 0.3e1*t91;
  const double t93 = t30*t92;
  const double t94 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t95 = t66*t94;
  const double t96 = 0.2e1*t56;
  const double t97 = t95*t96;
  const double t98 = my_piecewise3(t17, 0, t86*(-t19*t90 + t19*t93 + t19*t97)) + my_piecewise3(1, 0, t86*(-t16*t90 + t16*t93 + t16*t97));
  const double t99 = (0.1e1 / 0.135e3)*t1;
  const double t100 = 0.988e3*sigma_0_*t34/pow(rho_0_, 0.6e1);
  const double t101 = 0.7e1*t11*t94;
  const double t102 = t22*lkt_f_d4(p, t8);
  const double t103 = 0.64e2*t102*t87/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t104 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t105 = 0.117e3*t104*t25;
  const double t106 = 0.544e3*t55*t66/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t107 = 0.71e2*t60;
  const double t108 = 0.8e1*sigma_0_*t102/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t109 = t63*t73;
  const double t110 = 0.54e2*t5*t65*t66;
  const double t111 = (0.1e1 / 0.240e3)*t1;
  const double t112 = 0.16e2*t102/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t113 = 0.10e2*t35*t51;
  const double t114 = 0.5e1*t24*t38*t56;
  const double t115 = 0.60e2*t75*t82;
  const double t116 = (0.1e1 / 0.160e3)*t1;
  const double t117 = t43*t89;
  const double t118 = 0.4e1*t102*t51/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t119 = t46*t92;
  const double t120 = t66*t81*t96;
  const double t121 = (0.3e1 / 0.640e3)*t1;
  const double t122 = 0.30e2*t53/(sigma_0_ * sigma_0_ * sigma_0_);
  const double t123 = 0.2e1*t102*t104*t88;
  const double t124 = 0.15e2*t30/pow(sigma_0_, 0.7e1 / 0.2e1);
  const double t125 = 0.12e2*t91*t95;

  const double o_zk_0 = t20;
  const double o_vrho_0 = rho_0_*(t27 + t28) + t20;
  const double o_vsigma_0 = rho_0_*t32;
  const double o_v2rho2_0 = rho_0_*(t40 + t41) + 0.2e1*t27 + 0.2e1*t28;
  const double o_v2rhosigma_0 = rho_0_*(t48 + t49) + t32;
  const double o_v2sigma2_0 = rho_0_*t58;
  const double o_v3rho3_0 = rho_0_*(t69 + t70) + 0.3e1*t40 + 0.3e1*t41;
  const double o_v3rho2sigma_0 = rho_0_*(t77 + t78) + 0.2e1*t48 + 0.2e1*t49;
  const double o_v3rhosigma2_0 = rho_0_*(t84 + t85) + t58;
  const double o_v3sigma3_0 = rho_0_*t98;
  const double o_v4rho4_0 = rho_0_*(my_piecewise3(t17, 0, t99*(t100*t19 - t101*t19 + t103*t19 + t105*t19 + t106*t19)) + my_piecewise3(1, 0, t99*(t100*t16 - t101*t16 + t103*t16 + t105*t16 + t106*t16))) + 0.4e1*t69 + 0.4e1*t70;
  const double o_v4rho3sigma_0 = rho_0_*(my_piecewise3(t17, 0, -t59*(t107*t19 + t108*t19 + t109*t19 + t110*t19)) + my_piecewise3(1, 0, -t59*(t107*t16 + t108*t16 + t109*t16 + t110*t16))) + 0.3e1*t77 + 0.3e1*t78;
  const double o_v4rho2sigma2_0 = rho_0_*(my_piecewise3(t17, 0, t111*(t112*t19 + t113*t19 - t114*t19 + t115*t19)) + my_piecewise3(1, 0, t111*(t112*t16 + t113*t16 - t114*t16 + t115*t16))) + 0.2e1*t84 + 0.2e1*t85;
  const double o_v4rhosigma3_0 = rho_0_*(my_piecewise3(t17, 0, t116*(t117*t19 - t118*t19 - t119*t19 + t120*t19)) + my_piecewise3(1, 0, t116*(t117*t16 - t118*t16 - t119*t16 + t120*t16))) + t98;
  const double o_v4sigma4_0 = rho_0_*(my_piecewise3(t17, 0, t121*(t122*t19 + t123*t19 - t124*t19 - t125*t19)) + my_piecewise3(1, 0, t121*(t122*t16 + t123*t16 - t124*t16 - t125*t16)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += o_v4rho4_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += o_v4rho3sigma_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += o_v4rho2sigma2_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += o_v4rhosigma3_0;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += o_v4sigma4_0;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t2 = (POW_1_3(rho_0_) * POW_1_3(rho_0_))*t1*lkt_f(p, sqrt(sigma_0_)/(rho_0_ * POW_1_3(rho_0_)));
  const double t3 = -p->zeta_threshold;
  const double t4 = z_thr(p, -0.1e1) + 0.1e1;
  const double t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t6 = my_piecewise3(t3 + t4 <= 0, t5, (t4 * POW_1_3(t4) * POW_1_3(t4)));
  const double t7 = z_thr(p, 0.1e1) + 0.1e1;
  const double t8 = my_piecewise3(t3 + t7 <= 0, t5, (t7 * POW_1_3(t7) * POW_1_3(t7)));
  const double t9 = (POW_1_3(rho_1_) * POW_1_3(rho_1_))*t1*lkt_f(p, sqrt(sigma_2_)/(rho_1_ * POW_1_3(rho_1_)));

  const double o_zk_0 = (rho_0_*(my_piecewise3(1, 0, t2*t6) + my_piecewise3(-p->dens_threshold + rho_0_ <= 0, 0, t2*t8)) + rho_1_*(my_piecewise3(1, 0, t6*t9) + my_piecewise3(-p->dens_threshold + rho_1_ <= 0, 0, t8*t9)))/(rho_0_ + rho_1_);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t2/(rho_0_ * POW_1_3(rho_0_));
  const double t4 = lkt_f(p, t3);
  const double t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t6 = (0.3e1 / 0.20e2)*t5;
  const double t7 = t1*t4*t6;
  const double t8 = -p->zeta_threshold;
  const double t9 = z_thr(p, -0.1e1) + 0.1e1;
  const double t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t11 = my_piecewise3(t8 + t9 <= 0, t10, (t9 * POW_1_3(t9) * POW_1_3(t9)));
  const double t12 = -p->dens_threshold + rho_0_ <= 0;
  const double t13 = z_thr(p, 0.1e1) + 0.1e1;
  const double t14 = my_piecewise3(t13 + t8 <= 0, t10, (t13 * POW_1_3(t13) * POW_1_3(t13)));
  const double t15 = my_piecewise3(t12, 0, t14*t7) + my_piecewise3(1, 0, t11*t7);
  const double t16 = (POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t17 = sqrt(sigma_2_);
  const double t18 = t17/(rho_1_ * POW_1_3(rho_1_));
  const double t19 = lkt_f(p, t18);
  const double t20 = t16*t19*t6;
  const double t21 = -p->dens_threshold + rho_1_ <= 0;
  const double t22 = my_piecewise3(t21, 0, t14*t20) + my_piecewise3(1, 0, t11*t20);
  const double t23 = (0.1e1 / 0.10e2)*t5;
  const double t24 = t23/POW_1_3(rho_0_);
  const double t25 = lkt_f_d1(p, t3);
  const double t26 = 0.2e1*t25*t3;
  const double t27 = t23/POW_1_3(rho_1_);
  const double t28 = lkt_f_d1(p, t18);
  const double t29 = 0.2e1*t18*t28;
  const double t30 = (0.3e1 / 0.40e2)*t5;
  const double t31 = t25*t30/(t1*t2);
  const double t32 = t28*t30/(t16*t17);

  const double o_zk_0 = (rho_0_*t15 + rho_1_*t22)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(my_piecewise3(t12, 0, t24*(-t14*t26 + t14*t4)) + my_piecewise3(1, 0, t24*(-t11*t26 + t11*t4))) + t15;
  const double o_vrho_1 = rho_1_*(my_piecewise3(t21, 0, t27*(t14*t19 - t14*t29)) + my_piecewise3(1, 0, t27*(t11*t19 - t11*t29))) + t22;
  const double o_vsigma_0 = rho_0_*(my_piecewise3(t12, 0, t14*t31) + my_piecewise3(1, 0, t11*t31));
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*(my_piecewise3(t21, 0, t14*t32) + my_piecewise3(1, 0, t11*t32));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = lkt_f(p, t3);
  const double t5 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t7 = (0.3e1 / 0.20e2)*t6;
  const double t8 = t4*t5*t7;
  const double t9 = -p->zeta_threshold;
  const double t10 = z_thr(p, -0.1e1) + 0.1e1;
  const double t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t12 = my_piecewise3(t10 + t9 <= 0, t11, (t10 * POW_1_3(t10) * POW_1_3(t10)));
  const double t13 = -p->dens_threshold + rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1) + 0.1e1;
  const double t15 = my_piecewise3(t14 + t9 <= 0, t11, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t16 = my_piecewise3(t13, 0, t15*t8) + my_piecewise3(1, 0, t12*t8);
  const double t17 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t18 = sqrt(sigma_2_);
  const double t19 = t17*t18;
  const double t20 = lkt_f(p, t19);
  const double t21 = (POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t22 = t20*t21*t7;
  const double t23 = -p->dens_threshold + rho_1_ <= 0;
  const double t24 = my_piecewise3(t23, 0, t15*t22) + my_piecewise3(1, 0, t12*t22);
  const double t25 = (0.1e1 / 0.10e2)*t6;
  const double t26 = t25/POW_1_3(rho_0_);
  const double t27 = lkt_f_d1(p, t3);
  const double t28 = 0.2e1*t27*t3;
  const double t29 = my_piecewise3(1, 0, t26*(-t12*t28 + t12*t4));
  const double t30 = my_piecewise3(t13, 0, t26*(-t15*t28 + t15*t4));
  const double t31 = t25/POW_1_3(rho_1_);
  const double t32 = lkt_f_d1(p, t19);
  const double t33 = 0.2e1*t19*t32;
  const double t34 = my_piecewise3(1, 0, t31*(t12*t20 - t12*t33));
  const double t35 = my_piecewise3(t23, 0, t31*(t15*t20 - t15*t33));
  const double t36 = (0.1e1 / (t5));
  const double t37 = t27/t2;
  const double t38 = (0.3e1 / 0.40e2)*t6;
  const double t39 = t36*t37*t38;
  const double t40 = my_piecewise3(t13, 0, t15*t39) + my_piecewise3(1, 0, t12*t39);
  const double t41 = (0.1e1 / (t21));
  const double t42 = t32/t18;
  const double t43 = t38*t41*t42;
  const double t44 = my_piecewise3(t23, 0, t15*t43) + my_piecewise3(1, 0, t12*t43);
  const double t45 = (0.1e1 / 0.30e2)*t6;
  const double t46 = t1*t4;
  const double t47 = lkt_f_d2(p, t3);
  const double t48 = 0.8e1*sigma_0_*t47/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t49 = 0.6e1*t2*t27/(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t50 = t17*t20;
  const double t51 = lkt_f_d2(p, t19);
  const double t52 = 0.8e1*sigma_2_*t51/(rho_1_ * rho_1_ * rho_1_ * rho_1_);
  const double t53 = 0.6e1*t18*t32/(rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t54 = (0.1e1 / 0.20e2)*t6;
  const double t55 = 0.2e1*t47/(rho_0_ * rho_0_ * rho_0_);
  const double t56 = t37/(rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t57 = 0.2e1*t51/(rho_1_ * rho_1_ * rho_1_);
  const double t58 = t42/(rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t59 = (0.3e1 / 0.80e2)*t6;
  const double t60 = t47/((rho_0_ * rho_0_)*sigma_0_);
  const double t61 = t27*t36/pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t62 = t51/((rho_1_ * rho_1_)*sigma_2_);
  const double t63 = t32*t41/pow(sigma_2_, 0.3e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t16 + rho_1_*t24)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t29 + t30) + t16;
  const double o_vrho_1 = rho_1_*(t34 + t35) + t24;
  const double o_vsigma_0 = rho_0_*t40;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t44;
  const double o_v2rho2_0 = rho_0_*(my_piecewise3(t13, 0, t45*(-t15*t46 + t15*t48 + t15*t49)) + my_piecewise3(1, 0, t45*(-t12*t46 + t12*t48 + t12*t49))) + 0.2e1*t29 + 0.2e1*t30;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(my_piecewise3(t23, 0, t45*(-t15*t50 + t15*t52 + t15*t53)) + my_piecewise3(1, 0, t45*(-t12*t50 + t12*t52 + t12*t53))) + 0.2e1*t34 + 0.2e1*t35;
  const double o_v2rhosigma_0 = rho_0_*(my_piecewise3(t13, 0, -t54*(t15*t55 + t15*t56)) + my_piecewise3(1, 0, -t54*(t12*t55 + t12*t56))) + t40;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(my_piecewise3(t23, 0, -t54*(t15*t57 + t15*t58)) + my_piecewise3(1, 0, -t54*(t12*t57 + t12*t58))) + t44;
  const double o_v2sigma2_0 = rho_0_*(my_piecewise3(t13, 0, t59*(t15*t60 - t15*t61)) + my_piecewise3(1, 0, t59*(t12*t60 - t12*t61)));
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*(my_piecewise3(t23, 0, t59*(t15*t62 - t15*t63)) + my_piecewise3(1, 0, t59*(t12*t62 - t12*t63)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = lkt_f(p, t3);
  const double t5 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t7 = (0.3e1 / 0.20e2)*t6;
  const double t8 = t4*t5*t7;
  const double t9 = -p->zeta_threshold;
  const double t10 = z_thr(p, -0.1e1) + 0.1e1;
  const double t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t12 = my_piecewise3(t10 + t9 <= 0, t11, (t10 * POW_1_3(t10) * POW_1_3(t10)));
  const double t13 = -p->dens_threshold + rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1) + 0.1e1;
  const double t15 = my_piecewise3(t14 + t9 <= 0, t11, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t16 = my_piecewise3(t13, 0, t15*t8) + my_piecewise3(1, 0, t12*t8);
  const double t17 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t18 = sqrt(sigma_2_);
  const double t19 = t17*t18;
  const double t20 = lkt_f(p, t19);
  const double t21 = (POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t22 = t20*t21*t7;
  const double t23 = -p->dens_threshold + rho_1_ <= 0;
  const double t24 = my_piecewise3(t23, 0, t15*t22) + my_piecewise3(1, 0, t12*t22);
  const double t25 = (0.1e1 / 0.10e2)*t6;
  const double t26 = t25/POW_1_3(rho_0_);
  const double t27 = lkt_f_d1(p, t3);
  const double t28 = 0.2e1*t27*t3;
  const double t29 = my_piecewise3(1, 0, t26*(-t12*t28 + t12*t4));
  const double t30 = my_piecewise3(t13, 0, t26*(-t15*t28 + t15*t4));
  const double t31 = t25/POW_1_3(rho_1_);
  const double t32 = lkt_f_d1(p, t19);
  const double t33 = 0.2e1*t19*t32;
  const double t34 = my_piecewise3(1, 0, t31*(t12*t20 - t12*t33));
  const double t35 = my_piecewise3(t23, 0, t31*(t15*t20 - t15*t33));
  const double t36 = (0.1e1 / (t2));
  const double t37 = t27/t5;
  const double t38 = (0.3e1 / 0.40e2)*t6;
  const double t39 = t36*t37*t38;
  const double t40 = my_piecewise3(t13, 0, t15*t39) + my_piecewise3(1, 0, t12*t39);
  const double t41 = (0.1e1 / (t18));
  const double t42 = t32/t21;
  const double t43 = t38*t41*t42;
  const double t44 = my_piecewise3(t23, 0, t15*t43) + my_piecewise3(1, 0, t12*t43);
  const double t45 = (0.1e1 / 0.30e2)*t6;
  const double t46 = t1*t4;
  const double t47 = lkt_f_d2(p, t3);
  const double t48 = t47/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t49 = 0.8e1*sigma_0_*t48;
  const double t50 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t51 = t2*t27;
  const double t52 = 0.6e1*t50*t51;
  const double t53 = my_piecewise3(1, 0, t45*(-t12*t46 + t12*t49 + t12*t52));
  const double t54 = my_piecewise3(t13, 0, t45*(-t15*t46 + t15*t49 + t15*t52));
  const double t55 = t17*t20;
  const double t56 = lkt_f_d2(p, t19);
  const double t57 = t56/(rho_1_ * rho_1_ * rho_1_ * rho_1_);
  const double t58 = 0.8e1*sigma_2_*t57;
  const double t59 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t60 = t18*t32;
  const double t61 = 0.6e1*t59*t60;
  const double t62 = my_piecewise3(1, 0, t45*(-t12*t55 + t12*t58 + t12*t61));
  const double t63 = my_piecewise3(t23, 0, t45*(-t15*t55 + t15*t58 + t15*t61));
  const double t64 = (0.1e1 / 0.20e2)*t6;
  const double t65 = t47/(rho_0_ * rho_0_ * rho_0_);
  const double t66 = 0.2e1*t65;
  const double t67 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t68 = t27*t36*t67;
  const double t69 = my_piecewise3(1, 0, -t64*(t12*t66 + t12*t68));
  const double t70 = my_piecewise3(t13, 0, -t64*(t15*t66 + t15*t68));
  const double t71 = t56/(rho_1_ * rho_1_ * rho_1_);
  const double t72 = 0.2e1*t71;
  const double t73 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t74 = t32*t41*t73;
  const double t75 = my_piecewise3(1, 0, -t64*(t12*t72 + t12*t74));
  const double t76 = my_piecewise3(t23, 0, -t64*(t15*t72 + t15*t74));
  const double t77 = (0.3e1 / 0.80e2)*t6;
  const double t78 = (0.1e1 / (sigma_0_));
  const double t79 = t47/(rho_0_ * rho_0_);
  const double t80 = t78*t79;
  const double t81 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t82 = (0.1e1 / (t81));
  const double t83 = t37*t82;
  const double t84 = my_piecewise3(t13, 0, t77*(t15*t80 - t15*t83)) + my_piecewise3(1, 0, t77*(t12*t80 - t12*t83));
  const double t85 = (0.1e1 / (sigma_2_));
  const double t86 = t56/(rho_1_ * rho_1_);
  const double t87 = t85*t86;
  const double t88 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t89 = (0.1e1 / (t88));
  const double t90 = t42*t89;
  const double t91 = my_piecewise3(t23, 0, t77*(t15*t87 - t15*t90)) + my_piecewise3(1, 0, t77*(t12*t87 - t12*t90));
  const double t92 = (0.2e1 / 0.45e2)*t6;
  const double t93 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t94 = 0.30e2*sigma_0_*t47/pow(rho_0_, 0.5e1);
  const double t95 = lkt_f_d3(p, t3);
  const double t96 = 0.8e1*t95;
  const double t97 = t81*t96/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t98 = 0.11e2*t51/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t99 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t100 = 0.30e2*sigma_2_*t56/pow(rho_1_, 0.5e1);
  const double t101 = lkt_f_d3(p, t19);
  const double t102 = 0.8e1*t101;
  const double t103 = t102*t88/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t104 = 0.11e2*t60/(rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t105 = (0.1e1 / 0.60e2)*t6;
  const double t106 = 0.22e2*t48;
  const double t107 = t2*t96/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t108 = 0.5e1*t27*t36*t50;
  const double t109 = 0.22e2*t57;
  const double t110 = t102*t18/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t111 = 0.5e1*t32*t41*t59;
  const double t112 = (0.1e1 / 0.40e2)*t6;
  const double t113 = t65*t78;
  const double t114 = 0.2e1*t36*t95/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t115 = t71*t85;
  const double t116 = 0.2e1*t101*t41/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t117 = (0.3e1 / 0.160e3)*t6;
  const double t118 = t82*t95/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t119 = 0.3e1*t79/(sigma_0_ * sigma_0_);
  const double t120 = 0.3e1*t37/pow(sigma_0_, 0.5e1 / 0.2e1);
  const double t121 = t101*t89/(rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t122 = 0.3e1*t86/(sigma_2_ * sigma_2_);
  const double t123 = 0.3e1*t42/pow(sigma_2_, 0.5e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t16 + rho_1_*t24)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t29 + t30) + t16;
  const double o_vrho_1 = rho_1_*(t34 + t35) + t24;
  const double o_vsigma_0 = rho_0_*t40;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t44;
  const double o_v2rho2_0 = rho_0_*(t53 + t54) + 0.2e1*t29 + 0.2e1*t30;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(t62 + t63) + 0.2e1*t34 + 0.2e1*t35;
  const double o_v2rhosigma_0 = rho_0_*(t69 + t70) + t40;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(t75 + t76) + t44;
  const double o_v2sigma2_0 = rho_0_*t84;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*t91;
  const double o_v3rho3_0 = rho_0_*(my_piecewise3(t13, 0, t92*(t15*t4*t93 - t15*t94 - t15*t97 - t15*t98)) + my_piecewise3(1, 0, t92*(t12*t4*t93 - t12*t94 - t12*t97 - t12*t98))) + 0.3e1*t53 + 0.3e1*t54;
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = rho_1_*(my_piecewise3(t23, 0, t92*(-t100*t15 - t103*t15 - t104*t15 + t15*t20*t99)) + my_piecewise3(1, 0, t92*(-t100*t12 - t103*t12 - t104*t12 + t12*t20*t99))) + 0.3e1*t62 + 0.3e1*t63;
  const double o_v3rho2sigma_0 = rho_0_*(my_piecewise3(t13, 0, t105*(t106*t15 + t107*t15 + t108*t15)) + my_piecewise3(1, 0, t105*(t106*t12 + t107*t12 + t108*t12))) + 0.2e1*t69 + 0.2e1*t70;
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0;
  const double o_v3rho2sigma_3 = 0;
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = 0;
  const double o_v3rho2sigma_6 = 0;
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = rho_1_*(my_piecewise3(t23, 0, t105*(t109*t15 + t110*t15 + t111*t15)) + my_piecewise3(1, 0, t105*(t109*t12 + t110*t12 + t111*t12))) + 0.2e1*t75 + 0.2e1*t76;
  const double o_v3rhosigma2_0 = rho_0_*(my_piecewise3(t13, 0, t112*(-t113*t15 - t114*t15 + t15*t27*t67*t82)) + my_piecewise3(1, 0, t112*(-t113*t12 - t114*t12 + t12*t27*t67*t82))) + t84;
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = 0;
  const double o_v3rhosigma2_6 = 0;
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = rho_1_*(my_piecewise3(t23, 0, t112*(-t115*t15 - t116*t15 + t15*t32*t73*t89)) + my_piecewise3(1, 0, t112*(-t115*t12 - t116*t12 + t12*t32*t73*t89))) + t91;
  const double o_v3sigma3_0 = rho_0_*(my_piecewise3(t13, 0, t117*(t118*t15 - t119*t15 + t120*t15)) + my_piecewise3(1, 0, t117*(t118*t12 - t119*t12 + t12*t120)));
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = rho_1_*(my_piecewise3(t23, 0, t117*(t121*t15 - t122*t15 + t123*t15)) + my_piecewise3(1, 0, t117*(t12*t121 - t12*t122 + t12*t123)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += o_v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += o_v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += o_v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += o_v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += o_v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += o_v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += o_v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += o_v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += o_v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += o_v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += o_v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += o_v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += o_v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += o_v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += o_v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += o_v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += o_v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += o_v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += o_v3rhosigma2_11;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += o_v3sigma3_1;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += o_v3sigma3_2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += o_v3sigma3_3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += o_v3sigma3_4;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += o_v3sigma3_5;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += o_v3sigma3_6;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += o_v3sigma3_7;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += o_v3sigma3_8;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += o_v3sigma3_9;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_lkt_params *params;

  assert(p->params != NULL);
  params = (gga_k_lkt_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = lkt_f(p, t3);
  const double t5 = (POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t7 = (0.3e1 / 0.20e2)*t6;
  const double t8 = t4*t5*t7;
  const double t9 = -p->zeta_threshold;
  const double t10 = z_thr(p, -0.1e1) + 0.1e1;
  const double t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t12 = my_piecewise3(t10 + t9 <= 0, t11, (t10 * POW_1_3(t10) * POW_1_3(t10)));
  const double t13 = -p->dens_threshold + rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1) + 0.1e1;
  const double t15 = my_piecewise3(t14 + t9 <= 0, t11, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t16 = my_piecewise3(t13, 0, t15*t8) + my_piecewise3(1, 0, t12*t8);
  const double t17 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t18 = sqrt(sigma_2_);
  const double t19 = t17*t18;
  const double t20 = lkt_f(p, t19);
  const double t21 = (POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t22 = t20*t21*t7;
  const double t23 = -p->dens_threshold + rho_1_ <= 0;
  const double t24 = my_piecewise3(t23, 0, t15*t22) + my_piecewise3(1, 0, t12*t22);
  const double t25 = (0.1e1 / 0.10e2)*t6;
  const double t26 = t25/POW_1_3(rho_0_);
  const double t27 = lkt_f_d1(p, t3);
  const double t28 = 0.2e1*t27*t3;
  const double t29 = my_piecewise3(1, 0, t26*(-t12*t28 + t12*t4));
  const double t30 = my_piecewise3(t13, 0, t26*(-t15*t28 + t15*t4));
  const double t31 = t25/POW_1_3(rho_1_);
  const double t32 = lkt_f_d1(p, t19);
  const double t33 = 0.2e1*t19*t32;
  const double t34 = my_piecewise3(1, 0, t31*(t12*t20 - t12*t33));
  const double t35 = my_piecewise3(t23, 0, t31*(t15*t20 - t15*t33));
  const double t36 = (0.1e1 / (t2));
  const double t37 = t27/t5;
  const double t38 = (0.3e1 / 0.40e2)*t6;
  const double t39 = t36*t37*t38;
  const double t40 = my_piecewise3(t13, 0, t15*t39) + my_piecewise3(1, 0, t12*t39);
  const double t41 = (0.1e1 / (t18));
  const double t42 = t32/t21;
  const double t43 = t38*t41*t42;
  const double t44 = my_piecewise3(t23, 0, t15*t43) + my_piecewise3(1, 0, t12*t43);
  const double t45 = (0.1e1 / 0.30e2)*t6;
  const double t46 = t1*t4;
  const double t47 = lkt_f_d2(p, t3);
  const double t48 = t47/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t49 = 0.8e1*sigma_0_*t48;
  const double t50 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t51 = t2*t27;
  const double t52 = 0.6e1*t50*t51;
  const double t53 = my_piecewise3(1, 0, t45*(-t12*t46 + t12*t49 + t12*t52));
  const double t54 = my_piecewise3(t13, 0, t45*(-t15*t46 + t15*t49 + t15*t52));
  const double t55 = t17*t20;
  const double t56 = lkt_f_d2(p, t19);
  const double t57 = t56/(rho_1_ * rho_1_ * rho_1_ * rho_1_);
  const double t58 = 0.8e1*sigma_2_*t57;
  const double t59 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t60 = t18*t32;
  const double t61 = 0.6e1*t59*t60;
  const double t62 = my_piecewise3(1, 0, t45*(-t12*t55 + t12*t58 + t12*t61));
  const double t63 = my_piecewise3(t23, 0, t45*(-t15*t55 + t15*t58 + t15*t61));
  const double t64 = (0.1e1 / 0.20e2)*t6;
  const double t65 = t47/(rho_0_ * rho_0_ * rho_0_);
  const double t66 = 0.2e1*t65;
  const double t67 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t68 = t27*t67;
  const double t69 = t36*t68;
  const double t70 = my_piecewise3(1, 0, -t64*(t12*t66 + t12*t69));
  const double t71 = my_piecewise3(t13, 0, -t64*(t15*t66 + t15*t69));
  const double t72 = t56/(rho_1_ * rho_1_ * rho_1_);
  const double t73 = 0.2e1*t72;
  const double t74 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t75 = t32*t74;
  const double t76 = t41*t75;
  const double t77 = my_piecewise3(1, 0, -t64*(t12*t73 + t12*t76));
  const double t78 = my_piecewise3(t23, 0, -t64*(t15*t73 + t15*t76));
  const double t79 = (0.3e1 / 0.80e2)*t6;
  const double t80 = (0.1e1 / (sigma_0_));
  const double t81 = t47/(rho_0_ * rho_0_);
  const double t82 = t80*t81;
  const double t83 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t84 = (0.1e1 / (t83));
  const double t85 = t37*t84;
  const double t86 = my_piecewise3(t13, 0, t79*(t15*t82 - t15*t85)) + my_piecewise3(1, 0, t79*(t12*t82 - t12*t85));
  const double t87 = (0.1e1 / (sigma_2_));
  const double t88 = t56/(rho_1_ * rho_1_);
  const double t89 = t87*t88;
  const double t90 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t91 = (0.1e1 / (t90));
  const double t92 = t42*t91;
  const double t93 = my_piecewise3(t23, 0, t79*(t15*t89 - t15*t92)) + my_piecewise3(1, 0, t79*(t12*t89 - t12*t92));
  const double t94 = (0.2e1 / 0.45e2)*t6;
  const double t95 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t96 = t47/pow(rho_0_, 0.5e1);
  const double t97 = 0.30e2*sigma_0_*t96;
  const double t98 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t99 = lkt_f_d3(p, t3);
  const double t100 = 0.8e1*t99;
  const double t101 = t100*t83*t98;
  const double t102 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t103 = 0.11e2*t102*t51;
  const double t104 = my_piecewise3(1, 0, t94*(-t101*t12 - t103*t12 + t12*t4*t95 - t12*t97));
  const double t105 = my_piecewise3(t13, 0, t94*(-t101*t15 - t103*t15 + t15*t4*t95 - t15*t97));
  const double t106 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t107 = t56/pow(rho_1_, 0.5e1);
  const double t108 = 0.30e2*sigma_2_*t107;
  const double t109 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t110 = lkt_f_d3(p, t19);
  const double t111 = 0.8e1*t110;
  const double t112 = t109*t111*t90;
  const double t113 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t114 = 0.11e2*t113*t60;
  const double t115 = my_piecewise3(1, 0, t94*(t106*t12*t20 - t108*t12 - t112*t12 - t114*t12));
  const double t116 = my_piecewise3(t23, 0, t94*(t106*t15*t20 - t108*t15 - t112*t15 - t114*t15));
  const double t117 = (0.1e1 / 0.60e2)*t6;
  const double t118 = 0.22e2*t48;
  const double t119 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t120 = t100*t119*t2;
  const double t121 = t27*t36;
  const double t122 = 0.5e1*t50;
  const double t123 = t121*t122;
  const double t124 = my_piecewise3(1, 0, t117*(t118*t12 + t12*t120 + t12*t123));
  const double t125 = my_piecewise3(t13, 0, t117*(t118*t15 + t120*t15 + t123*t15));
  const double t126 = 0.22e2*t57;
  const double t127 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t128 = t111*t127*t18;
  const double t129 = t32*t41;
  const double t130 = 0.5e1*t59;
  const double t131 = t129*t130;
  const double t132 = my_piecewise3(1, 0, t117*(t12*t126 + t12*t128 + t12*t131));
  const double t133 = my_piecewise3(t23, 0, t117*(t126*t15 + t128*t15 + t131*t15));
  const double t134 = (0.1e1 / 0.40e2)*t6;
  const double t135 = t65*t80;
  const double t136 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t137 = t36*t99;
  const double t138 = 0.2e1*t136*t137;
  const double t139 = my_piecewise3(1, 0, t134*(-t12*t135 - t12*t138 + t12*t27*t67*t84));
  const double t140 = my_piecewise3(t13, 0, t134*(-t135*t15 - t138*t15 + t15*t27*t67*t84));
  const double t141 = t72*t87;
  const double t142 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t143 = t110*t41;
  const double t144 = 0.2e1*t142*t143;
  const double t145 = my_piecewise3(1, 0, t134*(-t12*t141 - t12*t144 + t12*t32*t74*t91));
  const double t146 = my_piecewise3(t23, 0, t134*(-t141*t15 - t144*t15 + t15*t32*t74*t91));
  const double t147 = (0.3e1 / 0.160e3)*t6;
  const double t148 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t149 = t84*t99;
  const double t150 = t148*t149;
  const double t151 = (sigma_0_ * sigma_0_);
  const double t152 = (0.1e1 / (t151));
  const double t153 = 0.3e1*t152;
  const double t154 = t153*t81;
  const double t155 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t156 = 0.3e1*t155;
  const double t157 = t156*t37;
  const double t158 = my_piecewise3(t13, 0, t147*(t15*t150 - t15*t154 + t15*t157)) + my_piecewise3(1, 0, t147*(t12*t150 - t12*t154 + t12*t157));
  const double t159 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t160 = t110*t91;
  const double t161 = t159*t160;
  const double t162 = (sigma_2_ * sigma_2_);
  const double t163 = (0.1e1 / (t162));
  const double t164 = 0.3e1*t163;
  const double t165 = t164*t88;
  const double t166 = pow(sigma_2_, -0.5e1 / 0.2e1);
  const double t167 = 0.3e1*t166;
  const double t168 = t167*t42;
  const double t169 = my_piecewise3(t23, 0, t147*(t15*t161 - t15*t165 + t15*t168)) + my_piecewise3(1, 0, t147*(t12*t161 - t12*t165 + t12*t168));
  const double t170 = (0.2e1 / 0.135e3)*t6;
  const double t171 = 0.7e1*t148*t4;
  const double t172 = 0.494e3*sigma_0_*t47/pow(rho_0_, 0.6e1);
  const double t173 = lkt_f_d4(p, t3);
  const double t174 = 0.32e2*t151*t173/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t175 = 0.272e3*t83*t99/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t176 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t177 = 0.117e3*t176*t51;
  const double t178 = 0.7e1*t159*t20;
  const double t179 = 0.494e3*sigma_2_*t56/pow(rho_1_, 0.6e1);
  const double t180 = lkt_f_d4(p, t19);
  const double t181 = 0.32e2*t162*t180/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t182 = 0.272e3*t110*t90/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t183 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t184 = 0.117e3*t183*t60;
  const double t185 = (0.1e1 / 0.45e2)*t6;
  const double t186 = 0.71e2*t96;
  const double t187 = 0.8e1*t173;
  const double t188 = sigma_0_*t187/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t189 = 0.54e2*t2*t98*t99;
  const double t190 = 0.10e2*t102*t121;
  const double t191 = 0.71e2*t107;
  const double t192 = 0.8e1*t180;
  const double t193 = sigma_2_*t192/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t194 = 0.54e2*t109*t110*t18;
  const double t195 = 0.10e2*t113*t129;
  const double t196 = (0.1e1 / 0.120e3)*t6;
  const double t197 = t187/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t198 = 0.30e2*t119*t137;
  const double t199 = 0.5e1*t48*t80;
  const double t200 = t122*t27*t84;
  const double t201 = t192/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t202 = 0.30e2*t127*t143;
  const double t203 = 0.5e1*t57*t87;
  const double t204 = t130*t32*t91;
  const double t205 = (0.1e1 / 0.80e2)*t6;
  const double t206 = t136*t149;
  const double t207 = 0.2e1*t173*t80/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t208 = t153*t65;
  const double t209 = t156*t68;
  const double t210 = t142*t160;
  const double t211 = 0.2e1*t180*t87/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t212 = t164*t72;
  const double t213 = t167*t75;
  const double t214 = (0.3e1 / 0.320e3)*t6;
  const double t215 = t152*t173*t176;
  const double t216 = 0.6e1*t148*t155*t99;
  const double t217 = 0.15e2*t81/(sigma_0_ * sigma_0_ * sigma_0_);
  const double t218 = 0.15e2*t37/pow(sigma_0_, 0.7e1 / 0.2e1);
  const double t219 = t163*t180*t183;
  const double t220 = 0.6e1*t110*t159*t166;
  const double t221 = 0.15e2*t88/(sigma_2_ * sigma_2_ * sigma_2_);
  const double t222 = 0.15e2*t42/pow(sigma_2_, 0.7e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t16 + rho_1_*t24)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t29 + t30) + t16;
  const double o_vrho_1 = rho_1_*(t34 + t35) + t24;
  const double o_vsigma_0 = rho_0_*t40;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t44;
  const double o_v2rho2_0 = rho_0_*(t53 + t54) + 0.2e1*t29 + 0.2e1*t30;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(t62 + t63) + 0.2e1*t34 + 0.2e1*t35;
  const double o_v2rhosigma_0 = rho_0_*(t70 + t71) + t40;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(t77 + t78) + t44;
  const double o_v2sigma2_0 = rho_0_*t86;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*t93;
  const double o_v3rho3_0 = rho_0_*(t104 + t105) + 0.3e1*t53 + 0.3e1*t54;
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = rho_1_*(t115 + t116) + 0.3e1*t62 + 0.3e1*t63;
  const double o_v3rho2sigma_0 = rho_0_*(t124 + t125) + 0.2e1*t70 + 0.2e1*t71;
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0;
  const double o_v3rho2sigma_3 = 0;
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = 0;
  const double o_v3rho2sigma_6 = 0;
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = rho_1_*(t132 + t133) + 0.2e1*t77 + 0.2e1*t78;
  const double o_v3rhosigma2_0 = rho_0_*(t139 + t140) + t86;
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = 0;
  const double o_v3rhosigma2_6 = 0;
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = rho_1_*(t145 + t146) + t93;
  const double o_v3sigma3_0 = rho_0_*t158;
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = rho_1_*t169;
  const double o_v4rho4_0 = rho_0_*(my_piecewise3(t13, 0, t170*(-t15*t171 + t15*t172 + t15*t174 + t15*t175 + t15*t177)) + my_piecewise3(1, 0, t170*(-t12*t171 + t12*t172 + t12*t174 + t12*t175 + t12*t177))) + 0.4e1*t104 + 0.4e1*t105;
  const double o_v4rho4_1 = 0;
  const double o_v4rho4_2 = 0;
  const double o_v4rho4_3 = 0;
  const double o_v4rho4_4 = rho_1_*(my_piecewise3(t23, 0, t170*(-t15*t178 + t15*t179 + t15*t181 + t15*t182 + t15*t184)) + my_piecewise3(1, 0, t170*(-t12*t178 + t12*t179 + t12*t181 + t12*t182 + t12*t184))) + 0.4e1*t115 + 0.4e1*t116;
  const double o_v4rho3sigma_0 = rho_0_*(my_piecewise3(t13, 0, -t185*(t15*t186 + t15*t188 + t15*t189 + t15*t190)) + my_piecewise3(1, 0, -t185*(t12*t186 + t12*t188 + t12*t189 + t12*t190))) + 0.3e1*t124 + 0.3e1*t125;
  const double o_v4rho3sigma_1 = 0;
  const double o_v4rho3sigma_2 = 0;
  const double o_v4rho3sigma_3 = 0;
  const double o_v4rho3sigma_4 = 0;
  const double o_v4rho3sigma_5 = 0;
  const double o_v4rho3sigma_6 = 0;
  const double o_v4rho3sigma_7 = 0;
  const double o_v4rho3sigma_8 = 0;
  const double o_v4rho3sigma_9 = 0;
  const double o_v4rho3sigma_10 = 0;
  const double o_v4rho3sigma_11 = rho_1_*(my_piecewise3(t23, 0, -t185*(t15*t191 + t15*t193 + t15*t194 + t15*t195)) + my_piecewise3(1, 0, -t185*(t12*t191 + t12*t193 + t12*t194 + t12*t195))) + 0.3e1*t132 + 0.3e1*t133;
  const double o_v4rho2sigma2_0 = rho_0_*(my_piecewise3(t13, 0, t196*(t15*t197 + t15*t198 + t15*t199 - t15*t200)) + my_piecewise3(1, 0, t196*(t12*t197 + t12*t198 + t12*t199 - t12*t200))) + 0.2e1*t139 + 0.2e1*t140;
  const double o_v4rho2sigma2_1 = 0;
  const double o_v4rho2sigma2_2 = 0;
  const double o_v4rho2sigma2_3 = 0;
  const double o_v4rho2sigma2_4 = 0;
  const double o_v4rho2sigma2_5 = 0;
  const double o_v4rho2sigma2_6 = 0;
  const double o_v4rho2sigma2_7 = 0;
  const double o_v4rho2sigma2_8 = 0;
  const double o_v4rho2sigma2_9 = 0;
  const double o_v4rho2sigma2_10 = 0;
  const double o_v4rho2sigma2_11 = 0;
  const double o_v4rho2sigma2_12 = 0;
  const double o_v4rho2sigma2_13 = 0;
  const double o_v4rho2sigma2_14 = 0;
  const double o_v4rho2sigma2_15 = 0;
  const double o_v4rho2sigma2_16 = 0;
  const double o_v4rho2sigma2_17 = rho_1_*(my_piecewise3(t23, 0, t196*(t15*t201 + t15*t202 + t15*t203 - t15*t204)) + my_piecewise3(1, 0, t196*(t12*t201 + t12*t202 + t12*t203 - t12*t204))) + 0.2e1*t145 + 0.2e1*t146;
  const double o_v4rhosigma3_0 = rho_0_*(my_piecewise3(t13, 0, t205*(t15*t206 - t15*t207 + t15*t208 - t15*t209)) + my_piecewise3(1, 0, t205*(t12*t206 - t12*t207 + t12*t208 - t12*t209))) + t158;
  const double o_v4rhosigma3_1 = 0;
  const double o_v4rhosigma3_2 = 0;
  const double o_v4rhosigma3_3 = 0;
  const double o_v4rhosigma3_4 = 0;
  const double o_v4rhosigma3_5 = 0;
  const double o_v4rhosigma3_6 = 0;
  const double o_v4rhosigma3_7 = 0;
  const double o_v4rhosigma3_8 = 0;
  const double o_v4rhosigma3_9 = 0;
  const double o_v4rhosigma3_10 = 0;
  const double o_v4rhosigma3_11 = 0;
  const double o_v4rhosigma3_12 = 0;
  const double o_v4rhosigma3_13 = 0;
  const double o_v4rhosigma3_14 = 0;
  const double o_v4rhosigma3_15 = 0;
  const double o_v4rhosigma3_16 = 0;
  const double o_v4rhosigma3_17 = 0;
  const double o_v4rhosigma3_18 = 0;
  const double o_v4rhosigma3_19 = rho_1_*(my_piecewise3(t23, 0, t205*(t15*t210 - t15*t211 + t15*t212 - t15*t213)) + my_piecewise3(1, 0, t205*(t12*t210 - t12*t211 + t12*t212 - t12*t213))) + t169;
  const double o_v4sigma4_0 = rho_0_*(my_piecewise3(t13, 0, t214*(t15*t215 - t15*t216 + t15*t217 - t15*t218)) + my_piecewise3(1, 0, t214*(t12*t215 - t12*t216 + t12*t217 - t12*t218)));
  const double o_v4sigma4_1 = 0;
  const double o_v4sigma4_2 = 0;
  const double o_v4sigma4_3 = 0;
  const double o_v4sigma4_4 = 0;
  const double o_v4sigma4_5 = 0;
  const double o_v4sigma4_6 = 0;
  const double o_v4sigma4_7 = 0;
  const double o_v4sigma4_8 = 0;
  const double o_v4sigma4_9 = 0;
  const double o_v4sigma4_10 = 0;
  const double o_v4sigma4_11 = 0;
  const double o_v4sigma4_12 = 0;
  const double o_v4sigma4_13 = 0;
  const double o_v4sigma4_14 = rho_1_*(my_piecewise3(t23, 0, t214*(t15*t219 - t15*t220 + t15*t221 - t15*t222)) + my_piecewise3(1, 0, t214*(t12*t219 - t12*t220 + t12*t221 - t12*t222)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += o_v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += o_v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += o_v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += o_v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += o_v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += o_v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += o_v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += o_v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += o_v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += o_v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += o_v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += o_v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += o_v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += o_v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += o_v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += o_v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += o_v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += o_v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += o_v3rhosigma2_11;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += o_v3sigma3_1;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += o_v3sigma3_2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += o_v3sigma3_3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += o_v3sigma3_4;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += o_v3sigma3_5;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += o_v3sigma3_6;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += o_v3sigma3_7;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += o_v3sigma3_8;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += o_v3sigma3_9;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += o_v4rho4_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += o_v4rho4_1;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += o_v4rho4_2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += o_v4rho4_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += o_v4rho4_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += o_v4rho3sigma_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += o_v4rho3sigma_1;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += o_v4rho3sigma_2;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += o_v4rho3sigma_3;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += o_v4rho3sigma_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += o_v4rho3sigma_5;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += o_v4rho3sigma_6;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += o_v4rho3sigma_7;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += o_v4rho3sigma_8;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += o_v4rho3sigma_9;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += o_v4rho3sigma_10;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += o_v4rho3sigma_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += o_v4rho2sigma2_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += o_v4rho2sigma2_1;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += o_v4rho2sigma2_2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += o_v4rho2sigma2_3;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += o_v4rho2sigma2_4;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += o_v4rho2sigma2_5;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += o_v4rho2sigma2_6;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += o_v4rho2sigma2_7;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += o_v4rho2sigma2_8;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += o_v4rho2sigma2_9;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += o_v4rho2sigma2_10;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += o_v4rho2sigma2_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += o_v4rho2sigma2_12;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += o_v4rho2sigma2_13;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += o_v4rho2sigma2_14;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += o_v4rho2sigma2_15;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += o_v4rho2sigma2_16;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += o_v4rho2sigma2_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += o_v4rhosigma3_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += o_v4rhosigma3_1;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += o_v4rhosigma3_2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += o_v4rhosigma3_3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += o_v4rhosigma3_4;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += o_v4rhosigma3_5;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += o_v4rhosigma3_6;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += o_v4rhosigma3_7;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += o_v4rhosigma3_8;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += o_v4rhosigma3_9;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += o_v4rhosigma3_10;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += o_v4rhosigma3_11;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += o_v4rhosigma3_12;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += o_v4rhosigma3_13;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += o_v4rhosigma3_14;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += o_v4rhosigma3_15;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += o_v4rhosigma3_16;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += o_v4rhosigma3_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += o_v4rhosigma3_18;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += o_v4rhosigma3_19;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += o_v4sigma4_0;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += o_v4sigma4_1;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += o_v4sigma4_2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += o_v4sigma4_3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += o_v4sigma4_4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += o_v4sigma4_5;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += o_v4sigma4_6;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += o_v4sigma4_7;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += o_v4sigma4_8;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += o_v4sigma4_9;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += o_v4sigma4_10;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += o_v4sigma4_11;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += o_v4sigma4_12;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += o_v4sigma4_13;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += o_v4sigma4_14;
}
#endif
