
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.307592042165385e+00, -3.245255676391628e+00, -3.157940130558672e+00, -3.037055793144269e+00, -2.872483462661982e+00, -2.653767228273855e+00, -2.372936272062734e+00, -2.029582542752628e+00, -1.637603833076102e+00, -1.227812436425979e+00, -8.272051473907659e-01, -5.443589039931340e-01, -4.763011436444295e-01, -3.929438928426208e-01, -2.825355537798446e-01, -1.789382607223879e-01, -1.020692450411886e-01, -2.674040124594034e-02, -5.150293765246853e-04, -1.264221486802665e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.165685961549825e+00, -4.079481030107114e+00, -3.958620399381993e+00, -3.791064435978205e+00, -3.562485820029601e+00, -3.257778385314170e+00, -2.864800851492961e+00, -2.381590625445074e+00, -1.828336636634871e+00, -1.266874581434525e+00, -8.260063318898928e-01, -6.897550679738672e-01, -6.185737255750210e-01, -4.972597506837655e-01, -3.341151781165848e-01, -1.760567935191791e-01, -9.470198791641485e-02, -6.863408897400149e-02, -1.896519175506465e-03, -4.604591251021346e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.405226213611773e-06, -2.600960463015166e-06, -2.909476219518948e-06, -3.415362878918499e-06, -4.292880935556106e-06, -5.941226749518556e-06, -9.404303163183363e-06, -1.790491929367102e-05, -4.369634584863784e-05, -1.468722394634466e-04, -7.272542592742973e-04, -1.941598822134539e-03, -1.374619549142749e-03, -6.248621817491588e-03, -3.481900098008061e-02, -3.260988611784413e-01, -2.798527670650861e+00, 7.431906622033536e+01, 3.293926611817437e+02, 6.171706726109680e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
