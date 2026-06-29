
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_th_fl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.896328581377953e+00, -4.813226088746502e+00, -4.694679436860495e+00, -4.526569226253570e+00, -4.290639128965563e+00, -3.965460067507064e+00, -3.530850045313031e+00, -2.978800241347314e+00, -2.332671981322374e+00, -1.669578966903900e+00, -1.132041241485245e+00, -8.750821497100335e-01, -7.895472005925922e-01, -6.762302853087580e-01, -5.277289158579674e-01, -3.813839382761517e-01, -2.551736005169368e-01, -1.511738999449830e-01, -7.254256598505066e-02, -2.501616125281817e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_th_fl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.257229220260166e+00, -6.166981713861201e+00, -6.036128461847804e+00, -5.846635337882139e+00, -5.573706008735179e+00, -5.185854045450025e+00, -4.649593532491321e+00, -3.944160892383376e+00, -3.090912749859064e+00, -2.191764207537682e+00, -1.452553844112664e+00, -1.099824116716266e+00, -9.833122485145763e-01, -8.303268965245206e-01, -6.337354085549840e-01, -4.473165618335069e-01, -2.948814982366665e-01, -1.742914049093848e-01, -8.401572957886136e-02, -2.910517940351653e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
