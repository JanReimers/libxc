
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.079066929838379e-01, -1.045364936209599e-01, -9.981526092286605e-02, -9.330763249247291e-02, -8.458155913611171e-02, -7.342295702370735e-02, -6.027346820907599e-02, -4.679117409007394e-02, -3.582214822378377e-02, -2.909848118535642e-02, -2.447679868022917e-02, -4.237288029314235e-02, -7.162173565318392e-02, -3.151503088598861e-02, -1.786190502524345e-02, -9.407656171403189e-03, 1.667091193480578e-02, 1.791244797154457e-02, 5.253853955077849e-03, 6.590398734691737e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.131746691791505e-01, -3.063007747517307e-01, -2.959016204166279e-01, -2.801237503331016e-01, -2.563921529794293e-01, -2.218088736305317e-01, -1.749310260788903e-01, -1.195860435632265e-01, -6.815762807243286e-02, -4.084933848783967e-02, -3.865123269941929e-02, -1.275326713031938e-01, -1.855113013752714e-01, -8.990117619359630e-02, -2.855313581812758e-02, -3.760115276515069e-02, -2.609606338202160e-02, 1.758737058203405e-02, 6.766270421734701e-03, 8.727822395195007e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.108204389102650e-06, 2.208440729006221e-06, 2.351705023918644e-06, 2.554322726625848e-06, 2.834116833456745e-06, 3.200057223736236e-06, 3.619765506762798e-06, 3.933986917357194e-06, 3.658169831183430e-06, 3.557854771588260e-06, 3.061679473361976e-05, 6.429603961319192e-03, 3.902207932084394e-02, 2.019261552391277e-02, 7.728908575268215e-03, 1.427936115424985e-01, 3.126214992999012e+00, 1.100421394251720e+01, 1.781466832664562e+01, 2.220837147005050e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
