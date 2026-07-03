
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298974497596301e+00, -3.236958683744965e+00, -3.150151183352784e+00, -3.030089835320899e+00, -2.866853407380517e+00, -2.650741387680230e+00, -2.374218733442258e+00, -2.037747279291107e+00, -1.652710309918498e+00, -1.239691519334863e+00, -8.373333100366999e-01, -5.562532515294282e-01, -4.885592384522823e-01, -4.061971302611040e-01, -2.977601801912682e-01, -1.916814293235251e-01, -1.047001932936996e-01, -4.105519257033868e-02, -8.769105531426232e-03, -9.701624273199118e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.161728634533032e+00, -4.073637399712849e+00, -3.950104870441186e+00, -3.778983908266639e+00, -3.547077122874687e+00, -3.230402023290358e+00, -2.828238699466747e+00, -2.343627652117135e+00, -1.825593457119946e+00, -1.318629420262400e+00, -8.632613926665179e-01, -6.955631289017763e-01, -6.328606777536505e-01, -5.034646815765111e-01, -3.522724463581566e-01, -1.971530463655060e-01, -1.187735451745590e-01, -5.341159751351191e-02, -1.168823028491118e-02, -1.293545713162177e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268999674070602e-06, -2.482294137822541e-06, -2.821445840389293e-06, -3.381548878733522e-06, -4.339992920341232e-06, -6.350417302837076e-06, -1.049935577211833e-05, -2.040930961446752e-05, -4.593225494756081e-05, -1.303422408863332e-04, -6.502759443456986e-04, -2.345952741063190e-03, -3.334968655442153e-04, -8.675991496685095e-03, -3.217498235816626e-02, -2.786344178239096e-01, -1.138309011656526e+00, -8.555126934372496e-01, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
