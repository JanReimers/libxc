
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.559213689772831e+00, -3.489240790856651e+00, -3.391301250686216e+00, -3.255874245629224e+00, -3.071883486202946e+00, -2.828214380062266e+00, -2.517125302869693e+00, -2.139759476871099e+00, -1.711015437302351e+00, -1.258025847009226e+00, -8.029026351820502e-01, -4.650363134533444e-01, -3.909469206159306e-01, -3.015440609228825e-01, -1.905758885219398e-01, -7.519292514925549e-02, 2.634088955223039e-03, 2.364589249008428e-02, 7.278118185563793e-03, 8.969846719603460e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.526350246947982e+00, -4.426847325942673e+00, -4.286963437029588e+00, -4.092361338946386e+00, -3.825853844928656e+00, -3.469577782061557e+00, -3.011289410655138e+00, -2.458097322234213e+00, -1.854229201394660e+00, -1.243591313705029e+00, -7.458018889984140e-01, -6.075198277364536e-01, -5.576392453879206e-01, -3.928221435283081e-01, -2.457950877690852e-01, -1.110958865291813e-01, -1.340960564838776e-02, 2.401910048852468e-02, 9.411297572344659e-03, 1.189935849864443e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.649176195872234e-06, -2.896899296860335e-06, -3.294959924404096e-06, -3.964427256932337e-06, -5.162394574885769e-06, -7.488467489287461e-06, -1.249155244133148e-05, -2.462736793470060e-05, -5.863687015252822e-05, -1.921074187745619e-04, -9.894232782523024e-04, -3.559637042308180e-03, 3.060500674552404e-03, -1.457434232759358e-02, -3.508951258946674e-02, -8.862101727156881e-02, -4.029365221728755e-01, 8.732035324661725e+00, 1.644501331515485e+01, 2.057983726072801e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
