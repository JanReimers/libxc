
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.129842886902599e+00, -5.026080343156289e+00, -4.880643851254769e+00, -4.679091295462355e+00, -4.404258675192444e+00, -4.038042836785149e+00, -3.565656255158055e+00, -2.983050031835659e+00, -2.305170110927043e+00, -1.556599818565328e+00, -8.205377030787654e-01, -5.847838582685154e-01, -5.910368739986941e-01, -5.071862410346799e-01, -3.415721743871916e-01, -1.754412035800065e-01, -6.854934958529529e-02, -2.046752435749028e-02, -4.152353218338864e-03, -4.582188491831881e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.628211788444941e+00, -6.486045272170114e+00, -6.286556077678696e+00, -6.009622143996042e+00, -5.631003718506714e+00, -5.124391795330446e+00, -4.466561868942469e+00, -3.646971656352422e+00, -2.683567434183884e+00, -1.660995421557503e+00, -1.112026488306432e+00, -8.337497543281218e-01, -9.315144098148920e-01, -6.881998985171716e-01, -4.070212306306656e-01, -5.831422951832929e-02, -5.747822188627552e-02, -2.147006427434358e-02, -5.315252700188995e-03, -6.096477434913315e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.132259287427414e-06, -6.653907056597179e-06, -7.482006518109591e-06, -8.854543891955113e-06, -1.127494740729433e-05, -1.594074428816371e-05, -2.616205315138917e-05, -5.306409205622098e-05, -1.450979852311691e-04, -6.058221580801397e-04, -5.386309269381195e-04, -1.216807272819295e-03, -2.576669636895571e-02, -5.153529332421867e-02, -2.451881769297510e-01, -3.491807107562996e+00, -7.440894406694467e+00, -3.920106489127355e+01, -1.706738977824609e+02, -7.614506357361670e+02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.785647507527370e-03, 8.966899390697416e-03, 9.233892258809202e-03, 9.631277797563466e-03, 1.023158343088322e-02, 1.115797243125266e-02, 1.263220156809098e-02, 1.508569159522959e-02, 1.945666410587863e-02, 2.856925331300243e-02, 6.922804134015856e-03, 6.028869404833245e-03, 8.475683021826473e-02, 8.805996574579267e-02, 1.314177692320473e-01, 3.251925660976580e-01, 5.845860551570207e-02, 1.009352876311245e-02, 3.899777017321779e-04, 2.351845304574319e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
