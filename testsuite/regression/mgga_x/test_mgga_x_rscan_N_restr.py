
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885388403375691e+00, -4.786551246813686e+00, -4.648022856994939e+00, -4.456055836361061e+00, -4.194327281071903e+00, -3.845671093565610e+00, -3.396222994293630e+00, -2.842510774053084e+00, -2.199631746065505e+00, -1.506396054203301e+00, -8.387719624582134e-01, -5.691116132098840e-01, -5.789795164311630e-01, -4.941035287451017e-01, -3.339050477795326e-01, -1.766341218607798e-01, -7.525547008255980e-02, -2.114495038667158e-02, -2.799865669117374e-03, -1.281417733310223e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.522701994083988e+00, -6.391120322093013e+00, -6.206627803175760e+00, -5.950750045720003e+00, -5.601143784775971e+00, -5.132483074629043e+00, -4.514821845937963e+00, -3.699894660641675e+00, -2.758588833162937e+00, -1.787051315651659e+00, -1.137353527475854e+00, -7.845592907092234e-01, -8.661039324004657e-01, -6.633375641908721e-01, -4.156638686412194e-01, -1.726142200437276e-01, -6.754878294201908e-02, -3.432274115799529e-02, -5.040831108881804e-03, -2.469598788234423e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.940607598010169e-08, 7.084818218085331e-08, 6.961158607674861e-08, 5.631008905011691e-08, -9.941840437509532e-09, -3.445219410290168e-07, -2.415467648396715e-06, -1.719887351470314e-05, -7.297964485120120e-05, -3.596958989783709e-04, -7.181901121441738e-04, -5.689135041725027e-03, -2.348513430647148e-02, -4.071159184014869e-02, -1.609285466494011e-01, -1.345193486581924e+00, -7.483723612200259e+00, 1.338895786816625e+01, 3.560375480974770e+02, 1.609108265540972e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.814815238469800e-05, 6.975822168795283e-05, 9.073026005374744e-05, 1.326391695935064e-04, 2.294476868443102e-04, 5.032189617903850e-04, 1.494612937818475e-03, 5.319806471122530e-03, 1.034675571403839e-02, 1.760685282225247e-02, 9.074172535599331e-03, 8.420051729959363e-03, 6.267127640733616e-02, 6.670912996139777e-02, 8.770315643191162e-02, 1.295537927891378e-01, 6.464270825499863e-02, 1.742874953293905e-04, 5.507019522928378e-12, 1.411271578301874e-22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
