
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_zlp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.575233670918277e+02, 1.513493473857858e+02, 1.428970035419694e+02, 1.315732302205869e+02, 1.168659209755890e+02, 9.859324581350367e+01, 7.728306860451022e+01, 5.456883350662356e+01, 3.326913361702076e+01, 1.668797885897506e+01, 7.058239025431121e+00, 3.751018878428114e+00, 2.857996551149640e+00, 1.849863783225089e+00, 8.559225174480861e-01, 2.671206706496356e-01, 5.147122177836620e-02, 5.276835953500253e-03, 2.262860301172670e-04, 2.766784918737560e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_zlp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.603852236673088e+02, 2.502116201485714e+02, 2.362808218452508e+02, 2.176119004834538e+02, 1.933546976861278e+02, 1.631999980446576e+02, 1.280060333530426e+02, 9.045647506643974e+01, 5.520253727681839e+01, 2.771983664515059e+01, 1.173589948577013e+01, 6.240300559935037e+00, 4.755569940545358e+00, 3.078917903136865e+00, 1.425135624678972e+00, 4.449344053328759e-01, 8.576011203225184e-02, 8.793773816982559e-03, 3.771333950287374e-04, 4.611291797455469e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
