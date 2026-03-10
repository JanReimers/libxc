
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_so_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.926868941379287e-02, -6.765301669904122e-02, 3.915153027565038e-03, -2.816897074146778e-02, 4.127002299591204e-03, -3.948866793779345e-02, -9.799458568968188e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_so_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.567224565485151e-01, -2.565184643358883e-01, -6.072934587860197e-02, -6.058907145926254e-02, 1.279032379301881e-01, 1.278937425553167e-01, -3.795201547984275e-02, -1.372854749612834e-01, 1.498355811855791e-02, 1.598522322375485e+00, -4.962524793388195e-02, -5.018222739427956e-02, -1.152805453887957e-03, -1.691580494713510e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_so_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.122939676000789e-04, 4.245879352001579e-04, 2.122939676000789e-04, 1.868395648360251e-04, 3.736791296720502e-04, 1.868395648360251e-04, 1.367122744330086e-02, 2.734245488660172e-02, 1.367122744330086e-02, 1.579468355612160e+01, 3.158936711224321e+01, 1.579468355612160e+01, 4.945551781390288e+01, 9.891103562780576e+01, 4.945551781390288e+01, -7.036303926333733e-04, -1.407260785266747e-03, -7.036303926333733e-04, -6.742477866424418e-06, -1.348495573284884e-05, -6.742477866424418e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_so_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.690472036351168e-03, -5.690472036351162e-03, -1.184813746794631e-02, -1.184813746794633e-02, -3.269306865816955e-02, -3.269306865816845e-02, -6.953632445497057e-01, -6.953632445495490e-01, -2.663631823791566e-01, -2.663631821639686e-01, -1.356977196121170e-07, -1.356977197048585e-07, -3.589925730996581e-19, -3.585789871859474e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
