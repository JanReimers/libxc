
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpssloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.716834237834217e-02, -4.693998795799350e-02, -4.660616558507757e-02, -4.611401905657253e-02, -4.537779082038133e-02, -4.424470921195545e-02, -4.238610810414545e-02, -3.884253854365000e-02, -3.028899368372859e-02, -1.314776408533226e-02, -4.945428890163878e-03, -4.576915403046132e-02, -5.511290690740250e-02, -3.670109637038357e-02, -1.427581543996378e-02, -1.427927127765456e-03, -2.190221130106682e-05, -3.183719046979921e-08, -1.678588086579878e-12, -7.253031211561753e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpssloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.287283025803080e-01, -1.274302435550876e-01, -1.255660929496399e-01, -1.228949567401637e-01, -1.190908894936518e-01, -1.137731170472652e-01, -1.067999655650028e-01, -9.977252317548987e-02, -9.796443529465675e-02, -7.575879696050175e-02, -3.936686739369236e-02, -1.024299628912718e-01, -8.381492228797401e-02, -8.626084549474047e-02, -7.061519635138097e-02, -1.192935721845965e-02, -2.174196388538402e-04, -3.334757555219058e-07, -1.800159197989433e-11, -8.267895836630944e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpssloc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.064992404345370e-06, 2.160952743778086e-06, 2.305360593634257e-06, 2.526460034235127e-06, 2.872484836116180e-06, 3.427947367336288e-06, 4.343127075733074e-06, 5.927588506218647e-06, 9.688335123599687e-06, 2.234401778867375e-05, 8.475422388254284e-05, 4.252783326410288e-03, 9.313775821338034e-03, 1.888928113919012e-02, 5.070207823656393e-02, 5.529588053529932e-02, 1.307431182266499e-02, 6.665779337794282e-04, 4.321480391886730e-06, 1.533021341271483e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpssloc_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.726225857514099e-03, -2.673713430235600e-03, -2.597516176860218e-03, -2.486268378108572e-03, -2.322104346563050e-03, -2.075495482945057e-03, -1.695099987533467e-03, -1.097196411629086e-03, -2.780492591140515e-04, 1.241497359731131e-04, 4.480072292066801e-05, -1.013913707732885e-05, -7.844562737599185e-04, -2.464241325781733e-03, 2.188925244467308e-03, 5.529502981217148e-04, 1.126585625885526e-05, 1.962838883044132e-08, 1.166535769672671e-12, 6.269945332015634e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
