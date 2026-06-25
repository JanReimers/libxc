
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_d3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.429444212172605e+00, -3.362461942000662e+00, -3.268685186696424e+00, -3.138967212393781e+00, -2.962637115972249e+00, -2.728919406436658e+00, -2.430139740924432e+00, -2.066917385132427e+00, -1.653025619563210e+00, -1.216229330557042e+00, -7.839500316424605e-01, -4.682870358562871e-01, -3.970207169408160e-01, -3.097624563412825e-01, -1.997399288796577e-01, -8.889126726178383e-02, -1.967471740692062e-02, 1.136110125497565e-02, 3.947344177257984e-03, 4.761538947070072e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_d3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.362706399022445e+00, -4.268331598434266e+00, -4.135637242175716e+00, -3.951001768984990e+00, -3.698090636585758e+00, -3.359943789716186e+00, -2.925014848023231e+00, -2.400002909091475e+00, -1.824150864116183e+00, -1.230111167560258e+00, -7.404673830696080e-01, -6.096676823579423e-01, -5.562595840474085e-01, -4.023973769722147e-01, -2.566646946342275e-01, -9.829408588867028e-02, -1.650937446244262e-02, 9.902495818229880e-03, 5.102436982905787e-03, 6.331053412835200e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_d3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.429317059244357e-06, -2.649707535439360e-06, -3.003840953660144e-06, -3.599344725051287e-06, -4.664351612687045e-06, -6.728590167943347e-06, -1.114823808973453e-05, -2.177193974475877e-05, -5.132808562233903e-05, -1.706604938878675e-04, -9.071849839825505e-04, -3.111588174999734e-03, 2.154640884369564e-03, -1.270924919540813e-02, -3.193346117785624e-02, -2.423418901375380e-01, -2.155974636628041e+00, 5.169547367836494e+00, 1.135873502757287e+01, 1.426729883431120e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
