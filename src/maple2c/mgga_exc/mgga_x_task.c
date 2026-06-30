/*
  Generated from python/mgga_exc/mgga_x_task.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_task
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, 0.1e1);
  const double _t7 = _t5 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t9 = (_t6 * _t6)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t4, -0.6e1);
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = _t11*_t7;
  const double _t13 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (_t6 * _t6 * _t6 * _t6)*_t7;
#endif

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -_t6*_t7/(_t4 * _t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t2, 0, -_t8*_t9 + 0.2e1*_t9/(_t4 * _t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t2, 0, -_t10*_t12 + 0.6e1*_t11*_t13*_t7 - 0.6e1*_t12*_t8);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t2, 0, -0.36e2*_t10*_t14 + 0.24e2*_t13*_t14 + 0.12e2*_t14/pow(_t4, 0.7e1) - _t14/pow(_t4, 0.8e1));
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = 0.8e1*t - (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = (0.5e1 / 0.9e1)*_t7;
  const double _t9 = _t8*my_piecewise3(_t6, _t4, _t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (t * t));
  const double _t11 = my_piecewise3(_t6, _t1 - _t10*_t3, 0);
  const double _t12 = _t8*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.10e2 / 0.9e1)*_t7;
  const double _t14 = (0.1e1 / (t * t * t));
  const double _t15 = my_piecewise3(_t6, -0.2e1*_t10 + (0.1e1 / 0.4e1)*_t14*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = (0.5e1 / 0.3e1)*_t7;
  const double _t17 = (0.1e1 / (t * t * t * t));
  const double _t18 = my_piecewise3(_t6, 0.6e1*_t14 - 0.3e1 / 0.4e1*_t17*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.4e1)*_t1;
  const double _t20 = _t8*my_piecewise3(_t6, -_t19*x, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / 0.4e1)*_t10;
  const double _t22 = my_piecewise3(_t6, _t21*x, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.1e1 / 0.2e1)*_t14;
  const double _t24 = my_piecewise3(_t6, -_t23*x, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t8*my_piecewise3(_t6, -_t19, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = my_piecewise3(_t6, _t21, 0);
#endif

  const double f = _t9*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t12 + _t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t13 + _t12*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t12*_t18 + _t15*_t16;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t12*my_piecewise3(_t6, -0.24e2*_t17 + 0.3e1*_t2/pow(t, 0.5e1), 0) + (0.20e2 / 0.9e1)*_t18*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t20*t;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t12*_t22 + _t20;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t12*_t24 + _t13*_t22;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t12*my_piecewise3(_t6, (0.3e1 / 0.2e1)*_t17*x, 0) + _t16*_t24;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t25*t;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t12*_t26 + _t25;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t12*my_piecewise3(_t6, -_t23, 0) + _t13*_t26;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

static inline void task_gx(const xc_func_type *p, double x, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->task_c)));
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / ((params->task_c) * (params->task_c)));
#endif
  double _hc0[5];
  m_one_minus_recexp(p, _t1*pow(x, 0.1e1 / 0.4e1), _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[3]/((params->task_c) * (params->task_c) * (params->task_c));
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*_t2/pow(x, 0.3e1 / 0.4e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.16e2)*_hc0[2]*_t3/pow(x, 0.3e1 / 0.2e1) - 0.3e1 / 0.16e2*_t2/pow(x, 0.7e1 / 0.4e1);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.9e1 / 0.64e2*_hc0[2]*_t3/pow(x, 0.5e1 / 0.2e1) + (0.21e2 / 0.64e2)*_t2/pow(x, 0.11e2 / 0.4e1) + (0.1e1 / 0.64e2)*_t4/pow(x, 0.9e1 / 0.4e1);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.111e3 / 0.256e3)*_hc0[2]*_t3/pow(x, 0.7e1 / 0.2e1) + (0.1e1 / 0.256e3)*_hc0[4]/(((params->task_c) * (params->task_c) * (params->task_c) * (params->task_c))*(x * x * x)) - 0.231e3 / 0.256e3*_t2/pow(x, 0.15e2 / 0.4e1) - 0.9e1 / 0.128e3*_t4/pow(x, 0.13e2 / 0.4e1);
  out[4] = d4f_dx4;
#endif
}

static inline void task_hx1(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = r + 0.1e1;
  const double _t2 = params->task_anu[1]/_t1;
  const double _t3 = 0.2e1*r;
  const double _t4 = (r * r);
  const double _t5 = _t3 + _t4 + 0.1e1;
  const double _t6 = params->task_anu[2]/_t5;
  const double _t7 = 0.2e1*_t6;
  const double _t8 = 0.4e1*r;
  const double _t9 = _t6*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = params->task_anu[1]/(_t1 * _t1);
  const double _t11 = 0.4e1*_t6;
  const double _t12 = -_t3 - 0.2e1;
  const double _t13 = params->task_anu[2]/(_t5 * _t5);
  const double _t14 = _t12*_t13;
  const double _t15 = 0.2e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = params->task_anu[1]/(_t1 * _t1 * _t1);
  const double _t17 = 0.4e1*_t13;
  const double _t18 = 0.8e1*r;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t20 = _t19*params->task_anu[2];
  const double _t21 = -_t8 - 0.4e1;
  const double _t22 = _t12*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = params->task_anu[1]/(_t1 * _t1 * _t1 * _t1);
  const double _t26 = 0.6e1*r;
  const double _t27 = 0.24e2*_t13;
  const double _t28 = 0.8e1*_t20;
  const double _t29 = _t21*_t28;
  const double _t30 = _t12*_t28;
  const double _t31 = _t20*r;
  const double _t32 = 0.16e2*_t31;
  const double _t33 = 0.12e2*_t22;
  const double _t34 = -_t26 - 0.6e1;
  const double _t35 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t36 = _t35*params->task_anu[2];
  const double _t37 = _t34*_t36;
  const double _t38 = _t22*_t37;
  const double _t39 = 0.2e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = pow(_t1, -0.5e1);
  const double _t41 = 0.64e2*_t31;
  const double _t42 = 0.12e2*_t21*_t37;
  const double _t43 = 0.16e2*_t37;
  const double _t44 = _t12*_t43;
  const double _t45 = _t33*_t36;
  const double _t46 = -_t18 - 0.8e1;
  const double _t47 = pow(_t5, -0.5e1);
#endif

  const double f = _t2*r - _t2 + _t4*_t7 + _t7 - _t9 + params->task_anu[0] - params->task_anu[2];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t10*r + _t10 - _t11 - _t14*_t8 + _t15*_t4 + _t15 + _t2 + _t9;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -0.2e1*_t10 + _t11 + _t13*_t18 + _t14*_t18 - 0.8e1*_t14 + _t16*_t3 - 0.2e1*_t16 - _t17*_t4 - _t17 - _t23*_t8 + _t24*_t4 + _t24;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = _t12*_t32 + 0.12e2*_t14 + 0.6e1*_t16 + _t21*_t32 - 0.12e2*_t23 - _t25*_t26 + 0.6e1*_t25 - _t27*r + _t27 - _t29*_t4 - _t29 - _t30*_t4 - _t30 + _t31*_t33 - _t38*_t8 + _t39*_t4 + _t39;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = 0.24e2*_t12*_t19*_t21*params->task_anu[2] + 0.64e2*_t12*_t19*params->task_anu[2] + 0.16e2*_t12*_t21*_t34*_t35*params->task_anu[2]*r + 0.2e1*_t12*_t21*_t34*_t4*_t46*_t47*params->task_anu[2] + 0.2e1*_t12*_t21*_t34*_t46*_t47*params->task_anu[2] + 0.24e2*_t12*_t21*_t35*params->task_anu[2]*r + 0.32e2*_t12*_t34*_t35*params->task_anu[2]*r - _t12*_t41 - 0.48e2*_t13 + 0.64e2*_t19*_t21*params->task_anu[2] + 0.48e2*_t19*_t4*params->task_anu[2] + 0.48e2*_t19*params->task_anu[2] + 0.24e2*_t21*_t34*_t35*params->task_anu[2]*r - _t21*_t41 - _t22*_t34*_t46*_t47*_t8*params->task_anu[2] - _t22*_t43 - 0.24e2*_t25 - 0.96e2*_t31 - _t4*_t42 - _t4*_t44 - _t4*_t45 + 0.24e2*_t40*params->task_anu[1]*r - 0.24e2*_t40*params->task_anu[1] - _t42 - _t44 - _t45;
  out[4] = d4f_dr4;
#endif
}

static inline void task_fx(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = r + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->task_bnu[1];
  const double _t4 = 0.3e1*params->task_bnu[3];
  const double _t5 = _t2*_t4;
  const double _t6 = 0.3e1*r;
  const double _t7 = _t6*params->task_bnu[3];
  const double _t8 = 0.2e1*r;
  const double _t9 = (r * r);
  const double _t10 = _t8 + _t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*params->task_bnu[2];
  const double _t13 = 0.2e1*_t12;
  const double _t14 = 0.8e1*params->task_bnu[4];
  const double _t15 = _t11*_t14;
  const double _t16 = 0.4e1*r;
  const double _t17 = _t12*_t16;
  const double _t18 = 0.16e2*params->task_bnu[4];
  const double _t19 = _t11*_t18;
  const double _t20 = _t19*r;
  const double _t21 = (r * r * r);
  const double _t22 = 0.3e1*_t9;
  const double _t23 = _t21 + _t22 + _t6 + 0.1e1;
  const double _t24 = params->task_bnu[3]/_t23;
  const double _t25 = 0.12e2*r;
  const double _t26 = 0.12e2*_t9;
  const double _t27 = _t24*_t26;
  const double _t28 = 0.4e1*_t21;
  const double _t29 = (r * r * r * r);
  const double _t30 = 0.6e1*_t9;
  const double _t31 = _t16 + _t28 + _t29 + _t30 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t14*_t32;
  const double _t34 = _t32*params->task_bnu[4];
  const double _t35 = 0.32e2*_t34;
  const double _t36 = 0.48e2*_t9;
  const double _t37 = _t21*_t35;
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = (0.1e1 / (_t1 * _t1));
  const double _t39 = _t38*params->task_bnu[1];
  const double _t40 = 0.4e1*_t12;
  const double _t41 = -_t8 - 0.2e1;
  const double _t42 = (0.1e1 / (_t10 * _t10));
  const double _t43 = _t42*params->task_bnu[2];
  const double _t44 = _t41*_t43;
  const double _t45 = 0.2e1*_t44;
  const double _t46 = _t14*_t41;
  const double _t47 = _t42*_t46;
  const double _t48 = 0.24e2*r;
  const double _t49 = _t24*_t48;
  const double _t50 = _t18*_t42;
  const double _t51 = _t41*r;
  const double _t52 = 0.96e2*_t34;
  const double _t53 = _t52*_t9;
  const double _t54 = 0.6e1*r;
  const double _t55 = -_t22 - _t54 - 0.3e1;
  const double _t56 = params->task_bnu[3]/(_t23 * _t23);
  const double _t57 = 0.4e1*_t56;
  const double _t58 = _t55*_t56;
  const double _t59 = (0.1e1 / (_t31 * _t31));
  const double _t60 = -_t25 - _t26 - _t28 - 0.4e1;
  const double _t61 = _t59*_t60;
  const double _t62 = _t14*_t61;
  const double _t63 = _t61*params->task_bnu[4];
  const double _t64 = 0.32e2*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t66 = _t65*params->task_bnu[1];
  const double _t67 = 0.6e1*params->task_bnu[3];
  const double _t68 = 0.4e1*_t43;
  const double _t69 = 0.8e1*r;
  const double _t70 = _t42*params->task_bnu[4];
  const double _t71 = 0.32e2*_t70;
  const double _t72 = _t71*r;
  const double _t73 = 0.24e2*_t24;
  const double _t74 = -_t54 - 0.6e1;
  const double _t75 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t76 = _t75*params->task_bnu[2];
  const double _t77 = -_t16 - 0.4e1;
  const double _t78 = _t41*_t77;
  const double _t79 = _t76*_t78;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = _t75*_t77;
  const double _t82 = _t46*_t81;
  const double _t83 = 0.192e3*_t34;
  const double _t84 = _t83*r;
  const double _t85 = _t56*_t74;
  const double _t86 = _t18*_t51;
  const double _t87 = 0.24e2*_t56;
  const double _t88 = 0.48e2*r;
  const double _t89 = 0.24e2*_t9;
  const double _t90 = -_t26 - _t48 - 0.12e2;
  const double _t91 = _t59*_t90;
  const double _t92 = _t14*_t91;
  const double _t93 = _t91*params->task_bnu[4];
  const double _t94 = 0.32e2*_t93;
  const double _t95 = 0.64e2*_t63;
  const double _t96 = -_t25 - _t30 - 0.6e1;
  const double _t97 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t98 = _t97*params->task_bnu[3];
  const double _t99 = _t55*_t98;
  const double _t100 = 0.4e1*_t99;
  const double _t101 = 0.192e3*params->task_bnu[4];
  const double _t102 = _t101*_t59;
  const double _t103 = _t102*_t60;
  const double _t104 = _t96*_t99;
  const double _t105 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t106 = 0.8e1*_t21;
  const double _t107 = -_t106 - _t48 - _t89 - 0.8e1;
  const double _t108 = _t105*_t107;
  const double _t109 = _t108*_t60;
  const double _t110 = _t109*_t14;
  const double _t111 = _t109*params->task_bnu[4];
  const double _t112 = 0.32e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t114 = _t113*params->task_bnu[1];
  const double _t115 = 0.18e2*params->task_bnu[3];
  const double _t116 = 0.18e2*r;
  const double _t117 = 0.96e2*_t70;
  const double _t118 = 0.8e1*_t76;
  const double _t119 = _t118*_t77;
  const double _t120 = _t118*_t41;
  const double _t121 = _t75*params->task_bnu[4];
  const double _t122 = 0.32e2*_t121;
  const double _t123 = _t122*_t77;
  const double _t124 = _t122*_t41;
  const double _t125 = 0.48e2*_t41;
  const double _t126 = 0.72e2*r;
  const double _t127 = _t126*_t56;
  const double _t128 = _t76*r;
  const double _t129 = 0.16e2*_t128;
  const double _t130 = _t121*r;
  const double _t131 = 0.64e2*_t130;
  const double _t132 = 0.72e2*_t56;
  const double _t133 = _t125*_t77;
  const double _t134 = _t121*_t78;
  const double _t135 = 0.36e2*_t9;
  const double _t136 = -_t48 - 0.24e2;
  const double _t137 = _t136*_t59;
  const double _t138 = _t137*_t14;
  const double _t139 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t140 = _t139*params->task_bnu[2];
  const double _t141 = _t140*_t74;
  const double _t142 = _t141*_t78;
  const double _t143 = 0.2e1*_t142;
  const double _t144 = _t74*_t77;
  const double _t145 = _t139*_t144;
  const double _t146 = _t145*_t46;
  const double _t147 = _t137*params->task_bnu[4];
  const double _t148 = 0.32e2*_t147;
  const double _t149 = 0.96e2*_t93;
  const double _t150 = -_t25 - 0.12e2;
  const double _t151 = _t96*_t98;
  const double _t152 = _t151*_t74;
  const double _t153 = 0.288e3*_t93;
  const double _t154 = _t150*_t99;
  const double _t155 = 0.288e3*_t63;
  const double _t156 = 0.576e3*r;
  const double _t157 = _t126*params->task_bnu[3];
  const double _t158 = _t96*_t97;
  const double _t159 = -_t88 - _t89 - 0.24e2;
  const double _t160 = _t105*_t159;
  const double _t161 = _t14*_t60;
  const double _t162 = _t160*_t161;
  const double _t163 = _t108*_t90;
  const double _t164 = _t163*_t18;
  const double _t165 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t166 = -_t116 - 0.9e1*_t9 - 0.9e1;
  const double _t167 = _t165*_t166*_t96*params->task_bnu[3];
  const double _t168 = 0.4e1*_t55;
  const double _t169 = _t160*params->task_bnu[4];
  const double _t170 = _t169*_t60;
  const double _t171 = 0.32e2*_t170;
  const double _t172 = _t163*params->task_bnu[4];
  const double _t173 = 0.64e2*_t172;
  const double _t174 = _t167*_t55;
  const double _t175 = _t172*_t9;
  const double _t176 = 0.96e2*_t111;
  const double _t177 = 0.288e3*_t111;
  const double _t178 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t179 = 0.36e2*r;
  const double _t180 = 0.12e2*_t21;
  const double _t181 = -_t135 - _t179 - _t180 - 0.12e2;
  const double _t182 = _t178*_t181;
  const double _t183 = _t107*_t182;
  const double _t184 = _t161*_t183;
  const double _t185 = _t60*params->task_bnu[4];
  const double _t186 = _t183*_t185;
  const double _t187 = 0.32e2*r;
  const double _t188 = 0.32e2*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t189 = pow(_t1, -0.5e1);
  const double _t190 = _t189*params->task_bnu[1];
  const double _t191 = 0.72e2*params->task_bnu[3];
  const double _t192 = _t101*_t75;
  const double _t193 = 0.288e3*_t56;
  const double _t194 = 0.64e2*_t76;
  const double _t195 = 0.256e3*_t121;
  const double _t196 = _t195*_t77;
  const double _t197 = _t195*_t41;
  const double _t198 = 0.64e2*_t128;
  const double _t199 = 0.144e3*_t85;
  const double _t200 = _t141*_t77;
  const double _t201 = 0.16e2*_t141;
  const double _t202 = _t201*_t41;
  const double _t203 = _t140*_t78;
  const double _t204 = _t139*params->task_bnu[4];
  const double _t205 = _t144*_t204;
  const double _t206 = _t204*_t74;
  const double _t207 = 0.64e2*_t206;
  const double _t208 = _t207*_t41;
  const double _t209 = _t59*params->task_bnu[4];
  const double _t210 = 0.768e3*_t209;
  const double _t211 = 0.96e2*r;
  const double _t212 = _t51*_t77;
  const double _t213 = _t158*_t191;
  const double _t214 = 0.48e2*_t99;
  const double _t215 = 0.128e3*_t147;
  const double _t216 = 0.12e2*_t74;
  const double _t217 = _t150*_t98;
  const double _t218 = 0.216e3*_t151;
  const double _t219 = 0.144e3*_t99;
  const double _t220 = 0.384e3*_t147;
  const double _t221 = _t217*_t74;
  const double _t222 = 0.576e3*_t93;
  const double _t223 = 0.96e2*_t152;
  const double _t224 = (-_t69 - 0.8e1)/pow(_t10, 0.5e1);
  const double _t225 = _t224*_t74*_t78*params->task_bnu[2];
  const double _t226 = 0.2e1*_t225;
  const double _t227 = _t144*_t224;
  const double _t228 = _t227*_t46;
  const double _t229 = 0.1152e4*r;
  const double _t230 = 0.768e3*_t63;
  const double _t231 = 0.144e3*_t104;
  const double _t232 = _t105*(-_t88 - 0.48e2);
  const double _t233 = _t161*_t232;
  const double _t234 = 0.24e2*params->task_bnu[4];
  const double _t235 = _t108*_t136;
  const double _t236 = _t234*_t235;
  const double _t237 = _t169*_t90;
  const double _t238 = 0.24e2*_t237;
  const double _t239 = _t165*params->task_bnu[3];
  const double _t240 = _t96*(-_t116 - 0.18e2);
  const double _t241 = _t239*_t55;
  const double _t242 = _t150*_t166*_t241;
  const double _t243 = _t185*_t232;
  const double _t244 = _t235*params->task_bnu[4];
  const double _t245 = _t240*_t241;
  const double _t246 = _t167*_t74;
  const double _t247 = 0.144e3*_t9;
  const double _t248 = 0.96e2*_t21;
  const double _t249 = 0.128e3*_t170;
  const double _t250 = 0.256e3*_t172;
  const double _t251 = 0.384e3*_t170;
  const double _t252 = 0.576e3*_t111;
  const double _t253 = _t166*_t90*_t96*params->task_bnu[3]/pow(_t23, 0.5e1);
  const double _t254 = _t253*_t55;
  const double _t255 = _t107*_t161;
  const double _t256 = _t178*(-_t126 - _t135 - 0.36e2);
  const double _t257 = _t255*_t256;
  const double _t258 = _t159*_t182;
  const double _t259 = _t18*_t258*_t60;
  const double _t260 = _t183*_t90;
  const double _t261 = _t234*_t260;
  const double _t262 = _t107*_t185;
  const double _t263 = _t256*_t262;
  const double _t264 = _t185*_t258;
  const double _t265 = 0.64e2*_t264;
  const double _t266 = _t260*params->task_bnu[4];
  const double _t267 = 0.128e3*_t186;
  const double _t268 = 0.384e3*_t186;
  const double _t269 = _t181*(-0.16e2*_t21 - _t36 - _t88 - 0.16e2)/pow(_t31, 0.5e1);
  const double _t270 = _t255*_t269;
  const double _t271 = _t262*_t269;
#endif

  const double f = _t13*_t9 + _t13 - _t15*_t9 - _t15 - _t17 - _t2*_t7 + _t20 + _t24*_t25 + _t24*_t28 - 0.4e1*_t24 - _t27 + _t29*_t33 + _t3*r - _t3 + _t33 + _t34*_t36 - _t35*r - _t37 + _t5 + params->task_bnu[0] - params->task_bnu[2] + params->task_bnu[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t16*_t44 + _t17 + _t19 - _t20 - _t21*_t64 + 0.12e2*_t24 + _t25*_t58 - _t26*_t58 + _t27 + _t28*_t58 + _t29*_t62 + _t3 - _t35 + _t36*_t63 + _t37 - _t38*_t4 + _t38*_t7 - _t39*r + _t39 - _t40 + _t45*_t9 + _t45 - _t47*_t9 - _t47 - _t49 - _t5 + _t50*_t51 + _t52*r - _t53 - _t55*_t57 + _t62 - _t64*r;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -_t100*_t96 - _t103*_t9 + _t103*r + _t104*_t25 - _t104*_t26 + _t104*_t28 + _t110*_t29 + _t110 + _t111*_t36 - _t112*_t21 - _t112*r - _t16*_t79 - _t19 - _t21*_t94 + _t21*_t95 + _t25*_t85 - _t26*_t85 + _t28*_t85 + _t29*_t92 + _t36*_t93 + _t38*_t67 - 0.2e1*_t39 + _t40 + _t41*_t71 - _t41*_t72 + _t43*_t69 + _t44*_t69 - 0.8e1*_t44 + _t49 + _t50*_t9 + _t50 + _t52 + _t53 - _t54*_t65*params->task_bnu[3] + _t55*_t87 - _t57*_t74 - _t58*_t88 + _t58*_t89 + _t65*_t67 + _t66*_t8 - 0.2e1*_t66 - _t68*_t9 - _t68 - _t72 - _t73 + _t80*_t9 + _t80 + _t81*_t86 - _t82*_t9 - _t82 - _t84 + _t92 - _t94*r - _t95;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = -_t100*_t150 + _t104*_t135 + 0.36e2*_t104 + _t106*_t152 - _t113*_t115 + _t113*_t116*params->task_bnu[3] - _t114*_t54 + 0.6e1*_t114 - _t115*_t65 + _t117*r - _t117 - _t119*_t9 - _t119 - _t120*_t9 - _t120 + _t121*_t133 + _t123*_t9 + _t123 + _t124*_t9 + _t124 - _t125*_t70 + _t127*_t55 - _t127*_t74 - _t127 + _t129*_t41 + _t129*_t77 - _t131*_t41 - _t131*_t77 - _t132*_t55 + _t132*_t9 - _t134*_t88 + _t135*_t85 + _t138*_t29 + _t138 - _t142*_t16 + _t143*_t9 + _t143 + _t145*_t86 - _t146*_t9 - _t146 + _t147*_t36 - _t148*_t21 - _t148*r + _t149*_t21 - _t149 + _t152*_t48 - _t152*_t89 - 0.8e1*_t152 - _t153*_t9 + _t153*r + _t154*_t25 - _t154*_t26 + _t154*_t28 + _t155*_t9 + _t155 - _t156*_t63 - _t157*_t158*_t55 + _t162*_t29 + _t162 + _t164*_t29 + _t164 - _t167*_t168 + _t170*_t36 - _t171*_t21 - _t171*r - _t173*_t21 - _t173*r + _t174*_t25 - _t174*_t26 + _t174*_t28 + 0.96e2*_t175 + _t176*_t21 - _t176 - _t177*_t9 + _t177*r + _t184*_t29 + _t184 - _t186*_t187 - _t186*_t188 + _t186*_t36 - _t21*_t87 + _t25*_t79 - _t43*_t48 + 0.24e2*_t43 + 0.12e2*_t44 + 0.6e1*_t66 + _t73 - 0.12e2*_t79 - _t83 + _t84 + 0.36e2*_t85 + _t87;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = -_t102*_t29 - _t102 + _t106*_t242 - _t111*_t229 + _t113*_t191 - 0.24e2*_t114 - 0.96e2*_t128 + 0.384e3*_t130 + _t133*_t204 - 0.96e2*_t134 - _t135*_t221 - _t135*_t246 + 0.32e2*_t141*_t51 + _t150*_t214 - 0.192e3*_t152*r - _t154*_t211 + _t154*_t36 + _t156*_t56 - _t157*_t189 - _t16*_t225 - _t167*_t216 - _t168*_t239*_t240 - _t168*_t253 + 0.768e3*_t172*r - _t174*_t211 + _t174*_t36 + 0.48e2*_t174 - 0.768e3*_t175 + _t179*_t221 + _t179*_t246 + _t180*_t221 + _t180*_t246 - _t187*_t243 - _t187*_t263 - _t187*_t271 - _t188*_t243 - _t188*_t263 - _t188*_t271 + _t189*_t191 + _t190*_t48 - 0.24e2*_t190 - _t192*_t9 - _t192 - _t193*_t9 - _t193 + _t194*_t41 + _t194*_t77 + _t196*r - _t196 + _t197*r - _t197 - _t198*_t41 - _t198*_t77 + _t199*r - _t199 - _t200*_t26 + _t200*_t48 - 0.12e2*_t200 + _t201*_t212 - _t201*_t78 - _t202*_t9 - _t202 - _t203*_t26 + _t203*_t48 - 0.12e2*_t203 - 0.96e2*_t204*_t212 + _t204*_t36*_t78 - _t205*_t211 + _t205*_t36 - 0.64e2*_t205*_t51 + 0.48e2*_t205 - 0.128e3*_t206*_t51 + _t207*_t78 + _t208*_t9 + _t208 - 0.1152e4*_t209*_t9 + _t21*_t210 - _t21*_t213 - _t21*_t214 + _t21*_t215 + _t21*_t249 + _t21*_t250 - _t21*_t265 + _t21*_t267 + _t210*r - _t211*_t237 - _t211*_t244 - _t211*_t266 + _t213 + _t214 - _t215 - _t216*_t217 + _t218*_t9 - _t218*r + _t219*_t9 - _t219*r - _t220*_t9 + _t220*r + _t222*_t9 + _t222 + _t223*_t9 + _t223 + _t226*_t9 + _t226 + _t227*_t86 - _t228*_t9 - _t228 - _t229*_t93 + _t230*r - _t230 + _t231*r - _t231 + _t233*_t29 + _t233 + _t236*_t29 + _t236 + _t237*_t247 - _t237*_t248 + _t238*_t29 + _t238 + _t242*_t48 - _t242*_t89 - 0.8e1*_t242 + _t243*_t36 + _t244*_t247 - _t244*_t248 + _t245*_t25 - _t245*_t26 + _t245*_t28 + _t247*_t266 - _t248*_t266 - _t249 + _t25*_t254 - _t250 - _t251*_t9 + _t251*r + _t252*_t9 + _t252 - _t254*_t26 + _t254*_t28 + _t257*_t29 + _t257 + _t259*_t29 + _t259 + _t261*_t29 + _t261 + _t263*_t36 + 0.96e2*_t264*_t9 - _t265*r - _t267 - _t268*_t9 + _t268*r + _t270*_t29 + _t270 + _t271*_t36 + _t36*_t76 - 0.48e2*_t43 + 0.96e2*_t58 + 0.192e3*_t70 + 0.48e2*_t76 + 0.24e2*_t79 + _t83;
  out[4] = d4f_dr4;
#endif
}

static inline void task_f0(const xc_func_type *p, double s, double a, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (s * s);
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.4e1*_t1;
  const double _t38 = ((params->task_d) * (params->task_d));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = (s * s * s);
  const double _t51 = 0.8e1*_t50;
  const double _t57 = 0.24e2*_t50;
  const double _t61 = 0.12e2*s;
  const double _t72 = 0.16e2*_t50;
  const double _t75 = ((params->task_d) * (params->task_d) * (params->task_d));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = 0.48e2*_t1;
  const double _t84 = (s * s * s * s);
  const double _t85 = 0.16e2*_t84;
  const double _t88 = 0.144e3*_t1;
  const double _t90 = 0.96e2*_t84;
  const double _t97 = 0.192e3*_t38;
#endif
  double _hc0[5];
  task_gx(p, _t1, _hc0);
  double _hc1[5];
  task_fx(p, a, _hc1);
  double _hc2[5];
  task_hx1(p, _t1, _hc2);
  const double _t2 = 1.0 - _hc1[0];
  const double _t3 = pow(_hc0[0], params->task_d);
  const double _t4 = _hc2[0] - params->task_h0x;
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc1[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc1[2]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc1[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.2e1*_hc0[1];
  const double _t11 = _t10*params->task_h0x;
  const double _t12 = _t2*_t3;
  const double _t13 = 0.2e1*_hc2[1];
  const double _t14 = _t12*_t13;
  const double _t15 = _t6*params->task_d;
  const double _t16 = (0.1e1 / ((_hc0[0])));
  const double _t17 = _t10*_t16;
  const double _t18 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t13*_t3;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _t17*params->task_d;
  const double _t22 = _t21*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc1[2]*_t19;
  const double _t24 = _t21*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[2]*params->task_h0x;
  const double _t27 = _hc2[2]*_t12;
  const double _t28 = _hc2[1]*_t12;
  const double _t29 = _t16*params->task_d;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _t1*_t30;
  const double _t32 = 0.8e1*_t31;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t15*_t26;
  const double _t35 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t36 = ((_hc0[1]) * (_hc0[1]));
  const double _t37 = _t35*_t36;
  const double _t39 = _t37*_t38;
  const double _t40 = _t39*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc1[1]*_t3;
  const double _t42 = _hc2[2]*_t26;
  const double _t43 = _hc2[1]*_t32;
  const double _t44 = _t26*_t7;
  const double _t45 = _t33*params->task_d;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _hc1[2]*_t3;
  const double _t47 = _t26*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = 0.12e2*_t25;
  const double _t49 = _hc0[3]*params->task_h0x;
  const double _t52 = 0.12e2*_t27;
  const double _t53 = _hc2[3]*_t51;
  const double _t54 = 0.24e2*_hc2[1];
  const double _t55 = _t12*_t54;
  const double _t56 = _t30*_t55;
  const double _t58 = _t30*_t57;
  const double _t59 = _t50*_t55;
  const double _t60 = _t37*params->task_d;
  const double _t62 = _t15*_t61;
  const double _t63 = _hc0[3]*_t51;
  const double _t64 = _t15*_t16;
  const double _t65 = _t15*_t35;
  const double _t66 = _hc0[1]*_hc0[2];
  const double _t67 = _t57*_t66;
  const double _t68 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t69 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t70 = _t68*_t69;
  const double _t71 = _t15*_t70;
  const double _t73 = _t38*_t6;
  const double _t74 = _t70*_t73;
  const double _t76 = _t6*_t75;
  const double _t77 = _t51*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _hc2[2]*_t41;
  const double _t79 = _t41*_t54;
  const double _t80 = _t50*_t79;
  const double _t81 = _t61*_t7;
  const double _t82 = _t35*_t66;
  const double _t86 = _hc0[4]*_t85;
  const double _t87 = _hc2[3]*_t12;
  const double _t89 = _t28*_t88;
  const double _t91 = _t27*_t90;
  const double _t92 = _t28*_t84;
  const double _t93 = 0.64e2*_hc0[3];
  const double _t94 = 0.12e2*_t15;
  const double _t95 = _t82*_t92;
  const double _t96 = _t70*_t92;
  const double _t98 = _t65*_t84;
  const double _t99 = _hc0[1]*_t93;
  const double _t100 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t101 = 0.48e2*((_hc0[2]) * (_hc0[2]));
  const double _t102 = _hc0[2]*_t36*_t68;
  const double _t103 = _t73*_t84;
  const double _t104 = _t103*_t35;
  const double _t105 = _t76*_t90;
#endif

  const double f = _hc0[0]*params->task_h0x + _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t7;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t8;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_hc1[4]*_t5;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t11*s + _t14*s + _t18*s;
  out[5] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_da = -_t20*s - _t22*s;
  out[6] = d2f_ds_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds_da2 = -_t23*s - _t24*s;
  out[7] = d3f_ds_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds_da3 = -_hc1[3]*_t19*s - _t21*_t9*s;
  out[8] = d4f_ds_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _t11 + _t14 + _t18 + _t25*_t26 + _t26*_t27 + _t26*_t40 + _t28*_t32 + _t33*_t34 - _t34*_t37;
  out[9] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds2_da = 0.4e1*_hc1[1]*_t1*_t3*_t35*_t36*_t4*params->task_d - _t20 - _t22 - _t39*_t44 - _t41*_t42 - _t41*_t43 - _t44*_t45;
  out[10] = d3f_ds2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds2_da2 = 0.4e1*_hc1[2]*_t1*_t3*_t35*_t36*_t4*params->task_d - _t23 - _t24 - _t39*_t47 - _t42*_t46 - _t43*_t46 - _t45*_t47;
  out[11] = d4f_ds2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t12*_t53 + _t27*_t58 + _t33*_t62 + _t35*_t67*_t73 - _t37*_t62 + _t39*_t59 + _t40*_t61 + _t45*_t59 + _t48*s + _t49*_t51 + _t52*s + _t56*s - _t57*_t74 - _t59*_t60 + _t63*_t64 - _t65*_t67 + _t71*_t72 + _t76*_t77;
  out[12] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds3_da = 0.24e2*_hc0[1]*_hc0[2]*_hc1[1]*_t3*_t35*_t4*_t50*params->task_d + 0.24e2*_hc1[1]*_hc2[1]*_t3*_t35*_t36*_t50*params->task_d + 0.12e2*_hc1[1]*_t3*_t35*_t36*_t4*params->task_d*s + 0.24e2*_hc1[1]*_t3*_t38*_t4*_t50*_t68*_t69 - _t29*_t63*_t7 - _t30*_t79*s - _t38*_t57*_t7*_t82 - _t39*_t80 - _t39*_t81 - _t41*_t53 - _t45*_t80 - _t45*_t81 - _t58*_t78 - _t61*_t78 - _t7*_t70*_t72*params->task_d - _t7*_t75*_t77;
  out[13] = d4f_ds3_da;
  const double d4f_ds4 = _hc0[3]*_t64*_t83 + _hc2[4]*_t12*_t85 + 0.96e2*_t1*_t71 + 0.176e3*_t100*_t103 - _t100*_t105 - _t100*_t15*_t90 + _t100*_t6*_t85*((params->task_d) * (params->task_d) * (params->task_d) * (params->task_d)) + _t101*_t104 - _t101*_t98 - 0.288e3*_t102*_t103 + _t102*_t105 + 0.192e3*_t102*_t15*_t84 + _t104*_t99 + 0.144e3*_t27*_t31 + _t29*_t92*_t93 + 0.64e2*_t30*_t84*_t87 + _t33*_t94 - _t37*_t94 + _t39*_t89 + _t39*_t91 + 0.12e2*_t40 + _t45*_t89 + _t45*_t91 + _t48 + _t49*_t83 + _t52 + _t56 - _t60*_t89 - _t60*_t91 + _t64*_t86 - _t65*_t66*_t88 + _t70*_t76*_t83 + _t73*_t82*_t88 - _t74*_t88 + 0.64e2*_t75*_t96 + _t83*_t87 + _t86*params->task_h0x + _t95*_t97 - 0.192e3*_t95*params->task_d - _t96*_t97 + 0.128e3*_t96*params->task_d - _t98*_t99;
  out[14] = d4f_ds4;
#endif
}

static inline void task_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);
  double _hc1[15];
  mgga_alpha_safe(p, x, t, _hc1);
  double _hc2[15];
  task_f0(p, _hc0[0], _hc1[0], _hc2);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t3 = 0.3e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[1]*_hc2[6];
  const double _t5 = _hc1[5]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc1[6]*_hc2[2];
  const double _t7 = 0.2e1*_hc1[1];
  const double _t8 = _hc0[1]*_hc2[7];
  const double _t9 = _hc1[5]*_hc2[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = _hc1[7]*_hc2[2];
  const double _t11 = 0.3e1*_hc1[2];
  const double _t12 = _hc0[1]*_hc2[8];
  const double _t13 = _hc1[5]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_t8;
  const double _t15 = _hc1[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _hc1[6]*_hc2[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _t4 + _t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc1[9]*_hc2[2];
  const double _t19 = _hc0[1]*_hc2[10];
  const double _t20 = _hc1[5]*_hc2[7];
  const double _t21 = _t14 + _t15 + _t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc1[10]*_hc2[2];
  const double _t23 = _hc1[9]*_hc2[3];
  const double _t24 = 0.2e1*_t21;
  const double _t25 = _hc1[6]*_hc2[7];
  const double _t26 = _hc0[1]*_hc2[11];
  const double _t27 = _hc1[5]*_hc2[8];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t17;
  const double _t29 = _t19 + _t20;
  const double _t30 = _t8 + _t9;
  const double _t31 = _hc0[1]*_t29 + _hc1[5]*_t30 + _t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _hc1[9]*_hc2[7];
  const double _t33 = _hc0[1]*_hc2[13];
  const double _t34 = _hc1[5]*_hc2[11];
  const double _t35 = _hc1[1]*_t26 + _hc1[1]*_t27 + _t25;
  const double _t36 = 0.2e1*_hc1[9];
  const double _t37 = _t33 + _t34;
  const double _t38 = _t26 + _t27;
  const double _t39 = _hc0[1]*_t37 + _hc1[5]*_t38 + _t32;
#endif

  const double f = _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_hc2[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_hc2[1] + _hc2[2]*_t1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[1]*_hc1[2]*_t3 + _hc1[3]*_hc2[1] + _hc2[3]*_t2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[4] + 0.4e1*_hc1[1]*_hc1[3]*_hc2[2] + ((_hc1[2]) * (_hc1[2]))*_t3 + 0.6e1*_hc1[2]*_hc2[3]*_t1 + _hc1[4]*_hc2[1];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc2[5] + _hc1[5]*_hc2[1];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc1[1]*_t4 + _hc1[1]*_t5 + _hc1[6]*_hc2[1];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc1[2]*_t4 + _hc1[2]*_t5 + _hc1[7]*_hc2[1] + _t1*_t8 + _t1*_t9 + _t6*_t7;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.3e1*_hc1[1]*_t10 + _hc1[3]*_t4 + _hc1[3]*_t5 + _hc1[8]*_hc2[1] + 0.3e1*_t1*_t16 + _t11*_t14 + _t11*_t15 + _t11*_t6 + _t12*_t2 + _t13*_t2;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[1]*(_hc0[1]*_hc2[9] + _hc1[5]*_hc2[6]) + _hc1[5]*_t17 + _hc1[9]*_hc2[1];
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*(_hc1[1]*_t19 + _hc1[1]*_t20 + _hc1[6]*_hc2[6]) + _hc1[1]*_t18 + _hc1[10]*_hc2[1] + _hc1[5]*_t21 + _hc1[6]*_t17;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[1]*(_hc1[2]*_t19 + _hc1[2]*_t20 + _hc1[7]*_hc2[6] + _t1*_t26 + _t1*_t27 + _t25*_t7) + _hc1[11]*_hc2[1] + _hc1[2]*_t18 + _hc1[5]*(_hc1[2]*_t8 + _hc1[2]*_t9 + _t1*_t12 + _t1*_t13 + _t10 + _t16*_t7) + _hc1[6]*_t24 + _hc1[7]*_t17 + _t1*_t23 + _t22*_t7;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[1]*(_hc0[1]*(_hc0[1]*_hc2[12] + _hc1[5]*_hc2[10]) + _hc1[5]*_t29 + _hc1[9]*_hc2[6]) + _hc1[5]*_t31 + _hc1[9]*_t28;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[1]*(_hc0[1]*(_hc1[1]*_t33 + _hc1[1]*_t34 + _hc1[6]*_hc2[10]) + _hc1[1]*_t32 + _hc1[10]*_hc2[6] + _hc1[5]*_t35 + _hc1[6]*_t29) + _hc1[10]*_t28 + _hc1[5]*(_hc0[1]*_t35 + _hc1[1]*_t23 + _hc1[5]*(_hc1[1]*_t12 + _hc1[1]*_t13 + _t16) + _hc1[6]*_t30 + _t22) + _hc1[6]*_t31 + _hc1[9]*_t24;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[1]*(_hc0[1]*(_hc0[1]*(_hc0[1]*_hc2[14] + _hc1[5]*_hc2[13]) + _hc1[5]*_t37 + _hc1[9]*_hc2[10]) + _hc1[5]*_t39 + _t29*_t36) + _hc1[5]*(_hc0[1]*_t39 + _hc1[5]*(_hc0[1]*_t38 + _hc1[5]*(_t12 + _t13) + _t23) + _t30*_t36) + 0.3e1*_hc1[9]*_t31;
  out[34] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = pow(sigma_ss, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (sigma_ss));
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.6e1);
  const double _t38 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t42 = (0.1e1 / (sigma_ss * sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (0.5e1 / 0.3e1)*_t31;
  const double _t54 = (0.4e1 / 0.3e1)*_t6;
  const double _t55 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.5e1 / 0.3e1)*tau_s;
  const double _t60 = _t35*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.10e2 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.1e1 / 0.6e1)*_t27;
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t16;
  const double _t77 = (0.5e1 / 0.6e1)*tau_s;
  const double _t78 = _t16*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.2e1 / 0.3e1)*_t49;
  const double _t84 = (0.3e1 / 0.2e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t16*_t37;
  const double _t89 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.3e1)*_t32;
  const double _t95 = (0.1e1 / 0.3e1)*_t16;
  const double _t96 = _t13*_t95;
  const double _t99 = (0.5e1 / 0.12e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t32*_t99;
  const double _t106 = _t29*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t110 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t114 = (0.1e1 / 0.3e1)*_t5;
  const double _t115 = (0.40e2 / 0.9e1)*_t74;
  const double _t117 = (0.28e2 / 0.9e1)*_t6;
  const double _t120 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.40e2 / 0.9e1)*tau_s;
  const double _t133 = _t44*_t54;
  const double _t135 = _t52*tau_s;
  const double _t144 = (0.14e2 / 0.9e1)*_t24;
  const double _t145 = (0.14e2 / 0.9e1)*_t16;
  const double _t146 = (0.20e2 / 0.9e1)*tau_s;
  const double _t147 = _t55*_t76;
  const double _t148 = _t44*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.1e1 / 0.72e2)*_t16;
  const double _t155 = _t44*_t84;
  const double _t156 = _t48*tau_s;
  const double _t157 = (0.1e1 / 0.18e2)*_t13;
  const double _t158 = (0.4e1 / 0.3e1)*_t55;
  const double _t159 = _t74*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.440e3 / 0.27e2)*_t24;
  const double _t167 = (0.280e3 / 0.27e2)*_t6;
  const double _t170 = _t11*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t11*_t145;
  const double _t192 = _t146*_t16;
  const double _t194 = _t115*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  task_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[2]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[3]*_t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[15]*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = my_piecewise3(_t8, 0, _t17*_t18*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t16*_t18;
  const double _t22 = _hc1[16]*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t20*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[17]*_t24;
  const double _t26 = my_piecewise3(_t8, 0, _t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t30 = _hc1[15]*_t29;
  const double _t33 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t31*_t32 - _t28*_t30*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t28*_t29;
  const double _t36 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[26]*_t32*_t35 - _t22*_t34);
  const double _t39 = (0.3e1 / 0.8e1)*_hc0[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc1[15]*_t5;
  const double _t43 = _hc1[25]*_t42;
  const double _t45 = _hc1[31]*_t44;
  const double _t46 = (0.1e1 / 0.8e1)*_hc0[0]*_t29;
  const double _t47 = my_piecewise3(_t8, 0, -_t31*_t39*_t43 + _t40*_t41 + _t45*_t46);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc0[5]*_t3;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = _hc1[1]*_t52;
  const double _t56 = _hc1[15]*_t55;
  const double _t57 = -_t53*tau_s - _t54*_t56;
  const double _t58 = my_piecewise3(_t8, 0, _hc0[0]*_t57 - _hc1[0]*_t5*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[16]*_t44;
  const double _t62 = -_hc1[2]*_t60 - _t53 - _t54*_t61;
  const double _t63 = my_piecewise3(_t8, 0, _hc0[0]*_t62 - _hc1[1]*_t21*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[3]*_t37;
  const double _t66 = _hc1[17]*_t48;
  const double _t67 = -_hc1[2]*_t64 - _t54*_t66 - _t59*_t65;
  const double _t68 = my_piecewise3(_t8, 0, _hc0[0]*_t67 - _hc1[2]*_t24*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[4]*_t59;
  const double _t72 = _hc1[18]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (0.1e1 / 0.12e2)*_t50;
  const double _t79 = -_hc1[25]*_t75 - _t56*_t76 - _t61*_t78;
  const double _t80 = my_piecewise3(_t8, 0, _hc0[0]*_t79 - _t17*_t31*_t73);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t35*_t50;
  const double _t82 = _hc1[16]*_t81;
  const double _t85 = _t16*_t66;
  const double _t86 = -_hc1[26]*_t83 - _t61*_t84 - _t77*_t85;
  const double _t87 = my_piecewise3(_t8, 0, _hc0[0]*_t86 - 0.1e1 / 0.12e2*_t16*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc1[27]*_t89;
  const double _t91 = _hc1[18]*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.24e2)*_t50;
  const double _t93 = _hc1[25]*_t32;
  const double _t97 = _hc1[26]*_t32;
  const double _t98 = _t49*_t97;
  const double _t100 = (0.1e1 / 0.3e1)*_hc1[15]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[16]*_t29*_t44*tau_s - _hc1[25]*_t74*_t94 - _hc1[31]*_t96 - _t98*_t99;
  const double _t101 = my_piecewise3(_t8, 0, _hc0[0]*_t100 + _t30*_t31*_t92 - _t44*_t92*_t93);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc1[32]*_t15;
  const double _t104 = (0.1e1 / 0.16e2)*_t50;
  const double _t105 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t108 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t111 = _hc0[9]*_t109*_t110;
  const double _t112 = _t111*_t31;
  const double _t113 = _t50*_t57;
  const double _t116 = _hc1[1]*_t115;
  const double _t118 = _hc1[15]*_t11;
  const double _t119 = _hc1[2]*_t52;
  const double _t121 = -_hc1[16]*_t120 - _t119*tau_s;
  const double _t122 = _t121*_t52;
  const double _t123 = _hc1[16]*_t52;
  const double _t124 = -_hc1[25]*_t120 - _t123*tau_s;
  const double _t125 = _t116*tau_s + _t117*_t118 - _t120*_t124 - _t122*tau_s;
  const double _t126 = my_piecewise3(_t8, 0, _hc0[0]*_t125 + _t107*_t50*_t55 + _t108*_t112 - _t113*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.2e1 / 0.9e1)*_t50;
  const double _t128 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t129 = _t114*_t50;
  const double _t130 = _hc1[2]*_t49;
  const double _t132 = _hc1[16]*_t13;
  const double _t134 = -_hc1[17]*_t133 - _hc1[3]*_t60 - _t119;
  const double _t136 = -_hc1[17]*_t60 - _hc1[26]*_t133 - _t123;
  const double _t137 = _t116 + _t117*_t132 - _t120*_t136 - _t122 + _t130*_t131 - _t134*_t135;
  const double _t138 = my_piecewise3(_t8, 0, _hc0[0]*_t137 + _hc1[1]*_t127*_t44 + _t111*_t128*_t35 - _t129*_t62);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc1[3]*_t131;
  const double _t140 = _hc1[17]*_t117;
  const double _t141 = _hc1[27]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t50*_t74;
  const double _t143 = _t111*_t44;
  const double _t149 = -_hc1[16]*_t147 - _hc1[17]*_t148 - _hc1[26]*_t75;
  const double _t150 = _t149*_t52;
  const double _t151 = -_hc1[25]*_t147 - _hc1[26]*_t148 - _hc1[31]*_t75;
  const double _t152 = _hc1[25]*_t144 + _t118*_t145 - _t120*_t151 - _t124*_t147 + _t132*_t146*_t16 - _t150*tau_s;
  const double _t153 = my_piecewise3(_t8, 0, _hc0[0]*_t152 - _t129*_t79 + (0.1e1 / 0.9e1)*_t142*_t17 + (0.1e1 / 0.72e2)*_t143*_t17);
  const double _t160 = _hc0[12]/M_PI;
  const double _t161 = _t160*_t44;
  const double _t162 = (0.14e2 / 0.27e2)*_t50;
  const double _t163 = (0.1e1 / 0.9e1)*_t111;
  const double _t164 = _hc0[5]*_t4*_t5;
  const double _t166 = _hc1[1]*_t165;
  const double _t168 = _hc1[15]*_t35;
  const double _t169 = _hc1[2]*_t115;
  const double _t171 = _hc1[3]*_t52;
  const double _t172 = -_hc1[17]*_t120 - _t171*tau_s;
  const double _t173 = _t172*_t52;
  const double _t174 = _hc1[17]*_t52;
  const double _t175 = -_hc1[26]*_t120 - _t174*tau_s;
  const double _t176 = _hc1[16]*_t170 - _t120*_t175 + _t169*tau_s - _t173*tau_s;
  const double _t177 = _t176*_t52;
  const double _t178 = _hc1[16]*_t115;
  const double _t179 = _t175*_t52;
  const double _t180 = _hc1[26]*_t52;
  const double _t181 = -_hc1[31]*_t120 - _t180*tau_s;
  const double _t182 = _hc1[25]*_t170 - _t120*_t181 + _t178*tau_s - _t179*tau_s;
  const double _t183 = (0.56e2 / 0.9e1)*_t11*_t124*_t6 - _t120*_t182 + (0.80e2 / 0.9e1)*_t121*_t74*tau_s - _t166*tau_s - _t167*_t168 - _t177*tau_s;
  const double _t184 = my_piecewise3(_t8, 0, _hc0[0]*_t183 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t57 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t57 - _hc1[0]*_t11*_t162 - _hc1[0]*_t163*_t74 - _t108*_t161 - _t125*_t164);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc1[2]*tau_s;
  const double _t186 = _hc1[16]*_t167;
  const double _t187 = -_hc1[18]*_t60 - _hc1[27]*_t133 - _t174;
  const double _t188 = _hc1[26]*_t13;
  const double _t189 = _hc1[15]*_t49;
  const double _t190 = _hc1[16]*tau_s;
  const double _t193 = -_hc1[26]*_t147 - _hc1[27]*_t148 - _hc1[32]*_t75;
  const double _t195 = -_hc1[18]*_t135 - _hc1[27]*_t120;
  const double _t196 = -_hc1[27]*_t135 - _hc1[32]*_t120;
  const double _t197 = _hc1[17]*_t194 + _hc1[26]*_t170 - _t120*_t196 - _t135*_t195;
#endif

  const double f = my_piecewise3(_t8, 0, _t9*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _t12*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _t14*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[0]*_hc1[4]*_t15));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t19*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[18]*_t20*_t27));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, _t33*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[27]*_t32*_t37 - _t25*_t34));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t47*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[26]*_t35*_t39*_t42 + _hc1[32]*_t46*_t48 + _t22*_t40));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t31/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[0]*_hc1[34]*_t42*_t49 - 0.15e2 / 0.16e2*_hc0[0]*_t41/pow(sigma_ss, 0.7e1 / 0.2e1) - _t40*_t45));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t58*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t10 + _t63*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t12 + _t68*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t14 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1*_t65 - _t70/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t71*_t72) - _hc1[3]*_t50*_t69));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t19 + _t80*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23 + _t87*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t71*_t91 - 0.7e1 / 0.3e1*_t85 - 0.2e1 / 0.3e1*_t90) - _hc1[17]*_t73*_t88));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t101*n_s + _t33);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[16]*_t29*_t44 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t48*tau_s - _t102*_t95 - _t103*_t90 - 0.3e1 / 0.4e1*_t98) + (0.1e1 / 0.24e2)*_t29*_t82 - _t48*_t92*_t97));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t47 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t42*_t74 + (0.5e1 / 0.8e1)*_hc1[26]*_t42*_t49*tau_s - _hc1[34]*_t32*_t69 - 0.5e1 / 0.24e2*_t102*_t106 - 0.1e1 / 0.2e1*_t38*_t56 - 0.5e1 / 0.8e1*_t38*_t61*tau_s) - _hc1[15]*_t104*_t31*_t38 - 0.1e1 / 0.48e2*_hc1[31]*_t105*_t29 + _t104*_t43*_t44));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t126*n_s + 0.2e1*_t58);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t138*n_s + 0.2e1*_t63);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t68 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t120*(-_hc1[17]*_t64 - _hc1[18]*_t37*_t59 - _t141*_t54) + (0.80e2 / 0.9e1)*_t130 - 0.10e2 / 0.3e1*_t134*_t31 - _t135*(-_hc1[3]*_t64 - _t37*_t70 - _t48*_t72) + _t139*_t89 + _t140*_t15) + (0.1e1 / 0.36e2)*_hc1[2]*_t111*_t37 + _hc1[2]*_t127*_t48 - _t129*_t67));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, _t153*n_s + 0.2e1*_t80);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t87 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[16]*_t13*_t16 + (0.20e2 / 0.9e1)*_hc1[17]*_t15*_t16*tau_s + (0.14e2 / 0.9e1)*_hc1[26]*_t27 - _t120*(-_hc1[26]*_t155 - _hc1[32]*_t83 - _t141*_t78) - _t135*(-_hc1[17]*_t155 - 0.5e1 / 0.6e1*_hc1[18]*_t156*_t16 - _hc1[27]*_t83) - _t136*_t147 - _t150) + (0.1e1 / 0.9e1)*_hc1[16]*_t105*_t16 + _hc1[16]*_t111*_t154*_t48 - _t129*_t86));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t101 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t24*_t32 + (0.10e2 / 0.9e1)*_hc1[26]*_t27*_t32*tau_s + (0.7e1 / 0.9e1)*_hc1[31]*_t16*_t37 - 0.10e2 / 0.9e1*_t106*_t132 - 0.7e1 / 0.9e1*_t118*_t29 - _t120*((0.1e1 / 0.3e1)*_hc1[25]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[26]*_t29*_t44*tau_s - _hc1[31]*_t159 - _hc1[32]*_t103*_t49 - _hc1[34]*_t96) + (0.1e1 / 0.3e1)*_t124*_t29*_t55 - _t135*((0.1e1 / 0.3e1)*_hc1[16]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t44*tau_s - _hc1[26]*_t159 - _hc1[27]*_t32*_t49*_t99 - _hc1[32]*_t96) - _t151*_t158*_t16) - _t100*_t129 + (0.1e1 / 0.144e3)*_t111*_t49*_t93 - 0.1e1 / 0.18e2*_t142*_t30 - 0.1e1 / 0.144e3*_t143*_t30 + _t157*_t50*_t93));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t126 + _t184*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t138 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.56e2 / 0.9e1)*_t11*_t136*_t6 - _t120*(_hc1[17]*_t131*_t49 + _t117*_t188 - _t120*(-_hc1[27]*_t60 - _hc1[32]*_t133 - _t180) - _t135*_t187 + _t178 - _t179) + (0.80e2 / 0.9e1)*_t121*_t74 + (0.80e2 / 0.9e1)*_t134*_t74*tau_s - _t135*(-_t120*_t187 + _t13*_t140 - _t135*(-_hc1[4]*_t60 - _t171 - _t44*_t72) + _t139*_t49 + _t169 - _t173) - _t166 - _t177 - 0.440e3 / 0.27e2*_t185*_t27 - _t186*_t37) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t62 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t62 - _hc1[1]*_t13*_t162 - _hc1[1]*_t163*_t49 - _t128*_t160*_t48 - _t137*_t164));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t153 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t48 + (0.28e2 / 0.9e1)*_t11*_t124*_t16 + (0.56e2 / 0.9e1)*_t11*_t151*_t6 - _t120*(_hc1[25]*_t191 + _hc1[31]*_t144 - _t120*(-_hc1[31]*_t147 - _hc1[32]*_t148 - _hc1[34]*_t75) - _t135*_t193 - _t147*_t181 + _t188*_t192) - _t135*(_hc1[16]*_t191 + _hc1[17]*_t13*_t192 + _hc1[26]*_t144 - _t120*_t193 - _t135*(-_hc1[17]*_t147 - _hc1[27]*_t75 - _t44*_t91) - _t147*_t175) - _t147*_t182 + (0.80e2 / 0.9e1)*_t149*_t74*tau_s - 0.140e3 / 0.27e2*_t16*_t168 - 0.220e3 / 0.27e2*_t190*_t88) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t79 - _t111*_t157*_t17 - _t152*_t164 - _t154*_t160*_t189 - 0.7e1 / 0.27e2*_t17*_t24*_t50));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t184 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.6160e4 / 0.81e2)*_hc1[1]*_t156 + (0.28e2 / 0.3e1)*_t11*_t182*_t6 - _t120*(-_hc1[25]*_t167*_t35 + (0.56e2 / 0.9e1)*_t11*_t181*_t6 - _t120*(_hc1[26]*_t194 + _hc1[31]*_t170 - _t120*(-_hc1[32]*_t135 - _hc1[34]*_t120) - _t135*_t196) - _t135*_t197 - _t165*_t190 + (0.80e2 / 0.9e1)*_t175*_t74*tau_s) - 0.440e3 / 0.9e1*_t121*_t24*tau_s - 0.280e3 / 0.9e1*_t124*_t35*_t6 - _t135*((0.56e2 / 0.9e1)*_t11*_t175*_t6 - _t120*_t197 - _t135*(_hc1[3]*_t194 + _t11*_t140 - _t120*_t195 - _t135*(-_hc1[4]*_t135 - _t55*_t72)) - _t165*_t185 + (0.80e2 / 0.9e1)*_t172*_t74*tau_s - _t186*_t35) + (0.40e2 / 0.3e1)*_t176*_t74*tau_s + (0.3640e4 / 0.81e2)*_t189*_t6) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t49/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc1[0]*_t111*_t24 + (0.140e3 / 0.81e2)*_hc1[0]*_t81 + _t107*_t13*_t160 - 0.56e2 / 0.27e2*_t11*_t113 - 0.4e1 / 0.9e1*_t111*_t57*_t74 + (0.1e1 / 0.6e1)*_t112*_t125 + _t125*_t158*_t50 - 0.1e1 / 0.9e1*_t161*_t57 - 0.2e1 / 0.3e1*_t183*_t5*_t50));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
