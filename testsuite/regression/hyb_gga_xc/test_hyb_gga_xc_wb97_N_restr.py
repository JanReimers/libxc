
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.166094576903290e+00, -4.082894864801005e+00, -3.966431235285334e+00, -3.805359305199991e+00, -3.586440272193233e+00, -3.296269427543727e+00, -2.925186646837969e+00, -2.473931484858652e+00, -1.962641057599305e+00, -1.440250192429983e+00, -9.078819791370376e-01, -4.952344418192520e-01, -4.099189894539342e-01, -3.072332848169055e-01, -1.824521202164688e-01, -5.710343019821308e-02, 1.079630678468178e-02, 9.285967762002988e-03, 2.328457802977470e-03, 2.716651820252365e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.307387473931668e+00, -5.189558876977937e+00, -5.024137060755940e+00, -4.794474800006500e+00, -4.480885647123451e+00, -4.063317433043959e+00, -3.527947463870336e+00, -2.877105333264059e+00, -2.125076793832836e+00, -1.265283249863550e+00, -6.923500910917265e-01, -6.586579280290500e-01, -6.105500830798306e-01, -4.092904904370462e-01, -2.491887037150915e-01, -1.121445346964426e-01, 1.332989362815864e-02, 1.349444603201346e-02, 3.083628547749505e-03, 3.619638728913700e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.271323578976799e-06, -3.567782864282106e-06, -4.040424629988394e-06, -4.826330098495176e-06, -6.210196482561591e-06, -8.840499093883346e-06, -1.437189229241438e-05, -2.781010262432569e-05, -7.044219761746331e-05, -2.938593435602961e-04, -1.589851720700897e-03, -4.304753637519691e-03, 6.688560991326453e-03, -1.715970426224868e-02, -3.177505491424465e-02, 1.875243370984797e-02, -8.822458863087274e-01, -5.411163235880892e+00, -9.533315508648171e+00, -1.201265848658468e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
