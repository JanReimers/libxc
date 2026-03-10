
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mohlyp2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.863691212690667e+00, -1.318602016803910e+00, -5.146505953667477e-01, -1.653315313667248e-01, -8.880823270603075e-02, -3.562738083664197e-02, -6.617419943528887e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mohlyp2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.426254490846706e+00, -2.428455852736546e+00, -1.630642505732619e+00, -1.632093908914943e+00, -3.008692749501606e-01, -3.015651869270463e-01, -2.187756385154190e-01, -8.502660622400991e-02, -4.792296560075483e-02, -1.654750465181900e-02, -4.750098211314297e-02, -4.721971227469066e-02, -9.440355403565743e-04, -7.105358081520986e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mohlyp2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.683649974858365e-05, 2.611407710925856e-06, -8.643775719206363e-05, -6.440859267551988e-04, 1.823470894624294e-05, -6.416243129512329e-04, -1.993501719353558e-01, 2.386881431793093e-02, -1.989388263198622e-01, -8.408866063254908e-01, 2.298067384726520e+00, 6.962775399968293e-01, -1.542442221934402e+02, 1.178469867164830e+01, 2.260791650518461e+00, -1.024191649990071e+00, 3.968048660888829e-02, -9.549730375543816e-01, -4.788349665817591e+00, 0.000000000000000e+00, -6.854030713237680e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
