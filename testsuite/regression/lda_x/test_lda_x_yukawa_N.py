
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.019473497800128e+00, -3.935488793250336e+00, -3.817794622392444e+00, -3.654735855836462e+00, -3.432501869826115e+00, -3.136642014955410e+00, -2.755725842970597e+00, -2.288131876819708e+00, -1.752335564780579e+00, -1.200854019843649e+00, -7.463742357621688e-01, -5.468542714321701e-01, -4.686075133769421e-01, -3.558655690271936e-01, -2.168289587105482e-01, -9.529824988579541e-02, -2.327500899939352e-02, -1.685633351602656e-03, -1.899509509124653e-05, -2.672090014920937e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.405413779698181e+00, -5.405368769504229e+00, -5.293395279237768e+00, -5.293301170273672e+00, -5.136428682921259e+00, -5.136230985324310e+00, -4.918990418210550e+00, -4.918572211345996e+00, -4.622712429739252e+00, -4.621818566627307e+00, -4.228447557047796e+00, -4.226507059230037e+00, -3.721268330246731e+00, -3.716954255340240e+00, -3.099855193734438e+00, -3.089905203671611e+00, -2.391230582779598e+00, -2.366957851028010e+00, -1.672060054148244e+00, -1.608212817256740e+00, -1.099138635673011e+00, -9.278943832105058e-01, -8.363947195799271e-01, -5.273058721498428e-01, -7.208795190693271e-01, -4.334369376981629e-01, -5.554080843486746e-01, -3.346033913619136e-01, -3.479228266801012e-01, -1.927873583252453e-01, -1.609326360396780e-01, -7.057735885893834e-02, -4.280225300124899e-02, -1.034934826580739e-02, -3.395474581761422e-03, -2.585209554914060e-04, -3.863810350255805e-05, -7.959143059240164e-07, -5.366856177202000e-08, -2.306750146817539e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
