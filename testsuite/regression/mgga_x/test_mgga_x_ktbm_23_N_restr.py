
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_23_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_23", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.234764987343705e+00, -5.133990886423085e+00, -4.992577111184278e+00, -4.796198378331320e+00, -4.527401215966980e+00, -4.166479146219047e+00, -3.693070133160496e+00, -3.086304859353639e+00, -2.323876078997686e+00, -1.455100846345477e+00, -7.942839000537630e-01, -5.476640271824351e-01, -5.805992922603389e-01, -5.058892357371971e-01, -3.287853129125999e-01, -1.581422474280558e-01, -6.282114600726645e-02, -1.959853209376708e-02, -4.046828962971506e-03, -4.476026696193672e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_23_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_23", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.289132279356060e+00, -6.151065844646793e+00, -5.958098177091055e+00, -5.691970520404837e+00, -5.332266987217030e+00, -4.861129330554624e+00, -4.274945394351558e+00, -3.605116454347843e+00, -2.902069810727296e+00, -2.028189693222390e+00, -1.115900163747420e+00, -7.987999922576008e-01, -8.778988873908411e-01, -6.898526750507286e-01, -4.590830661852774e-01, -2.190347991292853e-01, -8.314171013454405e-02, -2.565227635847818e-02, -5.280131338666791e-03, -5.831124805690518e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_23_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_23", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.340555762092943e-05, -1.450030433315343e-05, -1.622543057901297e-05, -1.905133008573059e-05, -2.393763360125298e-05, -3.303142726460921e-05, -5.162174318218372e-05, -9.354801514682743e-05, -1.901877811421985e-04, -3.618443203739419e-04, -6.299490374000937e-04, -3.718030932438976e-03, -2.708233208454196e-02, -6.803820821295058e-02, -1.736116243315150e-01, -3.510671554937570e-01, -6.875056437383922e-01, -3.584233568035400e+00, -8.481965686493295e+01, -7.720378727790036e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_23_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_23", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.364015775259963e-02, 1.404333480823437e-02, 1.464603707998271e-02, 1.556137954514534e-02, 1.698095141079350e-02, 1.923693633224777e-02, 2.287794230948998e-02, 2.843416077994909e-02, 3.356095963285457e-02, 2.585195163026146e-02, 9.222927415389975e-03, 1.001146185773913e-02, 7.035702405886686e-02, 1.159988711933169e-01, 1.271665866404033e-01, 5.032626462992432e-02, 7.339287622136795e-03, 9.691100112960516e-04, 1.883251137452127e-04, 2.343310596818840e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
