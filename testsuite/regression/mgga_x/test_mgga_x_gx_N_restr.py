
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.129842886902598e+00, -5.026080343156287e+00, -4.880643851254767e+00, -4.679091295462354e+00, -4.404258675192443e+00, -4.038042836785148e+00, -3.565656255158054e+00, -2.983050031835659e+00, -2.305170110927042e+00, -1.556599818565328e+00, -8.205377030787653e-01, -5.847838582685153e-01, -5.910368739986941e-01, -5.071862410346798e-01, -3.415721743871915e-01, -1.754412035800065e-01, -6.854934958529528e-02, -2.046752435749028e-02, -4.152353218338863e-03, -4.582188491831879e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.628211788444940e+00, -6.486045272170112e+00, -6.286556077678694e+00, -6.009622143996042e+00, -5.631003718506713e+00, -5.124391795330444e+00, -4.466561868942469e+00, -3.646971656352421e+00, -2.683567434183884e+00, -1.660995421557504e+00, -1.112026488306431e+00, -8.337497543281217e-01, -9.315144098148920e-01, -6.881998985171712e-01, -4.070212306306655e-01, -5.831422951832978e-02, -5.747822188627565e-02, -2.147006427434354e-02, -5.315252700188995e-03, -6.096477434913289e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.132259287427409e-06, -6.653907056597169e-06, -7.482006518109583e-06, -8.854543891955106e-06, -1.127494740729431e-05, -1.594074428816369e-05, -2.616205315138913e-05, -5.306409205622090e-05, -1.450979852311690e-04, -6.058221580801389e-04, -5.386309269381189e-04, -1.216807272819295e-03, -2.576669636895567e-02, -5.153529332421859e-02, -2.451881769297509e-01, -3.491807107562986e+00, -7.440894406694438e+00, -3.920106489127381e+01, -1.706738977824571e+02, -7.614506357373049e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.785647507527358e-03, 8.966899390697405e-03, 9.233892258809190e-03, 9.631277797563452e-03, 1.023158343088321e-02, 1.115797243125265e-02, 1.263220156809097e-02, 1.508569159522957e-02, 1.945666410587861e-02, 2.856925331300239e-02, 6.922804134015853e-03, 6.028869404833245e-03, 8.475683021826463e-02, 8.805996574579258e-02, 1.314177692320473e-01, 3.251925660976569e-01, 5.845860551570186e-02, 1.009352876311254e-02, 3.899777017321814e-04, 2.351845304577864e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
