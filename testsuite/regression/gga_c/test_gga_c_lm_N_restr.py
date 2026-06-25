
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_lm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.589773680394269e-01, -1.594078550249483e-01, -1.600639688964832e-01, -1.610870925382748e-01, -1.627317058079943e-01, -1.654795944302132e-01, -1.702854633269650e-01, -1.790719057002608e-01, -1.952366010692800e-01, -2.181771635753863e-01, -1.854154710272809e-01, -8.355787366569299e-02, -7.960961815723133e-02, -7.458891402261970e-02, -6.982035231174898e-02, -6.984295910556917e-02, -9.848937872356907e-02, -2.653257027356962e-01, -1.223549833331223e+00, -1.051888456052960e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_lm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.969425962398971e-02, -4.715503280904938e-02, -4.345559201970645e-02, -3.803330845722783e-02, -3.001478096240026e-02, -1.800251203768816e-02, 3.134685098700185e-04, 2.878991883860668e-02, 7.302035079915528e-02, 1.309918964106256e-01, 1.077746531983513e-01, -8.203695348040131e-02, -9.047547601288924e-02, -7.576158196186898e-02, -4.758234503466785e-02, 3.566788853385461e-03, 1.143505024439565e-01, 4.012403559680359e-01, 1.639018704840559e+00, 1.402343278832836e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_lm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.442542567369789e-06, -1.575397246498463e-06, -1.787497199634140e-06, -2.141825056634678e-06, -2.773440475677668e-06, -4.008579761528105e-06, -6.763715113749458e-06, -1.416399295675593e-05, -3.987918561684013e-05, -1.643787024924728e-04, -9.173677926308866e-04, -8.830176095844745e-04, 1.188289675309917e-03, -2.894952528894309e-03, -3.236182687844107e-02, -4.946127336321029e-01, -1.699071283055094e+01, -1.727959613997319e+03, -8.912225382660028e+05, -5.930455910874708e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
