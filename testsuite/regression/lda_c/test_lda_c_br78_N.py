
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_br78_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_br78", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.345840947266410e-02, -7.303773537538680e-02, -7.242682282101245e-02, -7.153638812507158e-02, -7.023238421392766e-02, -6.831179318121851e-02, -6.546618712098692e-02, -6.123427848753988e-02, -5.497454795907893e-02, -4.599676554000071e-02, -3.379983466548048e-02, -2.053046035137643e-02, -1.763479880741152e-02, -1.532461590107742e-02, -1.060447629270158e-02, -5.457903270910875e-03, -1.839963134316568e-03, -3.294445711848477e-04, -2.398341114648643e-05, -5.787251983064956e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_br78_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_br78", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.029738670098684e-02, -8.030096325288426e-02, -7.993600265113840e-02, -7.994359129827994e-02, -7.940769977446364e-02, -7.942397911914344e-02, -7.863003632089818e-02, -7.866551466840152e-02, -7.747408146111225e-02, -7.755317199019639e-02, -7.573192245933470e-02, -7.591405007929071e-02, -7.305430029269991e-02, -7.349358309197954e-02, -6.882111850481400e-02, -6.995236723424839e-02, -6.184455488625443e-02, -6.503106155320110e-02, -4.966970040058939e-02, -5.965093916158316e-02, -2.880447573965692e-02, -6.054742473710081e-02, -1.120717542907877e-02, -7.199751173587664e-02, -9.295251100502087e-03, -6.773048898125837e-02, -8.488107088934911e-03, -5.646543293467693e-02, -5.800758908312045e-03, -4.285907116408091e-02, -2.782486839502149e-03, -2.791374458841542e-02, -8.316925478849655e-04, -1.440172463519819e-02, -1.292309189484782e-04, -5.278568723820765e-03, -8.459287253130975e-06, -1.184648100092625e-03, -1.953312363908928e-07, -1.348570462164816e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
