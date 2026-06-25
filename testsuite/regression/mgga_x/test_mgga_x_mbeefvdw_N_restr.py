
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.778544978209797e+00, -4.681959007542691e+00, -4.546609260438956e+00, -4.359099063229257e+00, -4.103566199306177e+00, -3.763451957143588e+00, -3.325790869371242e+00, -2.789244279264068e+00, -2.175996507981902e+00, -1.525494108525656e+00, -9.144869413704543e-01, -5.934492676682329e-01, -5.749113985078826e-01, -4.907816041177094e-01, -3.343803762817465e-01, -1.900264532226158e-01, -8.879496480908834e-02, -2.887371045798851e-02, -5.966391444544622e-03, -6.595895094404846e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.375117541979034e+00, -6.245846434811146e+00, -6.064606345882091e+00, -5.813323985175739e+00, -5.470424315979291e+00, -5.012890106177623e+00, -4.421108798689156e+00, -3.686559996044378e+00, -2.813230346323158e+00, -1.669670857096673e+00, -1.075366846317814e+00, -8.504400666422606e-01, -8.162158518007472e-01, -6.597529468735518e-01, -3.867817846021023e-01, -2.124208475670671e-01, -1.117039080770013e-01, -3.926052261097564e-02, -7.959745607332298e-03, -8.794568057038386e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.945254649228912e-08, 2.459055479043354e-08, 1.512340263119479e-08, -5.047748112099572e-09, -5.325520941773825e-08, -1.872940980830201e-07, -6.468131529191056e-07, -2.796368936037696e-06, -1.982231220758693e-05, -4.248146683119423e-04, -1.134210632292282e-03, -5.200819725597453e-03, -1.205884792222280e-02, -5.106112355052511e-02, -2.235205020974408e-01, -3.428615352191007e-01, -6.180228617360723e-01, 4.400201881799718e+00, 2.195721062311093e+00, 9.791932619144220e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.390379759658997e-05, 2.647581351474326e-05, 3.069073742496679e-05, 3.801176656237662e-05, 5.185204053526521e-05, 8.146800358274705e-05, 1.575273687137771e-04, 4.142979958925677e-04, 1.766600758869829e-03, 1.810382055445704e-02, 8.862101033551338e-03, 1.080179502565781e-02, 3.270699691301576e-02, 8.347159527023801e-02, 1.105416338251139e-01, 1.575261166428989e-02, 1.871009197387345e-03, -1.037959964082987e-03, -3.372105869233924e-06, -5.182198152178870e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
