
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.382820457994252e+00, -1.207209722365487e+00, -4.835212014153231e-01, -1.469642357620867e-01, -8.663174096446655e-02, -1.681406638089180e-01, -4.498275941917760e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.870072500052726e+00, -1.871845306341458e+00, -1.735707668326731e+00, -1.737315269220230e+00, -4.055995485804602e-01, -4.054730836939607e-01, -2.236285660481760e-01, -7.646448305005021e-02, -8.185585753592392e-02, -6.783089044138060e-03, -7.636357531806395e-02, -7.604712050371568e-02, -3.583135351186088e-03, -1.532172015683432e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.727521932643622e-07, 0.000000000000000e+00, -7.727335838077394e-07, -1.235412425827060e-03, 0.000000000000000e+00, -1.232068714908867e-03, -1.007359192912349e-01, 0.000000000000000e+00, -1.007116503197735e-01, -2.576156457430755e+00, 0.000000000000000e+00, -9.485284552156190e+02, -7.973761536773010e+01, 0.000000000000000e+00, -4.620739495434735e+07, -8.347087965890909e+02, 0.000000000000000e+00, -8.431973174426788e+02, -1.439269995883834e+08, 0.000000000000000e+00, -4.409896219309520e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.002432169240693e-05, -1.005120060741971e-05, -5.363577177587311e-03, -5.362730434365207e-03, -6.063451385519455e-03, -6.054259907231517e-03, -2.472288217543236e-02, -3.028580083060354e-03, -4.767265084867655e-02, -4.706632279121743e-03, -3.099101232650515e-03, -3.062805265685836e-03, -4.368762100742783e-03, -4.809344240465720e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_1_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.009728676962772e-05, 4.020480242967885e-05, 2.145430871034920e-02, 2.145092173746080e-02, 2.425380554207782e-02, 2.421703962892607e-02, 9.889152870172944e-02, 1.211432033224142e-02, 1.906906033947062e-01, 1.882652911648697e-02, 1.239640493060206e-02, 1.225122106274334e-02, 1.747504840297113e-02, 1.923737696186288e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
