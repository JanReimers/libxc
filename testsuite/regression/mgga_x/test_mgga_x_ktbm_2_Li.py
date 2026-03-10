
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.999912578003352e+00, -1.410550206908387e+00, -3.376853238473614e-01, -1.791444872638165e-01, -7.426282437400758e-02, -1.248599922010074e-02, -2.286944139264936e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.489851848047687e+00, -2.492276517431962e+00, -1.664931175051479e+00, -1.666381955538481e+00, -4.176968209500360e-01, -4.192271588741870e-01, -2.296791341644741e-01, -1.579478958074326e-02, -8.800996283743356e-02, -5.009326617805010e-04, -1.618027007873182e-02, -1.648850502506565e-02, -3.258236569853913e-04, -2.378659298561408e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.345836370376396e-04, 0.000000000000000e+00, -5.327462496787759e-04, -2.126016755828308e-03, 0.000000000000000e+00, -2.119856997862728e-03, -5.887260418466363e-02, 0.000000000000000e+00, -6.081050857252299e-02, -8.163393186768953e+00, 0.000000000000000e+00, -1.518078208158708e+01, -8.182262409989279e+01, 0.000000000000000e+00, -3.798990280568850e+04, -4.349406975428629e-01, 0.000000000000000e+00, -1.357412729964538e+01, -8.935358603191640e-01, 0.000000000000000e+00, -1.719859807085328e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_2_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.940311785941332e-02, 1.938708925562076e-02, 2.757394004367335e-02, 2.756415743499493e-02, 1.630195652972930e-02, 1.744615753125072e-02, 2.140198398062934e-01, 1.941292742206317e-04, 2.209203520116539e-01, 1.547848124495456e-05, 1.318542005998583e-07, 1.974894614315624e-04, 8.590581418575762e-16, 7.502582111197293e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
