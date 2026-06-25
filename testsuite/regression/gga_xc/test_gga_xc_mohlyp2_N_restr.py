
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.433330861550397e+00, -4.346196724996025e+00, -4.224242667900585e+00, -4.055620776124954e+00, -3.826570511946542e+00, -3.523425326417050e+00, -3.137474272012649e+00, -2.674567301805451e+00, -2.170035775859841e+00, -1.686522309292948e+00, -1.169430978800164e+00, -6.927149777148243e-01, -5.997903478776166e-01, -4.924773324437865e-01, -3.652596074793206e-01, -2.691598740494140e-01, -1.751630825527036e-01, -7.116009485030664e-02, -1.522019993995889e-02, -1.685708319930276e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.776773676165656e+00, -5.654109896696623e+00, -5.481670093360056e+00, -5.241591861584567e+00, -4.911809819977186e+00, -4.467007442644668e+00, -3.881324508139235e+00, -3.134023933212769e+00, -2.229005443501867e+00, -1.301125985594803e+00, -7.702031865269467e-01, -8.748237237352779e-01, -7.883969501660238e-01, -6.072168827081925e-01, -3.443135185743563e-01, -1.516572181892408e-01, -1.719361587398208e-01, -9.015234441741102e-02, -2.024223366807634e-02, -2.247506470518979e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.340076029332024e-06, -1.502076848423186e-06, -1.768802505843963e-06, -2.234334108137958e-06, -3.117036486381904e-06, -4.997793705400908e-06, -9.706785715063426e-06, -2.431924258357276e-05, -8.298552157078036e-05, -3.795302671393791e-04, -2.095508839150074e-03, -3.572902840842107e-03, -2.684355048393604e-03, -1.724199456441405e-02, -1.330619240351940e-01, -1.102663152110826e+00, -3.733934509815762e+00, -8.226381533363169e+00, -1.321986844645475e+01, -1.460805801397412e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
