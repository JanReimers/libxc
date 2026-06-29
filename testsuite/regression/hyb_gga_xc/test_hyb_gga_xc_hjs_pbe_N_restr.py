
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.307284889895917e+00, -3.244957495655867e+00, -3.157670533556488e+00, -3.036860255545391e+00, -2.872463958985807e+00, -2.654147555053842e+00, -2.374195210941087e+00, -2.032681716379641e+00, -1.644111473959811e+00, -1.238025521094055e+00, -8.387726886971381e-01, -5.567269804459688e-01, -4.897066927873622e-01, -4.059826406024523e-01, -2.965291702640830e-01, -1.917704904943094e-01, -1.051503042038508e-01, -4.069678438295790e-02, -8.764696550069107e-03, -9.701549674496161e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.181912947621687e+00, -4.095124009363007e+00, -3.973399904244159e+00, -3.804557596029083e+00, -3.574051931396140e+00, -3.266469148017959e+00, -2.869350682852096e+00, -2.380922016315875e+00, -1.824105055144516e+00, -1.276207060976147e+00, -8.460861991534521e-01, -7.032020585884693e-01, -6.339960485126139e-01, -5.101396450192850e-01, -3.459335148366040e-01, -2.011911133294790e-01, -1.186923601458836e-01, -5.216792342823536e-02, -1.166991293327123e-02, -1.293517138406690e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.171311995816375e-06, -2.358603249793689e-06, -2.655356359113734e-06, -3.145555261412759e-06, -4.004622959476770e-06, -5.640772972124856e-06, -9.138542554563405e-06, -1.788411437366873e-05, -4.467355931487368e-05, -1.465195268246656e-04, -7.011329525785952e-04, -1.783946598608262e-03, -4.777549518530291e-04, -6.093899782915005e-03, -3.661574012956176e-02, -2.576387766588228e-01, -1.183122568307942e+00, -2.638358588950533e+00, -3.543723612540309e+00, -3.941401393642602e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
