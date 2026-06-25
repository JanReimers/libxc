
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b86_mgc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.318161302455765e+00, -4.236638803317721e+00, -4.122520977980009e+00, -3.964679307402087e+00, -3.750100757176440e+00, -3.465553029197978e+00, -3.101428918715674e+00, -2.658435934686377e+00, -2.155364835297247e+00, -1.627121100630949e+00, -1.095174896037782e+00, -6.678700230483763e-01, -5.642040246638750e-01, -4.749529828901011e-01, -3.527562259420023e-01, -2.317639096221179e-01, -1.277864074049916e-01, -5.341009874497770e-02, -1.648562744650843e-02, -3.610444875566586e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b86_mgc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.364927455953433e+00, -5.250523013121335e+00, -5.090152853650512e+00, -4.867887435304524e+00, -4.564842317979066e+00, -4.161333369623141e+00, -3.642335139054938e+00, -3.008670451015212e+00, -2.297371953490298e+00, -1.606963972835251e+00, -1.050309476784238e+00, -7.967509014545167e-01, -7.137548416739358e-01, -5.531635381602353e-01, -3.617539415858521e-01, -2.150065122278670e-01, -1.255678039926812e-01, -5.415310592343028e-02, -1.576249922638134e-02, -3.175107830603747e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b86_mgc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86_mgc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.212747369377987e-06, -4.552719336732718e-06, -5.088467769724626e-06, -5.966594835003929e-06, -7.488464977049267e-06, -1.034125267632760e-05, -1.630287824620487e-05, -3.072300104587171e-05, -7.273276807097892e-05, -2.263661096290142e-04, -1.091810904586019e-03, -7.522190810264553e-03, -1.430958132185227e-02, -2.976178448019881e-02, -1.023179426929923e-01, -5.034136378271319e-01, -3.037913010629481e+00, -3.844349564489775e+01, -1.693049428015248e+03, -3.465035207691021e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
