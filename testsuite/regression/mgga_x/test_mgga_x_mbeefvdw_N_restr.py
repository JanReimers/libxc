
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbeefvdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.778544978209795e+00, -4.681959007542688e+00, -4.546609260438956e+00, -4.359099063229255e+00, -4.103566199306177e+00, -3.763451957143588e+00, -3.325790869371241e+00, -2.789244279264068e+00, -2.175996507981901e+00, -1.525494108525656e+00, -9.144869413704539e-01, -5.934492676682329e-01, -5.749113985078826e-01, -4.907816041177094e-01, -3.343803762817463e-01, -1.900264532226157e-01, -8.879496480908833e-02, -2.887371045798852e-02, -5.966391444544620e-03, -6.595895094404845e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbeefvdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.375117541979032e+00, -6.245846434811142e+00, -6.064606345882092e+00, -5.813323985175738e+00, -5.470424315979290e+00, -5.012890106177624e+00, -4.421108798689156e+00, -3.686559996044378e+00, -2.813230346323156e+00, -1.669670857096674e+00, -1.075366846317813e+00, -8.504400666422604e-01, -8.162158518007472e-01, -6.597529468735516e-01, -3.867817846021021e-01, -2.124208475670668e-01, -1.117039080770013e-01, -3.926052261097572e-02, -7.959745607332312e-03, -8.794568057038420e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeefvdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.945254649229027e-08, 2.459055479043138e-08, 1.512340263119496e-08, -5.047748112097649e-09, -5.325520941773797e-08, -1.872940980830185e-07, -6.468131529191112e-07, -2.796368936037670e-06, -1.982231220758693e-05, -4.248146683119422e-04, -1.134210632292282e-03, -5.200819725597452e-03, -1.205884792222280e-02, -5.106112355052512e-02, -2.235205020974409e-01, -3.428615352191042e-01, -6.180228617360632e-01, 4.400201881800184e+00, 2.195721062321610e+00, 9.791932641852236e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbeefvdw_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbeefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.390379759658977e-05, 2.647581351474444e-05, 3.069073742496648e-05, 3.801176656237500e-05, 5.185204053526597e-05, 8.146800358274619e-05, 1.575273687137784e-04, 4.142979958925621e-04, 1.766600758869829e-03, 1.810382055445704e-02, 8.862101033551336e-03, 1.080179502565780e-02, 3.270699691301575e-02, 8.347159527023801e-02, 1.105416338251139e-01, 1.575261166429024e-02, 1.871009197387277e-03, -1.037959964083121e-03, -3.372105869258547e-06, -5.182198228668038e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
