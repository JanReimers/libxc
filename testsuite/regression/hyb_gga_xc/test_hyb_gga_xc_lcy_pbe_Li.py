
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lcy_pbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.528439059448808e+00, -1.007716772332751e+00, -1.336362141313898e-01, -4.603689628327749e-02, -4.363614194575238e-03, -2.046653948655451e-05, -1.408185527353601e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lcy_pbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.055099246497521e+00, -2.057041448464910e+00, -1.347029076056196e+00, -1.348238224453556e+00, -2.064498169695989e-01, -2.064023588491743e-01, -7.774972597251081e-02, -9.767608255958843e-02, -1.231737663405121e-02, 3.428185821027412e-01, -4.137202752956260e-05, -4.047930350711662e-05, -3.390582241275028e-10, -1.218201989925952e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lcy_pbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.430982687600820e-04, 9.190971700708737e-05, -1.424967785335221e-04, -5.089906966108849e-04, 2.980993506782571e-04, -5.071124853242002e-04, -9.109314428125960e-03, 6.249948659585068e-03, -9.065772779869041e-03, 3.097731069588312e+00, 6.762268918356342e+00, 3.381133843333536e+00, 1.105699929351099e+01, 2.258698854598491e+01, 1.129349427298845e+01, 1.670939441038860e-04, 3.357174600577143e-04, 1.671650694386450e-04, 1.606481877232125e-06, 3.212964916328967e-06, 1.606482245770917e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
