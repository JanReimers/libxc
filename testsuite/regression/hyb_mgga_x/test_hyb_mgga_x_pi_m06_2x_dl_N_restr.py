
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_pi_m06_2x_dl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.979480365969361e+00, -1.941917808007739e+00, -1.889330648660117e+00, -1.816579140853159e+00, -1.717637010963125e+00, -1.586349710705721e+00, -1.418271374617067e+00, -1.214041545268359e+00, -9.825675252870011e-01, -7.401181462792006e-01, -4.982577738532891e-01, -3.056439535472084e-01, -2.588582832010306e-01, -2.171547630373502e-01, -1.605822715135532e-01, -1.052193242412082e-01, -5.553924769638038e-02, -1.924867294744346e-02, -4.030437787926225e-03, -4.458838824725746e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_pi_m06_2x_dl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.473186059465244e+00, -2.420650148628170e+00, -2.347054418754436e+00, -2.245132335797380e+00, -2.106232722239413e+00, -1.921049714257890e+00, -1.681454357323115e+00, -1.386603069682916e+00, -1.058146196528011e+00, -7.348766011571106e-01, -4.804272148442239e-01, -3.668516381141612e-01, -3.288304915623931e-01, -2.551252919786957e-01, -1.661077766735232e-01, -9.938871162900163e-02, -6.260735046292429e-02, -2.506637766257457e-02, -5.367928916019317e-03, -5.945033268057685e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_dl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.771131191266093e-06, -1.915416402957762e-06, -2.143065995579242e-06, -2.516872809860674e-06, -3.166477401679829e-06, -4.389301627508729e-06, -6.962024852034839e-06, -1.325602835209059e-05, -3.190296727509698e-05, -1.010103412865212e-04, -4.888192439301724e-04, -3.198670780972938e-03, -5.986141150768375e-03, -1.274087655611508e-02, -4.530130281170107e-02, -2.193130948939353e-01, -7.772644238808449e-01, -1.356042645687265e+00, -1.641419060581617e+00, -1.813213338602627e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_dl_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.574290971510434e-05, -2.418061806913968e-05, -2.042372728878372e-05, -1.232020590322688e-05, 2.770337924776603e-06, 2.261191908535415e-05, 2.300506642602210e-05, -2.255799670393682e-05, 2.316921343395360e-05, -2.440417109497748e-05, -1.219202072852545e-05, -7.068968612976635e-05, -8.002962406022425e-05, -7.067853213747221e-05, 4.673249954139589e-05, 3.603381530782800e-05, 1.611900529420982e-05, 2.843796160319780e-06, 3.900473546666515e-08, 6.084368138214492e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
