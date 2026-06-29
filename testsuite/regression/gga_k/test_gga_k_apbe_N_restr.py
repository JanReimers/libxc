
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_apbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.456176025308301e+01, 9.090100209294644e+01, 8.589488929570769e+01, 7.919825707668183e+01, 7.051825835434269e+01, 5.976166927837999e+01, 4.725310332502389e+01, 3.394793639166300e+01, 2.143056125748622e+01, 1.142784021193880e+01, 4.988222958142782e+00, 2.211287854566506e+00, 1.630160641117273e+00, 1.102732020732228e+00, 5.568166125692549e-01, 2.039414641335928e-01, 4.697118252901028e-02, 5.183488983577940e-03, 2.245274739729387e-04, 2.746335457367985e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_apbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491081394020842e+02, 1.430539666549883e+02, 1.347802230775331e+02, 1.237235629391146e+02, 1.094149856528876e+02, 9.173062543597125e+01, 7.126648304480379e+01, 4.971886422141565e+01, 2.993244400951956e+01, 1.505716296786843e+01, 6.442437496856974e+00, 3.376738379511814e+00, 2.607328070011206e+00, 1.652184944152333e+00, 7.546651880392441e-01, 2.610324135544908e-01, 6.914078363345152e-02, 8.489732712125962e-03, 3.739037993364388e-04, 4.577177225492279e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_apbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.114751214479863e-05, 9.655347630342980e-05, 1.048620507484872e-04, 1.179983763872453e-04, 1.396125398800632e-04, 1.772034223018966e-04, 2.476898777602619e-04, 3.933330444380150e-04, 7.299369374025379e-04, 1.605295394231385e-03, 4.984025319308237e-03, 2.477438177346919e-02, 4.072001798909150e-02, 6.899282683633773e-02, 1.633527134256401e-01, 4.223315396836658e-01, 6.199003230822493e-01, 3.366903186174076e-01, 8.403726093141538e-02, 1.026237260421644e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
