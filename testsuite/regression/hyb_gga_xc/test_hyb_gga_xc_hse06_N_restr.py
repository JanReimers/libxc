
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298974497596304e+00, -3.236958683744966e+00, -3.150151183352786e+00, -3.030089835320902e+00, -2.866853407380518e+00, -2.650741387680230e+00, -2.374218733442257e+00, -2.037747279291106e+00, -1.652710309918499e+00, -1.239691519334863e+00, -8.373333100366998e-01, -5.562532515294276e-01, -4.885592384522816e-01, -4.061971302611037e-01, -2.977601801912684e-01, -1.916814293235250e-01, -1.047001932936996e-01, -4.105519257033871e-02, -8.769105531427469e-03, -9.701624273199129e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.161728634533043e+00, -4.073637399712858e+00, -3.950104870441201e+00, -3.778983908266656e+00, -3.547077122874689e+00, -3.230402023290359e+00, -2.828238699466747e+00, -2.343627652117126e+00, -1.825593457119954e+00, -1.318629420262405e+00, -8.632613926665180e-01, -6.955631289017737e-01, -6.328606777536467e-01, -5.034646815765091e-01, -3.522724463581586e-01, -1.971530463655058e-01, -1.187735451745589e-01, -5.341159751351195e-02, -1.168823028484933e-02, -1.293545713162179e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268999674070497e-06, -2.482294137822473e-06, -2.821445840389190e-06, -3.381548878733258e-06, -4.339992920341264e-06, -6.350417302837053e-06, -1.049935577211832e-05, -2.040930961446800e-05, -4.593225494756007e-05, -1.303422408863320e-04, -6.502759443457006e-04, -2.345952741063380e-03, -3.334968655453342e-04, -8.675991496685716e-03, -3.217498235816496e-02, -2.786344178239085e-01, -1.138309011656529e+00, -8.555126934372631e-01, 6.036659647644314e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
