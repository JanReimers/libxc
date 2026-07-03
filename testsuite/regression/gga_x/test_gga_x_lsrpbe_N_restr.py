
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lsrpbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lsrpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.306096870792332e+00, -4.224529196740497e+00, -4.110361798225106e+00, -3.952483330546633e+00, -3.737931850637512e+00, -3.453617352243543e+00, -3.090328316217712e+00, -2.649888552962550e+00, -2.154035797615891e+00, -1.641412585272711e+00, -1.112983976447356e+00, -6.655266112977577e-01, -5.629326654817807e-01, -4.732597670448764e-01, -3.537967700467440e-01, -2.400298940237889e-01, -1.188572117527599e-01, -1.707849723772171e-02, -2.262887407329006e-11, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lsrpbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lsrpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.369111895744910e+00, -5.254155484844798e+00, -5.092924760190959e+00, -4.869275700364202e+00, -4.563914400987540e+00, -4.156327107781123e+00, -3.629720412950583e+00, -2.981166287896371e+00, -2.241790143085015e+00, -1.518794639418119e+00, -9.792156955022192e-01, -7.953303314240747e-01, -7.145875396863566e-01, -5.506607190007933e-01, -3.479310376672131e-01, -2.054392940805745e-01, -1.816064277050494e-01, -6.416436126565828e-02, -1.223520546319639e-09, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lsrpbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lsrpbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.995250420618347e-06, -4.326658618405872e-06, -4.850853285734468e-06, -5.714874014270191e-06, -7.225300878506478e-06, -1.009571255112657e-05, -1.623057330883592e-05, -3.164642986987290e-05, -7.952216447989806e-05, -2.695140133966364e-04, -1.344410332344345e-03, -7.385458164299986e-03, -1.337045823780239e-02, -2.985288165484219e-02, -1.166500106961877e-01, -6.136606636040854e-01, 1.567975538869661e+00, 9.327428714231169e+01, 3.249097368245566e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
