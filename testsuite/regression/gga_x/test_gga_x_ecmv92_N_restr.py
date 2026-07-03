
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ecmv92_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.319391350529378e+00, -4.237544093776166e+00, -4.122967063058848e+00, -3.964484084268660e+00, -3.749031406196170e+00, -3.463352937239950e+00, -3.097948343620744e+00, -2.654091494070929e+00, -2.152463089798455e+00, -1.631257657774977e+00, -1.102156168164164e+00, -6.673427504615244e-01, -5.646511395101144e-01, -4.743482258182473e-01, -3.527293274204194e-01, -2.361282582845032e-01, -1.313615771474569e-01, -4.706108811409514e-02, -9.907140666503757e-03, -1.096309923613511e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ecmv92_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.387249315024734e+00, -5.272625835532448e+00, -5.111872928345703e+00, -4.888914218174903e+00, -4.584567815524687e+00, -4.178530482770189e+00, -3.654459168210703e+00, -3.010416572496605e+00, -2.278914176491627e+00, -1.561737174388081e+00, -1.009342753505353e+00, -7.999065211944447e-01, -7.162852143299582e-01, -5.547493453919456e-01, -3.556839481869329e-01, -2.047125705848090e-01, -1.381208256159047e-01, -6.060784810449655e-02, -1.318775880504647e-02, -1.461715585989055e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ecmv92_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.990835680860922e-06, -4.313890040049592e-06, -4.824053667733004e-06, -5.662995251927498e-06, -7.124592561272203e-06, -9.888110561125052e-06, -1.574837929871408e-05, -3.029081761984507e-05, -7.457349418854015e-05, -2.467851082702895e-04, -1.225716030947435e-03, -7.212560577852527e-03, -1.359099643142771e-02, -2.887304119138503e-02, -1.080036665333958e-01, -5.896955791180445e-01, -2.510097078424821e+00, -4.822843193920807e+00, -5.925102008450717e+00, -6.550006720844336e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
