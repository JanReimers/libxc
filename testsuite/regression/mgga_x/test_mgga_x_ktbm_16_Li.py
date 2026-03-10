
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_16_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.134596943800216e+00, -1.493480654179448e+00, -3.112491449421522e-01, -1.913800917425063e-01, -7.067839120920545e-02, -1.164255501410962e-02, -2.179744639688859e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_16_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.633326729295081e+00, -2.635888314090309e+00, -1.762661972014900e+00, -1.764072954279789e+00, -3.946633447163340e-01, -3.960418415919668e-01, -2.437266463024530e-01, -1.430258052306269e-02, -8.844282576918888e-02, -4.535958407693302e-04, -1.563787738141097e-02, -1.493078048833552e-02, -3.151323117969621e-04, -2.153882176626744e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_16_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.649389047691340e-04, 0.000000000000000e+00, -7.623632768742068e-04, -2.974553537182628e-03, 0.000000000000000e+00, -2.966735588133959e-03, -5.925298796811392e-02, 0.000000000000000e+00, -6.266590467793565e-02, -1.173586371825015e+01, 0.000000000000000e+00, -1.205681984195656e+01, -9.171100513052338e+01, 0.000000000000000e+00, -3.013144101996982e+04, 3.104394805236688e-01, 0.000000000000000e+00, -1.078168579221065e+01, 6.598620054506443e-01, 0.000000000000000e+00, -1.364091096895257e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_16_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.340006572892938e-02, 3.336911554235285e-02, 4.926413383063440e-02, 4.924902429632565e-02, 1.869070917933941e-02, 2.037934316865632e-02, 3.582407657768397e-01, 1.542908937342556e-04, 3.023976855998473e-01, 1.227667786070110e-05, -9.452762335006124e-08, 1.569814456267022e-04, -6.344032115052050e-16, 5.950606981288598e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
