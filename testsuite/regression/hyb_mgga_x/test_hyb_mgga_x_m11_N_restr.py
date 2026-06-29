
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.558758665687525e+00, -1.577402866799529e+00, -1.590963651491732e+00, -1.585354418696731e+00, -1.534776237055166e+00, -1.409510085687322e+00, -1.228719498927598e+00, -1.146167329097814e+00, -1.222951044569868e+00, -1.119092276998771e+00, -6.941355077007182e-01, -3.702993733011435e-01, -2.394520713731960e-01, -1.868630804351550e-01, -1.562034323954406e-01, -6.933163495298303e-02, -1.772753844832809e-02, -1.095713344751403e-03, -1.077597086916248e-05, -1.463840461380276e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.498682374730922e-02, -3.574678647637992e-01, -7.818654688291827e-01, -1.317780825675920e+00, -1.880112156723603e+00, -2.173915860344199e+00, -1.665985415816151e+00, -4.596313602308441e-01, -2.196555223417811e-01, -7.826367895963808e-01, -7.618139241761572e-01, -2.431736462716209e-01, -2.046836552115477e-01, -9.929621065143675e-02, -9.984705952265938e-02, -7.576906242444512e-02, -2.287817782042195e-02, -1.959335491941784e-03, -2.144243998014109e-05, -2.927489638404170e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.602355615809403e-06, 8.458561350281023e-06, 8.290012965582072e-06, 8.156418031353504e-06, 8.264595034862877e-06, 9.144344275785354e-06, 1.126718135349381e-05, 8.118326744031214e-06, -5.469245920067891e-05, -2.679860372005867e-04, -5.919687006529078e-04, -7.690545338635535e-03, -1.052275457668815e-03, -5.736279512761356e-03, -9.129284077648638e-02, -1.531042617011689e-01, -4.599140571931828e-01, -3.846789766708845e-01, -2.216251666193707e-02, -3.007742065955157e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.963480907993014e-02, -6.122203634576050e-02, -4.952189324054188e-02, -3.412463681847533e-02, -1.648384933942843e-02, -3.286947455712260e-03, -8.361556573269107e-03, -3.124568715431802e-02, -2.581954799929398e-02, -2.202499751735467e-03, 6.027362034321817e-04, -1.602983534346424e-02, -5.321094993908785e-02, -9.112046117707236e-02, -2.395360215950873e-02, -6.707503767562450e-03, -2.762972062356242e-03, -3.902020716443114e-05, -2.014250081045906e-08, -3.813809821538542e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
