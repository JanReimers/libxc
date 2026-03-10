
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_rge2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.445850054416713e-02, -4.825401974549659e-02, -4.372801159324598e-03, -1.571461860062609e-02, -1.850705096717207e-03, -1.205760900065828e-08, -2.867443695681038e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_rge2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.170509133212619e-01, -1.169188567130123e-01, -1.042325149079505e-01, -1.041309861264517e-01, -2.152476612450284e-02, -2.153254214117802e-02, -2.373094882077849e-02, -1.032537815295125e-01, -8.452531727371874e-03, 4.218952061243864e-01, -7.802668387868101e-08, -7.841865755702272e-08, -1.802684317466809e-15, -2.134314656975812e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_rge2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.255282280779932e-05, 8.510564561559864e-05, 4.255282280779932e-05, 1.425296611777489e-04, 2.850593223554978e-04, 1.425296611777489e-04, 4.166624086776051e-03, 8.333248173552103e-03, 4.166624086776051e-03, 2.805371774207139e+00, 5.610743548414279e+00, 2.805371774207139e+00, 1.418823871261979e+01, 2.837647742523957e+01, 1.418823871261979e+01, 2.659344171356402e-04, 5.318688342712803e-04, 2.659344171356402e-04, 2.546259625998801e-06, 5.092519251997601e-06, 2.546259625998801e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
