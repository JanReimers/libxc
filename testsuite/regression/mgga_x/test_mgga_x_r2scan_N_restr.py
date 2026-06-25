
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r2scan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884471859610467e+00, -4.785580324808836e+00, -4.646967434196069e+00, -4.454864610117207e+00, -4.192907387774397e+00, -3.843843484414923e+00, -3.393647754665322e+00, -2.838941025242570e+00, -2.196779174884572e+00, -1.503441414294840e+00, -8.332160732609171e-01, -5.657394653203744e-01, -5.759807489742186e-01, -4.927895812936587e-01, -3.328390511596904e-01, -1.752069756014414e-01, -6.616703310148657e-02, -1.691377752615844e-02, -2.226489851277001e-03, -1.021847106738344e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r2scan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.404003036709200e+00, -6.270983091985995e+00, -6.084497708227605e+00, -5.825959821047907e+00, -5.473182341562192e+00, -5.002517399974184e+00, -4.394107294066271e+00, -3.641360173604120e+00, -2.760062967147139e+00, -1.768226231948348e+00, -1.123442882539843e+00, -7.854701124924022e-01, -8.604936939781442e-01, -6.627317364235352e-01, -4.119936997486794e-01, -1.672526798566257e-01, -6.028364409083831e-02, -2.489633261162481e-02, -3.744094809292801e-03, -1.556495125317403e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.330294836696237e-06, -3.594473010639901e-06, -4.010920263465059e-06, -4.694756122575104e-06, -5.886569462657993e-06, -8.152550958723342e-06, -1.304004970025217e-05, -2.572613454541471e-05, -7.078508755899615e-05, -3.779271920423145e-04, -7.649884088004281e-04, -5.453707666551445e-03, -2.490873120584637e-02, -4.178096259175283e-02, -1.699666562673761e-01, -1.426038593663543e+00, -7.456423429269824e+00, -6.069914795105741e+00, 8.930530480309031e+01, -1.044767428112365e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.924521073507593e-03, 5.004510362246705e-03, 5.121536043757373e-03, 5.294608582442587e-03, 5.555379189143571e-03, 5.960094956999701e-03, 6.612943793126567e-03, 7.726907632820406e-03, 1.003658324264624e-02, 1.840341857800451e-02, 9.422057059926417e-03, 8.634945161498207e-03, 6.354776320468479e-02, 6.904839925603107e-02, 9.219535302566324e-02, 1.364657638806388e-01, 6.324581356965556e-02, 4.392871132384812e-03, 4.301558364862965e-04, 7.065563277455668e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
