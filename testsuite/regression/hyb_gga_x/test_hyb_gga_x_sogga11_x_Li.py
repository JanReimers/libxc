
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_sogga11_x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.055733710231325e+00, -7.410591105187677e-01, -1.142516360087545e-01, -9.485394229435561e-02, -3.804756999115957e-02, 4.919664398672417e-06, 1.070759781312005e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_sogga11_x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.370904324274664e+00, -1.372148156743534e+00, -9.512295725769297e-01, -9.520367085762338e-01, -5.449506167300676e-01, -5.452849283408515e-01, -1.242774001413050e-01, 1.572006707716012e-05, -6.783793233669345e-02, 2.426327688764829e-08, 1.824247951891786e-05, 1.732530599446442e-05, 1.568168399994781e-08, 1.105758420880354e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_sogga11_x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.189934320443279e-05, 0.000000000000000e+00, -6.171829359342050e-05, -1.919728359501374e-04, 0.000000000000000e+00, -1.914459612801431e-04, 1.902451426219319e-01, 0.000000000000000e+00, 1.904787027780659e-01, -1.088290347408390e+00, 0.000000000000000e+00, -9.505819638219515e-02, 3.743591593928175e+01, 0.000000000000000e+00, -6.431894737024628e-01, -9.596360114350690e-02, 0.000000000000000e+00, -8.988786947725860e-02, -4.682589817773160e-01, 0.000000000000000e+00, -6.702787320269891e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
