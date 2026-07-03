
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.307592042165385e+00, -3.245255676391627e+00, -3.157940130558671e+00, -3.037055793144269e+00, -2.872483462661982e+00, -2.653767228273855e+00, -2.372936272062734e+00, -2.029582542752627e+00, -1.637603833076101e+00, -1.227812436425979e+00, -8.272051473907658e-01, -5.443589039931340e-01, -4.763011436444295e-01, -3.929438928426208e-01, -2.825355537798445e-01, -1.789382607223879e-01, -1.020692450411886e-01, -2.674040124594034e-02, -5.150293765246843e-04, -1.264221486802502e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.165685961549825e+00, -4.079481030107114e+00, -3.958620399381992e+00, -3.791064435978206e+00, -3.562485820029600e+00, -3.257778385314170e+00, -2.864800851492961e+00, -2.381590625445074e+00, -1.828336636634871e+00, -1.266874581434525e+00, -8.260063318898926e-01, -6.897550679738672e-01, -6.185737255750210e-01, -4.972597506837654e-01, -3.341151781165847e-01, -1.760567935191791e-01, -9.470198791641486e-02, -6.863408897400147e-02, -1.896519175506470e-03, -4.604591251020870e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.405226213611774e-06, -2.600960463015166e-06, -2.909476219518948e-06, -3.415362878918501e-06, -4.292880935556103e-06, -5.941226749518552e-06, -9.404303163183358e-06, -1.790491929367100e-05, -4.369634584863782e-05, -1.468722394634465e-04, -7.272542592742965e-04, -1.941598822134539e-03, -1.374619549142746e-03, -6.248621817491586e-03, -3.481900098008058e-02, -3.260988611784413e-01, -2.798527670650856e+00, 7.431906622033536e+01, 3.293926611817459e+02, 6.171706726112094e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
