
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rregtm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565339835885918e-02, -2.438245086793417e-02, -1.536669178920215e-02, -7.775308741470103e-05, -1.371567926172177e-08, -8.798204918557980e-04, -4.176646268062987e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rregtm_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.821765605001628e-02, -2.814486300845107e-02, -2.858547312653797e-02, -2.852011527685155e-02, -1.355786313586250e-01, -1.356004483013850e-01, -6.891484630371172e-04, -1.586361021999595e-01, -1.077695729061957e-08, -8.050533041461785e-02, -1.665476427831771e-03, -1.680376647551184e-03, -7.568420165619656e-06, -1.030510162513091e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rregtm_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.789814775899776e-06, 3.579629551799552e-06, 1.789814775899776e-06, 9.571247920016687e-06, 1.914249584003337e-05, 9.571247920016687e-06, 7.479871990352376e-02, 1.495974398070475e-01, 7.479871990352376e-02, 9.854843234719617e-01, 1.970968646943923e+00, 9.854843234719617e-01, 2.480292549466931e-05, 4.960585098933862e-05, 2.480292549466931e-05, 2.461187782154318e+00, 4.922375564308635e+00, 2.461187782154318e+00, 4.669984046187054e+03, 9.339968092374107e+03, 4.669984046187054e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rregtm_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rregtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.128548752795887e-08, -2.128548752795886e-08, -8.505321288171121e-07, -8.505321288171121e-07, -3.482494372647325e-02, -3.482494372647325e-02, -3.764984855512296e-02, -3.764984855511465e-02, -2.398551139010324e-08, -2.398551137072519e-08, 5.684128127661523e-12, 5.684128127661523e-12, 5.384963400040476e-24, 5.372555024576428e-24]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
