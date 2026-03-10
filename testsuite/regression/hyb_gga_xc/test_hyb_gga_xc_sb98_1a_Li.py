
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1a_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.505378550866849e+00, -1.066555369004608e+00, -3.244093534241815e-01, -1.212182156058945e-01, -5.928579314207293e-02, -1.208137884853928e-02, -2.189984220819855e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1a_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.934489523715365e+00, -1.936085193042569e+00, -1.332044422620990e+00, -1.333036617117950e+00, -3.083707389260306e-01, -3.087244285497396e-01, -1.546210124599282e-01, 2.525368450769921e-01, -5.099783395549264e-02, 1.675946635798705e-01, -1.681319358063507e-02, -1.634869700289003e-02, -4.171046186708284e-04, 5.277226913068362e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1a_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.148892970529980e-04, 0.000000000000000e+00, -1.144971561151120e-04, -4.444196322430076e-04, 0.000000000000000e+00, -4.429999071180675e-04, -6.131003176789471e-02, 0.000000000000000e+00, -6.111818680594838e-02, -4.494312125208909e+00, 0.000000000000000e+00, 4.045681467683409e+01, -6.244097176735343e+01, 0.000000000000000e+00, 4.842117234889399e+03, -1.832277342368236e-01, 0.000000000000000e+00, -1.080412656350880e-01, -2.306187385762810e+00, 0.000000000000000e+00, 8.325835777920473e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
