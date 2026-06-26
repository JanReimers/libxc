
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_2_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.910817584605058e-01, -4.910791478647202e-01, -4.910722791129845e-01, -4.910542308116922e-01, -4.910069114786643e-01, -4.908833026902008e-01, -4.905623980642320e-01, -4.897380854743092e-01, -4.876598259105077e-01, -4.825937127793832e-01, -4.709882179951210e-01, -4.472950139619782e-01, -4.079174895237556e-01, -3.594837880492975e-01, -3.030839072001294e-01, -2.004498765509276e-01, -7.321287917530456e-02, -1.070799374502245e-02, -3.944390399239982e-04, -1.576564709242865e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_2_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.003218481094266e+00, -1.003218481094266e+00, -1.003207225642668e+00, -1.003207225642668e+00, -1.003177611409781e+00, -1.003177611409781e+00, -1.003099797478207e+00, -1.003099797478207e+00, -1.002895785657338e+00, -1.002895785657338e+00, -1.002362874538756e+00, -1.002362874538756e+00, -1.000979461283499e+00, -1.000979461283499e+00, -9.974264949170568e-01, -9.974264949170568e-01, -9.884728732826309e-01, -9.884728732826309e-01, -9.666734373101312e-01, -9.666734373101312e-01, -9.169022610434940e-01, -9.169022610434940e-01, -8.163256118554284e-01, -8.163256118554284e-01, -6.553242063107554e-01, -6.553242063107554e-01, -4.890932487341655e-01, -4.890932487341655e-01, -4.003536639961585e-01, -4.003536639961585e-01, -2.964701405327387e-01, -2.964701405327387e-01, -1.159294327962299e-01, -1.159294327962299e-01, -1.716675175461272e-02, -1.716675175461272e-02, -6.326788397549958e-04, -6.326788397549958e-04, -2.528809793035279e-06, -2.528809793035279e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
