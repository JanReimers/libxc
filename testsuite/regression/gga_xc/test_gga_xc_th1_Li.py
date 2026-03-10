
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.935098106703837e+00, -1.336822998301763e+00, -4.700600305396275e-01, -1.619695945342129e-01, -7.284680501723484e-02, -1.469449017325280e-01, 4.005764647767724e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.665853800892710e+00, -2.663488367015610e+00, -1.733070970189968e+00, -1.733515465875526e+00, -2.711962915594822e-01, -2.709874220407929e-01, -2.085811058995777e-01, -6.036282995200720e-02, -7.707395411264190e-02, 1.307606665924035e-01, 7.189652814965231e-02, 7.670684903495495e-02, -3.143368833682303e-01, -5.041788887159441e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.711454311790345e-04, -1.107313139846229e-03, 6.700481507051171e-04, 6.257899593950728e-04, -1.732646253339628e-03, 6.229070418418067e-04, -8.142257695722996e-02, -1.873315696919617e-01, -8.142125806966982e-02, -4.397722817782022e+00, -5.343829980087683e+00, -8.410329360665482e+02, -5.540350460015183e+01, -1.120703553448702e+02, -7.818221526520129e+07, -5.566173094195861e+02, -4.498219863257241e+03, -5.640217450803939e+02, 1.261776302032515e+08, 8.034111774576546e+09, -5.862026535430782e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
