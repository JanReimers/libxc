
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_gdsmfb_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_gdsmfb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.271748529424013e+00, -4.187140313603949e+00, -4.068550684333817e+00, -3.904206529611860e+00, -3.680128268192671e+00, -3.381622563466322e+00, -2.996907058492486e+00, -2.523839003535251e+00, -1.980096117756402e+00, -1.416975618113632e+00, -9.457664508835594e-01, -7.286586946547089e-01, -6.443670415030696e-01, -5.232916822537624e-01, -3.668968382436389e-01, -2.165219459184756e-01, -1.029220576549375e-01, -3.627437549037957e-02, -8.319593459676738e-03, -1.005705334127408e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_gdsmfb_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_gdsmfb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667874316687265e+00, -5.667831735809666e+00, -5.555227060550754e+00, -5.555138089335554e+00, -5.397358258218116e+00, -5.397171532774654e+00, -5.178626318500097e+00, -5.178231878203357e+00, -4.880494334382101e+00, -4.879653029652764e+00, -4.483571720116998e+00, -4.481751051671803e+00, -3.972571735588917e+00, -3.968543498873228e+00, -3.345612252084235e+00, -3.336391595036968e+00, -2.628719212620108e+00, -2.606501280264056e+00, -1.896462704439847e+00, -1.839219336414738e+00, -1.302070933207983e+00, -1.153581817609125e+00, -1.018844130283533e+00, -7.604366854795764e-01, -8.984253396499525e-01, -6.619124141396093e-01, -7.267904893843339e-01, -5.493855914341861e-01, -5.054132615290080e-01, -3.866084968349563e-01, -2.941419277656785e-01, -2.294534311256367e-01, -1.372998468032104e-01, -1.134997659305710e-01, -4.776553824381866e-02, -4.344009255690124e-02, -1.095179779307077e-02, -1.052044892574830e-02, -1.332245880422393e-03, -1.245675821624319e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
