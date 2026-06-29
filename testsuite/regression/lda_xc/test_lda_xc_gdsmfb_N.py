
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.271748529424008e+00, -4.187140313603951e+00, -4.068550684333815e+00, -3.904206529611860e+00, -3.680128268192669e+00, -3.381622563466323e+00, -2.996907058492485e+00, -2.523839003535249e+00, -1.980096117756401e+00, -1.416975618113630e+00, -9.457664508835587e-01, -7.286586946547088e-01, -6.443670415030693e-01, -5.232916822537624e-01, -3.668968382436388e-01, -2.165219459184757e-01, -1.029220576549375e-01, -3.627437549037956e-02, -8.319593459676738e-03, -1.005705334127408e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667874316687259e+00, -5.667831735809663e+00, -5.555227060550754e+00, -5.555138089335555e+00, -5.397358258218111e+00, -5.397171532774649e+00, -5.178626318500098e+00, -5.178231878203357e+00, -4.880494334382101e+00, -4.879653029652761e+00, -4.483571720116998e+00, -4.481751051671806e+00, -3.972571735588915e+00, -3.968543498873228e+00, -3.345612252084230e+00, -3.336391595036967e+00, -2.628719212620106e+00, -2.606501280264055e+00, -1.896462704439844e+00, -1.839219336414735e+00, -1.302070933207982e+00, -1.153581817609124e+00, -1.018844130283532e+00, -7.604366854795751e-01, -8.984253396499521e-01, -6.619124141396096e-01, -7.267904893843338e-01, -5.493855914341862e-01, -5.054132615290077e-01, -3.866084968349563e-01, -2.941419277656784e-01, -2.294534311256372e-01, -1.372998468032104e-01, -1.134997659305712e-01, -4.776553824381863e-02, -4.344009255690116e-02, -1.095179779307077e-02, -1.052044892574829e-02, -1.332245880422394e-03, -1.245675821624319e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
