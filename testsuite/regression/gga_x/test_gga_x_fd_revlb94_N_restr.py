
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_fd_revlb94_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292594618923968e+00, -4.210873517704107e+00, -4.096492234852051e+00, -3.938322153098256e+00, -3.723391195711525e+00, -3.438638449567778e+00, -3.075038332321336e+00, -2.635210898484611e+00, -2.144078882995158e+00, -1.649980370084546e+00, -1.132494694719298e+00, -6.625101070500309e-01, -5.615817909745907e-01, -4.708307302856674e-01, -3.532031893144130e-01, -2.597951010632942e-01, -2.487992501728254e-01, -3.917583341867092e-01, -8.102441896703034e-01, -1.712722777439218e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_fd_revlb94_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380647937811835e+00, -5.265496443294142e+00, -5.103935104883195e+00, -4.879697090041727e+00, -4.573221007257777e+00, -4.163362371986970e+00, -3.631692827879594e+00, -2.970576658170949e+00, -2.196628642485316e+00, -1.384374841181076e+00, -8.230427325654031e-01, -7.964729539883718e-01, -7.159536799283315e-01, -5.505999639270610e-01, -3.327372401073401e-01, -1.125131341281193e-01, 8.887075594279745e-02, 2.791000750210894e-01, 4.687108676296365e-01, 6.610313908065919e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_fd_revlb94_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_revlb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.678302144921120e-06, -3.988932118031781e-06, -4.481578691074606e-06, -5.296950740593384e-06, -6.731666498942359e-06, -9.487777923425868e-06, -1.549104296540363e-05, -3.113158625069833e-05, -8.354530220637646e-05, -3.282024027762043e-04, -1.829656786391549e-03, -6.971032108989044e-03, -1.219376739008775e-02, -2.867219015687307e-02, -1.302207888828124e-01, -1.252377433027462e+00, -2.851237402211325e+01, -1.805960168320857e+03, -4.217518488570076e+05, -6.226043711541913e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
