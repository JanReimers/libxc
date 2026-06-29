
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_js18_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.207928562142953e+00, -4.124534610459858e+00, -4.007740277711538e+00, -3.846080032756602e+00, -3.626073115378711e+00, -3.333852824229806e+00, -2.958995856187192e+00, -2.501311367755429e+00, -1.979213354590447e+00, -1.430993674801750e+00, -9.185683955508412e-01, -6.221361854526621e-01, -5.191494848890310e-01, -4.449675617581028e-01, -3.254618609476387e-01, -2.033280963644296e-01, -1.078686956983797e-01, -4.824816582174615e-02, -1.774491197975157e-02, -4.666581166558400e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_js18_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.499899905814052e+00, -5.382042238155788e+00, -5.216680459977564e+00, -4.987181005501242e+00, -4.673610178332212e+00, -4.254695451602294e+00, -3.712969967247765e+00, -3.045480265867218e+00, -2.283628001509262e+00, -1.526153582788208e+00, -9.975334075732003e-01, -7.029477656396963e-01, -6.756095031037781e-01, -5.298147464290052e-01, -3.524561177488917e-01, -1.984522725352868e-01, -9.150073735997688e-02, -3.243138400533173e-02, -9.883468754312074e-03, -2.420244594745361e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_js18_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.485528668272488e-06, -1.722768439684034e-06, -2.107054773489425e-06, -2.760784771929295e-06, -3.950725251388718e-06, -6.325861920116062e-06, -1.168949829692169e-05, -2.592164702880858e-05, -7.212948411338356e-05, -2.569089012328350e-04, -6.521654714090566e-04, -9.189895504172766e-04, -1.017712906241171e-02, -5.020435147628922e-02, -1.325112188890150e-01, -6.048887715856853e-01, -5.465045487707343e+00, -1.104317603231051e+02, -5.835712245519694e+03, -1.268539450969789e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_js18_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.302649368835176e-04, 9.689185612635125e-04, 1.166759345331367e-03, 1.448219147494700e-03, 1.847086893438172e-03, 2.409390948231553e-03, 3.195998187822287e-03, 4.280339683442759e-03, 5.701801967923301e-03, 6.887019628423698e-03, 7.482725219340825e-04, -9.572848194537542e-03, 6.217297878360909e-03, 4.473528889088864e-02, 3.938792988771190e-02, 2.930633714097661e-02, 2.230330714027736e-02, 1.494765158025689e-02, 7.361987250653021e-03, 2.256544365795650e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
