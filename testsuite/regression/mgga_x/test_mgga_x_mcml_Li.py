
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mcml_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.872822706641400e+00, -1.340381763242511e+00, -3.990012356859166e-01, -1.665369886582611e-01, -7.987883129043548e-02, -9.180541722351176e-03, -1.313484423301066e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mcml_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.317488493032238e+00, -2.319504580105652e+00, -1.606964613226028e+00, -1.607552664029965e+00, -3.761463200198073e-02, -4.694241282984790e-01, -2.115596748376916e-01, -1.461282660087124e-02, -8.063660823892753e-02, 5.450937622659459e+01, -9.421823156400350e-03, -1.525697146576583e-02, -1.865453789663484e-04, 4.919796526115334e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mcml_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.056430277446415e-04, 0.000000000000000e+00, -3.052881380790661e-04, -9.389840677173994e-04, 0.000000000000000e+00, -9.471094369335175e-04, -6.228057957284733e-01, 0.000000000000000e+00, -3.184898883703479e-02, -4.788756356409082e+00, 0.000000000000000e+00, 2.109218671479781e-01, -5.660580756578899e+01, 0.000000000000000e+00, -1.105475571716684e+11, 8.992223191748776e-01, 0.000000000000000e+00, 2.020585526991887e-01, 4.101915029997309e+00, 0.000000000000000e+00, -9.512568714207430e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mcml_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.858654706967523e-05, -2.771836551592866e-11, -1.858127033203679e-04, -2.550398604079093e-17, 1.440200754513303e-01, 1.471229047384798e-10, -2.039937803724763e-02, 0.000000000000000e+00, -2.039668434271148e-06, 4.504098977943676e+01, 8.180389981854790e-16, 0.000000000000000e+00, 1.449772140275099e-33, 4.149686548872867e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
