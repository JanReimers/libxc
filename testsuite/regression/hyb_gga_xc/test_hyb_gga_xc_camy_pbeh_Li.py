
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_camy_pbeh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.009343857658016e-01, -2.812157173735934e-01, -2.222037394424309e-01, -1.162553008161714e-01, -6.301627793964878e-02, -1.641676725914905e-02, -3.070868289721909e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_camy_pbeh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.438836635543530e-01, -3.438151155693300e-01, -3.036534161282132e-01, -3.036109353677121e-01, -1.833580260135325e-01, -1.835643680076815e-01, -1.422908617087371e-01, -1.185003935651108e-01, -6.254523050350366e-02, 3.421548696289697e-01, -2.192779002623188e-02, -2.177077775623357e-02, -4.433241115439380e-04, -3.151632493903501e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_camy_pbeh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.243316348232832e-06, 9.190971700708737e-05, 7.440240969271118e-06, -1.084042426416597e-04, 2.980993506782571e-04, -1.073516360138295e-04, -4.036729379100194e-02, 6.249948659585068e-03, -4.024486165657688e-02, 5.132092093175014e-01, 6.762268918356342e+00, 3.159031321505297e+00, -4.259641346691586e+01, 2.258698854598491e+01, 9.872332144180012e+00, -2.255262344193465e-01, 3.357174600577143e-04, -2.105904590224210e-01, -1.034552035951293e+00, 3.212964916328967e-06, -1.480855497137918e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
