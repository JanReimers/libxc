
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_bloc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.968927759386149e+00, -1.367221933918863e+00, -4.000392256019930e-01, -1.770358986477462e-01, -7.665000837653904e-02, -2.054447947414146e-02, -3.838586978645408e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_bloc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.476265977286818e+00, -2.478542319650106e+00, -1.777160634100805e+00, -1.779234396433514e+00, -3.554884806269564e-01, -3.559260256405889e-01, -2.171290966375743e-01, -2.611569208058223e-02, -7.716926578353402e-02, -8.296433204579706e-04, -2.745718545517739e-02, -2.725989618662414e-02, -5.541555286317480e-04, -3.939542015705412e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_bloc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.741776670019675e-04, 0.000000000000000e+00, -6.736578433197708e-04, -5.886029292078970e-04, 0.000000000000000e+00, -5.834833052046660e-04, -8.454648125760812e-02, 0.000000000000000e+00, -8.357557332380661e-02, -2.372532532543080e+01, 0.000000000000000e+00, -2.780506390221201e-01, -4.852369624049394e+01, 0.000000000000000e+00, -1.776498264492766e+00, -2.825911408736027e-01, 0.000000000000000e+00, -2.638791256248716e-01, -1.293222808933014e+00, 0.000000000000000e+00, -1.851114589210360e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_bloc_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.493593308440483e-02, 3.503464963517926e-02, 9.755818851474078e-03, 9.737975209460589e-03, -6.514315855681270e-04, -9.089400431878625e-04, 8.469552045749745e-01, 6.652326229176660e-11, -2.391261446717664e-02, 3.628420903670877e-17, 5.821712304768697e-20, 7.620791406752097e-11, 6.905288366342711e-42, 6.041050891106308e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
