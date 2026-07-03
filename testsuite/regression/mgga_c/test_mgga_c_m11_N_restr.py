
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.056449154120818e-01, -2.155455072995047e-01, -2.281655249493448e-01, -2.418268576186416e-01, -2.497330604942824e-01, -2.342319967274757e-01, -1.689794468207039e-01, -7.242599107366386e-02, -5.235773106044620e-02, 2.667011594549325e-02, 2.883689180603710e-02, -2.839968193138033e-02, -5.553676247781003e-02, -4.285662790590788e-02, -1.122544032567617e-02, 6.314566088756385e-03, -5.703224807010482e-02, -8.621965366481296e-02, -2.842147543117571e-02, -3.882254641985603e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.500347524216869e-01, 3.182218745301230e-01, 2.537756727849675e-01, 1.293185971052491e-01, -9.029656178767956e-02, -4.059316772848264e-01, -6.412061671086406e-01, -3.727010437697408e-01, -5.627292768185086e-02, -2.687265312372775e-01, 9.119608459394189e-02, -3.702850666551146e-02, -7.355195676871432e-02, -6.746211660378966e-02, -1.672904586152602e-01, 3.792635108590850e-02, 5.191114939398252e-02, -8.563733098331763e-02, -3.618389484844770e-02, -5.106249006917743e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.076077070290352e-06, -2.423203448364613e-06, -2.920990996115185e-06, -3.601710580083998e-06, -4.403281169221250e-06, -4.880763221395859e-06, -3.576697248240820e-06, 1.296284341423420e-06, 4.198806704980698e-06, 2.606041087480453e-05, 2.542544403085857e-04, 7.525256830067942e-03, 6.821809950656914e-03, 1.074985730923707e-02, 3.657551478407694e-02, 2.902606315084079e-01, 9.752631903752206e-01, 5.367863789461332e-01, 6.826303102634732e-02, 1.704183129443769e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.541513316959249e-03, -8.614894383187648e-03, -6.897293174345176e-03, -3.778570507893000e-03, 1.501506889143738e-03, 8.868811514005960e-03, 1.405189290064266e-02, 6.898553993507820e-03, -8.433472124762044e-04, 6.175352502720891e-03, -4.744717055206810e-03, -7.208561928067238e-03, -2.359716159534831e-03, -4.774578770669272e-03, 7.292622651215647e-02, -5.642610448316901e-02, -1.033130539408420e-01, -1.884584400708163e-02, -3.198996492459352e-04, -6.089397176004539e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
