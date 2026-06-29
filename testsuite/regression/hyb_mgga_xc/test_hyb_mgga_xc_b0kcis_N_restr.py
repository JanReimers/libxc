
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b0kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.339803351083500e+00, -3.277594782697619e+00, -3.190454302540143e+00, -3.069804139984658e+00, -2.905533632912315e+00, -2.687183836738882e+00, -2.406755794087347e+00, -2.063779023566445e+00, -1.672088257978704e+00, -1.262573209760660e+00, -8.639292495792745e-01, -5.938641054397527e-01, -5.221432728361550e-01, -4.219879904413221e-01, -3.060581852372731e-01, -1.971141404128329e-01, -1.174204510870630e-01, -6.956022103075381e-02, -4.392209896573840e-02, -3.043215685401810e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b0kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.238329863361187e+00, -4.151744345319239e+00, -4.030348367203984e+00, -3.862044394323460e+00, -3.632426807061426e+00, -3.326277091995264e+00, -2.931271173773324e+00, -2.445133805197082e+00, -1.887765659189148e+00, -1.321818786439548e+00, -8.835280119123881e-01, -7.560163957772237e-01, -6.835345898392620e-01, -5.401499140476620e-01, -3.661174586126795e-01, -2.059711284655698e-01, -9.108686634345801e-02, -3.563166907910248e-02, -1.225395551908385e-02, -4.980792382340981e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.445009426869001e-07, -1.069376810435197e-06, -1.270148216425948e-06, -1.608299566818833e-06, -2.215905835527929e-06, -3.409463547604461e-06, -6.056202333820293e-06, -1.295892133257006e-05, -3.519600107469740e-05, -1.281666286888776e-04, -6.372295745961168e-04, -3.453055336886399e-04, 9.491409871985344e-03, 8.867792912371861e-03, -7.131718777318788e-03, -2.165108987857218e-01, -4.042451981691753e+00, -1.265167525843540e+02, -1.259516730541271e+04, -7.525980089308387e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.424564147619408e-03, -2.387759974805918e-03, -2.335175529099302e-03, -2.260201572741568e-03, -2.153602930736441e-03, -2.002742221716106e-03, -1.791416807177945e-03, -1.502976894952260e-03, -1.134163877926703e-03, -7.334186277300461e-04, -4.785792948745493e-04, -7.585134674218647e-04, -6.232559849835156e-03, -1.813885710428124e-02, -1.521597367961403e-02, -7.992657315127048e-03, -2.676368814726883e-03, -4.358209774435005e-04, -2.338724792398446e-05, -3.278500100722023e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
