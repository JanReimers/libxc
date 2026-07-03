OUT(v2rho2, ip, 0) = KED1(v2rho2, ip, 0)*MGGA(vtau, ip, 0) + KED1(vrho, ip, 0)*KED1(vrho, ip,
  0)*MGGA(v2tau2, ip, 0) + 2*KED1(vrho, ip, 0)*MGGA(v2rhotau, ip, 0) + MGGA(v2rho2, ip, 0);
OUT(v2rhosigma, ip, 0) = KED1(v2rhosigma, ip, 0)*MGGA(vtau, ip, 0) + KED1(vrho, ip, 0)*KED1(vsigma,
  ip, 0)*MGGA(v2tau2, ip, 0) + KED1(vrho, ip, 0)*MGGA(v2sigmatau, ip, 0) + KED1(vsigma, ip,
  0)*MGGA(v2rhotau, ip, 0) + MGGA(v2rhosigma, ip, 0);
OUT(v2rholapl, ip, 0) = KED1(v2rholapl, ip, 0)*MGGA(vtau, ip, 0) + KED1(vlapl, ip, 0)*KED1(vrho, ip,
  0)*MGGA(v2tau2, ip, 0) + KED1(vlapl, ip, 0)*MGGA(v2rhotau, ip, 0) + KED1(vrho, ip,
  0)*MGGA(v2lapltau, ip, 0) + MGGA(v2rholapl, ip, 0);
OUT(v2sigma2, ip, 0) = KED1(v2sigma2, ip, 0)*MGGA(vtau, ip, 0) + KED1(vsigma, ip, 0)*KED1(vsigma,
  ip, 0)*MGGA(v2tau2, ip, 0) + 2*KED1(vsigma, ip, 0)*MGGA(v2sigmatau, ip, 0) + MGGA(v2sigma2, ip,
  0);
OUT(v2sigmalapl, ip, 0) = KED1(v2sigmalapl, ip, 0)*MGGA(vtau, ip, 0) + KED1(vlapl, ip,
  0)*KED1(vsigma, ip, 0)*MGGA(v2tau2, ip, 0) + KED1(vlapl, ip, 0)*MGGA(v2sigmatau, ip, 0) +
  KED1(vsigma, ip, 0)*MGGA(v2lapltau, ip, 0) + MGGA(v2sigmalapl, ip, 0);
OUT(v2lapl2, ip, 0) = KED1(v2lapl2, ip, 0)*MGGA(vtau, ip, 0) + KED1(vlapl, ip, 0)*KED1(vlapl, ip,
  0)*MGGA(v2tau2, ip, 0) + 2*KED1(vlapl, ip, 0)*MGGA(v2lapltau, ip, 0) + MGGA(v2lapl2, ip, 0);

if(func->nspin == XC_POLARIZED){
  OUT(v2rho2, ip, 1) = KED1(vrho, ip, 0)*KED2(vrho, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vrho, ip,
    0)*MGGA(v2rhotau, ip, 2) + KED2(vrho, ip, 0)*MGGA(v2rhotau, ip, 1) + MGGA(v2rho2, ip, 1);
  OUT(v2rho2, ip, 2) = KED2(v2rho2, ip, 0)*MGGA(vtau, ip, 1) + KED2(vrho, ip, 0)*KED2(vrho, ip,
    0)*MGGA(v2tau2, ip, 2) + 2*KED2(vrho, ip, 0)*MGGA(v2rhotau, ip, 3) + MGGA(v2rho2, ip, 2);
  OUT(v2rhosigma, ip, 1) = KED1(vrho, ip, 0)*MGGA(v2sigmatau, ip, 2) + MGGA(v2rhosigma, ip, 1);
  OUT(v2rhosigma, ip, 2) = KED1(vrho, ip, 0)*KED2(vsigma, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vrho, ip,
    0)*MGGA(v2sigmatau, ip, 4) + KED2(vsigma, ip, 0)*MGGA(v2rhotau, ip, 1) + MGGA(v2rhosigma, ip,
    2);
  OUT(v2rhosigma, ip, 3) = KED1(vsigma, ip, 0)*KED2(vrho, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vsigma,
    ip, 0)*MGGA(v2rhotau, ip, 2) + KED2(vrho, ip, 0)*MGGA(v2sigmatau, ip, 1) + MGGA(v2rhosigma, ip,
    3);
  OUT(v2rhosigma, ip, 4) = KED2(vrho, ip, 0)*MGGA(v2sigmatau, ip, 3) + MGGA(v2rhosigma, ip, 4);
  OUT(v2rhosigma, ip, 5) = KED2(v2rhosigma, ip, 0)*MGGA(vtau, ip, 1) + KED2(vrho, ip, 0)*KED2(vsigma,
    ip, 0)*MGGA(v2tau2, ip, 2) + KED2(vrho, ip, 0)*MGGA(v2sigmatau, ip, 5) + KED2(vsigma, ip,
    0)*MGGA(v2rhotau, ip, 3) + MGGA(v2rhosigma, ip, 5);
  OUT(v2rholapl, ip, 1) = KED1(vrho, ip, 0)*KED2(vlapl, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vrho, ip,
    0)*MGGA(v2lapltau, ip, 2) + KED2(vlapl, ip, 0)*MGGA(v2rhotau, ip, 1) + MGGA(v2rholapl, ip, 1);
  OUT(v2rholapl, ip, 2) = KED1(vlapl, ip, 0)*KED2(vrho, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vlapl, ip,
    0)*MGGA(v2rhotau, ip, 2) + KED2(vrho, ip, 0)*MGGA(v2lapltau, ip, 1) + MGGA(v2rholapl, ip, 2);
  OUT(v2rholapl, ip, 3) = KED2(v2rholapl, ip, 0)*MGGA(vtau, ip, 1) + KED2(vlapl, ip, 0)*KED2(vrho, ip,
    0)*MGGA(v2tau2, ip, 2) + KED2(vlapl, ip, 0)*MGGA(v2rhotau, ip, 3) + KED2(vrho, ip,
    0)*MGGA(v2lapltau, ip, 3) + MGGA(v2rholapl, ip, 3);
  OUT(v2sigma2, ip, 1) = KED1(vsigma, ip, 0)*MGGA(v2sigmatau, ip, 2) + MGGA(v2sigma2, ip, 1);
  OUT(v2sigma2, ip, 2) = KED1(vsigma, ip, 0)*KED2(vsigma, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vsigma,
    ip, 0)*MGGA(v2sigmatau, ip, 4) + KED2(vsigma, ip, 0)*MGGA(v2sigmatau, ip, 1) + MGGA(v2sigma2,
    ip, 2);
  OUT(v2sigma2, ip, 3) = MGGA(v2sigma2, ip, 3);
  OUT(v2sigma2, ip, 4) = KED2(vsigma, ip, 0)*MGGA(v2sigmatau, ip, 3) + MGGA(v2sigma2, ip, 4);
  OUT(v2sigma2, ip, 5) = KED2(v2sigma2, ip, 0)*MGGA(vtau, ip, 1) + KED2(vsigma, ip, 0)*KED2(vsigma,
    ip, 0)*MGGA(v2tau2, ip, 2) + 2*KED2(vsigma, ip, 0)*MGGA(v2sigmatau, ip, 5) + MGGA(v2sigma2, ip,
    5);
  OUT(v2sigmalapl, ip, 1) = KED1(vsigma, ip, 0)*KED2(vlapl, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vsigma,
    ip, 0)*MGGA(v2lapltau, ip, 2) + KED2(vlapl, ip, 0)*MGGA(v2sigmatau, ip, 1) + MGGA(v2sigmalapl,
    ip, 1);
  OUT(v2sigmalapl, ip, 2) = KED1(vlapl, ip, 0)*MGGA(v2sigmatau, ip, 2) + MGGA(v2sigmalapl, ip, 2);
  OUT(v2sigmalapl, ip, 3) = KED2(vlapl, ip, 0)*MGGA(v2sigmatau, ip, 3) + MGGA(v2sigmalapl, ip, 3);
  OUT(v2sigmalapl, ip, 4) = KED1(vlapl, ip, 0)*KED2(vsigma, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vlapl,
    ip, 0)*MGGA(v2sigmatau, ip, 4) + KED2(vsigma, ip, 0)*MGGA(v2lapltau, ip, 1) + MGGA(v2sigmalapl,
    ip, 4);
  OUT(v2sigmalapl, ip, 5) = KED2(v2sigmalapl, ip, 0)*MGGA(vtau, ip, 1) + KED2(vlapl, ip,
    0)*KED2(vsigma, ip, 0)*MGGA(v2tau2, ip, 2) + KED2(vlapl, ip, 0)*MGGA(v2sigmatau, ip, 5) +
    KED2(vsigma, ip, 0)*MGGA(v2lapltau, ip, 3) + MGGA(v2sigmalapl, ip, 5);
  OUT(v2lapl2, ip, 1) = KED1(vlapl, ip, 0)*KED2(vlapl, ip, 0)*MGGA(v2tau2, ip, 1) + KED1(vlapl, ip,
    0)*MGGA(v2lapltau, ip, 2) + KED2(vlapl, ip, 0)*MGGA(v2lapltau, ip, 1) + MGGA(v2lapl2, ip, 1);
  OUT(v2lapl2, ip, 2) = KED2(v2lapl2, ip, 0)*MGGA(vtau, ip, 1) + KED2(vlapl, ip, 0)*KED2(vlapl, ip,
    0)*MGGA(v2tau2, ip, 2) + 2*KED2(vlapl, ip, 0)*MGGA(v2lapltau, ip, 3) + MGGA(v2lapl2, ip, 2);
}
