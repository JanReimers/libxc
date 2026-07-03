
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_teter93_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_teter93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.281622589548499e+00, -4.197037343191394e+00, -4.078470662515638e+00, -3.914139226661500e+00, -3.690039064604276e+00, -3.391424109889110e+00, -3.006406848193624e+00, -2.532652388095873e+00, -1.987513753069122e+00, -1.421522538174832e+00, -9.402937679249713e-01, -6.965625750937833e-01, -6.128436804272880e-01, -4.999748059264383e-01, -3.499915245080378e-01, -2.059723133576740e-01, -9.831279735355333e-02, -3.521788076957932e-02, -8.220729906836546e-03, -9.688330433653111e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_teter93_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_teter93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.677304391866399e+00, -5.564751655283206e+00, -5.406990445301600e+00, -5.188353579976007e+00, -4.890231674472449e+00, -4.493050947900469e+00, -3.981079298212568e+00, -3.351347504527561e+00, -2.627124964931344e+00, -1.875775191475385e+00, -1.237602695124914e+00, -9.147758287399106e-01, -8.039978618004657e-01, -6.547923823573892e-01, -4.569513676603547e-01, -2.678937755789774e-01, -1.276732018061356e-01, -4.587753747396271e-02, -1.080752699437263e-02, -1.288463268024872e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
