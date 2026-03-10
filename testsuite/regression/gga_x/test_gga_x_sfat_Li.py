
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sfat_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.596997349727755e+00, -1.084835186552295e+00, -2.045316849094132e-01, -5.483839151260782e-02, -7.515015525352288e-03, -5.953109113019369e-05, -4.091447092939645e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sfat_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.056551041243771e+00, -2.058637247101085e+00, -1.354476904809847e+00, -1.355804180712084e+00, -2.419210591085729e-01, -2.418522254580709e-01, -8.784424699483787e-02, -1.034196338367890e-04, -1.331634248404768e-02, -3.305774533453321e-09, -1.202218678311998e-04, -1.176265741233386e-04, -9.851233641049703e-10, -3.539419196525317e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sfat_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.286603798860511e-04, 0.000000000000000e+00, -2.279408050376505e-04, -7.946656911030969e-04, 0.000000000000000e+00, -7.923503619238215e-04, -3.655286875020380e-02, 0.000000000000000e+00, -3.651113967978286e-02, -8.303677057088455e-01, 0.000000000000000e+00, -5.600443050451705e-04, -1.471890100425219e+00, 0.000000000000000e+00, -1.244143772822571e-07, -6.488917765559471e-04, 0.000000000000000e+00, -6.072849293953470e-04, -3.096226949131296e-08, 0.000000000000000e+00, -1.497839898071246e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
