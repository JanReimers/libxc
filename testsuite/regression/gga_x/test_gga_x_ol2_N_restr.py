
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ol2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.327073598574017e+00, -4.248465658446857e+00, -4.137936016634328e+00, -3.984099835483155e+00, -3.773148416087865e+00, -3.490081564836675e+00, -3.122094596292698e+00, -2.665465588644844e+00, -2.136721811725069e+00, -1.583621648929090e+00, -1.058764502348005e+00, -6.726576114129694e-01, -5.607455100836456e-01, -4.778294250833269e-01, -3.465533565480666e-01, -2.249975723261912e-01, -1.697272245166462e-01, -2.793961530446215e-01, -1.145862954867370e+00, -9.826148502532634e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ol2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.152224169307317e+00, -5.061615690986685e+00, -4.933556303609589e+00, -4.754021736970777e+00, -4.505290711802530e+00, -4.166653912969307e+00, -3.717254282801818e+00, -3.142754100946303e+00, -2.448250290329211e+00, -1.687026548145865e+00, -1.066168690210115e+00, -8.026474304424475e-01, -6.628049494479870e-01, -5.679703167678124e-01, -3.855944504944561e-01, -1.847120410014412e-01, 1.008563376194627e-02, 3.026757267109778e-01, 1.513300942733905e+00, 1.309992482394201e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ol2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ol2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.622515757358349e-06, -6.892079844993224e-06, -7.305759498285981e-06, -7.959869476314648e-06, -9.041611356688862e-06, -1.095767444964151e-05, -1.473627456388627e-05, -2.357351012949290e-05, -5.055947947520227e-05, -1.708091143243297e-04, -9.202677314508636e-04, -7.561262980248648e-03, -3.152488383423640e-02, -2.568559072968282e-02, -7.206099999859325e-02, -6.173241755249944e-01, -1.602460928072635e+01, -1.521491972453849e+03, -8.279968021095681e+05, -5.539903208512306e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
