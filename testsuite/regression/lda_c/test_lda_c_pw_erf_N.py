
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_erf_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.143677896576687e-01, -1.137192291710738e-01, -1.127871440711376e-01, -1.114481756419837e-01, -1.095259578559344e-01, -1.067690356422181e-01, -1.028202404452452e-01, -9.717550004418594e-02, -8.913849923343595e-02, -7.784851467877028e-02, -6.278616632064168e-02, -4.802106564189662e-02, -4.330481161178652e-02, -3.736321935385346e-02, -2.597325180888798e-02, -1.080680180483152e-02, -1.288513124718157e-03, -2.428035594198401e-05, -7.094001663052532e-08, -2.068359909344550e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_erf_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.249594112886412e-01, -1.249611762796497e-01, -1.243125642055295e-01, -1.243163124406347e-01, -1.233822391142940e-01, -1.233902909739754e-01, -1.220441725427250e-01, -1.220617587459930e-01, -1.201193156574066e-01, -1.201586605273615e-01, -1.173485232861504e-01, -1.174396760081897e-01, -1.133519536750569e-01, -1.135741495520325e-01, -1.075537859265307e-01, -1.081369923792862e-01, -9.900714870418409e-02, -1.007080295656464e-01, -8.592505739874078e-02, -9.159092064144793e-02, -6.573891614641511e-02, -8.558018912519687e-02, -4.736753753415767e-02, -9.194045815566664e-02, -4.315427757028706e-02, -8.797448820307663e-02, -3.839782123553091e-02, -7.614420179342600e-02, -2.823716573588237e-02, -6.057653564940978e-02, -1.304986573629091e-02, -3.761197331700016e-02, -1.649386888270307e-03, -8.728202243382523e-03, -2.840011509079819e-05, -3.800400976072148e-04, -7.353961408679869e-08, -3.517473615862306e-06, -2.079192301641738e-11, -4.830860269176900e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
