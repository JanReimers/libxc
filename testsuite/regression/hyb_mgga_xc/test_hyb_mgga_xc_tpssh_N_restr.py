
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpssh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.298709232552478e+00, -4.212320773864480e+00, -4.091215927257878e+00, -3.923348114987333e+00, -3.694399467970916e+00, -3.389320526236495e+00, -2.996177439765260e+00, -2.513811152272854e+00, -1.965524301465436e+00, -1.416686537466775e+00, -9.313528910619555e-01, -6.275110352277911e-01, -5.566976578110721e-01, -4.685661062184992e-01, -3.282129469483669e-01, -2.020705637390268e-01, -1.082566208077815e-01, -3.768876333345302e-02, -7.892500619490029e-03, -8.731455363690082e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpssh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.313734839158291e+00, -5.213317922511822e+00, -5.072438205086129e+00, -4.876881721829915e+00, -4.609419902325900e+00, -4.250876498001529e+00, -3.782333294803895e+00, -3.186992325624828e+00, -2.449479049359014e+00, -1.601474556046296e+00, -9.493831514578513e-01, -8.359677224880282e-01, -7.375237145245819e-01, -6.006104419596381e-01, -4.119938455883905e-01, -1.992228091705074e-01, -1.200885448878532e-01, -4.906858151458731e-02, -1.051153971364452e-02, -1.164177255326252e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpssh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.199411378242884e-05, -1.234156094422535e-05, -1.285045957235759e-05, -1.360017242629882e-05, -1.471242976487937e-05, -1.638028756417512e-05, -1.896857590322855e-05, -2.374564293882442e-05, -3.987052836027469e-05, -1.466435539380008e-04, -9.001209277716350e-04, 1.066825653442004e-03, -4.406386611560790e-03, -2.458660379524823e-02, -4.506659003263641e-02, -4.020679695445037e-01, -1.660411606570069e+00, -2.672519454211248e+00, -3.212090744530590e+00, -3.550681998598720e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpssh_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.749413802994560e-02, 1.694964737102989e-02, 1.618723321435776e-02, 1.513223186348209e-02, 1.369778389295516e-02, 1.180003958612370e-02, 9.402737823241133e-03, 6.627359188316032e-03, 3.947057426495502e-03, 2.171057055616055e-03, 1.563007907025031e-03, -1.879818534731327e-04, 7.898413406562109e-03, 3.020917004651269e-02, 1.747680432992518e-02, 4.651547365154982e-03, 2.899096578806713e-04, 3.529913713596863e-06, 3.622315733007965e-09, 1.053433307886165e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
