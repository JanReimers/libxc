
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_mol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.836033420579470e-02, -5.731131839030854e-02, -5.580912652376391e-02, -5.366248302269325e-02, -5.060518689486423e-02, -4.627685642881418e-02, -4.022426373458234e-02, -3.201086918598330e-02, -2.175770853573594e-02, -1.177130552800683e-02, -8.455538151558153e-03, -3.920394739649562e-02, -5.015840776468845e-02, -3.311664342914051e-02, -1.594365096034496e-02, -3.765496365610445e-03, -2.394082544544818e-04, -2.617244871591651e-06, -2.635248394500245e-09, -8.453041868902722e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_mol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.278146242421749e-01, -1.267571787288568e-01, -1.252196440845344e-01, -1.229714681821243e-01, -1.196545340128988e-01, -1.146889735597974e-01, -1.070814110599209e-01, -9.505295820669778e-02, -7.580821822925290e-02, -4.957006551820536e-02, -3.809881515241430e-02, -8.763577402777160e-02, -8.380115579143549e-02, -7.799491141066206e-02, -5.479617490733170e-02, -1.858609470207508e-02, -1.441369943978185e-03, -1.675250451150546e-05, -1.722117186353632e-08, -5.591902852106467e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_mol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.365498832474949e-07, 7.848469498924597e-07, 8.595978286040311e-07, 9.789294607703779e-07, 1.177831068554436e-06, 1.529481457157772e-06, 2.201044871666969e-06, 3.607122082446598e-06, 6.827668621697118e-06, 1.527185080925398e-05, 7.932787791186131e-05, 3.729654601153738e-03, 1.094216015152061e-02, 1.598427619046911e-02, 3.614865658398592e-02, 7.910700802239776e-02, 8.087967456614506e-02, 3.119188936161744e-02, 3.824879699703999e-03, 9.532016879228577e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
