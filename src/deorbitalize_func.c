/*
  Copyright (C) 2006-2007 M.A.L. Marques
                2018-2019 Susi Lehtola
                2019 X. Andrade

  This Source Code Form is subject to the terms of the Mozilla Public
  License, v. 2.0. If a copy of the MPL was not distributed with this
  file, You can obtain one at http://mozilla.org/MPL/2.0/.
*/


#include "util.h"

#define is_mgga(id)   ((id) == XC_FAMILY_MGGA || (id) == XC_FAMILY_HYB_MGGA)
#define is_gga(id)    ((id) == XC_FAMILY_GGA || (id) == XC_FAMILY_HYB_GGA || is_mgga(id))
#define is_lda(id)    ((id) == XC_FAMILY_LDA || (id) == XC_FAMILY_HYB_LDA ||  is_gga(id))

/* Due to the fact that some functionals do not depend on tau or lapl,
   some variables may remain uninitialized when evaluating the ked or
   mgga functionals. Therefore, *all* variables should be explicitly
   initialized to zero here!
*/

void
xc_mgga_vars_allocate_all(int family, size_t np, const xc_dimensions *dim,
                     int do_zk, int do_vrho, int do_v2rho2, int do_v3rho3, int do_v4rho4,
                     double **zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ))
{
  xc_mgga_vars_allocate_all_flags(family, np, dim, do_zk, do_vrho, do_v2rho2, do_v3rho3, do_v4rho4,
                                  zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ), 0);
}

void
xc_mgga_vars_allocate_all_flags(int family, size_t np, const xc_dimensions *dim,
                     int do_zk, int do_vrho, int do_v2rho2, int do_v3rho3, int do_v4rho4,
                     double **zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ), int flags)
{
  /* allocate buffers */
  if(do_zk){
    *zk = (double *) libxc_malloc_flags(sizeof(double)*np*dim->zk, flags);
    libxc_memset_flags(*zk, 0, dim->zk*np*sizeof(double), flags);
  }

#ifndef XC_DONT_COMPILE_VXC
  if(do_vrho){
    *vrho = (double *) libxc_malloc_flags(sizeof(double)*np*dim->vrho, flags);
    libxc_memset_flags(*vrho,   0, dim->vrho  *np*sizeof(double), flags);
    if(is_gga(family)){
      *vsigma = (double *) libxc_malloc_flags(sizeof(double)*np*dim->vsigma, flags);
      libxc_memset_flags(*vsigma, 0, dim->vsigma*np*sizeof(double), flags);
    }
    if(is_mgga(family)){
      *vlapl = (double *) libxc_malloc_flags(sizeof(double)*np*dim->vlapl, flags);
      libxc_memset_flags(*vlapl,  0, dim->vlapl *np*sizeof(double), flags);
      *vtau  = (double *) libxc_malloc_flags(sizeof(double)*np*dim->vtau, flags);
      libxc_memset_flags(*vtau,   0, dim->vtau  *np*sizeof(double), flags);
    }
  }

#ifndef XC_DONT_COMPILE_FXC
  if(do_v2rho2){
    *v2rho2 = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2rho2, flags);
     libxc_memset_flags(*v2rho2,     0, dim->v2rho2     *np*sizeof(double), flags);
    if(is_gga(family)){
      *v2rhosigma  = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2rhosigma, flags);
      libxc_memset_flags(*v2rhosigma, 0, dim->v2rhosigma *np*sizeof(double), flags);
      *v2sigma2    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2sigma2, flags);
      libxc_memset_flags(*v2sigma2,   0, dim->v2sigma2   *np*sizeof(double), flags);
    }
    if(is_mgga(family)){
      *v2rholapl   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2rholapl, flags);
      libxc_memset_flags(*v2rholapl,   0, dim->v2rholapl  *np*sizeof(double), flags);
      *v2rhotau    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2rhotau, flags);
      libxc_memset_flags(*v2rhotau,   0, dim->v2rhotau   *np*sizeof(double), flags);
      *v2sigmalapl = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2sigmalapl, flags);
      libxc_memset_flags(*v2sigmalapl, 0, dim->v2sigmalapl*np*sizeof(double), flags);
      *v2sigmatau  = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2sigmatau, flags);
      libxc_memset_flags(*v2sigmatau, 0, dim->v2sigmatau *np*sizeof(double), flags);
      *v2lapl2     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2lapl2, flags);
      libxc_memset_flags(*v2lapl2,     0, dim->v2lapl2    *np*sizeof(double), flags);
      *v2lapltau   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2lapltau, flags);
      libxc_memset_flags(*v2lapltau,   0, dim->v2lapltau  *np*sizeof(double), flags);
      *v2tau2      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v2tau2, flags);
      libxc_memset_flags(*v2tau2,     0, dim->v2tau2     *np*sizeof(double), flags);
    }
  }

#ifndef XC_DONT_COMPILE_KXC
  if(do_v3rho3){
    *v3rho3      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rho3, flags);
    libxc_memset_flags(*v3rho3,        0, dim->v3rho3       *np*sizeof(double), flags);
    if(is_gga(family)){
      *v3rho2sigma = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rho2sigma, flags);
      libxc_memset_flags(*v3rho2sigma,   0, dim->v3rho2sigma  *np*sizeof(double), flags);
      *v3rhosigma2 = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rhosigma2, flags);
      libxc_memset_flags(*v3rhosigma2,   0, dim->v3rhosigma2  *np*sizeof(double), flags);
      *v3sigma3    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigma3, flags);
      libxc_memset_flags(*v3sigma3,      0, dim->v3sigma3     *np*sizeof(double), flags);
    }
    if(is_mgga(family)){
      *v3rho2lapl     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rho2lapl, flags);
      libxc_memset_flags(*v3rho2lapl,     0, dim->v3rho2lapl    *np*sizeof(double), flags);
      *v3rho2tau      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rho2tau, flags);
      libxc_memset_flags(*v3rho2tau,     0, dim->v3rho2tau    *np*sizeof(double), flags);
      *v3rhosigmalapl = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rhosigmalapl, flags);
      libxc_memset_flags(*v3rhosigmalapl, 0, dim->v3rhosigmalapl*np*sizeof(double), flags);
      *v3rhosigmatau  = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rhosigmatau, flags);
      libxc_memset_flags(*v3rhosigmatau, 0, dim->v3rhosigmatau*np*sizeof(double), flags);
      *v3rholapl2     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rholapl2, flags);
      libxc_memset_flags(*v3rholapl2,     0, dim->v3rholapl2    *np*sizeof(double), flags);
      *v3rholapltau   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rholapltau, flags);
      libxc_memset_flags(*v3rholapltau,   0, dim->v3rholapltau  *np*sizeof(double), flags);
      *v3rhotau2      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3rhotau2, flags);
      libxc_memset_flags(*v3rhotau2,     0, dim->v3rhotau2    *np*sizeof(double), flags);
      *v3sigma2lapl   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigma2lapl, flags);
      libxc_memset_flags(*v3sigma2lapl,   0, dim->v3sigma2lapl  *np*sizeof(double), flags);
      *v3sigma2tau    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigma2tau, flags);
      libxc_memset_flags(*v3sigma2tau,   0, dim->v3sigma2tau  *np*sizeof(double), flags);
      *v3sigmalapl2   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigmalapl2, flags);
      libxc_memset_flags(*v3sigmalapl2,   0, dim->v3sigmalapl2  *np*sizeof(double), flags);
      *v3sigmalapltau = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigmalapltau, flags);
      libxc_memset_flags(*v3sigmalapltau, 0, dim->v3sigmalapltau*np*sizeof(double), flags);
      *v3sigmatau2    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3sigmatau2, flags);
      libxc_memset_flags(*v3sigmatau2,   0, dim->v3sigmatau2  *np*sizeof(double), flags);
      *v3lapl3        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3lapl3, flags);
      libxc_memset_flags(*v3lapl3,        0, dim->v3lapl3       *np*sizeof(double), flags);
      *v3lapl2tau     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3lapl2tau, flags);
      libxc_memset_flags(*v3lapl2tau,     0, dim->v3lapl2tau    *np*sizeof(double), flags);
      *v3lapltau2     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3lapltau2, flags);
      libxc_memset_flags(*v3lapltau2,     0, dim->v3lapltau2    *np*sizeof(double), flags);
      *v3tau3         = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v3tau3, flags);
      libxc_memset_flags(*v3tau3,        0, dim->v3tau3       *np*sizeof(double), flags);
    }
  }

#ifndef XC_DONT_COMPILE_LXC
  if(do_v4rho4){
    *v4rho4            = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho4, flags);
    libxc_memset_flags(*v4rho4,         0, dim->v4rho4        *np*sizeof(double), flags);
    if(is_gga(family)){
      *v4rho3sigma       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho3sigma, flags);
      libxc_memset_flags(*v4rho3sigma,    0, dim->v4rho3sigma   *np*sizeof(double), flags);
      *v4rho2sigma2      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2sigma2, flags);
      libxc_memset_flags(*v4rho2sigma2,   0, dim->v4rho2sigma2  *np*sizeof(double), flags);
      *v4rhosigma3       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigma3, flags);
      libxc_memset_flags(*v4rhosigma3,    0, dim->v4rhosigma3   *np*sizeof(double), flags);
      *v4sigma4          = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma4, flags);
      libxc_memset_flags(*v4sigma4,       0, dim->v4sigma4      *np*sizeof(double), flags);
    }
    if(is_mgga(family)){
      *v4rho3lapl        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho3lapl, flags);
      libxc_memset_flags(*v4rho3lapl,        0, dim->v4rho3lapl       *np*sizeof(double), flags);
      *v4rho3tau         = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho3tau, flags);
      libxc_memset_flags(*v4rho3tau,      0, dim->v4rho3tau     *np*sizeof(double), flags);
      *v4rho2sigmalapl   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2sigmalapl, flags);
      libxc_memset_flags(*v4rho2sigmalapl,   0, dim->v4rho2sigmalapl  *np*sizeof(double), flags);
      *v4rho2sigmatau    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2sigmatau, flags);
      libxc_memset_flags(*v4rho2sigmatau, 0, dim->v4rho2sigmatau*np*sizeof(double), flags);
      *v4rho2lapl2       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2lapl2, flags);
      libxc_memset_flags(*v4rho2lapl2,       0, dim->v4rho2lapl2      *np*sizeof(double), flags);
      *v4rho2lapltau     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2lapltau, flags);
      libxc_memset_flags(*v4rho2lapltau,     0, dim->v4rho2lapltau    *np*sizeof(double), flags);
      *v4rho2tau2        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rho2tau2, flags);
      libxc_memset_flags(*v4rho2tau2,     0, dim->v4rho2tau2    *np*sizeof(double), flags);
      *v4rhosigma2lapl   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigma2lapl, flags);
      libxc_memset_flags(*v4rhosigma2lapl,   0, dim->v4rhosigma2lapl  *np*sizeof(double), flags);
      *v4rhosigma2tau    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigma2tau, flags);
      libxc_memset_flags(*v4rho2sigmatau, 0, dim->v4rho2sigmatau*np*sizeof(double), flags);
      *v4rhosigmalapl2   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigmalapl2, flags);
      libxc_memset_flags(*v4rhosigmalapl2,   0, dim->v4rhosigmalapl2  *np*sizeof(double), flags);
      *v4rhosigmalapltau = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigmalapltau, flags);
      libxc_memset_flags(*v4rhosigmalapltau, 0, dim->v4rhosigmalapltau*np*sizeof(double), flags);
      *v4rhosigmatau2    = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhosigmatau2, flags);
      libxc_memset_flags(*v4rhosigmatau2, 0, dim->v4rhosigmatau2*np*sizeof(double), flags);
      *v4rholapl3        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rholapl3, flags);
      libxc_memset_flags(*v4rholapl3,        0, dim->v4rholapl3       *np*sizeof(double), flags);
      *v4rholapl2tau     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rholapl2tau, flags);
      libxc_memset_flags(*v4rholapl2tau,     0, dim->v4rholapl2tau    *np*sizeof(double), flags);
      *v4rholapltau2     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rholapltau2, flags);
      libxc_memset_flags(*v4rholapltau2,     0, dim->v4rholapltau2    *np*sizeof(double), flags);
      *v4rhotau3         = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4rhotau3, flags);
      libxc_memset_flags(*v4rhotau3,      0, dim->v4rhotau3     *np*sizeof(double), flags);
      *v4sigma3lapl      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma3lapl, flags);
      libxc_memset_flags(*v4sigma3lapl,      0, dim->v4sigma3lapl     *np*sizeof(double), flags);
      *v4sigma3tau       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma3tau, flags);
      libxc_memset_flags(*v4sigma3tau,    0, dim->v4sigma3tau   *np*sizeof(double), flags);
      *v4sigma2lapl2     = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma2lapl2, flags);
      libxc_memset_flags(*v4sigma2lapl2,     0, dim->v4sigma2lapl2    *np*sizeof(double), flags);
      *v4sigma2lapltau   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma2lapltau, flags);
      libxc_memset_flags(*v4sigma2lapltau,   0, dim->v4sigma2lapltau  *np*sizeof(double), flags);
      *v4sigma2tau2      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigma2tau2, flags);
      libxc_memset_flags(*v4sigma2tau2,   0, dim->v4sigma2tau2  *np*sizeof(double), flags);
      *v4sigmalapl3      = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigmalapl3, flags);
      libxc_memset_flags(*v4sigmalapl3,      0, dim->v4sigmalapl3     *np*sizeof(double), flags);
      *v4sigmalapl2tau   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigmalapl2tau, flags);
      libxc_memset_flags(*v4sigmalapl2tau,   0, dim->v4sigmalapl2tau  *np*sizeof(double), flags);
      *v4sigmalapltau2   = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigmalapltau2, flags);
      libxc_memset_flags(*v4sigmalapl2tau,   0, dim->v4sigmalapl2tau  *np*sizeof(double), flags);
      *v4sigmatau3       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4sigmatau3, flags);
      libxc_memset_flags(*v4sigmatau3,    0, dim->v4sigmatau3   *np*sizeof(double), flags);
      *v4lapl4           = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4lapl4, flags);
      libxc_memset_flags(*v4lapl4,           0, dim->v4lapl4          *np*sizeof(double), flags);
      *v4lapl3tau        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4lapl3tau, flags);
      libxc_memset_flags(*v4lapl3tau,        0, dim->v4lapl3tau       *np*sizeof(double), flags);
      *v4lapl2tau2       = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4lapl2tau2, flags);
      libxc_memset_flags(*v4lapl2tau2,       0, dim->v4lapl2tau2      *np*sizeof(double), flags);
      *v4lapltau3        = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4lapltau3, flags);
      libxc_memset_flags(*v4lapltau3,        0, dim->v4lapltau3       *np*sizeof(double), flags);
      *v4tau4            = (double *) libxc_malloc_flags(sizeof(double)*np*dim->v4tau4, flags);
      libxc_memset_flags(*v4tau4,         0, dim->v4tau4        *np*sizeof(double), flags);
    }
  }
#endif
#endif
#endif
#endif
}

void
xc_mgga_vars_free_all(double *zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ))
{

  xc_mgga_vars_free_all_flags(zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ), 0);

}

void
xc_mgga_vars_free_all_flags(double *zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ), int flags)
{
#define safe_free(pt, flags) do { if(pt != NULL) libxc_free_flags(pt, flags); } while (0)
  /* deallocate internal buffers */
  safe_free(zk, flags);
#ifndef XC_DONT_COMPILE_VXC
  safe_free(vrho, flags);
  safe_free(vsigma, flags);
  safe_free(vlapl, flags);
  safe_free(vtau, flags);

#ifndef XC_DONT_COMPILE_FXC
  safe_free(v2rho2, flags); safe_free(v2rhosigma, flags); safe_free(v2rholapl, flags); safe_free(v2rhotau, flags);
  safe_free(v2sigma2, flags); safe_free(v2sigmalapl, flags); safe_free(v2sigmatau, flags);
  safe_free(v2lapl2, flags); safe_free(v2lapltau, flags); safe_free(v2tau2, flags);

#ifndef XC_DONT_COMPILE_KXC
  safe_free(v3rho3, flags); safe_free(v3rho2sigma, flags); safe_free(v3rho2lapl, flags); safe_free(v3rho2tau, flags);
  safe_free(v3rhosigma2, flags); safe_free(v3rhosigmalapl, flags); safe_free(v3rhosigmatau, flags);
  safe_free(v3rholapl2, flags); safe_free(v3rholapltau, flags); safe_free(v3rhotau2, flags);
  safe_free(v3sigma3, flags); safe_free(v3sigma2lapl, flags); safe_free(v3sigma2tau, flags);
  safe_free(v3sigmalapl2, flags); safe_free(v3sigmalapltau, flags); safe_free(v3sigmatau2, flags);
  safe_free(v3lapl3, flags); safe_free(v3lapl2tau, flags); safe_free(v3lapltau2, flags); safe_free(v3tau3, flags);

#ifndef XC_DONT_COMPILE_LXC
  safe_free(v4rho4, flags); safe_free(v4rho3sigma, flags); safe_free(v4rho3lapl, flags); safe_free(v4rho3tau, flags);
  safe_free(v4rho2sigma2, flags); safe_free(v4rho2sigmalapl, flags); safe_free(v4rho2sigmatau, flags);
  safe_free(v4rho2lapl2, flags); safe_free(v4rho2lapltau, flags); safe_free(v4rho2tau2, flags);
  safe_free(v4rhosigma3, flags); safe_free(v4rhosigma2lapl, flags); safe_free(v4rhosigma2tau, flags);
  safe_free(v4rhosigmalapl2, flags); safe_free(v4rhosigmalapltau, flags); safe_free(v4rhosigmatau2, flags);
  safe_free(v4rholapl3, flags); safe_free(v4rholapl2tau, flags); safe_free(v4rholapltau2, flags); safe_free(v4rhotau3, flags);
  safe_free(v4sigma4, flags); safe_free(v4sigma3lapl, flags); safe_free(v4sigma3tau, flags); safe_free(v4sigma2lapl2, flags);
  safe_free(v4sigma2lapltau, flags); safe_free(v4sigma2tau2, flags); safe_free(v4sigmalapl3, flags); safe_free(v4sigmalapl2tau, flags);
  safe_free(v4sigmalapltau2, flags); safe_free(v4sigmatau3, flags); safe_free(v4lapl4, flags); safe_free(v4lapl3tau, flags);
  safe_free(v4lapl2tau2, flags); safe_free(v4lapltau3, flags); safe_free(v4tau4, flags);
#endif
#endif
#endif
#endif
#undef safe_free
}

void
xc_mgga_evaluate_functional(const xc_func_type *func, size_t np,
                            const double *rho, const double *sigma, const double *lapl, const double *tau,
                            double *zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ))
{
  double *mzk = NULL;

  if(func->info->flags & XC_FLAGS_HAVE_EXC)
    mzk = zk;
  
  /* Evaluate the functional */
  switch(func->info->family){
  case XC_FAMILY_LDA:
  case XC_FAMILY_HYB_LDA:
    xc_lda(func, np, rho,
           mzk LDA_OUT_PARAMS_NO_EXC(XC_COMMA, ));
    break;
  case XC_FAMILY_GGA:
  case XC_FAMILY_HYB_GGA:
    xc_gga(func, np, rho, sigma,
           mzk GGA_OUT_PARAMS_NO_EXC(XC_COMMA, ));
    break;
  case XC_FAMILY_MGGA:
  case XC_FAMILY_HYB_MGGA:
    xc_mgga(func, np, rho, sigma, lapl, tau,
            mzk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ));
    break;
  }
}

/* initializes the mixing */
void
xc_deorbitalize_init(xc_func_type *p, int mgga_id, int ked_id)
{
  assert(p != NULL && p->func_aux == NULL);
  int flags = p->info->flags;
  /* allocate structures needed for */
  p->n_func_aux = 2;
  p->func_aux   = (xc_func_type **) libxc_malloc_flags(2*sizeof(xc_func_type *), flags);

  p->func_aux[0] = (xc_func_type *) libxc_malloc_flags(sizeof(xc_func_type), flags);
  p->func_aux[1] = (xc_func_type *) libxc_malloc_flags(sizeof(xc_func_type), flags);

  xc_func_init_flags (p->func_aux[0], mgga_id, p->nspin, flags);
  xc_func_init_flags (p->func_aux[1], ked_id,  p->nspin, flags);
}

GPU_FUNCTION static void
xc_deorbitalize_func_combine_update(const xc_func_type *func, size_t ii, const double *null,
                                    double *zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *,      ),
                                    double *mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, mgga_),
                                    double *ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ked1_),
                                    double *ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ked2_)) {
  if(zk != NULL){
    *zk = *mgga_zk;
  }

#ifndef XC_DONT_COMPILE_VXC
  if(vrho != NULL){
#include "maple2c/deorbitalize_1.c"
  }
#ifndef XC_DONT_COMPILE_FXC
  if(v2rho2 != NULL){
#include "maple2c/deorbitalize_2.c"
  }
#ifndef XC_DONT_COMPILE_KXC
  if(v3rho3 != NULL){
#include "maple2c/deorbitalize_3.c"
  }
#ifndef XC_DONT_COMPILE_LXC
  if(v4rho4 != NULL){
#include "maple2c/deorbitalize_4.c"
  }
#endif
#endif
#endif
#endif
}
GPU_FUNCTION static void
xc_deorbitalize_func_combine_kernel(const xc_func_type *func, size_t ii, const double **null,
                                    double **zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **,      ),
                                    double **mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, mgga_),
                                    double **ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked1_),
                                    double **ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked2_)) {
  xc_deorbitalize_func_combine_update(func, ii, *null,
                                      *zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *,      ),
                                      *mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, mgga_),
                                      *ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, ked1_),
                                      *ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, ked2_));
  internal_counters_mgga_next(&(func->dim), 0, null, null, null, null,
                              zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ));
  internal_counters_mgga_next(&(func->func_aux[0]->dim), 0, null, null, null, null,
                              mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_));
  internal_counters_mgga_next(&(func->func_aux[1]->dim), 0, null, null, null, null,
                              ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_));
  if(func->nspin == XC_POLARIZED){
    internal_counters_mgga_next(&(func->func_aux[1]->dim), 0, null, null, null, null,
                                ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
  }
}

GPU_FUNCTION static void
xc_deorbitalize_func_reset_kernel(const xc_func_type *func, size_t np, const double **null,
                                    double **mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, mgga_),
                                    double **ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked1_),
                                    double **ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked2_)) {
  internal_counters_mgga_random(&(func->func_aux[0]->dim), -np, 0, null, null, null, null,
                                mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_));
  internal_counters_mgga_random(&(func->func_aux[1]->dim), -np, 0, null, null, null, null,
                                ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_));
  if(func->nspin == XC_POLARIZED){
    internal_counters_mgga_random(&(func->func_aux[1]->dim), -np, 0, null, null, null, null,
                                  ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
  }
}

#ifdef HAVE_CUDA
__global__ static void
xc_deorbitalize_func_combine_gpu(const xc_func_type *pgpu, size_t np, const double **null,
                                 double **zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **,      ),
                                 double **mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, mgga_),
                                 double **ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked1_),
                                 double **ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked2_)) {
  for (size_t ii = 0; ii < np; ++ii) {
    xc_deorbitalize_func_combine_kernel(pgpu, ii, null,
                                        zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA,      ),
                                        mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_),
                                        ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_),
                                        ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
  }
  xc_deorbitalize_func_reset_kernel(pgpu, np, null,
                                    mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_),
                                    ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_),
                                    ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
}
#endif

static void
xc_deorbitalize_func_combine(const xc_func_type *p, size_t np, const double **null,
                             double **zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **,      ),
                             double **mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, mgga_),
                             double **ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked1_),
                             double **ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double **, ked2_)) {
  if ((p->info->flags & (XC_FLAGS_ON_DEVICE | XC_FLAGS_ON_HOST)) == XC_FLAGS_ON_DEVICE) {
#ifdef HAVE_CUDA
    xc_func_type *pgpu = (xc_func_type *)libxc_malloc_flags(sizeof(xc_func_type), p->info->flags);
    libxc_memcpy_flags(pgpu, p, sizeof(xc_func_type), p->info->flags);

    xc_deorbitalize_func_combine_gpu<<<1, 1>>>(pgpu, np, null,
                                               zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA,      ),
                                               mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_),
                                               ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_),
                                               ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
    libxc_check_device_err(cudaPeekAtLastError());

    libxc_free_flags(pgpu, p->info->flags);
#else
    fprintf(stderr, "%s:%d: in %s: libxc was compiled without GPU support\n", __FILE__, __LINE__, __func__);
    exit(EXIT_FAILURE);
#endif
  } else if ((p->info->flags & (XC_FLAGS_ON_DEVICE | XC_FLAGS_ON_HOST)) == XC_FLAGS_ON_HOST) {
    for (size_t ii = 0; ii < np; ++ii) {
      xc_deorbitalize_func_combine_kernel(p, ii, null,
                                          zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA,      ),
                                          mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_),
                                          ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_),
                                          ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
    }
    xc_deorbitalize_func_reset_kernel(p, np, null,
                                      mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_),
                                      ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_),
                                      ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));
  } else {
    fprintf(stderr, "%s:%d: in %s: neither XC_FLAGS_ON_DEVICE nor XC_FLAGS_ON_HOST is set\n", __FILE__, __LINE__, __func__);
    exit(EXIT_FAILURE);
  }
}

void
xc_deorbitalize_func_work(const xc_func_type *func, size_t np,
                     const double *rho, const double *sigma, const double *lapl, const double *tau,
                     double *zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA double *, ))
{
  int flags = func->info->flags;
  double *mtau = NULL;
  const double *null = NULL;
  double *mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, mgga_);
  double *ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, ked1_);
  double *ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA *, ked2_);
  size_t ii;
  int order = -1;

  if(zk     != NULL) order = 0;
  if(vrho   != NULL) order = 1;
  if(v2rho2 != NULL) order = 2;
  if(v3rho3 != NULL) order = 3;
  if(v4rho4 != NULL) order = 4;

  if(order < 0) return;

  /* prepare buffers that will hold the results from the individual functionals */
  mgga_zk MGGA_OUT_PARAMS_NO_EXC(=, mgga_ ) = NULL;
  ked1_zk MGGA_OUT_PARAMS_NO_EXC(=, ked1_ ) = NULL;
  ked2_zk MGGA_OUT_PARAMS_NO_EXC(=, ked2_ ) = NULL;

  /* allocate buffers */
  xc_mgga_vars_allocate_all_flags(func->func_aux[0]->info->family, np, &(func->func_aux[0]->dim),
                       order >= 0, order >= 1, order >= 2, order >= 3, order >= 4,
                       &mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, mgga_), func->func_aux[0]->info->flags);
  xc_mgga_vars_allocate_all_flags(func->func_aux[1]->info->family, np, &(func->func_aux[1]->dim),
                       order >= 0, order >= 1, order >= 2, order >= 3, order >= 4,
                       &ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, ked1_), func->func_aux[1]->info->flags);

  if(func->nspin == XC_UNPOLARIZED){
    mtau = (double *) libxc_malloc_flags(sizeof(double)*np, flags);
  }else{
    mtau = (double *) libxc_malloc_flags(2*sizeof(double)*np, flags);
    xc_mgga_vars_allocate_all_flags(func->func_aux[1]->info->family, np, &(func->func_aux[1]->dim),
                         order >= 0, order >= 1, order >= 2, order >= 3, order >= 4,
                         &ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, ked2_), func->func_aux[1]->info->flags);
  }

  /* evaluate the kinetic energy functional */
  if(func->nspin == XC_UNPOLARIZED){
    xc_mgga_evaluate_functional(func->func_aux[1], np, rho, sigma, lapl, NULL,
                           ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_));
  }else{
    double *mrho   = (double *) libxc_calloc_flags(2*np, sizeof(double), flags);
    double *msigma = (double *) libxc_calloc_flags(3*np, sizeof(double), flags);
    double *mlapl  = (double *) libxc_calloc_flags(2*np, sizeof(double), flags);

    libxc_memcpy_2d_flags(mrho,   2*sizeof(double), rho,   2*sizeof(double), sizeof(double), np, flags);
    libxc_memcpy_2d_flags(msigma, 3*sizeof(double), sigma, 3*sizeof(double), sizeof(double), np, flags);
    libxc_memcpy_2d_flags(mlapl,  2*sizeof(double), lapl,  2*sizeof(double), sizeof(double), np, flags);
    xc_mgga_evaluate_functional(func->func_aux[1], np, mrho, msigma, mlapl, NULL,
                           ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_));

    libxc_memcpy_2d_flags(mrho,   2*sizeof(double), rho   + 1, 2*sizeof(double), sizeof(double), np, flags);
    libxc_memcpy_2d_flags(msigma, 3*sizeof(double), sigma + 2, 3*sizeof(double), sizeof(double), np, flags);
    libxc_memcpy_2d_flags(mlapl,  2*sizeof(double), lapl  + 1, 2*sizeof(double), sizeof(double), np, flags);
    xc_mgga_evaluate_functional(func->func_aux[1], np, mrho, msigma, mlapl, NULL,
                           ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_));

    libxc_free_flags(mrho,   flags);
    libxc_free_flags(msigma, flags);
    libxc_free_flags(mlapl,  flags);
  }

  /* now evaluate the mgga functional */
  if(func->nspin == XC_UNPOLARIZED){
    libxc_memcpy_flags(mtau, rho, np*sizeof(double), flags);
    for(ii=0; ii<np; ii++){
      mtau[ii] *= ked1_zk[ii];
    }
  }else{
    libxc_memcpy_flags(mtau, rho, 2*np*sizeof(double), flags);
    for(ii=0; ii<np; ii++){
      mtau[2*ii    ] *= ked1_zk[ii];
      mtau[2*ii + 1] *= ked2_zk[ii];
    }
  }
  xc_mgga_evaluate_functional(func->func_aux[0], np, rho, sigma, lapl, mtau,
                         mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_));
  libxc_free_flags(mtau, flags);

  /* now we have to combine the results */
  xc_deorbitalize_func_combine(func, np, &null,
                               &zk      MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &,      ),
                               &mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, mgga_),
                               &ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, ked1_),
                               &ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA &, ked2_));

  /* deallocate the memory */
  xc_mgga_vars_free_all_flags(mgga_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, mgga_), flags);
  xc_mgga_vars_free_all_flags(ked1_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked1_), flags);
  if(func->nspin == XC_POLARIZED){
    xc_mgga_vars_free_all_flags(ked2_zk MGGA_OUT_PARAMS_NO_EXC(XC_COMMA, ked2_), flags);
  }
}

static void
deorb_new(const xc_func_type *func, size_t np,
          const double *rho, const double *sigma, const double *lapl, const double *tau,
          xc_mgga_out_params *out)
{
  xc_deorbitalize_func_work(func, np, rho, sigma, lapl, tau,
                            out->zk, out->vrho, out->vsigma, out->vlapl, out->vtau,
                            out->v2rho2, out->v2rhosigma, out->v2rholapl, out->v2rhotau,
                            out->v2sigma2, out->v2sigmalapl, out->v2sigmatau, out->v2lapl2,
                            out->v2lapltau, out->v2tau2,
                            out->v3rho3, out->v3rho2sigma, out->v3rho2lapl, out->v3rho2tau,
                            out->v3rhosigma2, out->v3rhosigmalapl, out->v3rhosigmatau,
                            out->v3rholapl2, out->v3rholapltau, out->v3rhotau2, out->v3sigma3,
                            out->v3sigma2lapl, out->v3sigma2tau, out->v3sigmalapl2, out->v3sigmalapltau,
                            out->v3sigmatau2, out->v3lapl3, out->v3lapl2tau, out->v3lapltau2,
                            out->v3tau3,
                            out->v4rho4, out->v4rho3sigma, out->v4rho3lapl, out->v4rho3tau,
                            out->v4rho2sigma2, out->v4rho2sigmalapl, out->v4rho2sigmatau,
                            out->v4rho2lapl2, out->v4rho2lapltau, out->v4rho2tau2, out->v4rhosigma3,
                            out->v4rhosigma2lapl, out->v4rhosigma2tau, out->v4rhosigmalapl2,
                            out->v4rhosigmalapltau, out->v4rhosigmatau2, out->v4rholapl3,
                            out->v4rholapl2tau, out->v4rholapltau2, out->v4rhotau3, out->v4sigma4,
                            out->v4sigma3lapl, out->v4sigma3tau, out->v4sigma2lapl2, out->v4sigma2lapltau,
                            out->v4sigma2tau2, out->v4sigmalapl3, out->v4sigmalapl2tau,
                            out->v4sigmalapltau2, out->v4sigmatau3, out->v4lapl4, out->v4lapl3tau,
                            out->v4lapl2tau2, out->v4lapltau3, out->v4tau4
                            );
}

xc_mgga_funcs_variants xc_deorbitalize_func =
  {
   {deorb_new, deorb_new, deorb_new, deorb_new, deorb_new},
   {deorb_new, deorb_new, deorb_new, deorb_new, deorb_new}
  };
                                               
