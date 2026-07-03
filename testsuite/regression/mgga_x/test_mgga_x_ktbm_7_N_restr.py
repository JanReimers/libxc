
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_7_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_7", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.905603229169161e+00, -4.808167661458031e+00, -4.671588705777031e+00, -4.482278956233934e+00, -4.224037857807260e+00, -3.879595591583640e+00, -3.434174534949570e+00, -2.881141997203837e+00, -2.228323675031175e+00, -1.518573332174451e+00, -9.100813649135863e-01, -6.043440333479156e-01, -5.721330771599962e-01, -4.891102063562833e-01, -3.363645681048279e-01, -1.851250616732396e-01, -8.010526258726947e-02, -2.556994851306371e-02, -5.301645181761750e-03, -5.870112166406857e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_7_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_7", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.169824145409965e+00, -6.035418962632297e+00, -5.847019429567055e+00, -5.585947040297009e+00, -5.230161085592791e+00, -4.757083234981234e+00, -4.151031138579547e+00, -3.419291261322953e+00, -2.616072996549068e+00, -1.819472402255415e+00, -1.123833538725560e+00, -7.872561038078111e-01, -8.195598979227479e-01, -6.374062085316418e-01, -4.103393833288814e-01, -2.252274471081927e-01, -9.966227806127190e-02, -3.202784880579848e-02, -6.632525359589613e-03, -7.332382081510732e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_7_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_7", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.449796711069730e-06, -9.144582209182177e-06, -1.024108869949974e-05, -1.204171216853697e-05, -1.516867409574694e-05, -2.103584210308328e-05, -3.323734516248649e-05, -6.191248640706904e-05, -1.358511876543816e-04, -3.125372922009481e-04, -7.299899002974780e-04, -3.996870016961835e-03, -2.000895044250227e-02, -4.884352982982491e-02, -1.441360420438002e-01, -4.118972337516942e-01, -1.445167266208019e+00, -1.262364159885371e+01, -3.170764744919951e+02, -2.787783682585742e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_7_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_7", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.016692145871258e-02, 1.038096466732236e-02, 1.069541235669876e-02, 1.116105885930910e-02, 1.185725023718632e-02, 1.290698170843068e-02, 1.448166888744869e-02, 1.667090175154207e-02, 1.847566242539208e-02, 1.496192062284446e-02, 5.799276337807351e-03, 2.724549235069146e-03, 4.403642231310929e-02, 6.822427415478466e-02, 7.124311338619929e-02, 3.775186994732644e-02, 1.092476651954693e-02, 3.083595992331932e-03, 7.001189208996875e-04, 8.460969701052685e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
