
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.716834237834216e-02, -4.693998795799351e-02, -4.660616558507757e-02, -4.611401905657252e-02, -4.537779082038134e-02, -4.424470921195547e-02, -4.238610810414546e-02, -3.884253854365000e-02, -3.028899368372859e-02, -1.314776408533226e-02, -4.945428890163882e-03, -4.576915403046133e-02, -5.511290690740250e-02, -3.670109637038356e-02, -1.427581543996376e-02, -1.427927127765450e-03, -2.190221130107383e-05, -3.183719047330762e-08, -1.678587842621041e-12, -7.271697912337581e-19]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.287283025803080e-01, -1.274302435550877e-01, -1.255660929496399e-01, -1.228949567401637e-01, -1.190908894936519e-01, -1.137731170472653e-01, -1.067999655650028e-01, -9.977252317548987e-02, -9.796443529465669e-02, -7.575879696050178e-02, -3.936686739369236e-02, -1.024299628912718e-01, -8.381492228797399e-02, -8.626084549474045e-02, -7.061519635138092e-02, -1.192935721845961e-02, -2.174196388539058e-04, -3.334757554885151e-07, -1.800159643509233e-11, -7.938371746420698e-18]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.064992404345370e-06, 2.160952743778085e-06, 2.305360593634257e-06, 2.526460034235127e-06, 2.872484836116181e-06, 3.427947367336291e-06, 4.343127075733073e-06, 5.927588506218647e-06, 9.688335123599685e-06, 2.234401778867375e-05, 8.475422388254295e-05, 4.252783326410285e-03, 9.313775821338030e-03, 1.888928113919012e-02, 5.070207823656392e-02, 5.529588053529913e-02, 1.307431182267027e-02, 6.665779336753272e-04, 4.321482819550936e-06, 1.501913417626802e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.726225857514099e-03, -2.673713430235599e-03, -2.597516176860219e-03, -2.486268378108572e-03, -2.322104346563051e-03, -2.075495482945058e-03, -1.695099987533467e-03, -1.097196411629086e-03, -2.780492591140518e-04, 1.241497359731126e-04, 4.480072292066833e-05, -1.013913707732903e-05, -7.844562737599192e-04, -2.464241325781738e-03, 2.188925244467311e-03, 5.529502981216994e-04, 1.126585625885544e-05, 1.962838883055456e-08, 1.166533598107415e-12, 4.478532380011166e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
