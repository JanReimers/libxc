
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_cc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.348327888741848e-02, -8.371468637109090e-02, -4.959804181920233e-02, -1.553680552883678e-03, -2.766210798414692e-08, -6.778618832875420e-03, -1.681734331940153e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_cc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.028956119607139e-01, -1.022286856239165e-01, -9.275917972041750e-02, -9.219341657441744e-02, -5.658301259076715e-02, -5.675134409699735e-02, -1.831587533639475e-02, -9.336338016192736e-02, -1.095911155168895e-02, -5.479561787244058e-02, -8.515775240750634e-03, -8.623355041107481e-03, -1.978382598429454e-04, -2.903034120678790e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.891865759421425e-10, 7.783731518842850e-10, 3.891865759421425e-10, 9.555965868571372e-10, 1.911193173714274e-09, 9.555965868571372e-10, 1.286395797951028e-08, 2.572791595902057e-08, 1.286395797951028e-08, 2.128378562884595e+01, 4.256757125769190e+01, 2.128378562884595e+01, 6.394933884360411e+01, 1.278986776872082e+02, 6.394933884360411e+01, 3.615368343344791e-04, 7.230736686689582e-04, 3.615368343344791e-04, 1.717940799906916e+00, 3.435881599813832e+00, 1.717940799906916e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cc_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.043339845526006e-08, -4.043339845526004e-08, -3.321048083912594e-08, -3.321048083912593e-08, -6.103314375637577e-09, -6.103314375637575e-09, -7.480830913226326e-01, -7.480830913224676e-01, -1.529330612905928e-01, -1.529330611670371e-01, -4.282337510868058e-10, -4.282337510868059e-10, -2.914907304162560e-15, -2.914907304162561e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
