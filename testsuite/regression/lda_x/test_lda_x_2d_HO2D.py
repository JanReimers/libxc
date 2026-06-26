
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_2d_HO2D_2_zk():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488270185974287e-01, -8.488280787371353e-01, -8.488308330114014e-01, -8.488379218963584e-01, -8.488558858587010e-01, -8.489002358003553e-01, -8.490049100470569e-01, -8.492325619134653e-01, -8.496514043694037e-01, -8.501257749137092e-01, -8.494392212988001e-01, -8.427340751595820e-01, -8.164791097893455e-01, -7.441693166551531e-01, -5.955303010966275e-01, -3.738960036058357e-01, -1.544936616315420e-01, -3.188752350016415e-02, -2.116913789203752e-03, -2.221675070124617e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_2d_HO2D_2_vrho():
    # Prepare the input
    inp = test_data["HO2D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.274824148083050e+00, -1.271648989608302e+00, -1.275805579028763e+00, -1.270657844741550e+00, -1.277387807701114e+00, -1.269050092117550e+00, -1.279927183706587e+00, -1.266443793106539e+00, -1.283972964239123e+00, -1.262223142838832e+00, -1.290341975968725e+00, -1.255399692079465e+00, -1.300172478199541e+00, -1.244398420040753e+00, -1.314855389819391e+00, -1.226739801164577e+00, -1.335588492139207e+00, -1.198598367803241e+00, -1.362030676000770e+00, -1.154271580719508e+00, -1.389237096266650e+00, -1.085759890820182e+00, -1.402230560907855e+00, -9.830672139065032e-01, -1.369545092668868e+00, -8.365969961588396e-01, -1.242995138337502e+00, -6.437885969491939e-01, -9.803351461509788e-01, -4.207278830872157e-01, -6.035637401893463e-01, -2.108732820140493e-01, -2.446004282277856e-01, -6.869441619898939e-02, -4.967037061024048e-02, -1.111679486640448e-02, -3.257079437118142e-03, -5.776524526957959e-04, -3.388552220605878e-05, -4.744922188203331e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
