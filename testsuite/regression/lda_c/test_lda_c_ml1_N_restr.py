
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ml1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.374945926451277e-02, -9.362248385846564e-02, -9.343612734333913e-02, -9.316026142069243e-02, -9.274691385349780e-02, -9.211696756760739e-02, -9.113416314269598e-02, -8.955201293427444e-02, -8.690575020828012e-02, -8.235033365165728e-02, -7.514378839389199e-02, -6.879856464173881e-02, -6.583009031915969e-02, -6.084105474973647e-02, -5.154797442859842e-02, -3.762524730195696e-02, -2.138291215406189e-02, -8.286943859884710e-03, -1.897994343240469e-03, -2.170627840724018e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ml1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.580540844253209e-02, -9.571476041969647e-02, -9.558152326228303e-02, -9.538385950091320e-02, -9.508672059943031e-02, -9.463163858558028e-02, -9.391622553743846e-02, -9.275060792081892e-02, -9.076260326372755e-02, -8.722799192467749e-02, -8.134821031580904e-02, -7.588204820210338e-02, -7.323282954901605e-02, -6.864948482809327e-02, -5.967951847739209e-02, -4.520677242502811e-02, -2.679035910352493e-02, -1.074708051045168e-02, -2.509879086682699e-03, -2.890280047152183e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
