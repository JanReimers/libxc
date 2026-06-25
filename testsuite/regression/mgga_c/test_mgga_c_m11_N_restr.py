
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.056449154120817e-01, -2.155455072995048e-01, -2.281655249493448e-01, -2.418268576186414e-01, -2.497330604942823e-01, -2.342319967274756e-01, -1.689794468207040e-01, -7.242599107366382e-02, -5.235773106044619e-02, 2.667011594549328e-02, 2.883689180603702e-02, -2.839968193138031e-02, -5.553676247781003e-02, -4.285662790590788e-02, -1.122544032567618e-02, 6.314566088756635e-03, -5.703224807010490e-02, -8.621965366481313e-02, -2.842147543117568e-02, -3.882254641985632e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.500347524216870e-01, 3.182218745301227e-01, 2.537756727849669e-01, 1.293185971052496e-01, -9.029656178767925e-02, -4.059316772848259e-01, -6.412061671086405e-01, -3.727010437697407e-01, -5.627292768185090e-02, -2.687265312372798e-01, 9.119608459394665e-02, -3.702850666551089e-02, -7.355195676871432e-02, -6.746211660378969e-02, -1.672904586152602e-01, 3.792635108590062e-02, 5.191114939398024e-02, -8.563733098330889e-02, -3.618389484844495e-02, -5.106249006918443e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.076077070290351e-06, -2.423203448364613e-06, -2.920990996115185e-06, -3.601710580083996e-06, -4.403281169221248e-06, -4.880763221395859e-06, -3.576697248240825e-06, 1.296284341423422e-06, 4.198806704980694e-06, 2.606041087480453e-05, 2.542544403085855e-04, 7.525256830067943e-03, 6.821809950656913e-03, 1.074985730923707e-02, 3.657551478407692e-02, 2.902606315084080e-01, 9.752631903752085e-01, 5.367863789456855e-01, 6.826303100434190e-02, 1.704182057838053e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.541513316959235e-03, -8.614894383187639e-03, -6.897293174345181e-03, -3.778570507893025e-03, 1.501506889143737e-03, 8.868811514005948e-03, 1.405189290064266e-02, 6.898553993507815e-03, -8.433472124762036e-04, 6.175352502720946e-03, -4.744717055206929e-03, -7.208561928067445e-03, -2.359716159534831e-03, -4.774578770669259e-03, 7.292622651215626e-02, -5.642610448316487e-02, -1.033130539408422e-01, -1.884584400708594e-02, -3.198996492468214e-04, -6.089397166382493e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
