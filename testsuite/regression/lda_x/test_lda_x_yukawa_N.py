
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_yukawa_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.019473497800128e+00, -3.935488793250336e+00, -3.817794622392445e+00, -3.654735855836463e+00, -3.432501869826115e+00, -3.136642014955411e+00, -2.755725842970597e+00, -2.288131876819709e+00, -1.752335564780579e+00, -1.200854019843649e+00, -7.463742357621688e-01, -5.468542714321702e-01, -4.686075133769422e-01, -3.558655690271937e-01, -2.168289587105482e-01, -9.529824988579544e-02, -2.327500899939353e-02, -1.685633351602656e-03, -1.899509509124654e-05, -2.672090014920938e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_yukawa_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.405413779698181e+00, -5.405368769504229e+00, -5.293395279237769e+00, -5.293301170273673e+00, -5.136428682921260e+00, -5.136230985324310e+00, -4.918990418210551e+00, -4.918572211345998e+00, -4.622712429739253e+00, -4.621818566627308e+00, -4.228447557047796e+00, -4.226507059230038e+00, -3.721268330246731e+00, -3.716954255340241e+00, -3.099855193734439e+00, -3.089905203671611e+00, -2.391230582779599e+00, -2.366957851028011e+00, -1.672060054148244e+00, -1.608212817256740e+00, -1.099138635673011e+00, -9.278943832105058e-01, -8.363947195799272e-01, -5.273058721498429e-01, -7.208795190693272e-01, -4.334369376981629e-01, -5.554080843486747e-01, -3.346033913619136e-01, -3.479228266801011e-01, -1.927873583252452e-01, -1.609326360396781e-01, -7.057735885893837e-02, -4.280225300124899e-02, -1.034934826580739e-02, -3.395474581761423e-03, -2.585209554914058e-04, -3.863810350255806e-05, -7.959143059240231e-07, -5.366856177202001e-08, -2.306750146817539e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
