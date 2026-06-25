
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.307284889895917e+00, -3.244957495655867e+00, -3.157670533556488e+00, -3.036860255545390e+00, -2.872463958985807e+00, -2.654147555053842e+00, -2.374195210941087e+00, -2.032681716379642e+00, -1.644111473959810e+00, -1.238025521094055e+00, -8.387726886971383e-01, -5.567269804459688e-01, -4.897066927873621e-01, -4.059826406024523e-01, -2.965291702640831e-01, -1.917704904943094e-01, -1.051503042038508e-01, -4.069678438295792e-02, -8.764696550069104e-03, -9.701549674496164e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.181912947621687e+00, -4.095124009363007e+00, -3.973399904244159e+00, -3.804557596029082e+00, -3.574051931396140e+00, -3.266469148017958e+00, -2.869350682852095e+00, -2.380922016315877e+00, -1.824105055144515e+00, -1.276207060976148e+00, -8.460861991534528e-01, -7.032020585884693e-01, -6.339960485126137e-01, -5.101396450192851e-01, -3.459335148366040e-01, -2.011911133294793e-01, -1.186923601458837e-01, -5.216792342823544e-02, -1.166991293327122e-02, -1.293517138406690e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.171311995816374e-06, -2.358603249793689e-06, -2.655356359113739e-06, -3.145555261412756e-06, -4.004622959476775e-06, -5.640772972124860e-06, -9.138542554563403e-06, -1.788411437366874e-05, -4.467355931487358e-05, -1.465195268246661e-04, -7.011329525785948e-04, -1.783946598608269e-03, -4.777549518530325e-04, -6.093899782915004e-03, -3.661574012956168e-02, -2.576387766588238e-01, -1.183122568307936e+00, -2.638358588950615e+00, -3.543723612543112e+00, -3.941401393728936e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
