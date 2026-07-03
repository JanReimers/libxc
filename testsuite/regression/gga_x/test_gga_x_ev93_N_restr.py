
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ev93_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ev93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.281219772742296e+00, -4.200436264477082e+00, -4.087509952195932e+00, -3.931661853084872e+00, -3.720571217133081e+00, -3.442447787590056e+00, -3.090815136574436e+00, -2.673172094568866e+00, -2.220539621111176e+00, -1.767720369414302e+00, -1.228648718081284e+00, -6.639434882807317e-01, -5.596850566108005e-01, -4.740998951773852e-01, -3.718804293442020e-01, -2.791192980070005e-01, -1.548501255487656e-01, -4.132243985480097e-02, -7.561673111416595e-03, -8.294582817459787e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ev93_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ev93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.319159139495032e+00, -5.199737247897247e+00, -5.031798496758423e+00, -4.797911798718824e+00, -4.476624152049894e+00, -4.043780038101842e+00, -3.476826970906566e+00, -2.766688270300991e+00, -1.954627088988525e+00, -1.225750278254734e+00, -7.839873186541111e-01, -7.704865671755128e-01, -7.124533021921167e-01, -5.240303058872698e-01, -2.906856622748161e-01, -1.813006235293231e-01, -2.003941670475823e-01, -6.568650725231649e-02, -1.024220966220349e-02, -1.106176709956297e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ev93_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ev93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.175331922832057e-06, -4.581472817212500e-06, -5.234572380878061e-06, -6.336731406032373e-06, -8.328768473904859e-06, -1.229392579968383e-05, -2.130902310235084e-05, -4.572189813217135e-05, -1.269427729543192e-04, -4.552064396023270e-04, -2.275147334440257e-03, -9.209620439839661e-03, -1.255465318169508e-02, -4.016291460106752e-02, -1.933094604259731e-01, -1.022004713763877e+00, -4.116616297709240e-01, 2.386313041181936e+01, 4.355699591472725e+01, 4.912358681076948e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
