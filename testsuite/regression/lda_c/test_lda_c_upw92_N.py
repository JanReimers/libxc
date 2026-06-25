
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_upw92_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_upw92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181785815592766e-01, -1.175894747573477e-01, -1.167442216360736e-01, -1.155328960577992e-01, -1.138000386405729e-01, -1.113276674891070e-01, -1.078141658684203e-01, -1.028516670867878e-01, -9.591708896802345e-02, -8.645016190276215e-02, -7.407301705831516e-02, -6.083337576914339e-02, -5.697667870170989e-02, -5.282097963986922e-02, -4.438437121782901e-02, -3.250001330203236e-02, -1.919257101523016e-02, -8.226686523699824e-03, -2.312798305633818e-03, -3.396899930601930e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_upw92_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_upw92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.278055893678294e-01, -1.278073845601337e-01, -1.272050704975607e-01, -1.272088843703305e-01, -1.263424633606782e-01, -1.263506609913994e-01, -1.251040545842311e-01, -1.251219747802297e-01, -1.233272630140273e-01, -1.233674084131246e-01, -1.207793731459774e-01, -1.208725740350409e-01, -1.171243706859848e-01, -1.173523282477225e-01, -1.118613373909636e-01, -1.124631577329323e-01, -1.041701323833306e-01, -1.059445639998605e-01, -9.242035509648036e-02, -9.846916388901819e-02, -7.370907622705192e-02, -9.599891364014515e-02, -5.575459459976449e-02, -1.088007615193121e-01, -5.210771878988652e-02, -1.070779584287909e-01, -4.868282593597902e-02, -9.752089257013465e-02, -4.116115172659390e-02, -8.667260015945608e-02, -3.059769499857147e-02, -7.257705279246024e-02, -1.895444766244848e-02, -5.282944905378607e-02, -8.982874538836616e-03, -2.792641698148290e-02, -2.824544684463705e-03, -7.997164676617090e-03, -4.407797405012253e-04, -8.641074360581861e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
