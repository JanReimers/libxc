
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.374945926451309e-02, -9.362248385846622e-02, -9.343612734334074e-02, -9.316026142069007e-02, -9.274691385349682e-02, -9.211696756760662e-02, -9.113416314269640e-02, -8.955201293427431e-02, -8.690575020828001e-02, -8.235033365165695e-02, -7.514378839389191e-02, -6.879856464173888e-02, -6.583009031915964e-02, -6.084105474973649e-02, -5.154797442859843e-02, -3.762524730195698e-02, -2.138291215406189e-02, -8.286943859884714e-03, -1.897994343240470e-03, -2.170627840724019e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.580540844253289e-02, -9.571476041969658e-02, -9.558152326228668e-02, -9.538385950090836e-02, -9.508672059942777e-02, -9.463163858557816e-02, -9.391622553744026e-02, -9.275060792081874e-02, -9.076260326372688e-02, -8.722799192467671e-02, -8.134821031580883e-02, -7.588204820210352e-02, -7.323282954901596e-02, -6.864948482809333e-02, -5.967951847739212e-02, -4.520677242502814e-02, -2.679035910352493e-02, -1.074708051045168e-02, -2.509879086682700e-03, -2.890280047152184e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
