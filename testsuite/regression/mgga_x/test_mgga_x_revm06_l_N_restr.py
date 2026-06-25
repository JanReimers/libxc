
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.829579669874851e+00, -4.763998125854544e+00, -4.666954055338030e+00, -4.522139559325975e+00, -4.305000365131625e+00, -3.982379916925879e+00, -3.521779683719292e+00, -2.914900953490789e+00, -2.201760285645648e+00, -1.491705918681765e+00, -7.868952389330737e-01, -5.236789142392293e-01, -5.772645693965553e-01, -4.920153261674202e-01, -3.308116595303273e-01, -1.531133640163306e-01, -4.247216877961416e-02, -1.761208603894744e-02, -3.891662633778472e-03, -4.317501506565229e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.755475536461113e+00, -4.788619143436401e+00, -4.833028970979885e+00, -4.882238779221097e+00, -4.905614515140851e+00, -4.818695086650102e+00, -4.475974883265891e+00, -3.787964637913935e+00, -2.785186139897024e+00, -1.825327364226233e+00, -1.335031902889722e+00, -8.911373062144559e-01, -8.932061930407751e-01, -6.894407544513207e-01, -4.053150697129578e-01, -2.800866464764088e-01, -5.121625423384923e-02, -2.170214562034125e-02, -5.168231209887421e-03, -5.756366183479989e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.993027770150621e-06, -7.582902562494538e-06, -8.511158448360103e-06, -1.002757139187660e-05, -1.263713267339381e-05, -1.746297740736259e-05, -2.731523407538294e-05, -5.025094840168203e-05, -1.127009216070724e-04, -3.141055019400804e-04, -1.146805848449684e-03, -8.641020332967524e-03, -2.166171797675756e-02, -4.613480018665843e-02, -1.457337738139927e-01, -4.697002683014108e-01, -3.015205456807092e-01, 7.091798899363055e-01, 1.072412272791106e+00, 1.138741863031688e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.519540409340651e-02, -2.200168306493270e-02, -1.738884047219632e-02, -1.092262262396587e-02, -2.466398016528903e-03, 7.081448306960642e-03, 1.521165678357674e-02, 1.971867438614321e-02, 1.901462436108461e-02, 1.615533887378714e-02, 2.252230748614164e-02, 2.618687874504494e-02, 7.241316448193090e-02, 9.211198519289929e-02, 7.377164494445829e-02, 1.116894503239553e-01, -7.440992838590973e-04, -1.826922010803840e-03, -2.364142667904931e-05, -3.658736656468749e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
