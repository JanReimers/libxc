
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.196097468664927e+02, 1.158555236950276e+02, 1.107110034283174e+02, 1.038077638499651e+02, 9.481648028326380e+01, 8.358518987574209e+01, 7.033737601871395e+01, 5.582764149889751e+01, 4.116205060244287e+01, 2.691637265884958e+01, 1.289151683000418e+01, 3.150570890615156e+00, 1.949228851326998e+00, 1.679335171088341e+00, 1.182310495880103e+00, 6.297375708427386e-01, 1.878044257419913e-01, 2.246195942434572e-02, 9.831331852644958e-04, 1.203131782950537e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.270671294738269e+02, 1.212083544540546e+02, 1.132243000164313e+02, 1.026018224031183e+02, 8.895339626518461e+01, 7.229221972894730e+01, 5.345590114226741e+01, 3.458331146257106e+01, 1.925278620220955e+01, 1.076319250773725e+01, 5.473061095097430e+00, 2.622355458941799e+00, 2.316295439233712e+00, 1.217267273373633e+00, 4.903301710223881e-01, 3.727222991979113e-01, 2.340016380458511e-01, 3.614159085695139e-02, 1.635878880519110e-03, 2.005177550087254e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.755767934073045e-04, 8.216041148566157e-04, 8.923496535065971e-04, 1.004214081368561e-03, 1.188302865532070e-03, 1.508549844522436e-03, 2.109306557606721e-03, 3.351586461790021e-03, 6.226769995859420e-03, 1.372102980686256e-02, 4.264927644544726e-02, 2.109268341770875e-01, 3.464045421160720e-01, 5.876129514473211e-01, 1.394722711291043e+00, 3.624330129777128e+00, 5.355740871594618e+00, 2.918147341646619e+00, 7.287036803362786e-01, 8.898908189128087e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
