
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_sogga11_x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.707841932456859e-02, -7.605405457785264e-02, -1.414553766915464e-01, -1.596437131939215e-02, -1.265485284421958e-02, -2.457903395587035e-02, -6.061073244962825e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_sogga11_x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.987843653938694e-02, -5.975647128630455e-02, -3.754653564983311e-02, -3.744131419766056e-02, 1.750629943957813e-01, 1.750196260202286e-01, -2.226123148432531e-02, -1.086804922026009e-01, 1.132047053382782e-02, -1.251176163782563e+00, -3.128029001004510e-02, -3.162833017540621e-02, -7.130327823250034e-04, -1.046272261245778e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_sogga11_x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.323213441423180e-05, -4.646426882846361e-05, -2.323213441423180e-05, -1.338276501358919e-04, -2.676553002717838e-04, -1.338276501358919e-04, -8.786781359875599e-02, -1.757356271975120e-01, -8.786781359875599e-02, 1.912065771301969e+00, 3.824131542603938e+00, 1.912065771301969e+00, -6.103279191431608e+01, -1.220655838286322e+02, -6.103279191431608e+01, 1.621750246900410e+00, 3.243500493800820e+00, 1.621750246900410e+00, 1.717998769704533e+01, 3.435997539409065e+01, 1.717998769704533e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
