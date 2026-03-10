
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_2b_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.427673820255559e+00, -1.018785722110850e+00, -3.303550938928393e-01, -1.320657418869295e-01, -6.478353686739004e-02, -1.453239026353124e-02, -3.022351186995870e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_2b_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.837817264549678e+00, -1.839276580142505e+00, -1.276774868862426e+00, -1.277705324905335e+00, -2.928714385291357e-01, -2.932694674043726e-01, -1.685530649238072e-01, 2.981123813830222e-01, -5.516777417061865e-02, 1.978534477553530e-01, -1.994414385939450e-02, -1.940276276380209e-02, -5.533553239419823e-04, 1.741397433713119e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_2b_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.071381451705592e-05, 0.000000000000000e+00, -8.042461885781586e-05, -3.453669126023315e-04, 0.000000000000000e+00, -3.441190421735181e-04, -7.091269896542655e-02, 0.000000000000000e+00, -7.071124376746511e-02, -2.879326190391255e+00, 0.000000000000000e+00, 4.787494059817370e+01, -6.643093590619837e+01, 0.000000000000000e+00, 5.731980119443860e+03, -2.303743499735108e-01, 0.000000000000000e+00, -1.404782816492622e-01, -2.778588896137131e+00, 0.000000000000000e+00, 9.787320298416031e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
