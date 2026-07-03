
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885388403375690e+00, -4.786551246813685e+00, -4.648022856994937e+00, -4.456055836361060e+00, -4.194327281071902e+00, -3.845671093565609e+00, -3.396222994293630e+00, -2.842510774053083e+00, -2.199631746065505e+00, -1.506396054203301e+00, -8.387719624582132e-01, -5.691116132098839e-01, -5.789795164311629e-01, -4.941035287451016e-01, -3.339050477795326e-01, -1.766341218607798e-01, -7.525547008255978e-02, -2.114495038667158e-02, -2.799865669117373e-03, -1.281417733310223e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.522701994083986e+00, -6.391120322093012e+00, -6.206627803175758e+00, -5.950750045720001e+00, -5.601143784775970e+00, -5.132483074629041e+00, -4.514821845937961e+00, -3.699894660641674e+00, -2.758588833162937e+00, -1.787051315651659e+00, -1.137353527475854e+00, -7.845592907092234e-01, -8.661039324004658e-01, -6.633375641908720e-01, -4.156638686412195e-01, -1.726142200437276e-01, -6.754878294201906e-02, -3.432274115799529e-02, -5.040831108881802e-03, -2.469598788234422e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.940607598010164e-08, 7.084818218085327e-08, 6.961158607674864e-08, 5.631008905011702e-08, -9.941840437509578e-09, -3.445219410290168e-07, -2.415467648396720e-06, -1.719887351470313e-05, -7.297964485120128e-05, -3.596958989783713e-04, -7.181901121441855e-04, -5.689135041725027e-03, -2.348513430647148e-02, -4.071159184014867e-02, -1.609285466494011e-01, -1.345193486581924e+00, -7.483723612200256e+00, 1.338895786816625e+01, 3.560375480974769e+02, 1.609108265540971e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.814815238469799e-05, 6.975822168795282e-05, 9.073026005374727e-05, 1.326391695935063e-04, 2.294476868443102e-04, 5.032189617903844e-04, 1.494612937818475e-03, 5.319806471122533e-03, 1.034675571403839e-02, 1.760685282225247e-02, 9.074172535598824e-03, 8.420051729959362e-03, 6.267127640733622e-02, 6.670912996139776e-02, 8.770315643191150e-02, 1.295537927891377e-01, 6.464270825499861e-02, 1.742874953293905e-04, 5.507019522928377e-12, 1.411271578301873e-22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
