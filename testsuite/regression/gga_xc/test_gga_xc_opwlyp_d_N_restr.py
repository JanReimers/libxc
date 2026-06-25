
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_opwlyp_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380079755911196e+00, -4.298108298339380e+00, -4.183318385362898e+00, -4.024456014715326e+00, -3.808298347835675e+00, -3.521251387553090e+00, -3.153075278097917e+00, -2.703434596085948e+00, -2.189969458966903e+00, -1.649062004866602e+00, -1.111419745190730e+00, -7.093034931415795e-01, -6.068001215708596e-01, -5.092498219244418e-01, -3.714233506216861e-01, -2.303108309889878e-01, -1.255973300786198e-01, -9.263741744775464e-02, -5.935791554725694e-02, -4.067691698746700e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_opwlyp_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.453538157572103e+00, -5.339974618245713e+00, -5.180792526767816e+00, -4.960200615209239e+00, -4.659501625874989e+00, -4.259221951038509e+00, -3.744338948452580e+00, -3.114412633484423e+00, -2.400479586426642e+00, -1.688632956062158e+00, -1.121477758951335e+00, -8.605056217627712e-01, -7.675306523476881e-01, -6.117767739767777e-01, -4.201166870177285e-01, -2.558958733569258e-01, -1.340227465685586e-01, -4.381350980487346e-02, -1.713657257492246e-02, -6.771436459676093e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opwlyp_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opwlyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.938309895444637e-06, -4.244950138380909e-06, -4.726996281820492e-06, -5.514255774930818e-06, -6.871471371537781e-06, -9.396943862944281e-06, -1.462632435877897e-05, -2.717206505075137e-05, -6.381952120931371e-05, -2.017076671675577e-04, -9.485815872972667e-04, -6.130327382347365e-03, -1.226327613596766e-02, -2.267879342235838e-02, -6.816601432828560e-02, -2.637313622631089e-01, -1.269794492731757e+00, -1.697813953205937e+02, -1.688098880384902e+04, -1.003562813847816e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
