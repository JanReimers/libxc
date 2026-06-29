
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_apbe0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.305947441060089e+00, -3.243889553129002e+00, -3.156992381888001e+00, -3.036746989541982e+00, -2.873170994129081e+00, -2.656046168088596e+00, -2.377810670887225e+00, -2.038664026739369e+00, -1.652698559289737e+00, -1.246868192886820e+00, -8.407131732336658e-01, -5.429994943880300e-01, -4.746664355939721e-01, -3.919253641649575e-01, -2.839630009980142e-01, -1.798390305243684e-01, -9.198158638801703e-02, -3.146810218757378e-02, -6.577659236882943e-03, -7.276220975884005e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_apbe0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.143218041496826e+00, -4.056238872614493e+00, -3.934255640353915e+00, -3.765072392813825e+00, -3.534148180083697e+00, -3.226134169524880e+00, -2.828839134988508e+00, -2.341510909084585e+00, -1.790873551298392e+00, -1.255749976734068e+00, -8.325673161367528e-01, -6.833084349121534e-01, -6.179121196231253e-01, -4.913659575785774e-01, -3.262911847987635e-01, -1.869895442461965e-01, -1.070825280865386e-01, -4.113641818935672e-02, -8.761918405792745e-03, -9.701509818779085e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_apbe0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.635631578934588e-06, -2.859543099886779e-06, -3.213768904278323e-06, -3.797582994896476e-06, -4.817316700549290e-06, -6.749883065508653e-06, -1.084991393671621e-05, -2.096696232429764e-05, -5.110409045687981e-05, -1.619213960793535e-04, -7.596155961875507e-04, -2.356760542847655e-03, -8.806668038258570e-04, -8.112028244741800e-03, -4.455554139393701e-02, -2.757025127819444e-01, -1.049411798600393e+00, -1.848674337393041e+00, -2.258055429056742e+00, -2.498082993713632e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
