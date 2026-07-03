
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revm06_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.829579669874851e+00, -4.763998125854542e+00, -4.666954055338028e+00, -4.522139559325974e+00, -4.305000365131625e+00, -3.982379916925878e+00, -3.521779683719292e+00, -2.914900953490789e+00, -2.201760285645647e+00, -1.491705918681765e+00, -7.868952389330738e-01, -5.236789142392293e-01, -5.772645693965552e-01, -4.920153261674202e-01, -3.308116595303273e-01, -1.531133640163306e-01, -4.247216877961420e-02, -1.761208603894742e-02, -3.891662633778473e-03, -4.317501506565226e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revm06_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.755475536461113e+00, -4.788619143436399e+00, -4.833028970979883e+00, -4.882238779221096e+00, -4.905614515140849e+00, -4.818695086650099e+00, -4.475974883265891e+00, -3.787964637913934e+00, -2.785186139897024e+00, -1.825327364226233e+00, -1.335031902889722e+00, -8.911373062144559e-01, -8.932061930407751e-01, -6.894407544513204e-01, -4.053150697129579e-01, -2.800866464764090e-01, -5.121625423385019e-02, -2.170214562034101e-02, -5.168231209887456e-03, -5.756366183480000e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revm06_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.993027770150621e-06, -7.582902562494535e-06, -8.511158448360100e-06, -1.002757139187660e-05, -1.263713267339380e-05, -1.746297740736259e-05, -2.731523407538293e-05, -5.025094840168199e-05, -1.127009216070724e-04, -3.141055019400804e-04, -1.146805848449683e-03, -8.641020332967526e-03, -2.166171797675756e-02, -4.613480018665844e-02, -1.457337738139927e-01, -4.697002683014107e-01, -3.015205456807082e-01, 7.091798899363303e-01, 1.072412272791983e+00, 1.138741863069027e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revm06_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.519540409340650e-02, -2.200168306493271e-02, -1.738884047219633e-02, -1.092262262396588e-02, -2.466398016528941e-03, 7.081448306960631e-03, 1.521165678357674e-02, 1.971867438614320e-02, 1.901462436108462e-02, 1.615533887378715e-02, 2.252230748614159e-02, 2.618687874504489e-02, 7.241316448193089e-02, 9.211198519289930e-02, 7.377164494445827e-02, 1.116894503239554e-01, -7.440992838588436e-04, -1.826922010804259e-03, -2.364142667903478e-05, -3.658736656020739e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
