
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wp04_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wp04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.457318103236154e+00, -4.374897121155915e+00, -4.259470581360561e+00, -4.099712823801346e+00, -3.882309671220456e+00, -3.593563856028192e+00, -3.223160078435698e+00, -2.770858693486745e+00, -2.255044555674910e+00, -1.714580970446869e+00, -1.176933419929467e+00, -7.540624331900421e-01, -6.481812596894174e-01, -5.517871729352255e-01, -4.177468608300891e-01, -2.859938109893629e-01, -1.825877843443590e-01, -1.098289545031112e-01, -6.424005960606113e-02, -4.036475653846757e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wp04_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wp04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.535673898755668e+00, -5.421430834670036e+00, -5.261296964367262e+00, -5.039372135975115e+00, -4.736791456674013e+00, -4.333802193030864e+00, -3.814891765545035e+00, -3.178683630339684e+00, -2.454083329744955e+00, -1.722531743433958e+00, -1.136235911938184e+00, -8.990565896486721e-01, -8.079009960356426e-01, -6.452869621162243e-01, -4.418348402907332e-01, -2.599082881875374e-01, -1.373323628965612e-01, -6.566523401348610e-02, -2.532107946973898e-02, -8.132584331125523e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wp04_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wp04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.973365493834558e-06, -4.284421958506175e-06, -4.773365625134528e-06, -5.571977886393680e-06, -6.949569731766900e-06, -9.516861422524317e-06, -1.485020502123488e-05, -2.773353365711638e-05, -6.597675452452110e-05, -2.160656198125474e-04, -1.092157564523133e-03, -6.898819219272670e-03, -1.375326604131431e-02, -2.703188184987932e-02, -9.445612664174841e-02, -5.901269654021231e-01, -6.720104621487898e+00, -1.750035086228595e+02, -1.622633627346950e+04, -9.648129154020384e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
