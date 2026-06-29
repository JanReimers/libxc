
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbefe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.480214799052105e-02, -7.378806268310473e-02, -7.233177041102286e-02, -7.024176101741167e-02, -6.724510464689307e-02, -6.295590614253369e-02, -5.684211232451664e-02, -4.823682592070914e-02, -3.664913081220702e-02, -2.351617530126064e-02, -1.819064273539059e-02, -4.953636882618617e-02, -5.611360840624742e-02, -4.270359543188248e-02, -2.594957247983781e-02, -8.972995839694776e-03, -8.028079343219349e-04, -9.792618592100941e-06, -1.000947456950702e-08, -3.213458687513493e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbefe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.384270280413222e-01, -1.376040297131587e-01, -1.364109412535196e-01, -1.346746399900213e-01, -1.321322886661227e-01, -1.283720597173942e-01, -1.227143526171430e-01, -1.139492155131028e-01, -9.982244694532730e-02, -7.799726776565878e-02, -6.533425713174003e-02, -8.854788229119269e-02, -8.024020492168800e-02, -7.899665656442013e-02, -6.701317439727889e-02, -3.600978511492341e-02, -4.566593392775761e-03, -6.226625039468951e-05, -6.538840070371248e-08, -2.125773857433614e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbefe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.627582533267692e-07, 7.086770523392821e-07, 7.801637857825498e-07, 8.953088619862306e-07, 1.089947390533877e-06, 1.442076569110945e-06, 2.142047971541564e-06, 3.722065303388177e-06, 7.920342911502765e-06, 2.190055768003949e-05, 1.254962535477832e-04, 2.843536579740829e-03, 6.887968373555425e-03, 1.220604241741481e-02, 3.720142757876305e-02, 1.429317146213584e-01, 2.527280310795043e-01, 1.157566975049799e-01, 1.452175814276261e-02, 3.623618621021985e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
