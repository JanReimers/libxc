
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.327073598574017e+00, -4.248465658446858e+00, -4.137936016634328e+00, -3.984099835483155e+00, -3.773148416087865e+00, -3.490081564836675e+00, -3.122094596292698e+00, -2.665465588644844e+00, -2.136721811725069e+00, -1.583621648929090e+00, -1.058764502348005e+00, -6.726576114129695e-01, -5.607455100836457e-01, -4.778294250833269e-01, -3.465533565480667e-01, -2.249975723261913e-01, -1.697272245166462e-01, -2.793961530446215e-01, -1.145862954867370e+00, -9.826148502532636e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.152224169307313e+00, -5.061615690986688e+00, -4.933556303609588e+00, -4.754021736970777e+00, -4.505290711802533e+00, -4.166653912969307e+00, -3.717254282801818e+00, -3.142754100946304e+00, -2.448250290329211e+00, -1.687026548145865e+00, -1.066168690210115e+00, -8.026474304424480e-01, -6.628049494479871e-01, -5.679703167678123e-01, -3.855944504944562e-01, -1.847120410014412e-01, 1.008563376194621e-02, 3.026757267109778e-01, 1.513300942733904e+00, 1.309992482394202e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.622515757358395e-06, -6.892079844993194e-06, -7.305759498285967e-06, -7.959869476314665e-06, -9.041611356688845e-06, -1.095767444964152e-05, -1.473627456388624e-05, -2.357351012949291e-05, -5.055947947520227e-05, -1.708091143243297e-04, -9.202677314508629e-04, -7.561262980248611e-03, -3.152488383423632e-02, -2.568559072968283e-02, -7.206099999859325e-02, -6.173241755249950e-01, -1.602460928072636e+01, -1.521491972453849e+03, -8.279968021095684e+05, -5.539903208512307e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
