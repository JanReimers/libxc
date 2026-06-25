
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.143677896576687e-01, -1.137192291710738e-01, -1.127871440711375e-01, -1.114481756419836e-01, -1.095259578559344e-01, -1.067690356422180e-01, -1.028202404452452e-01, -9.717550004418593e-02, -8.913849923343596e-02, -7.784851467877028e-02, -6.278616632064164e-02, -4.802106564189662e-02, -4.330481161178649e-02, -3.736321935385348e-02, -2.597325180888797e-02, -1.080680180483152e-02, -1.288513124718178e-03, -2.428035594199789e-05, -7.094001663486213e-08, -2.068359936449604e-11]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.249594112886411e-01, -1.249611762796497e-01, -1.243125642055295e-01, -1.243163124406347e-01, -1.233822391142940e-01, -1.233902909739754e-01, -1.220441725427249e-01, -1.220617587459930e-01, -1.201193156574066e-01, -1.201586605273615e-01, -1.173485232861503e-01, -1.174396760081897e-01, -1.133519536750569e-01, -1.135741495520324e-01, -1.075537859265306e-01, -1.081369923792862e-01, -9.900714870418413e-02, -1.007080295656464e-01, -8.592505739874080e-02, -9.159092064144793e-02, -6.573891614641506e-02, -8.558018912519683e-02, -4.736753753415768e-02, -9.194045815566659e-02, -4.315427757028704e-02, -8.797448820307663e-02, -3.839782123553093e-02, -7.614420179342601e-02, -2.823716573588238e-02, -6.057653564940972e-02, -1.304986573629092e-02, -3.761197331700013e-02, -1.649386888270347e-03, -8.728202243382588e-03, -2.840011509082146e-05, -3.800400976072707e-04, -7.353961409186510e-08, -3.517473615879344e-06, -2.079192384669276e-11, -4.830860270404330e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
