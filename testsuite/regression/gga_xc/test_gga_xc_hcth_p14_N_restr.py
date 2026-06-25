
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_p14_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.425406928337485e+00, -4.338189994509272e+00, -4.216034077154020e+00, -4.046946055116210e+00, -3.816846733024149e+00, -3.511359399578165e+00, -3.120148298435319e+00, -2.645246230266377e+00, -2.113481767018869e+00, -1.580326484934419e+00, -1.082062111532424e+00, -7.408379620057666e-01, -6.515453489981983e-01, -5.382841295261999e-01, -3.948499090705384e-01, -2.600107463938284e-01, -1.456241342713078e-01, -5.997450011080407e-02, -1.467392814036490e-02, -1.814447937284450e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_p14_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.885548618394305e+00, -5.765809548736406e+00, -5.597678096172122e+00, -5.364034349562254e+00, -5.044076861699955e+00, -4.614799901339336e+00, -4.054892779270841e+00, -3.352900122501789e+00, -2.528346786891130e+00, -1.703182833865631e+00, -1.118004168546519e+00, -9.475413309270667e-01, -8.510591563395230e-01, -6.755768506044604e-01, -4.503574245094158e-01, -2.677752720811004e-01, -1.546003770737960e-01, -7.406936345288337e-02, -1.916326669549290e-02, -2.400221991435709e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_p14_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.898492735508105e-07, 2.671223703230004e-07, 2.233345983422628e-07, 1.322301058469356e-07, -7.589682296062202e-08, -6.099034025892039e-07, -2.195824921565574e-06, -7.833443795830185e-06, -3.212326098160445e-05, -1.501911914494487e-04, -7.977096797822636e-04, -1.569178598981859e-03, 3.156439634401849e-04, -9.128057683718112e-03, -5.773359956941970e-02, -3.701836823898779e-01, -2.296634099697934e+00, -8.406987025247018e+00, -1.237983394950223e+01, -1.447404253584976e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
