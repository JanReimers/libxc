
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181005011829478e-01, -1.175104821820210e-01, -1.166639079763483e-01, -1.154506642219607e-01, -1.137150125302546e-01, -1.112385552648997e-01, -1.077190571600902e-01, -1.027477541200057e-01, -9.580040348603236e-02, -8.631601320048871e-02, -7.392021676983226e-02, -6.067098172601217e-02, -5.681216702908771e-02, -5.265649831780118e-02, -4.422993759728797e-02, -3.238747607340151e-02, -1.916574958217153e-02, -8.247096145764212e-03, -2.295605136947025e-03, -3.268687243168520e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277423596486344e-01, -1.277441548471419e-01, -1.271410275262550e-01, -1.271448414121721e-01, -1.262772392649484e-01, -1.262854369238312e-01, -1.250371083781513e-01, -1.250550286354033e-01, -1.232577926008092e-01, -1.232979381361230e-01, -1.207061770195024e-01, -1.207993782213946e-01, -1.170456279937885e-01, -1.172735863084037e-01, -1.117742626378313e-01, -1.123760849193939e-01, -1.040704953227132e-01, -1.058449324456743e-01, -9.230228118593395e-02, -9.835110789829873e-02, -7.356814053433344e-02, -9.585828232670335e-02, -5.559495855621615e-02, -1.086555804375248e-01, -5.194264469220709e-02, -1.069286919450934e-01, -4.851383692826765e-02, -9.735936052883695e-02, -4.099348285074156e-02, -8.649784046872927e-02, -3.046518174693456e-02, -7.238355525582627e-02, -1.892155312018979e-02, -5.261451828627989e-02, -9.011215793714989e-03, -2.788621961729317e-02, -2.803604220956594e-03, -8.328844608274547e-03, -4.244147288758575e-04, -1.033092066535497e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
