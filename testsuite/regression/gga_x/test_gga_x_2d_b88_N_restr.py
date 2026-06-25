
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.436825307309440e+01, -1.394227055382917e+01, -1.335288547437409e+01, -1.255118143284499e+01, -1.148698530718459e+01, -1.012289818504544e+01, -8.459522801975641e+00, -6.569996415946995e+00, -4.627780442690382e+00, -2.889457135415390e+00, -1.594724569019926e+00, -8.952494305641073e-01, -7.096716787268921e-01, -5.431489680323460e-01, -3.412442495429318e-01, -1.797492422604730e-01, -8.695039314360975e-02, -4.626869838781710e-02, -2.988341677196207e-02, -2.121732314480909e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.118768541742980e+01, -2.054110382403577e+01, -1.964604852546742e+01, -1.842766227990118e+01, -1.680862109276448e+01, -1.473018144351569e+01, -1.219075739935874e+01, -9.301322579330989e+00, -6.339140674988887e+00, -3.744569445365429e+00, -1.967115342983995e+00, -1.217039052343403e+00, -9.988803357892828e-01, -7.126920511439789e-01, -4.057031128856676e-01, -1.813445629203853e-01, -6.211652077847205e-02, -1.732641584340028e-02, -5.534422224208309e-03, -2.546524513149139e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.478309910985462e-06, -3.782440515892579e-06, -4.264274167864767e-06, -5.059702892044761e-06, -6.450965125969250e-06, -9.087413972874111e-06, -1.465677582082567e-05, -2.821442499808121e-05, -6.757658720436454e-05, -2.109026354906688e-04, -1.006124384295449e-03, -8.975470857791587e-03, -2.167222761876547e-02, -3.369529429275594e-02, -8.891866266295466e-02, -4.201921055278928e-01, -4.116108028312572e+00, -1.043097891946130e+02, -9.508951517104113e+03, -5.502845152607149e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
