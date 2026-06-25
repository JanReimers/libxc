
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.716834237834214e-02, -4.693998795799348e-02, -4.660616558507755e-02, -4.611401905657248e-02, -4.537779082038132e-02, -4.424470921195544e-02, -4.238610810414542e-02, -3.884253854364997e-02, -3.028899368372858e-02, -1.314776408533226e-02, -4.945428890163877e-03, -4.576915403046133e-02, -5.511290690740250e-02, -3.670109637038356e-02, -1.427581543996376e-02, -1.427927127765470e-03, -2.190221130106428e-05, -3.183719047155377e-08, -1.678588417898529e-12, -5.858425071291655e-19]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.287283025803080e-01, -1.274302435550876e-01, -1.255660929496399e-01, -1.228949567401636e-01, -1.190908894936518e-01, -1.137731170472652e-01, -1.067999655650027e-01, -9.977252317548979e-02, -9.796443529465670e-02, -7.575879696050179e-02, -3.936686739369237e-02, -1.024299628912718e-01, -8.381492228797402e-02, -8.626084549474047e-02, -7.061519635138092e-02, -1.192935721845959e-02, -2.174196388538048e-04, -3.334757554908279e-07, -1.800159779250482e-11, -5.540217167038259e-18]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.064992404345369e-06, 2.160952743778084e-06, 2.305360593634255e-06, 2.526460034235123e-06, 2.872484836116180e-06, 3.427947367336288e-06, 4.343127075733070e-06, 5.927588506218644e-06, 9.688335123599687e-06, 2.234401778867377e-05, 8.475422388254295e-05, 4.252783326410283e-03, 9.313775821338036e-03, 1.888928113919013e-02, 5.070207823656395e-02, 5.529588053529894e-02, 1.307431182266378e-02, 6.665779335710011e-04, 4.321485195283092e-06, 1.277918336130323e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.726225857514098e-03, -2.673713430235596e-03, -2.597516176860214e-03, -2.486268378108568e-03, -2.322104346563048e-03, -2.075495482945056e-03, -1.695099987533466e-03, -1.097196411629085e-03, -2.780492591140521e-04, 1.241497359731117e-04, 4.480072292066786e-05, -1.013913707732912e-05, -7.844562737599207e-04, -2.464241325781753e-03, 2.188925244467298e-03, 5.529502981217134e-04, 1.126585625885763e-05, 1.962838883049897e-08, 1.166534051868158e-12, -3.582825913770876e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
