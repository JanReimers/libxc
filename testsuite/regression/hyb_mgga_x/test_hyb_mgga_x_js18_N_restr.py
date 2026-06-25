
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.207928562142953e+00, -4.124534610459857e+00, -4.007740277711539e+00, -3.846080032756600e+00, -3.626073115378712e+00, -3.333852824229806e+00, -2.958995856187192e+00, -2.501311367755430e+00, -1.979213354590448e+00, -1.430993674801750e+00, -9.185683955508411e-01, -6.221361854526620e-01, -5.191494848890309e-01, -4.449675617581025e-01, -3.254618609476387e-01, -2.033280963644296e-01, -1.078686956983796e-01, -4.824816582174616e-02, -1.774491197975158e-02, -4.666581166558399e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.499899905814046e+00, -5.382042238155787e+00, -5.216680459977566e+00, -4.987181005501250e+00, -4.673610178332219e+00, -4.254695451602295e+00, -3.712969967247757e+00, -3.045480265867210e+00, -2.283628001509263e+00, -1.526153582788206e+00, -9.975334075731991e-01, -7.029477656396963e-01, -6.756095031037779e-01, -5.298147464290056e-01, -3.524561177488912e-01, -1.984522725352865e-01, -9.150073735997680e-02, -3.243138400533190e-02, -9.883468754312077e-03, -2.420244594745365e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.485528668272399e-06, -1.722768439684009e-06, -2.107054773489432e-06, -2.760784771929100e-06, -3.950725251388617e-06, -6.325861920115889e-06, -1.168949829692213e-05, -2.592164702880902e-05, -7.212948411338413e-05, -2.569089012328366e-04, -6.521654714090626e-04, -9.189895504172792e-04, -1.017712906241174e-02, -5.020435147628875e-02, -1.325112188890151e-01, -6.048887715856855e-01, -5.465045487707344e+00, -1.104317603231047e+02, -5.835712245519704e+03, -1.268539450969788e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.302649368833840e-04, 9.689185612634818e-04, 1.166759345331357e-03, 1.448219147494603e-03, 1.847086893438110e-03, 2.409390948231476e-03, 3.195998187822431e-03, 4.280339683442793e-03, 5.701801967923291e-03, 6.887019628423775e-03, 7.482725219341029e-04, -9.572848194537530e-03, 6.217297878360921e-03, 4.473528889088870e-02, 3.938792988771190e-02, 2.930633714097659e-02, 2.230330714027742e-02, 1.494765158025678e-02, 7.361987250653058e-03, 2.256544365795654e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
