
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_b97x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.165764541947919e+00, -4.082903338160097e+00, -3.966857810014773e+00, -3.806241490471645e+00, -3.587677975444149e+00, -3.297451282376020e+00, -2.925438526776956e+00, -2.472407570908012e+00, -1.960600812814952e+00, -1.440305313815489e+00, -9.466140237371942e-01, -5.853642355561034e-01, -4.952793887057090e-01, -3.961718349986644e-01, -2.676651035967484e-01, -1.564734749590721e-01, -8.013289296870155e-02, -1.202724073010831e-02, -2.502911089890459e-05, -2.506264350161021e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_b97x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.400792014090241e+00, -5.286935447084315e+00, -5.127252563889565e+00, -4.905750716272934e+00, -4.603284978129564e+00, -4.199359615026272e+00, -3.676595377165101e+00, -3.029160417689708e+00, -2.276798254277811e+00, -1.492123532537486e+00, -9.064496574098782e-01, -7.568099398404091e-01, -6.642442085438958e-01, -5.094013002124754e-01, -3.044616468555731e-01, -1.113654883073553e-01, -4.959308724130400e-02, -1.953849068017501e-02, -5.706106422191103e-05, -5.012824846454072e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_b97x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.868896486976576e-06, -2.029348448258877e-06, -2.284355082446462e-06, -2.707730907055078e-06, -3.456171792126388e-06, -4.904003593482633e-06, -8.090337305504673e-06, -1.651053746849100e-05, -4.516441202881773e-05, -1.806403042128185e-04, -1.002168408259954e-03, -3.478654459712382e-03, -5.701567673599172e-03, -1.412702228822016e-02, -6.741941637844277e-02, -6.215051469480665e-01, -5.024945437551209e+00, -8.902984519474456e+00, -6.928560823965965e-02, -2.413092440002652e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
