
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.271748529424009e+00, -4.187140313603949e+00, -4.068550684333815e+00, -3.904206529611860e+00, -3.680128268192669e+00, -3.381622563466322e+00, -2.996907058492485e+00, -2.523839003535249e+00, -1.980096117756401e+00, -1.416975618113631e+00, -9.457664508835588e-01, -7.286586946547088e-01, -6.443670415030696e-01, -5.232916822537624e-01, -3.668968382436388e-01, -2.165219459184757e-01, -1.029220576549375e-01, -3.627437549037957e-02, -8.319593459676736e-03, -1.005705334127408e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667874316687261e+00, -5.667831735809663e+00, -5.555227060550751e+00, -5.555138089335553e+00, -5.397358258218111e+00, -5.397171532774650e+00, -5.178626318500099e+00, -5.178231878203358e+00, -4.880494334382101e+00, -4.879653029652761e+00, -4.483571720116997e+00, -4.481751051671805e+00, -3.972571735588916e+00, -3.968543498873226e+00, -3.345612252084230e+00, -3.336391595036966e+00, -2.628719212620105e+00, -2.606501280264056e+00, -1.896462704439845e+00, -1.839219336414736e+00, -1.302070933207982e+00, -1.153581817609124e+00, -1.018844130283532e+00, -7.604366854795762e-01, -8.984253396499525e-01, -6.619124141396093e-01, -7.267904893843339e-01, -5.493855914341859e-01, -5.054132615290077e-01, -3.866084968349564e-01, -2.941419277656785e-01, -2.294534311256370e-01, -1.372998468032104e-01, -1.134997659305712e-01, -4.776553824381864e-02, -4.344009255690117e-02, -1.095179779307077e-02, -1.052044892574829e-02, -1.332245880422393e-03, -1.245675821624319e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
