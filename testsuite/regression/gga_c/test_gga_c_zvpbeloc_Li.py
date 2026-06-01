
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_zvpbeloc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.844399636780836e-02, -4.894234475682755e-02, -1.655042189689630e-04, -1.593260233451753e-02, -5.842841540006380e-04, -5.011901368012992e-13, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_zvpbeloc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.235164864636020e-01, -1.228347121990852e-01, -1.207576749710061e-01, -1.201434988955251e-01, -1.703234332428800e-03, -1.706206781255866e-03, -2.436342943702539e-02, -1.130043673428925e-01, -4.822035843468255e-03, 1.659700152049491e-02, -4.080375283938103e-12, -7.172034561646168e-12, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_zvpbeloc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.344063269070003e-05, 8.688126538140005e-05, 4.344063269070003e-05, 1.792494433369301e-04, 3.584988866738602e-04, 1.792494433369301e-04, 3.870039645749305e-04, 7.740079291498610e-04, 3.870039645749305e-04, 3.055467003977807e+00, 6.110934007955614e+00, 3.055467003977807e+00, 9.772606301187720e+00, 1.954521260237544e+01, 9.772606301187720e+00, 2.221137058879959e-08, 4.442274117759919e-08, 2.221137058879959e-08, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
