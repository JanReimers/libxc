
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_vcml_rvv10_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.925519908960271e+00, -1.373865992660458e+00, -4.090583851162405e-01, -1.821269680672470e-01, -8.323066037987976e-02, -9.533028422783170e-03, -1.451703973304892e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_vcml_rvv10_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.460688372880442e+00, -2.462711221190678e+00, -1.701529123100622e+00, -1.702382699464096e+00, -1.206186404301431e-01, -4.879967820146329e-01, -2.380207766692481e-01, -1.169405809004366e-01, -9.028228474255348e-02, 1.036711594728463e+01, -1.038400147791858e-02, -1.533433029399124e-02, -2.066497148682961e-04, 4.513322656422814e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_vcml_rvv10_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.959621391784040e-04, 9.135805383659526e-05, -1.954056135181694e-04, -7.563597039348932e-04, 2.967835021607628e-04, -7.600717645194270e-04, -5.354621010981417e-01, 7.121840848733395e-03, -3.220498727675920e-02, -7.406717694925531e-01, 5.801383436491546e+00, 4.281053393652207e+00, -4.380414629784451e+01, 3.056840194094229e+01, -2.011204822526433e+10, 7.017192506779308e-01, 8.834464171101346e-04, 1.309247648004306e+00, 3.151578709231163e+00, 1.011872965956825e-05, -8.726644696202600e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_vcml_rvv10_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.293512431741484e-05, -1.253514466831435e-11, -1.138880500386404e-04, -1.562203567095458e-17, 1.228605050205892e-01, 2.275899543127554e-10, -8.134660675164397e-03, 0.000000000000000e+00, -1.898846747137362e-06, 8.194360715032083e+00, 8.029565526357889e-16, 0.000000000000000e+00, 1.426902962231702e-33, 3.806841369618520e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
