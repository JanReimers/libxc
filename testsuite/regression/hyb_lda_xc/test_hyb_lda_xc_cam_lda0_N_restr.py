
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_cam_lda0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_cam_lda0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.194092692341195e+00, -3.130448931916835e+00, -3.041236373406339e+00, -2.917588638513673e+00, -2.748968650639318e+00, -2.524282221939901e+00, -2.234590373567363e+00, -1.878152561319198e+00, -1.468059183881240e+00, -1.042368354433836e+00, -6.805439578466684e-01, -4.974328545965846e-01, -4.346194321439000e-01, -3.501111321894257e-01, -2.386298162824183e-01, -1.346609985803017e-01, -6.309159974220299e-02, -2.354519883810606e-02, -5.790984493464971e-03, -7.244918108066186e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_cam_lda0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_cam_lda0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244231308803283e+00, -4.159548883463605e+00, -4.040850587249149e+00, -3.876346431638481e+00, -3.652031199490122e+00, -3.353172801924203e+00, -2.967931593001522e+00, -2.494083337248594e+00, -1.949178180021102e+00, -1.383973282394767e+00, -9.040145622171825e-01, -6.612431128232639e-01, -5.779475230652688e-01, -4.658060098847832e-01, -3.174700075582931e-01, -1.778679868079455e-01, -8.161434492997208e-02, -3.034920170127556e-02, -7.558704153358802e-03, -9.578337472933645e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
