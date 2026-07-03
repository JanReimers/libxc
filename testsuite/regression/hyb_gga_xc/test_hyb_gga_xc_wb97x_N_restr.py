
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.559213689772830e+00, -3.489240790856648e+00, -3.391301250686214e+00, -3.255874245629224e+00, -3.071883486202945e+00, -2.828214380062265e+00, -2.517125302869694e+00, -2.139759476871098e+00, -1.711015437302351e+00, -1.258025847009225e+00, -8.029026351820494e-01, -4.650363134533443e-01, -3.909469206159305e-01, -3.015440609228824e-01, -1.905758885219398e-01, -7.519292514925546e-02, 2.634088955223110e-03, 2.364589249008420e-02, 7.278118185563807e-03, 8.969846719603498e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.526350246947980e+00, -4.426847325942671e+00, -4.286963437029586e+00, -4.092361338946385e+00, -3.825853844928659e+00, -3.469577782061558e+00, -3.011289410655135e+00, -2.458097322234217e+00, -1.854229201394653e+00, -1.243591313705028e+00, -7.458018889984211e-01, -6.075198277364543e-01, -5.576392453879206e-01, -3.928221435283089e-01, -2.457950877690855e-01, -1.110958865291775e-01, -1.340960564838826e-02, 2.401910048852383e-02, 9.411297572344548e-03, 1.189935849864459e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.649176195872232e-06, -2.896899296860325e-06, -3.294959924404132e-06, -3.964427256932346e-06, -5.162394574885723e-06, -7.488467489287456e-06, -1.249155244133165e-05, -2.462736793470043e-05, -5.863687015252891e-05, -1.921074187745609e-04, -9.894232782522935e-04, -3.559637042308254e-03, 3.060500674552333e-03, -1.457434232759323e-02, -3.508951258946756e-02, -8.862101727158661e-02, -4.029365221728645e-01, 8.732035324662601e+00, 1.644501331516467e+01, 2.057983725828801e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
