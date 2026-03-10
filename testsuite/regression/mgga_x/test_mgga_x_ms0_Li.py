
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.995217476937865e+00, -1.390732561788530e+00, -3.510359427106702e-01, -1.800028930077205e-01, -7.401940112031487e-02, -1.469689152511463e-02, -2.744888499561409e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.637561736967049e+00, -2.640003932478954e+00, -1.825040174201198e+00, -1.826932722279577e+00, -3.710443095901059e-01, -4.405931230033333e-01, -2.387711861456936e-01, -1.869577324389210e-02, -9.351901268795354e-02, -5.932608043413695e-04, -1.965863384310684e-02, -1.951624476315873e-02, -3.962646393581161e-04, -2.817079714829782e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.704733713265763e-05, 0.000000000000000e+00, -3.669700455977530e-05, -1.529597665597858e-04, 0.000000000000000e+00, -1.478840872966516e-04, -1.038082984613671e-01, 0.000000000000000e+00, -1.358235520910183e-02, -7.683905477408065e-01, 0.000000000000000e+00, -6.420005604844292e-02, -1.132107992165225e+01, 0.000000000000000e+00, -9.170251635647557e-01, -6.546579001721006e-02, 0.000000000000000e+00, -6.092093809506452e-02, -2.991555973437640e-01, 0.000000000000000e+00, -1.217787534413035e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms0_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.153566075011875e-05, 1.118288367691355e-11, 7.976907243514075e-05, 1.094838427475212e-17, 2.136392885661033e-02, 6.626866445760102e-11, 7.762715742432712e-03, 0.000000000000000e+00, 6.596551532992532e-07, 2.061941096171857e-10, 2.406313369602336e-21, 0.000000000000000e+00, 1.851073008381882e-37, 3.444390533543885e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
