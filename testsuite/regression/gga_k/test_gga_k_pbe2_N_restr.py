
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_pbe2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.196097468664927e+02, 1.158555236950275e+02, 1.107110034283174e+02, 1.038077638499651e+02, 9.481648028326379e+01, 8.358518987574206e+01, 7.033737601871395e+01, 5.582764149889751e+01, 4.116205060244285e+01, 2.691637265884958e+01, 1.289151683000418e+01, 3.150570890615155e+00, 1.949228851326999e+00, 1.679335171088341e+00, 1.182310495880103e+00, 6.297375708427385e-01, 1.878044257419912e-01, 2.246195942434571e-02, 9.831331852644953e-04, 1.203131782950537e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_pbe2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.270671294738269e+02, 1.212083544540546e+02, 1.132243000164313e+02, 1.026018224031184e+02, 8.895339626518457e+01, 7.229221972894726e+01, 5.345590114226744e+01, 3.458331146257107e+01, 1.925278620220957e+01, 1.076319250773728e+01, 5.473061095097429e+00, 2.622355458941799e+00, 2.316295439233712e+00, 1.217267273373633e+00, 4.903301710223884e-01, 3.727222991979115e-01, 2.340016380458510e-01, 3.614159085695138e-02, 1.635878880519111e-03, 2.005177550087255e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_pbe2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.755767934073042e-04, 8.216041148566151e-04, 8.923496535065968e-04, 1.004214081368561e-03, 1.188302865532070e-03, 1.508549844522436e-03, 2.109306557606719e-03, 3.351586461790020e-03, 6.226769995859416e-03, 1.372102980686254e-02, 4.264927644544725e-02, 2.109268341770874e-01, 3.464045421160717e-01, 5.876129514473207e-01, 1.394722711291042e+00, 3.624330129777128e+00, 5.355740871594617e+00, 2.918147341646620e+00, 7.287036803358498e-01, 8.898908189209825e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
