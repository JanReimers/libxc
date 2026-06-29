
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.979480365969361e+00, -1.941917808007738e+00, -1.889330648660116e+00, -1.816579140853159e+00, -1.717637010963125e+00, -1.586349710705721e+00, -1.418271374617067e+00, -1.214041545268359e+00, -9.825675252870009e-01, -7.401181462792004e-01, -4.982577738532889e-01, -3.056439535472083e-01, -2.588582832010305e-01, -2.171547630373502e-01, -1.605822715135531e-01, -1.052193242412082e-01, -5.553924769638036e-02, -1.924867294744346e-02, -4.030437787926223e-03, -4.458838824725745e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.473186059465244e+00, -2.420650148628170e+00, -2.347054418754435e+00, -2.245132335797379e+00, -2.106232722239413e+00, -1.921049714257889e+00, -1.681454357323115e+00, -1.386603069682915e+00, -1.058146196528011e+00, -7.348766011571105e-01, -4.804272148442238e-01, -3.668516381141612e-01, -3.288304915623930e-01, -2.551252919786956e-01, -1.661077766735231e-01, -9.938871162900161e-02, -6.260735046292426e-02, -2.506637766257459e-02, -5.367928916019313e-03, -5.945033268057686e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.771131191266092e-06, -1.915416402957760e-06, -2.143065995579241e-06, -2.516872809860674e-06, -3.166477401679829e-06, -4.389301627508728e-06, -6.962024852034835e-06, -1.325602835209059e-05, -3.190296727509697e-05, -1.010103412865212e-04, -4.888192439301721e-04, -3.198670780972938e-03, -5.986141150768371e-03, -1.274087655611508e-02, -4.530130281170106e-02, -2.193130948939353e-01, -7.772644238808428e-01, -1.356042645687218e+00, -1.641419060580395e+00, -1.813213338588491e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.574290971510439e-05, -2.418061806913977e-05, -2.042372728878368e-05, -1.232020590322653e-05, 2.770337924776683e-06, 2.261191908535396e-05, 2.300506642602207e-05, -2.255799670393676e-05, 2.316921343395364e-05, -2.440417109497734e-05, -1.219202072852311e-05, -7.068968612976670e-05, -8.002962406022421e-05, -7.067853213747218e-05, 4.673249954139574e-05, 3.603381530782428e-05, 1.611900529419006e-05, 2.843796160328884e-06, 3.900473546433065e-08, 6.084368132027976e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
