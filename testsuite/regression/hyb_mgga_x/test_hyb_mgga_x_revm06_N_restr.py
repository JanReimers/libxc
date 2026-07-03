
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revm06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.267745210183572e+00, -2.238395148668431e+00, -2.197521242529596e+00, -2.140459678617008e+00, -2.059647978974929e+00, -1.942716543881684e+00, -1.775658285948298e+00, -1.561811561018878e+00, -1.305012537659802e+00, -9.877233816902636e-01, -6.438127969951146e-01, -3.870468538588639e-01, -3.355624805930664e-01, -2.839285953869780e-01, -2.128780124249619e-01, -1.359824026151430e-01, -1.064668641243231e-01, -6.880049529905000e-02, -1.582100267972140e-02, -1.758412268376771e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revm06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.247448331105268e+00, -2.194153067697432e+00, -2.134075597179360e+00, -2.075908939582888e+00, -2.030719369851304e+00, -1.987723000116683e+00, -1.859905605984479e+00, -1.556238149287205e+00, -1.318689481541518e+00, -8.974874379145849e-01, -7.191101523945108e-01, -4.982776662777590e-01, -3.923594509380951e-01, -3.027829522032807e-01, -2.129088908145847e-01, -1.508643453859613e-01, -1.433984595633674e-02, -7.773449647633018e-02, -2.093894595692479e-02, -2.344324577731876e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.151916412251156e-06, -2.343859713402784e-06, -2.650104839799251e-06, -3.160034807237475e-06, -4.060415271547481e-06, -5.783326750890566e-06, -9.481454229347098e-06, -1.893248955552816e-05, -4.901840742161473e-05, -1.712402182225482e-04, -9.374214884566496e-04, -5.584757888914162e-03, -8.792816130554675e-03, -1.891361329402213e-02, -7.419450356278172e-02, -4.451355034846323e-01, -3.049589795326392e+00, -9.418977429658595e+00, -1.240904217986585e+01, -1.373024857164374e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm06_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.405110424633444e-02, -1.430960915740423e-02, -1.431687797620284e-02, -1.368354028246417e-02, -1.184767026156269e-02, -8.599237771145053e-03, -5.545754797604453e-03, -4.966136543062564e-03, -8.404614217947318e-04, 1.587696066093273e-04, 6.685260572515565e-03, 4.513956967467820e-03, -1.250096376210210e-02, -1.454205572931130e-02, 4.847388169638436e-03, 3.595534226083843e-02, -6.368866266546654e-02, -8.561600576766158e-03, -1.058937318656504e-04, -1.644559238893442e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
