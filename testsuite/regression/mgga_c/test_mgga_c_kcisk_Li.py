
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_kcisk_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.024502343860101e-02, -3.331800854853424e-02, -1.216841656782371e-02, -8.245360362239262e-04, -6.204628358862052e-09, -4.353984624350511e-05, -2.840259883800718e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_kcisk_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.579328328329434e-02, -8.561250601843157e-02, -7.428065028082068e-02, -7.411779092712939e-02, -3.488891840985016e-02, -3.469430019894525e-02, -1.691003994988854e-02, -1.123901976757180e-01, -4.952096224784560e-03, -5.233358645713877e-02, -1.724467767131774e-04, -1.531054523049274e-04, -9.717196170275457e-08, -1.278783889833075e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.096019274048748e-04, 7.320042881194598e-05, 1.095204911247090e-04, 2.577887103951169e-04, 2.271129490296612e-04, 2.576477640625127e-04, 7.322645328039910e-03, 1.268765796888489e-02, 7.343289274288428e-03, 2.058632499967423e+01, 3.448887585357340e+00, 1.725008668310976e+00, 2.889686716710773e+01, 3.073569834891376e+01, 1.537443133179411e+01, 5.210445871476178e-01, 1.042065283922323e+00, 5.215590871661558e-01, 1.321752999200642e+02, 2.643505997762940e+02, 1.321821336856629e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.949321698326564e-03, -5.959763386341452e-03, -4.513505340771390e-03, -4.525576659408382e-03, -1.164494420876792e-03, -1.224517918735917e-03, -7.493133351448971e-01, -2.443810853658494e-06, -6.910616689774311e-02, -1.572871022272044e-08, -1.148406673888586e-09, -2.527468185318665e-06, -3.203183121790221e-19, -3.695772064639163e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
