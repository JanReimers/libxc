
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_hyb_tau_hcth_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.006836321881308e-02, -7.117238660793021e-02, 1.330200899050854e-02, -1.469818134587231e-02, -6.182533055326338e-03, 1.426188091650230e-02, 2.301594012447062e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_hyb_tau_hcth_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.421443145787023e-02, -9.415619995585015e-02, -7.834769379255148e-02, -7.826571343529519e-02, -1.201992618551602e-01, -1.208403252359197e-01, -2.435554090534735e-02, 5.871901998924394e-01, -7.365194174156041e-03, 3.556453424691903e-01, 1.792030447557197e-02, 1.851802843711180e-02, 1.218537442194224e-04, 8.224024500168818e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_hyb_tau_hcth_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hyb_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.082633723343270e-05, 0.000000000000000e+00, 1.094453568545126e-05, -1.644198244899614e-06, 0.000000000000000e+00, -1.299003381975736e-06, 6.563505264688252e-02, 0.000000000000000e+00, 6.585925829208863e-02, 3.431608636390052e+00, 0.000000000000000e+00, 6.705781903598073e+01, -6.093215364674563e-02, 0.000000000000000e+00, 7.890974047440574e+03, 8.135597260493822e-01, 0.000000000000000e+00, 8.625639300281529e-01, 1.357425193511576e+00, 0.000000000000000e+00, 2.087459807327474e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
