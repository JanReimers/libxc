
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe50_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.215902266258133e+00, -2.174001897459456e+00, -2.115310514723196e+00, -2.034054393196556e+00, -1.923434426696088e+00, -1.776436841811073e+00, -1.587757613010624e+00, -1.357279631832781e+00, -1.094615534315274e+00, -8.201054837736329e-01, -5.526296528569171e-01, -3.752704711473507e-01, -3.338809545778665e-01, -2.727170761813841e-01, -1.939404991831056e-01, -1.195209663025156e-01, -6.075721034198931e-02, -2.094250423046526e-02, -4.384725294044278e-03, -4.850808536863045e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe50_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.821755153806782e+00, -2.763574520833208e+00, -2.681957466402118e+00, -2.568710883251778e+00, -2.414025918169108e+00, -2.207440465592646e+00, -1.940321663081630e+00, -1.610953645967788e+00, -1.234296240131360e+00, -8.597913445239562e-01, -5.697657345820171e-01, -4.883277459342353e-01, -4.403106337410838e-01, -3.565612897228045e-01, -2.408282976403594e-01, -1.321026467656767e-01, -7.022195684716094e-02, -2.728953459085299e-02, -5.839763384882190e-03, -6.467651426546110e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe50_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.207183494705374e-06, -1.315914511196192e-06, -1.488733185135340e-06, -1.775477111273128e-06, -2.281145930828143e-06, -3.252706161451125e-06, -5.355049200448967e-06, -1.069488230926215e-05, -2.730078235231816e-05, -9.193326460038800e-05, -4.346475900333911e-04, -1.384358274087285e-05, 2.946243124881689e-03, 1.034737938815752e-03, -1.141337187108434e-02, -1.372416395325344e-01, -7.239943799382722e-01, -1.426152243370891e+00, -1.779666339408806e+00, -1.972459661321175e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
