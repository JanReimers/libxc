/*
  Generated from python/gga_exc/gga_c_sogga11.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sogga11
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482236226346462*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.0010986868383603927*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698627151*_t30 + 0.219483242115*_t31 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.044594587781999998*_t30 + 0.1748976233*_t31 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482236226346462*_t11;
  const double _t41 = 0.15279835421999999*_t30 + 0.23615562998999998*_t31 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.01328816518*_t7;
  const double _t46 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241118113173231*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608195402150197*_t30 + 0.0062761500389881628*_t31 + 0.0016292193742348041*rs + 0.0059287006806150681);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.076399177109999994*_t51 - 0.11807781499499999*_t52 + 0.061303398631999996);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.022297293890999999*_t51 - 0.08744881165*_t52 + 0.033551568396000001);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559670843999998*_t30 + 0.47231125997999995*_t31 + 0.12260679726399999*rs + 0.44616398128000001)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189175563999995*_t30 + 0.3497952466*_t31 + 0.067103136792000001*rs + 0.24473170956000001)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31397254301999999*_t30 + 0.43896648423000001*_t31 + 0.077747891675999992*rs + 0.38538166278000002)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020058189399195128*_t30 + 0.0028043448627363804*_t31 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t35*(0.078493135754999999*_t51 - 0.1097416210575*_t52 + 0.038873945837999996) + _t38*(0.0001959819466327623*_t30 + 0.0007686308671208958*_t31 + 0.00014745066641213485*rs + 0.00053776701644602061) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973736767207854*rs + 0.019751673498613801)) + 0.0021973736767207854*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void sogga11_yy(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1*_t7;
  const double _t9 = 0.0010425987687499999*_t8;
  const double _t10 = (xt * xt);
  const double _t11 = (0.1e1 / (rs));
  const double _t12 = M_CBRT2;
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = _t14*_t9;
  const double _t16 = 0.0020851975374999998*_t11;
  const double _t17 = _t12*_t8;
  const double _t18 = _t16*_t17;
  const double _t19 = _t18*xt;
  const double _t20 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t21 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t22 = _t20 + _t21;
  const double _t23 = _hc0[1]*_t1*_t7 - _t22;
  const double _t24 = 0.0020851975374999998/((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24*_t7;
  const double _t26 = _t1*_t14;
  const double _t27 = _hc0[3]*_t1;
  const double _t28 = _t11 + _t27;

  const double f = -_t15;
  const double df_dxt = -_t19;
  const double d2f_dxt2 = -_t18;
  const double df_dz = 0.0010425987687499999*_t1*_t14*_t23;
  const double d2f_dz_dxt = 0.0020851975374999998*_t1*_t13*_t23*xt;
  const double d2f_dz2 = _t26*(-((_hc0[1]) * (_hc0[1]))*_t25 + 0.0020851975374999998*_hc0[1]*_t1*_t22 + 0.0010425987687499999*_hc0[2]*_t1*_t7 - 0.0010425987687499999*my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2))) - 0.0010425987687499999*my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))));
  const double df_drs = _t15*_t28;
  const double d2f_drs_dxt = _t19*_t28;
  const double d2f_drs_dz = _t26*(-_hc0[1]*_hc0[3]*_t25 - 0.0010425987687499999*_hc0[1]*_t11*_t8 + _hc0[4]*_t9 + _t11*(0.0010425987687499999*_t20 + 0.0010425987687499999*_t21) + 0.0010425987687499999*_t22*_t27);
  const double d2f_drs2 = _t10*_t11*_t17*(-((_hc0[3]) * (_hc0[3]))*_t24 + 0.0010425987687499999*_hc0[5]*_t1 - _t16*_t27 - 0.0020851975374999998/(rs * rs));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sogga11_f0(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[10];
  sogga11_yy(p, rs, z, xt, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.2e1*_t2;
  const double _t5 = _hc0[1]*_t4;

  const double f = 0.1e1 - _t2;
  const double df_dxt = _hc0[1]*_t3;
  const double d2f_dxt2 = _t3*(-((_hc0[1]) * (_hc0[1]))*_t4 + _hc0[2]);
  const double df_dz = _hc0[3]*_t3;
  const double d2f_dz_dxt = _t3*(-_hc0[3]*_t5 + _hc0[4]);
  const double d2f_dz2 = _t3*(-((_hc0[3]) * (_hc0[3]))*_t4 + _hc0[5]);
  const double df_drs = _hc0[6]*_t3;
  const double d2f_drs_dxt = _t3*(-_hc0[6]*_t5 + _hc0[7]);
  const double d2f_drs_dz = _t3*(-_hc0[3]*_hc0[6]*_t4 + _hc0[8]);
  const double d2f_drs2 = _t3*(-((_hc0[6]) * (_hc0[6]))*_t4 + _hc0[9]);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sogga11_f1(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[10];
  sogga11_yy(p, rs, z, xt, _hc0);
  const double _t1 = exp(-_hc0[0]);

  const double f = 0.1e1 - _t1;
  const double df_dxt = _hc0[1]*_t1;
  const double d2f_dxt2 = _t1*(-((_hc0[1]) * (_hc0[1])) + _hc0[2]);
  const double df_dz = _hc0[3]*_t1;
  const double d2f_dz_dxt = _t1*(-_hc0[1]*_hc0[3] + _hc0[4]);
  const double d2f_dz2 = _t1*(-((_hc0[3]) * (_hc0[3])) + _hc0[5]);
  const double df_drs = _hc0[6]*_t1;
  const double d2f_drs_dxt = _t1*(-_hc0[1]*_hc0[6] + _hc0[7]);
  const double d2f_drs_dz = _t1*(-_hc0[3]*_hc0[6] + _hc0[8]);
  const double d2f_drs2 = _t1*(-((_hc0[6]) * (_hc0[6])) + _hc0[9]);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sogga11_t0(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_sogga11_params *params = (gga_c_sogga11_params *)(p->params);
  double _hc0[10];
  sogga11_f0(p, rs, z, xt, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.2e1*params->sogga11_a[2];
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = 0.3e1*_t1*params->sogga11_a[3];
  const double _t7 = 0.4e1*_t2*params->sogga11_a[4];
  const double _t8 = 0.5e1*_t3*params->sogga11_a[5];
  const double _t9 = _t5 + _t6 + _t7 + _t8 + params->sogga11_a[1];
  const double _t10 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = 0.6e1*_hc0[0]*params->sogga11_a[3];
  const double _t12 = 0.12e2*_t1*params->sogga11_a[4];
  const double _t13 = 0.20e2*_t2*params->sogga11_a[5];
  const double _t14 = _hc0[1]*_t4;
  const double _t15 = _hc0[1]*_hc0[3];
  const double _t16 = ((_hc0[3]) * (_hc0[3]));
  const double _t17 = _hc0[1]*_hc0[6];
  const double _t18 = _hc0[3]*_hc0[6];
  const double _t19 = ((_hc0[6]) * (_hc0[6]));

  const double f = pow(_hc0[0], 0.5e1)*params->sogga11_a[5] + _hc0[0]*params->sogga11_a[1] + _t1*params->sogga11_a[2] + _t2*params->sogga11_a[3] + _t3*params->sogga11_a[4] + params->sogga11_a[0];
  const double df_dxt = _hc0[1]*_t9;
  const double d2f_dxt2 = _hc0[2]*_t5 + _hc0[2]*_t6 + _hc0[2]*_t7 + _hc0[2]*_t8 + _hc0[2]*params->sogga11_a[1] + _t10*_t11 + _t10*_t12 + _t10*_t13 + _t10*_t4;
  const double df_dz = _hc0[3]*_t9;
  const double d2f_dz_dxt = _hc0[3]*_t14 + _hc0[4]*_t5 + _hc0[4]*_t6 + _hc0[4]*_t7 + _hc0[4]*_t8 + _hc0[4]*params->sogga11_a[1] + _t11*_t15 + _t12*_t15 + _t13*_t15;
  const double d2f_dz2 = _hc0[5]*_t5 + _hc0[5]*_t6 + _hc0[5]*_t7 + _hc0[5]*_t8 + _hc0[5]*params->sogga11_a[1] + _t11*_t16 + _t12*_t16 + _t13*_t16 + _t16*_t4;
  const double df_drs = _hc0[6]*_t9;
  const double d2f_drs_dxt = _hc0[6]*_t14 + _hc0[7]*_t5 + _hc0[7]*_t6 + _hc0[7]*_t7 + _hc0[7]*_t8 + _hc0[7]*params->sogga11_a[1] + _t11*_t17 + _t12*_t17 + _t13*_t17;
  const double d2f_drs_dz = _hc0[8]*_t5 + _hc0[8]*_t6 + _hc0[8]*_t7 + _hc0[8]*_t8 + _hc0[8]*params->sogga11_a[1] + _t11*_t18 + _t12*_t18 + _t13*_t18 + _t18*_t4;
  const double d2f_drs2 = _hc0[9]*_t5 + _hc0[9]*_t6 + _hc0[9]*_t7 + _hc0[9]*_t8 + _hc0[9]*params->sogga11_a[1] + _t11*_t19 + _t12*_t19 + _t13*_t19 + _t19*_t4;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sogga11_t1(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_sogga11_params *params = (gga_c_sogga11_params *)(p->params);
  double _hc0[10];
  sogga11_f1(p, rs, z, xt, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.2e1*params->sogga11_b[2];
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = 0.3e1*_t1*params->sogga11_b[3];
  const double _t7 = 0.4e1*_t2*params->sogga11_b[4];
  const double _t8 = 0.5e1*_t3*params->sogga11_b[5];
  const double _t9 = _t5 + _t6 + _t7 + _t8 + params->sogga11_b[1];
  const double _t10 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = 0.6e1*_hc0[0]*params->sogga11_b[3];
  const double _t12 = 0.12e2*_t1*params->sogga11_b[4];
  const double _t13 = 0.20e2*_t2*params->sogga11_b[5];
  const double _t14 = _hc0[1]*_t4;
  const double _t15 = _hc0[1]*_hc0[3];
  const double _t16 = ((_hc0[3]) * (_hc0[3]));
  const double _t17 = _hc0[1]*_hc0[6];
  const double _t18 = _hc0[3]*_hc0[6];
  const double _t19 = ((_hc0[6]) * (_hc0[6]));

  const double f = pow(_hc0[0], 0.5e1)*params->sogga11_b[5] + _hc0[0]*params->sogga11_b[1] + _t1*params->sogga11_b[2] + _t2*params->sogga11_b[3] + _t3*params->sogga11_b[4] + params->sogga11_b[0];
  const double df_dxt = _hc0[1]*_t9;
  const double d2f_dxt2 = _hc0[2]*_t5 + _hc0[2]*_t6 + _hc0[2]*_t7 + _hc0[2]*_t8 + _hc0[2]*params->sogga11_b[1] + _t10*_t11 + _t10*_t12 + _t10*_t13 + _t10*_t4;
  const double df_dz = _hc0[3]*_t9;
  const double d2f_dz_dxt = _hc0[3]*_t14 + _hc0[4]*_t5 + _hc0[4]*_t6 + _hc0[4]*_t7 + _hc0[4]*_t8 + _hc0[4]*params->sogga11_b[1] + _t11*_t15 + _t12*_t15 + _t13*_t15;
  const double d2f_dz2 = _hc0[5]*_t5 + _hc0[5]*_t6 + _hc0[5]*_t7 + _hc0[5]*_t8 + _hc0[5]*params->sogga11_b[1] + _t11*_t16 + _t12*_t16 + _t13*_t16 + _t16*_t4;
  const double df_drs = _hc0[6]*_t9;
  const double d2f_drs_dxt = _hc0[6]*_t14 + _hc0[7]*_t5 + _hc0[7]*_t6 + _hc0[7]*_t7 + _hc0[7]*_t8 + _hc0[7]*params->sogga11_b[1] + _t11*_t17 + _t12*_t17 + _t13*_t17;
  const double d2f_drs_dz = _hc0[8]*_t5 + _hc0[8]*_t6 + _hc0[8]*_t7 + _hc0[8]*_t8 + _hc0[8]*params->sogga11_b[1] + _t11*_t18 + _t12*_t18 + _t13*_t18 + _t18*_t4;
  const double d2f_drs2 = _hc0[9]*_t5 + _hc0[9]*_t6 + _hc0[9]*_t7 + _hc0[9]*_t8 + _hc0[9]*params->sogga11_b[1] + _t11*_t19 + _t12*_t19 + _t13*_t19 + _t19*_t4;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void sogga11_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[10];
  sogga11_t0(p, rs, z, xt, _hc0);
  double _hc1[10];
  sogga11_t1(p, rs, z, xt, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc0[1] + _hc1[1];
  const double _t3 = _hc0[3] + _hc1[3];
  const double _t4 = _hc0[6] + _hc1[6];

  const double f = _hc2[0]*_t1;
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc2[0]*_t2;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc2[0]*(_hc0[2] + _hc1[2]);
  const double df_dz = _hc2[0]*_t3 + _hc2[1]*_t1;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc2[0]*(_hc0[4] + _hc1[4]) + _hc2[1]*_t2;
  const double d2f_dz2 = _hc2[0]*(_hc0[5] + _hc1[5]) + 0.2e1*_hc2[1]*_t3 + _hc2[2]*_t1;
  const double df_drs = _hc2[0]*_t4 + _hc2[3]*_t1;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc2[0]*(_hc0[7] + _hc1[7]) + _hc2[3]*_t2;
  const double d2f_drs_dz = _hc2[0]*(_hc0[8] + _hc1[8]) + _hc2[1]*_t4 + _hc2[3]*_t3 + _hc2[4]*_t1;
  const double d2f_drs2 = _hc2[0]*(_hc0[9] + _hc1[9]) + 0.2e1*_hc2[3]*_t4 + _hc2[5]*_t1;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), 0, _hc0);
  const double _t2 = 0.0013901316916666664*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)/(_hc0[0]*(na * na * POW_1_3(na)));
  const double _t3 = expm1(_t2);
  const double _t4 = 0.1e1 - 0.1e1/(0.1e1 - _t2);

  const double zk = _hc0[0]*(-pow(_t3, 0.5e1)*params->sogga11_b[5] + (_t3 * _t3 * _t3 * _t3)*params->sogga11_b[4] - (_t3 * _t3 * _t3)*params->sogga11_b[3] + (_t3 * _t3)*params->sogga11_b[2] - _t3*params->sogga11_b[1] + pow(_t4, 0.5e1)*params->sogga11_a[5] + (_t4 * _t4 * _t4 * _t4)*params->sogga11_a[4] + (_t4 * _t4 * _t4)*params->sogga11_a[3] + (_t4 * _t4)*params->sogga11_a[2] + _t4*params->sogga11_a[1] + params->sogga11_a[0] + params->sogga11_b[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)*_t2/_t1;
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1;
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = _t6*gaa/(na * na * POW_1_3(na));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3, 0, _hc0);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t8 = 0.0013901316916666664*_t4*_t5*_t7;
  const double _t9 = expm1(_t8);
  const double _t10 = (_t9 * _t9);
  const double _t11 = (_t9 * _t9 * _t9 * _t9);
  const double _t12 = (_t9 * _t9 * _t9);
  const double _t13 = 0.1e1 - _t8;
  const double _t14 = 0.1e1 - 0.1e1/_t13;
  const double _t15 = (_t14 * _t14);
  const double _t16 = (_t14 * _t14 * _t14);
  const double _t17 = (_t14 * _t14 * _t14 * _t14);
  const double _t18 = _t10*params->sogga11_b[2] + _t11*params->sogga11_b[4] - _t12*params->sogga11_b[3] + pow(_t14, 0.5e1)*params->sogga11_a[5] + _t14*params->sogga11_a[1] + _t15*params->sogga11_a[2] + _t16*params->sogga11_a[3] + _t17*params->sogga11_a[4] - pow(_t9, 0.5e1)*params->sogga11_b[5] - _t9*params->sogga11_b[1] + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t19 = exp(_t8);
  const double _t20 = _t19*params->sogga11_b[1];
  const double _t21 = (0.1e1 / (_t13 * _t13));
  const double _t22 = _t21*params->sogga11_a[1];
  const double _t23 = _t19*_t9*params->sogga11_b[2];
  const double _t24 = _t10*_t19*params->sogga11_b[3];
  const double _t25 = _t12*_t19*params->sogga11_b[4];
  const double _t26 = _t11*_t19*params->sogga11_b[5];
  const double _t27 = _t14*_t21*params->sogga11_a[2];
  const double _t28 = _t15*_t21*params->sogga11_a[3];
  const double _t29 = _t16*_t21*params->sogga11_a[4];
  const double _t30 = _t17*_t21*params->sogga11_a[5];

  const double zk = _hc0[0]*_t18;
  const double dF_dna = _hc0[0]*_t18 - 0.1e1 / 0.6e1*_hc0[3]*_t18*_t3 - _t7*(0.0006950658458333332*M_CBRT2*_hc0[3]*_t2*_t4 - 0.0032436406138888884*_t5)*(_t20 + _t22 - 0.2e1*_t23 + 0.3e1*_t24 - 0.4e1*_t25 + 0.5e1*_t26 + 0.2e1*_t27 + 0.3e1*_t28 + 0.4e1*_t29 + 0.5e1*_t30);
  const double dF_dgaa = -_t5*_t6*(0.0013901316916666664*_t20 + 0.0013901316916666664*_t22 - 0.0027802633833333328*_t23 + 0.0041703950749999996*_t24 - 0.0055605267666666656*_t25 + 0.0069506584583333315*_t26 + 0.0027802633833333328*_t27 + 0.0041703950749999996*_t28 + 0.0055605267666666656*_t29 + 0.0069506584583333315*_t30)/(na * POW_1_3(na));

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
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t8 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t9 = _t8/(na * na * POW_1_3(na));
  const double _t10 = _t9*gaa;
  const double _t24 = M_CBRT2;
  const double _t31 = 0.2e1*params->sogga11_b[2];
  const double _t53 = (0.1e1 / (na * POW_1_3(na)));
  const double _t55 = 0.0027802633833333328*params->sogga11_b[2];
  const double _t62 = (M_CBRTPI * M_CBRTPI);
  const double _t63 = _t8*gaa;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = POW_1_3(0.12e2)*_t3/pow(na, 0.5e1);
  const double _t95 = 1.1594796721056165e-5*params->sogga11_b[2];
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t4*_t5, 0, _hc0);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _t10*_t6*_t7;
  const double _t12 = 0.0013901316916666664*_t11;
  const double _t13 = expm1(_t12);
  const double _t14 = (_t13 * _t13);
  const double _t15 = (_t13 * _t13 * _t13 * _t13);
  const double _t16 = (_t13 * _t13 * _t13);
  const double _t17 = 0.1e1 - _t12;
  const double _t18 = 0.1e1 - 0.1e1/_t17;
  const double _t19 = (_t18 * _t18);
  const double _t20 = (_t18 * _t18 * _t18);
  const double _t21 = (_t18 * _t18 * _t18 * _t18);
  const double _t22 = -pow(_t13, 0.5e1)*params->sogga11_b[5] - _t13*params->sogga11_b[1] + _t14*params->sogga11_b[2] + _t15*params->sogga11_b[4] - _t16*params->sogga11_b[3] + pow(_t18, 0.5e1)*params->sogga11_a[5] + _t18*params->sogga11_a[1] + _t19*params->sogga11_a[2] + _t20*params->sogga11_a[3] + _t21*params->sogga11_a[4] + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t23 = _t22*_t4;
  const double _t25 = 0.0006950658458333332*_hc0[3]*_t24*_t5*_t6 - 0.0032436406138888884*_t7;
  const double _t26 = exp(_t12);
  const double _t27 = _t26*params->sogga11_b[1];
  const double _t28 = (0.1e1 / (_t17 * _t17));
  const double _t29 = _t28*params->sogga11_a[1];
  const double _t30 = _t13*_t26;
  const double _t32 = _t30*_t31;
  const double _t33 = _t14*_t26*params->sogga11_b[3];
  const double _t34 = 0.3e1*_t33;
  const double _t35 = _t16*_t26*params->sogga11_b[4];
  const double _t36 = 0.4e1*_t35;
  const double _t37 = _t15*_t26*params->sogga11_b[5];
  const double _t38 = 0.5e1*_t37;
  const double _t39 = _t18*params->sogga11_a[2];
  const double _t40 = _t28*_t39;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = _t19*params->sogga11_a[3];
  const double _t43 = _t28*_t42;
  const double _t44 = 0.3e1*_t43;
  const double _t45 = _t20*params->sogga11_a[4];
  const double _t46 = _t28*_t45;
  const double _t47 = 0.4e1*_t46;
  const double _t48 = _t21*params->sogga11_a[5];
  const double _t49 = _t28*_t48;
  const double _t50 = 0.5e1*_t49;
  const double _t51 = _t27 + _t29 - _t32 + _t34 - _t36 + _t38 + _t41 + _t44 + _t47 + _t50;
  const double _t52 = _t25*_t51;
  const double _t54 = 0.0013901316916666664*_t27;
  const double _t56 = _t30*_t55;
  const double _t57 = 0.0041703950749999996*_t33;
  const double _t58 = 0.0055605267666666656*_t35;
  const double _t59 = 0.0069506584583333315*_t37;
  const double _t60 = 0.0013901316916666664*_t29 + 0.0027802633833333328*_t40 + 0.0041703950749999996*_t43 + 0.0055605267666666656*_t46 + 0.0069506584583333315*_t49 + _t54 - _t56 + _t57 - _t58 + _t59;
  const double _t61 = _t60*_t7;
  const double _t66 = _t6/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t67 = (_t25 * _t25)*_t66;
  const double _t68 = _t63*_t67;
  const double _t69 = 0.0027802633833333328*_t11;
  const double _t70 = exp(_t69);
  const double _t71 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t72 = _t71*params->sogga11_a[2];
  const double _t74 = -0.0041703950749999996*_hc0[3]*_t24*_t6/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.00011584430763888886*_hc0[5]*_t6*_t73 + 0.010812135379629629*_t7/(na * na * na * na * POW_1_3(na)) + 0.00023168861527777772*((_hc0[3]) * (_hc0[3]))*_t73/((_hc0[0]) * (_hc0[0]));
  const double _t75 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t76 = _t75*params->sogga11_a[1];
  const double _t77 = _t25*_t66*(0.0013901316916666664*_hc0[3]*_t24*_t5*_t6 - 0.0064872812277777768*_t7);
  const double _t78 = _t63*_t77;
  const double _t79 = _t13*_t70*params->sogga11_b[3];
  const double _t80 = 0.6e1*_t68;
  const double _t81 = _t14*_t70*params->sogga11_b[4];
  const double _t82 = 0.12e2*_t68;
  const double _t83 = _t16*_t70*params->sogga11_b[5];
  const double _t84 = 0.20e2*_t68;
  const double _t85 = _t18*_t71*params->sogga11_a[3];
  const double _t86 = _t19*_t71*params->sogga11_a[4];
  const double _t87 = _t20*_t71*params->sogga11_a[5];
  const double _t88 = _t39*_t75;
  const double _t89 = _t42*_t75;
  const double _t90 = _t45*_t75;
  const double _t91 = _t48*_t75;
  const double _t92 = 0.0083407901499999992*_t11;
  const double _t93 = 0.027802633833333326*_t11;
  const double _t94 = 0.016681580299999998*_t11;

  const double zk = _hc0[0]*_t22;
  const double dF_dna = _hc0[0]*_t22 - 0.1e1 / 0.6e1*_hc0[3]*_t23*_t5 - _t10*_t52;
  const double dF_dgaa = -_t53*_t61*_t8;
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_hc0[3]*_t1*_t25*_t3*_t51*_t6*_t65*_t8*gaa - 0.1e1 / 0.9e1*_hc0[3]*_t23*_t53 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]*_t22/(_t62*(na * POW_1_3(na) * POW_1_3(na))) - _t52*_t64/(na * na * na * POW_1_3(na)) - _t63*na*(_t27*_t68 + _t27*_t74 + _t29*_t74 - _t31*_t68*_t70 - _t32*_t68 - _t32*_t74 + _t34*_t68 + _t34*_t74 - _t36*_t68 - _t36*_t74 + _t38*_t68 + _t38*_t74 + _t41*_t74 + _t44*_t74 + _t47*_t74 + _t50*_t74 - _t64*_t67*_t72 + _t64*_t77*_t88 + _t76*_t78 + 0.3e1*_t78*_t89 + 0.4e1*_t78*_t90 + 0.5e1*_t78*_t91 + _t79*_t80 - _t80*_t85 - _t81*_t82 - _t82*_t86 + _t83*_t84 - _t84*_t87);
  const double d2F_dna_dgaa = _t9*((0.1e1 / 0.2e1)*_hc0[3]*_t24*_t5*_t6*_t60 - _t25*(_t11*_t54 - _t11*_t55*_t70 - _t11*_t56 + _t11*_t57 - _t11*_t58 + _t11*_t59 + 0.0055605267666666656*_t11*_t88 + 0.011121053533333331*_t11*_t90 + 0.013901316916666663*_t11*_t91 + _t51 - _t69*_t72 + _t69*_t76 + _t79*_t92 - _t81*_t94 + _t83*_t93 - _t85*_t92 - _t86*_t94 - _t87*_t93 + _t89*_t92) - _t61);
  const double d2F_dgaa2 = -M_CBRT3*_t6*_t62*_t65*(_t8 * _t8)*(5.7973983605280824e-6*_t27 - _t30*_t95 + 1.7392195081584251e-5*_t33 - 2.318959344211233e-5*_t35 + 2.8986991802640412e-5*_t37 - _t70*_t95 - 1.1594796721056165e-5*_t72 + 1.1594796721056165e-5*_t76 + 3.4784390163168501e-5*_t79 - 6.9568780326337003e-5*_t81 + 0.00011594796721056165*_t83 - 3.4784390163168501e-5*_t85 - 6.9568780326337003e-5*_t86 - 0.00011594796721056165*_t87 + 2.318959344211233e-5*_t88 + 3.4784390163168501e-5*_t89 + 4.6379186884224659e-5*_t90 + 5.7973983605280824e-5*_t91);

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
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  const double _t7 = 0.0006950658458333332*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*(my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb))))*(gaa + 0.2e1*gab + gbb)/(_hc0[0]*(_t2 * _t2 * POW_1_3(_t2)));
  const double _t8 = expm1(_t7);
  const double _t9 = 0.1e1 - 0.1e1/(0.1e1 - _t7);

  const double zk = _hc0[0]*(-pow(_t8, 0.5e1)*params->sogga11_b[5] + (_t8 * _t8 * _t8 * _t8)*params->sogga11_b[4] - (_t8 * _t8 * _t8)*params->sogga11_b[3] + (_t8 * _t8)*params->sogga11_b[2] - _t8*params->sogga11_b[1] + pow(_t9, 0.5e1)*params->sogga11_a[5] + (_t9 * _t9 * _t9 * _t9)*params->sogga11_a[4] + (_t9 * _t9 * _t9)*params->sogga11_a[3] + (_t9 * _t9)*params->sogga11_a[2] + _t9*params->sogga11_a[1] + params->sogga11_a[0] + params->sogga11_b[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t5*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = my_piecewise3(_t9, _t10, _t11*_t13);
  const double _t15 = -_t5*(_t8 - 0.2e1*nb) <= 0;
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = my_piecewise3(_t15, _t10, _t13*_t16);
  const double _t18 = _t14 + _t17;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t33 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t37 = (0.2e1 / 0.3e1)*_t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t38 = (0.2e1 / 0.3e1)*_t13;
  const double _t39 = -_t5*(0.0016218203069444442*_t14 + 0.0016218203069444442*_t17);
  const double _t41 = -_t4*_t5;
  const double _t55 = _t20*_t33;
  const double _t57 = _t18*_t55;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  const double _t19 = _t18/_hc0[0];
  const double _t21 = 0.0006950658458333332*_t19*_t20*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t22 = expm1(_t21);
  const double _t23 = (_t22 * _t22);
  const double _t24 = (_t22 * _t22 * _t22 * _t22);
  const double _t25 = (_t22 * _t22 * _t22);
  const double _t26 = 0.1e1 - _t21;
  const double _t27 = 0.1e1 - 0.1e1/_t26;
  const double _t28 = (_t27 * _t27);
  const double _t29 = (_t27 * _t27 * _t27);
  const double _t30 = (_t27 * _t27 * _t27 * _t27);
  const double _t31 = -pow(_t22, 0.5e1)*params->sogga11_b[5] - _t22*params->sogga11_b[1] + _t23*params->sogga11_b[2] + _t24*params->sogga11_b[4] - _t25*params->sogga11_b[3] + pow(_t27, 0.5e1)*params->sogga11_a[5] + _t27*params->sogga11_a[1] + _t28*params->sogga11_a[2] + _t29*params->sogga11_a[3] + _t30*params->sogga11_a[4] + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t32 = -_hc0[0]*_t31;
  const double _t34 = _hc0[3]*_t3*_t33;
  const double _t35 = 0.6e1*_hc0[1]*_t5;
  const double _t36 = (0.1e1 / 0.6e1)*_t1*_t31;
  const double _t40 = -_t34;
  const double _t42 = 0.00011584430763888886*_t19;
  const double _t43 = exp(_t21);
  const double _t44 = _t43*params->sogga11_b[1];
  const double _t45 = (0.1e1 / (_t26 * _t26));
  const double _t46 = _t45*params->sogga11_a[1];
  const double _t47 = _t22*_t43*params->sogga11_b[2];
  const double _t48 = _t23*_t43*params->sogga11_b[3];
  const double _t49 = _t25*_t43*params->sogga11_b[4];
  const double _t50 = _t24*_t43*params->sogga11_b[5];
  const double _t51 = _t27*_t45*params->sogga11_a[2];
  const double _t52 = _t28*_t45*params->sogga11_a[3];
  const double _t53 = _t29*_t45*params->sogga11_a[4];
  const double _t54 = _t30*_t45*params->sogga11_a[5];
  const double _t56 = _t55*_t7*(_t44 + _t46 - 0.2e1*_t47 + 0.3e1*_t48 - 0.4e1*_t49 + 0.5e1*_t50 + 0.2e1*_t51 + 0.3e1*_t52 + 0.4e1*_t53 + 0.5e1*_t54);
  const double _t58 = -_t57*(0.0006950658458333332*_t44 + 0.0006950658458333332*_t46 - 0.0013901316916666664*_t47 + 0.0020851975374999998*_t48 - 0.0027802633833333328*_t49 + 0.0034753292291666658*_t50 + 0.0013901316916666664*_t51 + 0.0020851975374999998*_t52 + 0.0027802633833333328*_t53 + 0.0034753292291666658*_t54);

  const double zk = _hc0[0]*_t31;
  const double dF_dna = -_t32 - _t36*(_t34 + _t35*(_t6 - 0.1e1)) - _t56*(_t39 - _t42*(_t35*(_t41 + 0.1e1) + _t40) + 0.0006950658458333332*my_piecewise3(_t15, 0, -_t16*_t37) + 0.0006950658458333332*my_piecewise3(_t9, 0, _t38*(-_t11*_t5 + (0.1e1 / (POW_1_3(na))))));
  const double dF_dnb = -_t32 - _t36*(_t34 + _t35*(_t6 + 0.1e1)) - _t56*(_t39 - _t42*(_t35*(_t41 - 0.1e1) + _t40) + 0.0006950658458333332*my_piecewise3(_t15, 0, _t38*(-_t16*_t5 + (0.1e1 / (POW_1_3(nb))))) + 0.0006950658458333332*my_piecewise3(_t9, 0, -_t11*_t37));
  const double dF_dgaa = _t58;
  const double dF_dgab = -_t57*(0.0013901316916666664*_t44 + 0.0013901316916666664*_t46 - 0.0027802633833333328*_t47 + 0.0041703950749999996*_t48 - 0.0055605267666666656*_t49 + 0.0069506584583333315*_t50 + 0.0027802633833333328*_t51 + 0.0041703950749999996*_t52 + 0.0055605267666666656*_t53 + 0.0069506584583333315*_t54);
  const double dF_dgbb = _t58;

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
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = _t2*_t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = 0.0006950658458333332*_t11;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = -_t15*_t5 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = _t18*_t20;
  const double _t22 = my_piecewise3(_t16, _t17, _t21);
  const double _t23 = _t14 - 0.2e1*nb;
  const double _t24 = -_t23*_t5 <= 0;
  const double _t25 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = _t20*_t25;
  const double _t27 = my_piecewise3(_t24, _t17, _t26);
  const double _t28 = _t22 + _t27;
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t43 = _t3*_t42;
  const double _t45 = 0.6e1*_t5;
  const double _t46 = _t6 - 0.1e1;
  const double _t48 = _t19*_t25;
  const double _t49 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = (0.2e1 / 0.3e1)*_t49;
  const double _t51 = -_t48*_t50;
  const double _t52 = (0.1e1 / (POW_1_3(na)));
  const double _t53 = _t18*_t5;
  const double _t54 = (0.2e1 / 0.3e1)*_t20;
  const double _t55 = _t54*(_t52 - _t53);
  const double _t56 = -_t5*(0.0016218203069444442*_t22 + 0.0016218203069444442*_t27);
  const double _t58 = -_t4*_t5;
  const double _t59 = _t58 + 0.1e1;
  const double _t68 = 0.2e1*params->sogga11_b[2];
  const double _t70 = 0.3e1*params->sogga11_b[3];
  const double _t72 = 0.4e1*params->sogga11_b[4];
  const double _t74 = 0.5e1*params->sogga11_b[5];
  const double _t76 = 0.2e1*params->sogga11_a[2];
  const double _t78 = 0.3e1*params->sogga11_a[3];
  const double _t80 = 0.4e1*params->sogga11_a[4];
  const double _t82 = 0.5e1*params->sogga11_a[5];
  const double _t84 = _t2*_t42;
  const double _t85 = _t7*_t84;
  const double _t86 = _t85*_t9;
  const double _t88 = _t6 + 0.1e1;
  const double _t92 = _t18*_t19;
  const double _t93 = -_t50*_t92;
  const double _t94 = (0.1e1 / (POW_1_3(nb)));
  const double _t95 = _t25*_t5;
  const double _t96 = _t54*(_t94 - _t95);
  const double _t97 = _t58 - 0.1e1;
  const double _t107 = _t28*_t85;
  const double _t109 = -_t46;
  const double _t112 = (0.1e1 / (_t1 * _t1));
  const double _t113 = 0.72e2*_t112;
  const double _t116 = _t45*_t59;
  const double _t120 = _t109*_t45;
  const double _t122 = -_t15*_t5 <= 0;
  const double _t123 = my_piecewise3(_t122, _t17, _t21);
  const double _t124 = -_t23*_t5 <= 0;
  const double _t125 = my_piecewise3(_t124, _t17, _t26);
  const double _t126 = _t123 + _t125;
  const double _t128 = my_piecewise3(_t122, 0, _t55);
  const double _t129 = my_piecewise3(_t124, 0, _t51);
  const double _t130 = -_t5*(0.0016218203069444442*_t123 + 0.0016218203069444442*_t125);
  const double _t131 = 0.0006950658458333332*_t128 + 0.0006950658458333332*_t129 + _t130;
  const double _t171 = 0.0013901316916666664*_t11;
  const double _t200 = -_t5*(0.0032436406138888884*_t123 + 0.0032436406138888884*_t125);
  const double _t215 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t216 = 0.4e1*_t5;
  const double _t217 = (0.2e1 / 0.9e1)*_t20;
  const double _t218 = _t112*(0.0054060676898148143*_t123 + 0.0054060676898148143*_t125);
  const double _t221 = _t128 + _t129;
  const double _t224 = M_CBRT3;
  const double _t235 = _t224*_t84;
  const double _t236 = _t235*_t9;
  const double _t239 = _t45*_t97;
  const double _t243 = my_piecewise3(_t122, 0, _t93);
  const double _t244 = my_piecewise3(_t124, 0, _t96);
  const double _t245 = _t130 + 0.0006950658458333332*_t243 + 0.0006950658458333332*_t244;
  const double _t258 = (0.2e1 / 0.9e1)*_t19*_t49;
  const double _t261 = _t243 + _t244;
  const double _t278 = _t126*_t5;
  const double _t327 = 8.6960975407921253e-6*params->sogga11_a[3];
  const double _t336 = 1.7392195081584251e-5*params->sogga11_a[3];
  const double _t338 = 3.4784390163168501e-5*params->sogga11_a[3];
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  const double _t13 = (0.1e1 / ((_hc0[0])));
  const double _t29 = _t13*_t28;
  const double _t30 = _t12*_t29;
  const double _t31 = expm1(_t30);
  const double _t32 = (_t31 * _t31);
  const double _t33 = (_t31 * _t31 * _t31 * _t31);
  const double _t34 = (_t31 * _t31 * _t31);
  const double _t35 = 0.1e1 - _t30;
  const double _t36 = 0.1e1 - 0.1e1/_t35;
  const double _t37 = (_t36 * _t36);
  const double _t38 = (_t36 * _t36 * _t36);
  const double _t39 = (_t36 * _t36 * _t36 * _t36);
  const double _t40 = -pow(_t31, 0.5e1)*params->sogga11_b[5] - _t31*params->sogga11_b[1] + _t32*params->sogga11_b[2] + _t33*params->sogga11_b[4] - _t34*params->sogga11_b[3] + pow(_t36, 0.5e1)*params->sogga11_a[5] + _t36*params->sogga11_a[1] + _t37*params->sogga11_a[2] + _t38*params->sogga11_a[3] + _t39*params->sogga11_a[4] + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t41 = -_hc0[0]*_t40;
  const double _t44 = _hc0[3]*_t43;
  const double _t47 = _hc0[1]*_t46;
  const double _t57 = -_t44;
  const double _t60 = _hc0[1]*_t45;
  const double _t61 = _t57 + _t59*_t60;
  const double _t62 = 0.00011584430763888886*_t13;
  const double _t63 = _t28*_t62;
  const double _t64 = exp(_t30);
  const double _t65 = _t64*params->sogga11_b[1];
  const double _t66 = (0.1e1 / (_t35 * _t35));
  const double _t67 = _t66*params->sogga11_a[1];
  const double _t69 = _t31*_t64;
  const double _t71 = _t32*_t64;
  const double _t73 = _t34*_t64;
  const double _t75 = _t33*_t64;
  const double _t77 = _t36*_t66;
  const double _t79 = _t37*_t66;
  const double _t81 = _t38*_t66;
  const double _t83 = _t39*_t66;
  const double _t87 = _t86*(_t65 + _t67 - _t68*_t69 + _t70*_t71 - _t72*_t73 + _t74*_t75 + _t76*_t77 + _t78*_t79 + _t80*_t81 + _t82*_t83);
  const double _t89 = _t44 + _t60*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = (0.1e1 / 0.6e1)*_t90;
  const double _t98 = _t57 + _t60*_t97;
  const double _t99 = _t69*params->sogga11_b[2];
  const double _t100 = _t71*params->sogga11_b[3];
  const double _t101 = _t73*params->sogga11_b[4];
  const double _t102 = _t75*params->sogga11_b[5];
  const double _t103 = _t77*params->sogga11_a[2];
  const double _t104 = _t79*params->sogga11_a[3];
  const double _t105 = _t81*params->sogga11_a[4];
  const double _t106 = _t83*params->sogga11_a[5];
  const double _t108 = -_t107*(0.0020851975374999998*_t100 - 0.0027802633833333328*_t101 + 0.0034753292291666658*_t102 + 0.0013901316916666664*_t103 + 0.0020851975374999998*_t104 + 0.0027802633833333328*_t105 + 0.0034753292291666658*_t106 + 0.0006950658458333332*_t65 + 0.0006950658458333332*_t67 - 0.0013901316916666664*_t99);
  const double _t110 = _t109*_t60 + _t57;
  const double _t111 = 0.8e1*_hc0[3]*_t3*_t8;
  const double _t114 = _hc0[1]*_t113;
  const double _t115 = -_hc0[5]*_t43;
  const double _t117 = _t43*(_hc0[4]*_t116 + _t115);
  const double _t118 = _hc0[4]*_t43;
  const double _t119 = -_t118;
  const double _t121 = -_t61;
  const double _t127 = _t126*_t62;
  const double _t132 = _t121*_t127 + _t131;
  const double _t133 = _t126*_t13;
  const double _t134 = _t12*_t133;
  const double _t135 = exp(_t134);
  const double _t136 = _t135*params->sogga11_b[1];
  const double _t137 = 0.1e1 - _t134;
  const double _t138 = (0.1e1 / (_t137 * _t137));
  const double _t139 = _t138*params->sogga11_a[1];
  const double _t140 = expm1(_t134);
  const double _t141 = _t135*_t140;
  const double _t142 = _t141*_t68;
  const double _t143 = (_t140 * _t140);
  const double _t144 = _t135*_t143;
  const double _t145 = _t144*_t70;
  const double _t146 = (_t140 * _t140 * _t140);
  const double _t147 = _t135*_t146;
  const double _t148 = _t147*_t72;
  const double _t149 = _t135*(_t140 * _t140 * _t140 * _t140);
  const double _t150 = _t149*_t74;
  const double _t151 = 0.1e1 - 0.1e1/_t137;
  const double _t152 = _t138*_t151;
  const double _t153 = _t152*_t76;
  const double _t154 = (_t151 * _t151);
  const double _t155 = _t138*_t154;
  const double _t156 = _t155*_t78;
  const double _t157 = (_t151 * _t151 * _t151);
  const double _t158 = _t138*_t157;
  const double _t159 = _t158*_t80;
  const double _t160 = (_t151 * _t151 * _t151 * _t151);
  const double _t161 = _t138*_t160;
  const double _t162 = _t161*_t82;
  const double _t163 = _t136 + _t139 - _t142 + _t145 - _t148 + _t150 + _t153 + _t156 + _t159 + _t162;
  const double _t164 = _t132*_t163;
  const double _t165 = _t11*_t164;
  const double _t166 = _t110*_t13*_t86;
  const double _t167 = _t10*_t13;
  const double _t168 = _t167*((-_t110*_t127 + _t131) * (-_t110*_t127 + _t131));
  const double _t169 = 0.3e1*_t136;
  const double _t170 = 0.6e1*_t168;
  const double _t172 = exp(_t133*_t171);
  const double _t173 = _t172*params->sogga11_b[2];
  const double _t174 = (0.1e1 / (_t137 * _t137 * _t137 * _t137));
  const double _t175 = _t174*params->sogga11_a[2];
  const double _t176 = _t141*params->sogga11_b[2];
  const double _t177 = _t168*_t172;
  const double _t178 = _t140*params->sogga11_b[3];
  const double _t179 = 0.18e2*_t178;
  const double _t180 = _t144*params->sogga11_b[3];
  const double _t181 = 0.9e1*_t180;
  const double _t182 = _t147*params->sogga11_b[4];
  const double _t183 = 0.12e2*_t182;
  const double _t184 = _t143*params->sogga11_b[4];
  const double _t185 = 0.36e2*_t184;
  const double _t186 = _t149*params->sogga11_b[5];
  const double _t187 = 0.15e2*_t186;
  const double _t188 = _t146*params->sogga11_b[5];
  const double _t189 = 0.60e2*_t188;
  const double _t190 = _t168*_t174;
  const double _t191 = _t151*params->sogga11_a[3];
  const double _t192 = 0.18e2*_t191;
  const double _t193 = _t154*params->sogga11_a[4];
  const double _t194 = 0.36e2*_t193;
  const double _t195 = _t157*params->sogga11_a[5];
  const double _t196 = 0.60e2*_t195;
  const double _t197 = (0.1e1 / (_t137 * _t137 * _t137));
  const double _t198 = _t197*params->sogga11_a[1];
  const double _t199 = 0.3e1*_t198;
  const double _t201 = _t121*_t13;
  const double _t202 = _t126*_t201;
  const double _t203 = 0.0013901316916666664*_t128 + 0.0013901316916666664*_t129 + _t200 + 0.00023168861527777772*_t202;
  const double _t204 = _t132*_t167;
  const double _t205 = _t203*_t204;
  const double _t206 = _t197*_t205;
  const double _t207 = _t151*params->sogga11_a[2];
  const double _t208 = 0.6e1*_t207;
  const double _t209 = _t154*params->sogga11_a[3];
  const double _t210 = 0.9e1*_t209;
  const double _t211 = _t157*params->sogga11_a[4];
  const double _t212 = 0.12e2*_t211;
  const double _t213 = _t160*params->sogga11_a[5];
  const double _t214 = 0.15e2*_t213;
  const double _t219 = 3.8614769212962952e-5*_t126/((_hc0[0]) * (_hc0[0]));
  const double _t220 = _t202*_t5;
  const double _t222 = 1.9307384606481476e-5*_t133;
  const double _t223 = (_t121 * _t121)*_t219 + 0.00023168861527777775*_t201*_t221 + _t218 - 0.00054060676898148136*_t220 + _t222*(-_t111 - _t113*_t47 - _t116*(_hc0[2]*_t116 + _t119) + _t117) - _t5*(0.0032436406138888884*_t128 + 0.0032436406138888884*_t129) + 0.00069506584583333309*my_piecewise3(_t122, 0, _t217*(0.5e1*_t112*_t18 - _t216*_t52 - 0.1e1/(na * POW_1_3(na)))) + 0.00069506584583333309*my_piecewise3(_t124, 0, _t215*_t48);
  const double _t225 = _t136*_t224;
  const double _t226 = _t139*_t224;
  const double _t227 = _t142*_t224;
  const double _t228 = _t145*_t224;
  const double _t229 = _t148*_t224;
  const double _t230 = _t150*_t224;
  const double _t231 = _t153*_t224;
  const double _t232 = _t156*_t224;
  const double _t233 = _t159*_t224;
  const double _t234 = _t162*_t224;
  const double _t237 = _hc0[2]*_t45;
  const double _t238 = _t118 + _t237*_t88;
  const double _t240 = _t111 - _t43*(_hc0[4]*_t239 + _t115);
  const double _t241 = 0.72e2*_hc0[1]*_t4/(_t1 * _t1 * _t1) + _t240;
  const double _t242 = -_t98;
  const double _t246 = _t127*_t242 + _t245;
  const double _t247 = _t163*_t246;
  const double _t248 = _t11*_t247;
  const double _t249 = _t204*_t246;
  const double _t250 = 0.6e1*_t249;
  const double _t251 = _t133*_t242;
  const double _t252 = _t200 + 0.0013901316916666664*_t243 + 0.0013901316916666664*_t244 + 0.00023168861527777772*_t251;
  const double _t253 = _t199*_t252;
  const double _t254 = _t172*_t249;
  const double _t255 = _t197*_t252;
  const double _t256 = _t204*_t255;
  const double _t257 = _t174*_t249;
  const double _t259 = _t251*_t5;
  const double _t260 = _t13*_t242;
  const double _t262 = _t119 + _t237*_t97;
  const double _t263 = _t121*_t219*_t242 + 0.00011584430763888888*_t201*_t261 + _t218 - 0.00027030338449074068*_t220 + 0.00011584430763888888*_t221*_t260 + _t222*(-_t116*_t262 - _t241) - 0.00027030338449074068*_t259 - _t5*(0.0016218203069444442*_t128 + 0.0016218203069444442*_t129) - _t5*(0.0016218203069444442*_t243 + 0.0016218203069444442*_t244) + 0.00069506584583333309*my_piecewise3(_t122, 0, _t258*(-0.2e1*_t52 + 0.5e1*_t53)) + 0.00069506584583333309*my_piecewise3(_t124, 0, _t258*(-0.2e1*_t94 + 0.5e1*_t95));
  const double _t264 = _t114*_t88 + _t240;
  const double _t265 = _t167*((_t127*_t89 + _t245) * (_t127*_t89 + _t245));
  const double _t266 = 0.6e1*_t265;
  const double _t267 = _t172*_t265;
  const double _t268 = _t174*_t265;
  const double _t269 = _t167*_t246;
  const double _t270 = _t255*_t269;
  const double _t271 = _t218 + _t219*(_t242 * _t242) + _t222*(-_t239*_t262 - _t264) - 0.00054060676898148136*_t259 + 0.00023168861527777775*_t260*_t261 - _t5*(0.0032436406138888884*_t243 + 0.0032436406138888884*_t244) + 0.00069506584583333309*my_piecewise3(_t122, 0, _t215*_t92) + 0.00069506584583333309*my_piecewise3(_t124, 0, _t217*(0.5e1*_t112*_t25 - _t216*_t94 - 0.1e1/(nb * POW_1_3(nb))));
  const double _t272 = _t152*params->sogga11_a[2];
  const double _t273 = _t155*params->sogga11_a[3];
  const double _t274 = _t158*params->sogga11_a[4];
  const double _t275 = _t161*params->sogga11_a[5];
  const double _t276 = 0.0006950658458333332*_t136 + 0.0006950658458333332*_t139 - 0.0013901316916666664*_t176 + 0.0020851975374999998*_t180 - 0.0027802633833333328*_t182 + 0.0034753292291666658*_t186 + 0.0013901316916666664*_t272 + 0.0020851975374999998*_t273 + 0.0027802633833333328*_t274 + 0.0034753292291666658*_t275;
  const double _t277 = _t224*_t276;
  const double _t279 = _t277*_t278;
  const double _t280 = (0.1e1 / 0.6e1)*_t110*_t133;
  const double _t281 = _t10*_t133;
  const double _t282 = _t136*_t281;
  const double _t283 = 0.0041703950749999996*_t281;
  const double _t284 = _t172*_t281;
  const double _t285 = _t178*_t284;
  const double _t286 = _t180*_t281;
  const double _t287 = 0.0083407901499999992*_t281;
  const double _t288 = _t184*_t284;
  const double _t289 = _t186*_t281;
  const double _t290 = _t188*_t284;
  const double _t291 = _t197*_t281;
  const double _t292 = _t207*_t291;
  const double _t293 = _t174*_t281;
  const double _t294 = _t191*_t293;
  const double _t295 = _t209*_t291;
  const double _t296 = _t193*_t293;
  const double _t297 = _t211*_t291;
  const double _t298 = _t195*_t293;
  const double _t299 = _t213*_t291;
  const double _t300 = -_t173*_t283 - _t175*_t283 - _t176*_t283 - _t182*_t287 + _t198*_t283 + _t225 + _t226 - _t227 + _t228 - _t229 + _t230 + _t231 + _t232 + _t233 + _t234 + 0.0020851975374999998*_t282 + 0.012511185224999999*_t285 + 0.0062555926124999994*_t286 - 0.025022370449999998*_t288 + 0.010425987687499997*_t289 + 0.041703950749999989*_t290 + 0.0083407901499999992*_t292 - 0.012511185224999999*_t294 + 0.012511185224999999*_t295 - 0.025022370449999998*_t296 + 0.016681580299999998*_t297 - 0.041703950749999989*_t298 + 0.020851975374999995*_t299;
  const double _t301 = -_t235*(_t132*_t300 + _t277*_t280 + _t279);
  const double _t302 = 0.0041703950749999996*_t282;
  const double _t303 = _t132*_t287;
  const double _t304 = 0.025022370449999998*_t132;
  const double _t305 = 0.012511185224999999*_t286;
  const double _t306 = 0.016681580299999998*_t132;
  const double _t307 = 0.050044740899999995*_t132;
  const double _t308 = 0.020851975374999991*_t289;
  const double _t309 = 0.083407901499999965*_t132;
  const double _t310 = 0.033363160599999997*_t297;
  const double _t311 = 0.041703950749999982*_t299;
  const double _t312 = 0.0013901316916666664*_t136 + 0.0013901316916666664*_t139 - 0.0027802633833333328*_t176 + 0.0041703950749999996*_t180 - 0.0055605267666666656*_t182 + 0.0069506584583333315*_t186 + 0.0027802633833333328*_t272 + 0.0041703950749999996*_t273 + 0.0055605267666666656*_t274 + 0.0069506584583333315*_t275;
  const double _t313 = _t224*_t312;
  const double _t314 = _t278*_t313;
  const double _t315 = _t235*((0.1e1 / 0.6e1)*_t126*_t13*_t224*_t276*_t89 - _t246*_t300 - _t279);
  const double _t316 = 0.025022370449999998*_t246;
  const double _t317 = exp(_t171*_t29);
  const double _t318 = _t317*params->sogga11_b[2];
  const double _t319 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t320 = _t319*params->sogga11_a[1];
  const double _t321 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t322 = _t321*params->sogga11_a[2];
  const double _t323 = _t31*_t317*params->sogga11_b[3];
  const double _t324 = _t317*_t32*params->sogga11_b[4];
  const double _t325 = _t317*_t34*params->sogga11_b[5];
  const double _t326 = _t319*_t36*params->sogga11_a[2];
  const double _t328 = _t321*_t36;
  const double _t329 = _t319*_t37;
  const double _t330 = _t321*_t37*params->sogga11_a[4];
  const double _t331 = _t319*_t38*params->sogga11_a[4];
  const double _t332 = _t321*_t38*params->sogga11_a[5];
  const double _t333 = _t319*_t39*params->sogga11_a[5];
  const double _t334 = (M_CBRTPI * M_CBRTPI)*_t13*_t224*(_t28 * _t28)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t335 = -_t334*(4.3480487703960627e-6*_t100 - 5.7973983605280824e-6*_t101 + 7.246747950660103e-6*_t102 - 2.8986991802640412e-6*_t318 + 2.8986991802640412e-6*_t320 - 2.8986991802640412e-6*_t322 + 8.6960975407921253e-6*_t323 - 1.7392195081584251e-5*_t324 + 2.8986991802640412e-5*_t325 + 5.7973983605280824e-6*_t326 - _t327*_t328 + _t327*_t329 - 1.7392195081584251e-5*_t330 + 1.1594796721056165e-5*_t331 - 2.8986991802640412e-5*_t332 + 1.4493495901320206e-5*_t333 + 1.4493495901320206e-6*_t65 - 2.8986991802640412e-6*_t99);
  const double _t337 = -_t334*(8.6960975407921253e-6*_t100 - 1.1594796721056165e-5*_t101 + 1.4493495901320206e-5*_t102 - 5.7973983605280824e-6*_t318 + 5.7973983605280824e-6*_t320 - 5.7973983605280824e-6*_t322 + 1.7392195081584251e-5*_t323 - 3.4784390163168501e-5*_t324 + 5.7973983605280824e-5*_t325 + 1.1594796721056165e-5*_t326 - _t328*_t336 + _t329*_t336 - 3.4784390163168501e-5*_t330 + 2.318959344211233e-5*_t331 - 5.7973983605280824e-5*_t332 + 2.8986991802640412e-5*_t333 + 2.8986991802640412e-6*_t65 - 5.7973983605280824e-6*_t99);

  const double zk = _hc0[0]*_t40;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*_t40*(_t44 + _t45*_t47) - _t41 - _t87*(_t56 - _t61*_t63 + 0.0006950658458333332*my_piecewise3(_t16, 0, _t55) + 0.0006950658458333332*my_piecewise3(_t24, 0, _t51));
  const double dF_dnb = -_t1*_t91 - _t41 - _t87*(_t56 - _t63*_t98 + 0.0006950658458333332*my_piecewise3(_t16, 0, _t93) + 0.0006950658458333332*my_piecewise3(_t24, 0, _t96));
  const double dF_dgaa = _t108;
  const double dF_dgab = -_t107*(0.0041703950749999996*_t100 - 0.0055605267666666656*_t101 + 0.0069506584583333315*_t102 + 0.0027802633833333328*_t103 + 0.0041703950749999996*_t104 + 0.0055605267666666656*_t105 + 0.0069506584583333315*_t106 + 0.0013901316916666664*_t65 + 0.0013901316916666664*_t67 - 0.0027802633833333328*_t99);
  const double dF_dgbb = _t108;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*_t40*(-_t109*_t114 + 0.6e1*_t109*_t5*(_hc0[2]*_t120 + _t119) + _t111 - _t117) + (0.1e1 / 0.3e1)*_t110*_t40 - 0.1e1 / 0.3e1*_t164*_t166 - 0.2e1*_t165 - _t236*(_t168*_t169 + _t168*_t181 - _t168*_t183 + _t168*_t187 - _t170*_t173 - _t170*_t175 - _t170*_t176 + _t177*_t179 - _t177*_t185 + _t177*_t189 - _t190*_t192 - _t190*_t194 - _t190*_t196 + _t199*_t205 + _t206*_t208 + _t206*_t210 + _t206*_t212 + _t206*_t214 + _t223*_t225 + _t223*_t226 - _t223*_t227 + _t223*_t228 - _t223*_t229 + _t223*_t230 + _t223*_t231 + _t223*_t232 + _t223*_t233 + _t223*_t234);
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*_t40*(-_t120*_t238 + _t241) + (0.1e1 / 0.6e1)*_t110*_t40 + (0.1e1 / 0.6e1)*_t13*_t132*_t163*_t2*_t42*_t7*_t89*_t9 - _t165 - 0.1e1 / 0.6e1*_t166*_t247 - _t236*(_t169*_t249 - _t173*_t250 - _t175*_t250 - _t176*_t250 + _t179*_t254 + _t181*_t249 - _t183*_t249 - _t185*_t254 + _t187*_t249 + _t189*_t254 - _t192*_t257 - _t194*_t257 - _t196*_t257 + _t204*_t253 + _t208*_t256 + _t210*_t256 + _t212*_t256 + _t214*_t256 + _t225*_t263 + _t226*_t263 - _t227*_t263 + _t228*_t263 - _t229*_t263 + _t230*_t263 + _t231*_t263 + _t232*_t263 + _t233*_t263 + _t234*_t263) - _t248 - _t91;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*_t40*(_t238*_t45*_t88 + _t264) + (0.1e1 / 0.3e1)*_t13*_t163*_t2*_t246*_t42*_t7*_t89*_t9 - _t236*(_t169*_t265 - _t173*_t266 - _t175*_t266 - _t176*_t266 + _t179*_t267 + _t181*_t265 - _t183*_t265 - _t185*_t267 + _t187*_t265 + _t189*_t267 - _t192*_t268 - _t194*_t268 - _t196*_t268 + _t208*_t270 + _t210*_t270 + _t212*_t270 + _t214*_t270 + _t225*_t271 + _t226*_t271 - _t227*_t271 + _t228*_t271 - _t229*_t271 + _t230*_t271 + _t231*_t271 + _t232*_t271 + _t233*_t271 + _t234*_t271 + _t253*_t269) - 0.2e1*_t248 - 0.1e1 / 0.3e1*_t90;
  const double d2F_dna_dgaa = _t301;
  const double d2F_dna_dgab = -_t235*(_t132*_t302 + _t132*_t305 + _t132*_t308 + _t132*_t310 + _t132*_t311 - _t173*_t303 - _t175*_t303 - _t176*_t303 - _t182*_t281*_t306 + _t198*_t303 + _t203*_t225 + _t203*_t226 - _t203*_t227 + _t203*_t228 - _t203*_t229 + _t203*_t230 + _t203*_t231 + _t203*_t232 + _t203*_t233 + _t203*_t234 + _t280*_t313 + _t285*_t304 - _t288*_t307 + _t290*_t309 + _t292*_t306 - _t294*_t304 + _t295*_t304 - _t296*_t307 - _t298*_t309 + _t314);
  const double d2F_dna_dgbb = _t301;
  const double d2F_dnb_dgaa = _t315;
  const double d2F_dnb_dgab = _t235*(0.0083407901499999992*_t126*_t13*_t135*_t140*_t2*_t246*_t8*_t9*params->sogga11_b[2] + 0.016681580299999998*_t126*_t13*_t135*_t146*_t2*_t246*_t8*_t9*params->sogga11_b[4] + 0.050044740899999995*_t126*_t13*_t143*_t172*_t2*_t246*_t8*_t9*params->sogga11_b[4] + 0.025022370449999998*_t126*_t13*_t151*_t174*_t2*_t246*_t8*_t9*params->sogga11_a[3] + 0.050044740899999995*_t126*_t13*_t154*_t174*_t2*_t246*_t8*_t9*params->sogga11_a[4] + 0.083407901499999965*_t126*_t13*_t157*_t174*_t2*_t246*_t8*_t9*params->sogga11_a[5] + 0.0083407901499999992*_t126*_t13*_t172*_t2*_t246*_t8*_t9*params->sogga11_b[2] + 0.0083407901499999992*_t126*_t13*_t174*_t2*_t246*_t8*_t9*params->sogga11_a[2] + (0.1e1 / 0.6e1)*_t126*_t13*_t224*_t312*_t89 + 0.2e1*_t135*_t140*_t224*_t252*params->sogga11_b[2] + 0.4e1*_t135*_t146*_t224*_t252*params->sogga11_b[4] - _t198*_t246*_t287 - _t225*_t252 - _t226*_t252 - _t228*_t252 - _t230*_t252 - _t231*_t252 - _t232*_t252 - _t233*_t252 - _t234*_t252 - 0.083407901499999965*_t246*_t290 - 0.016681580299999998*_t246*_t292 - _t246*_t302 - _t246*_t305 - _t246*_t308 - _t246*_t310 - _t246*_t311 - _t285*_t316 - _t295*_t316 - _t314);
  const double d2F_dnb_dgbb = _t315;
  const double d2F_dgaa2 = _t335;
  const double d2F_dgaa_dgab = _t337;
  const double d2F_dgaa_dgbb = _t335;
  const double d2F_dgab2 = -_t334*(1.7392195081584251e-5*_t100 - 2.318959344211233e-5*_t101 + 2.8986991802640412e-5*_t102 - 1.1594796721056165e-5*_t318 + 1.1594796721056165e-5*_t320 - 1.1594796721056165e-5*_t322 + 3.4784390163168501e-5*_t323 - 6.9568780326337003e-5*_t324 + 0.00011594796721056165*_t325 + 2.318959344211233e-5*_t326 - _t328*_t338 + _t329*_t338 - 6.9568780326337003e-5*_t330 + 4.6379186884224659e-5*_t331 - 0.00011594796721056165*_t332 + 5.7973983605280824e-5*_t333 + 5.7973983605280824e-6*_t65 - 1.1594796721056165e-5*_t99);
  const double d2F_dgab_dgbb = _t337;
  const double d2F_dgbb2 = _t335;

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
