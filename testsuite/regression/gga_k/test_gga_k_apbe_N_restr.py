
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.456176025308299e+01, 9.090100209294647e+01, 8.589488929570771e+01, 7.919825707668186e+01, 7.051825835434269e+01, 5.976166927838001e+01, 4.725310332502389e+01, 3.394793639166300e+01, 2.143056125748623e+01, 1.142784021193881e+01, 4.988222958142783e+00, 2.211287854566506e+00, 1.630160641117273e+00, 1.102732020732228e+00, 5.568166125692550e-01, 2.039414641335929e-01, 4.697118252901029e-02, 5.183488983577941e-03, 2.245274739729388e-04, 2.746335457367986e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491081394020842e+02, 1.430539666549884e+02, 1.347802230775331e+02, 1.237235629391146e+02, 1.094149856528876e+02, 9.173062543597128e+01, 7.126648304480379e+01, 4.971886422141566e+01, 2.993244400951957e+01, 1.505716296786842e+01, 6.442437496856975e+00, 3.376738379511814e+00, 2.607328070011206e+00, 1.652184944152334e+00, 7.546651880392441e-01, 2.610324135544909e-01, 6.914078363345152e-02, 8.489732712125960e-03, 3.739037993364387e-04, 4.577177225492279e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.114751214479864e-05, 9.655347630342987e-05, 1.048620507484872e-04, 1.179983763872453e-04, 1.396125398800632e-04, 1.772034223018966e-04, 2.476898777602621e-04, 3.933330444380150e-04, 7.299369374025383e-04, 1.605295394231386e-03, 4.984025319308239e-03, 2.477438177346921e-02, 4.072001798909151e-02, 6.899282683633777e-02, 1.633527134256402e-01, 4.223315396836657e-01, 6.199003230822501e-01, 3.366903186174163e-01, 8.403726093145748e-02, 1.026237260451483e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
