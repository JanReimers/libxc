
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ssb_sw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_sw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.390960010535697e+00, -4.303434401187638e+00, -4.180935135358225e+00, -4.011579459297147e+00, -3.781620248048447e+00, -3.477595317139669e+00, -3.091534870882978e+00, -2.630490293338213e+00, -2.124358539416669e+00, -1.606520525022160e+00, -1.082256397087944e+00, -6.687650941978103e-01, -5.784124896492376e-01, -4.724634918232340e-01, -3.478534549887636e-01, -2.287510674656590e-01, -1.206789237340375e-01, -4.186767429237061e-02, -8.769340895742384e-03, -9.701609613061312e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ssb_sw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_sw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.776500508044401e+00, -5.653487450489323e+00, -5.480248229953965e+00, -5.238366430128546e+00, -4.904576137001222e+00, -4.451256539079036e+00, -3.850403679949773e+00, -3.094670243552806e+00, -2.270300992280288e+00, -1.569001986238571e+00, -1.032321139723457e+00, -8.497762040438184e-01, -7.666496996082303e-01, -5.815069202383265e-01, -3.532841105851762e-01, -2.162998538612561e-01, -1.359825239697160e-01, -5.449278317593748e-02, -1.167908288960571e-02, -1.293528924625889e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ssb_sw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb_sw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.381357659978146e-07, -9.649409912129651e-07, -1.180702966317755e-06, -1.574629789741869e-06, -2.366903956776060e-06, -4.176470452888419e-06, -8.984639910059321e-06, -2.365664403101629e-05, -7.093216737287037e-05, -2.305891866454210e-04, -1.093844905440565e-03, -3.363037760938332e-03, -1.696675873164210e-03, -1.799830170935237e-02, -1.041391475419894e-01, -4.749772755343026e-01, -1.689492019010307e+00, -2.998760626839822e+00, -3.640658717960633e+00, -4.022292191588876e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
