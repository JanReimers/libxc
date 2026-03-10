
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_3_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.027226631911706e+00, -1.424499693941641e+00, -3.117471093524529e-01, -1.816908128525661e-01, -7.030370981593288e-02, -1.108692078409390e-02, -2.007041551036333e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_3_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.532648110550401e+00, -2.535080461784311e+00, -1.704949962044426e+00, -1.706354836425737e+00, -3.783791949497765e-01, -3.797379729431692e-01, -2.331986596094341e-01, -1.340224255868105e-02, -8.524655006231754e-02, -4.250218701428304e-04, -1.407722287396130e-02, -1.399093928747370e-02, -2.834870680438718e-04, -2.018199581128752e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_3_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.332234558906808e-04, 0.000000000000000e+00, -5.313747065131463e-04, -2.157502994918066e-03, 0.000000000000000e+00, -2.151241007591027e-03, -7.841440761321672e-02, 0.000000000000000e+00, -8.164356173346834e-02, -8.074774240327345e+00, 0.000000000000000e+00, -3.674914230732288e+01, -9.536290638657299e+01, 0.000000000000000e+00, -9.217667632786898e+04, -3.549909305346665e-01, 0.000000000000000e+00, -3.285513983100135e+01, -7.088268436617480e-01, 0.000000000000000e+00, -4.172994269864013e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_3_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.020023072860824e-02, 2.017821683143592e-02, 3.158389006911543e-02, 3.156062770057530e-02, 2.283459130004644e-02, 2.447188570131971e-02, 2.123314709776901e-01, 4.696602901281612e-04, 2.937917896454358e-01, 3.755610467671546e-05, 1.076682644808982e-07, 4.777043089271051e-04, 6.814765091351121e-16, 1.820393788637226e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
