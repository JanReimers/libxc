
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.319391350529378e+00, -4.237544093776167e+00, -4.122967063058849e+00, -3.964484084268661e+00, -3.749031406196169e+00, -3.463352937239951e+00, -3.097948343620743e+00, -2.654091494070930e+00, -2.152463089798456e+00, -1.631257657774977e+00, -1.102156168164164e+00, -6.673427504615245e-01, -5.646511395101141e-01, -4.743482258182473e-01, -3.527293274204195e-01, -2.361282582845032e-01, -1.313615771474570e-01, -4.706108811409516e-02, -9.907140666503762e-03, -1.096309923613511e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.387249315024732e+00, -5.272625835532444e+00, -5.111872928345703e+00, -4.888914218174904e+00, -4.584567815524689e+00, -4.178530482770193e+00, -3.654459168210701e+00, -3.010416572496606e+00, -2.278914176491627e+00, -1.561737174388080e+00, -1.009342753505353e+00, -7.999065211944451e-01, -7.162852143299566e-01, -5.547493453919458e-01, -3.556839481869334e-01, -2.047125705848089e-01, -1.381208256159045e-01, -6.060784810449654e-02, -1.318775880504649e-02, -1.461715585989051e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.990835680860951e-06, -4.313890040049643e-06, -4.824053667733021e-06, -5.662995251927489e-06, -7.124592561272148e-06, -9.888110561125023e-06, -1.574837929871416e-05, -3.029081761984515e-05, -7.457349418854049e-05, -2.467851082702899e-04, -1.225716030947436e-03, -7.212560577852530e-03, -1.359099643142823e-02, -2.887304119138514e-02, -1.080036665333954e-01, -5.896955791180438e-01, -2.510097078424821e+00, -4.822843193920598e+00, -5.925102008455570e+00, -6.550006721315613e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
