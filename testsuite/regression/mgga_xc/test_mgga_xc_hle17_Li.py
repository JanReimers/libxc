
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_hle17_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.485813004204159e+00, -1.729070259301069e+00, -5.019768590095663e-01, -2.222912666123025e-01, -9.581251290439707e-02, -2.568060314802715e-02, -4.798233723307655e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_hle17_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.061623095305248e+00, -3.064322341764219e+00, -2.177127054165768e+00, -2.179297863302149e+00, -4.477945790006067e-01, -4.487033706478987e-01, -2.818449963629852e-01, -2.307117554363738e-01, -9.452435158209213e-02, -5.871196294119444e-03, -3.432150623907639e-02, -3.407489519730397e-02, -6.926944107902530e-04, -4.924427519638483e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_hle17_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.196192236653160e-03, 9.667814540615134e-05, -1.195104209678319e-03, -1.873518837458683e-03, 1.594185460440272e-04, -1.870095927514583e-03, -1.036798086816795e-01, -1.168554007977311e-02, -1.028378742255846e-01, -1.860052615652255e+01, 4.435900337745594e+01, 2.274477665268893e+02, -7.195897491879626e+01, 1.572290657424523e+01, 3.126885572365116e+04, -3.530220358705419e-01, -1.039570270591421e-04, -3.296261231032445e-01, -1.616527707623635e+00, 1.607085265894552e-06, -2.313892432970457e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_hle17_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.055120031546056e-02, 6.071151676084023e-02, 3.205510197396629e-02, 3.215526556674562e-02, 9.258978217400112e-04, 8.208634251389724e-04, 6.967974286405926e-01, -5.685772307638323e-01, -2.856598836117233e-03, -1.881312249715330e-02, 1.308317785489844e-14, 9.622610712036539e-11, -4.535290382863865e-32, 7.551374565618902e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
