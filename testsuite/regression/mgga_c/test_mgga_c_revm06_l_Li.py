
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm06_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.807226375460329e-02, -6.189492959983722e-02, 3.573336398711442e-03, 6.160877260036193e-05, 6.980240533394779e-08, 2.185042407592593e-02, 5.559074157556137e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm06_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.740960726234804e-02, -9.705503286644221e-02, -5.565647225204876e-02, -5.520903642644516e-02, -3.278936688125775e-02, -3.443131647732615e-02, -3.646276032001729e-03, 6.116079981349332e-01, 3.609056758150783e-02, 3.681605806025811e-01, 3.373827317339242e-02, 3.181095595179940e-02, 6.713503424454974e-04, 1.165144498667184e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.216588205338052e-05, 0.000000000000000e+00, -3.185740390481242e-05, -4.768282525047531e-04, 0.000000000000000e+00, -4.759466677663170e-04, -4.134791295283961e-02, 0.000000000000000e+00, -4.381859305923315e-02, 4.153595815265796e+00, 0.000000000000000e+00, -1.158707843984910e+02, -2.105987252483305e+02, 0.000000000000000e+00, -1.007218477203943e+06, -3.331652235115590e+00, 0.000000000000000e+00, -2.229745601455533e+02, -1.353343714361796e+01, 0.000000000000000e+00, -4.813640380061207e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.339209797575392e-03, 4.312856967751759e-03, 1.137618468933535e-02, 1.136217113597137e-02, 2.244699118454496e-02, 2.376335371617451e-02, -1.427047365699135e-01, 2.973435729122349e-03, 5.036417575247544e-01, 4.160008046322698e-04, 1.610026434421570e-06, 3.261182558426052e-03, 1.523779516207744e-14, 2.099874397412567e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
