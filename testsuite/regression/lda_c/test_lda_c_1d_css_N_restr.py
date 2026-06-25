
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_css_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.193962506221235e-07, -3.609511148257766e-07, -4.302868839337178e-07, -5.537522211722952e-07, -7.951678581502865e-07, -1.335183665544298e-06, -2.800606645799369e-06, -8.044052025846782e-06, -3.573741407651940e-05, -2.774555985433705e-04, -3.156055204926849e-03, -1.470350462402919e-02, -2.577102511576204e-02, -5.452769780045110e-02, -6.445897484310431e-02, -2.321074622630716e-02, -3.266715798393528e-03, -1.676162221586093e-04, -2.238892971057079e-06, -4.447481518807370e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_css_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.187343113970101e-07, 3.601558511952306e-07, 4.292517435977149e-07, 5.522408430838009e-07, 7.925667881523157e-07, 1.329522687861409e-06, 2.783400127456394e-06, 7.960185861532553e-06, 3.494894636573220e-05, 2.600868979329554e-04, 2.417091110162234e-03, 6.412183510698971e-03, 8.087947253749311e-03, -8.880548352804475e-03, -8.642466335763269e-02, -3.996011183575214e-02, -6.003179671456254e-03, -3.173413416789323e-04, -4.318657475297191e-06, -8.679855235547070e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
