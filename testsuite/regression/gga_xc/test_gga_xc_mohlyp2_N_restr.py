
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mohlyp2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.433330861550397e+00, -4.346196724996024e+00, -4.224242667900584e+00, -4.055620776124953e+00, -3.826570511946542e+00, -3.523425326417050e+00, -3.137474272012649e+00, -2.674567301805451e+00, -2.170035775859840e+00, -1.686522309292948e+00, -1.169430978800164e+00, -6.927149777148243e-01, -5.997903478776166e-01, -4.924773324437865e-01, -3.652596074793205e-01, -2.691598740494138e-01, -1.751630825527036e-01, -7.116009485030665e-02, -1.522019993995889e-02, -1.685708319930276e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mohlyp2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.776773676165657e+00, -5.654109896696622e+00, -5.481670093360055e+00, -5.241591861584567e+00, -4.911809819977184e+00, -4.467007442644668e+00, -3.881324508139235e+00, -3.134023933212768e+00, -2.229005443501867e+00, -1.301125985594802e+00, -7.702031865269467e-01, -8.748237237352778e-01, -7.883969501660238e-01, -6.072168827081924e-01, -3.443135185743562e-01, -1.516572181892406e-01, -1.719361587398206e-01, -9.015234441741096e-02, -2.024223366807634e-02, -2.247506470518980e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mohlyp2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.340076029332023e-06, -1.502076848423185e-06, -1.768802505843963e-06, -2.234334108137958e-06, -3.117036486381905e-06, -4.997793705400907e-06, -9.706785715063416e-06, -2.431924258357274e-05, -8.298552157078037e-05, -3.795302671393793e-04, -2.095508839150074e-03, -3.572902840842109e-03, -2.684355048393602e-03, -1.724199456441404e-02, -1.330619240351940e-01, -1.102663152110825e+00, -3.733934509815766e+00, -8.226381533363083e+00, -1.321986844644414e+01, -1.460805801410900e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
