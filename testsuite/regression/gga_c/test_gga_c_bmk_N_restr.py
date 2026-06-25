
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bmk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.079066929838378e-01, -1.045364936209600e-01, -9.981526092286608e-02, -9.330763249247229e-02, -8.458155913611193e-02, -7.342295702370764e-02, -6.027346820907616e-02, -4.679117409007350e-02, -3.582214822378343e-02, -2.909848118535597e-02, -2.447679868022913e-02, -4.237288029314223e-02, -7.162173565318392e-02, -3.151503088598907e-02, -1.786190502524370e-02, -9.407656171403125e-03, 1.667091193480568e-02, 1.791244797154458e-02, 5.253853955077819e-03, 6.590398734691754e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bmk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.131746691791539e-01, -3.063007747517301e-01, -2.959016204166294e-01, -2.801237503331007e-01, -2.563921529794333e-01, -2.218088736305335e-01, -1.749310260788891e-01, -1.195860435632299e-01, -6.815762807242703e-02, -4.084933848783812e-02, -3.865123269942143e-02, -1.275326713031948e-01, -1.855113013752722e-01, -8.990117619359830e-02, -2.855313581812638e-02, -3.760115276514928e-02, -2.609606338202232e-02, 1.758737058203374e-02, 6.766270421734443e-03, 8.727822395195037e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bmk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.108204389102644e-06, 2.208440729006236e-06, 2.351705023918631e-06, 2.554322726625858e-06, 2.834116833456781e-06, 3.200057223736261e-06, 3.619765506762637e-06, 3.933986917357491e-06, 3.658169831182589e-06, 3.557854771588719e-06, 3.061679473362904e-05, 6.429603961319034e-03, 3.902207932084398e-02, 2.019261552391352e-02, 7.728908575266097e-03, 1.427936115424956e-01, 3.126214992999024e+00, 1.100421394251742e+01, 1.781466832668585e+01, 2.220837147237027e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
