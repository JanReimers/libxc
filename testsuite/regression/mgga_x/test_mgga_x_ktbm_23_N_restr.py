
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.234764987343705e+00, -5.133990886423084e+00, -4.992577111184278e+00, -4.796198378331320e+00, -4.527401215966979e+00, -4.166479146219047e+00, -3.693070133160495e+00, -3.086304859353639e+00, -2.323876078997686e+00, -1.455100846345478e+00, -7.942839000537631e-01, -5.476640271824350e-01, -5.805992922603390e-01, -5.058892357371971e-01, -3.287853129125998e-01, -1.581422474280558e-01, -6.282114600726643e-02, -1.959853209376708e-02, -4.046828962971504e-03, -4.476026696193671e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.289132279356060e+00, -6.151065844646793e+00, -5.958098177091054e+00, -5.691970520404839e+00, -5.332266987217027e+00, -4.861129330554623e+00, -4.274945394351557e+00, -3.605116454347842e+00, -2.902069810727296e+00, -2.028189693222391e+00, -1.115900163747420e+00, -7.987999922575999e-01, -8.778988873908413e-01, -6.898526750507286e-01, -4.590830661852769e-01, -2.190347991292853e-01, -8.314171013454397e-02, -2.565227635847818e-02, -5.280131338666782e-03, -5.831124805690513e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.340555762092943e-05, -1.450030433315343e-05, -1.622543057901297e-05, -1.905133008573060e-05, -2.393763360125298e-05, -3.303142726460919e-05, -5.162174318218367e-05, -9.354801514682740e-05, -1.901877811421985e-04, -3.618443203739422e-04, -6.299490374000936e-04, -3.718030932438975e-03, -2.708233208454195e-02, -6.803820821295054e-02, -1.736116243315151e-01, -3.510671554937570e-01, -6.875056437383918e-01, -3.584233568035405e+00, -8.481965686493292e+01, -7.720378727790041e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.364015775259962e-02, 1.404333480823437e-02, 1.464603707998271e-02, 1.556137954514535e-02, 1.698095141079350e-02, 1.923693633224777e-02, 2.287794230948995e-02, 2.843416077994910e-02, 3.356095963285455e-02, 2.585195163026151e-02, 9.222927415389999e-03, 1.001146185773907e-02, 7.035702405886687e-02, 1.159988711933169e-01, 1.271665866404032e-01, 5.032626462992438e-02, 7.339287622136736e-03, 9.691100112960630e-04, 1.883251137452083e-04, 2.343310596818813e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
