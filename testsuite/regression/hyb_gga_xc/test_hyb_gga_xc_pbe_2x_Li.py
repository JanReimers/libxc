
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.495203926382755e-01, -6.082442080467341e-01, -1.861417928109218e-01, -8.557326134180501e-02, -3.676957812692630e-02, -9.039582149526562e-03, -1.688978270625068e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.102761322983945e+00, -1.103574340300628e+00, -7.698124106285706e-01, -7.703203041060660e-01, -1.922629162617071e-01, -1.923463409464576e-01, -1.145554639627990e-01, -1.091314570859653e-01, -4.019844164769323e-02, 3.424535401794715e-01, -1.208123551054763e-02, -1.199442614327591e-02, -2.438284326083525e-04, -1.733398486962948e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.631159733570634e-05, 9.190971700708737e-05, -6.592490834219943e-05, -2.955596895721170e-04, 2.980993506782571e-04, -2.941331096849533e-04, -2.973058959455823e-02, 6.249948659585068e-03, -2.964949926716475e-02, 1.643071807346435e+00, 6.762268918356342e+00, 3.258939195305144e+00, -1.849304749523746e+01, 2.258698854598491e+01, 1.051185509360002e+01, -1.240085571363321e-01, 3.357174600577143e-04, -1.157910138237828e-01, -5.690028989827939e-01, 3.212964916328967e-06, -8.144698015375619e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
