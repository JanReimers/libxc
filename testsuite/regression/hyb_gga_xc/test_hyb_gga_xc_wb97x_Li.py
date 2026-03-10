
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.432422229186551e+00, -9.885129016637162e-01, -2.416397390544978e-01, -4.974022326724784e-02, -8.157534713563985e-03, 1.515523898071225e-02, 2.583037171310351e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.864989926807423e+00, -1.866725087713755e+00, -1.211748806562763e+00, -1.212804224350054e+00, -3.225620393588730e-02, -3.140654804388129e-02, -9.684430970792790e-02, 6.120556059499375e-01, -5.017726686926977e-03, 3.725293492417461e-01, 1.876930904477429e-02, 1.940237340150093e-02, 1.521188145278092e-04, 8.790963561858718e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282353459310384e-04, 0.000000000000000e+00, -1.275784171169572e-04, -7.372217088186601e-04, 0.000000000000000e+00, -7.345024364923897e-04, -1.688074059281209e-01, 0.000000000000000e+00, -1.692966176725544e-01, 7.532923604632749e+00, 0.000000000000000e+00, 9.171183137751918e+01, -1.913225748365455e+01, 0.000000000000000e+00, 1.082813567737219e+04, 1.057892057357797e+00, 0.000000000000000e+00, 1.129342791774677e+00, 1.757087428902950e+00, 0.000000000000000e+00, 2.849149001701937e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
