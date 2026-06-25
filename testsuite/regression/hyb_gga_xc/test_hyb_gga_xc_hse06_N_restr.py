
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298974497596302e+00, -3.236958683744965e+00, -3.150151183352782e+00, -3.030089835320900e+00, -2.866853407380517e+00, -2.650741387680229e+00, -2.374218733442257e+00, -2.037747279291108e+00, -1.652710309918497e+00, -1.239691519334863e+00, -8.373333100366998e-01, -5.562532515294281e-01, -4.885592384522821e-01, -4.061971302611039e-01, -2.977601801912681e-01, -1.916814293235249e-01, -1.047001932936995e-01, -4.105519257033866e-02, -8.769105531429150e-03, -9.701624273199121e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.161728634533031e+00, -4.073637399712846e+00, -3.950104870441180e+00, -3.778983908266639e+00, -3.547077122874688e+00, -3.230402023290357e+00, -2.828238699466746e+00, -2.343627652117142e+00, -1.825593457119945e+00, -1.318629420262404e+00, -8.632613926665179e-01, -6.955631289017763e-01, -6.328606777536505e-01, -5.034646815765109e-01, -3.522724463581568e-01, -1.971530463655058e-01, -1.187735451745589e-01, -5.341159751351190e-02, -1.168823028484155e-02, -1.293545713162177e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268999674070630e-06, -2.482294137822567e-06, -2.821445840389314e-06, -3.381548878733494e-06, -4.339992920341232e-06, -6.350417302837058e-06, -1.049935577211838e-05, -2.040930961446716e-05, -4.593225494756082e-05, -1.303422408863318e-04, -6.502759443456969e-04, -2.345952741063181e-03, -3.334968655441146e-04, -8.675991496685079e-03, -3.217498235816595e-02, -2.786344178239094e-01, -1.138309011656533e+00, -8.555126934372472e-01, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
