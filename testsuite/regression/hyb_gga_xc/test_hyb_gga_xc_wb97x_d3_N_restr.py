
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.429444212172604e+00, -3.362461942000660e+00, -3.268685186696423e+00, -3.138967212393780e+00, -2.962637115972247e+00, -2.728919406436656e+00, -2.430139740924433e+00, -2.066917385132426e+00, -1.653025619563210e+00, -1.216229330557042e+00, -7.839500316424599e-01, -4.682870358562867e-01, -3.970207169408158e-01, -3.097624563412824e-01, -1.997399288796578e-01, -8.889126726178388e-02, -1.967471740692056e-02, 1.136110125497570e-02, 3.947344177257996e-03, 4.761538947070062e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.362706399022443e+00, -4.268331598434265e+00, -4.135637242175715e+00, -3.951001768984989e+00, -3.698090636585760e+00, -3.359943789716186e+00, -2.925014848023229e+00, -2.400002909091481e+00, -1.824150864116174e+00, -1.230111167560258e+00, -7.404673830696130e-01, -6.096676823579432e-01, -5.562595840474081e-01, -4.023973769722167e-01, -2.566646946342255e-01, -9.829408588866750e-02, -1.650937446244275e-02, 9.902495818229768e-03, 5.102436982905889e-03, 6.331053412835443e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.429317059244337e-06, -2.649707535439347e-06, -3.003840953660176e-06, -3.599344725051300e-06, -4.664351612686971e-06, -6.728590167943315e-06, -1.114823808973473e-05, -2.177193974475860e-05, -5.132808562233972e-05, -1.706604938878666e-04, -9.071849839825339e-04, -3.111588174999840e-03, 2.154640884369563e-03, -1.270924919540798e-02, -3.193346117785700e-02, -2.423418901375476e-01, -2.155974636628018e+00, 5.169547367837426e+00, 1.135873502759618e+01, 1.426729883678878e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
