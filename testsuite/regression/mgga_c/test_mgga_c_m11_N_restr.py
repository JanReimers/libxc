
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.056449154120818e-01, -2.155455072995047e-01, -2.281655249493448e-01, -2.418268576186416e-01, -2.497330604942824e-01, -2.342319967274757e-01, -1.689794468207039e-01, -7.242599107366388e-02, -5.235773106044620e-02, 2.667011594549323e-02, 2.883689180603707e-02, -2.839968193138033e-02, -5.553676247781003e-02, -4.285662790590788e-02, -1.122544032567618e-02, 6.314566088756371e-03, -5.703224807010485e-02, -8.621965366481299e-02, -2.842147543117572e-02, -3.882254641985603e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.500347524216880e-01, 3.182218745301220e-01, 2.537756727849667e-01, 1.293185971052484e-01, -9.029656178767947e-02, -4.059316772848262e-01, -6.412061671086404e-01, -3.727010437697407e-01, -5.627292768185083e-02, -2.687265312372780e-01, 9.119608459394299e-02, -3.702850666551131e-02, -7.355195676871430e-02, -6.746211660378966e-02, -1.672904586152605e-01, 3.792635108591017e-02, 5.191114939398414e-02, -8.563733098331580e-02, -3.618389484844758e-02, -5.106249006917434e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.076077070290351e-06, -2.423203448364612e-06, -2.920990996115184e-06, -3.601710580083998e-06, -4.403281169221249e-06, -4.880763221395861e-06, -3.576697248240819e-06, 1.296284341423420e-06, 4.198806704980697e-06, 2.606041087480453e-05, 2.542544403085856e-04, 7.525256830067942e-03, 6.821809950656913e-03, 1.074985730923707e-02, 3.657551478407694e-02, 2.902606315084078e-01, 9.752631903752205e-01, 5.367863789459091e-01, 6.826303101534466e-02, 1.704182057838062e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.541513316959254e-03, -8.614894383187655e-03, -6.897293174345170e-03, -3.778570507893012e-03, 1.501506889143742e-03, 8.868811514005969e-03, 1.405189290064266e-02, 6.898553993507819e-03, -8.433472124762047e-04, 6.175352502720865e-03, -4.744717055206785e-03, -7.208561928067319e-03, -2.359716159534833e-03, -4.774578770669272e-03, 7.292622651215645e-02, -5.642610448316941e-02, -1.033130539408476e-01, -1.884584400707741e-02, -3.198996492459352e-04, -6.089397176004539e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
