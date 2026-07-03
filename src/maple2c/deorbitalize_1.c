OUT(vrho, ip, 0) = KED1(vrho, ip, 0)*MGGA(vtau, ip, 0) + MGGA(vrho, ip, 0);
OUT(vsigma, ip, 0) = KED1(vsigma, ip, 0)*MGGA(vtau, ip, 0) + MGGA(vsigma, ip, 0);
OUT(vlapl, ip, 0) = KED1(vlapl, ip, 0)*MGGA(vtau, ip, 0) + MGGA(vlapl, ip, 0);

if(func->nspin == XC_POLARIZED){
  OUT(vrho, ip, 1) = KED2(vrho, ip, 0)*MGGA(vtau, ip, 1) + MGGA(vrho, ip, 1);
  OUT(vsigma, ip, 1) = MGGA(vsigma, ip, 1);
  OUT(vsigma, ip, 2) = KED2(vsigma, ip, 0)*MGGA(vtau, ip, 1) + MGGA(vsigma, ip, 2);
  OUT(vlapl, ip, 1) = KED2(vlapl, ip, 0)*MGGA(vtau, ip, 1) + MGGA(vlapl, ip, 1);
}
