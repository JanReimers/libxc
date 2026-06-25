
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b98_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.184222490999993e+00, -2.451541279998100e+00, -2.667525329256371e+00, -2.789008676722291e+00, -2.798087577359595e+00, -2.690967171194200e+00, -2.472010575844983e+00, -2.154724879228921e+00, -1.770574719762908e+00, -1.373970029086280e+00, -9.695956596111511e-01, -5.701886882405373e-01, -4.959054150222536e-01, -4.058638627006848e-01, -3.053910420187744e-01, -2.137660223425107e-01, -1.156739227539613e-01, -3.745754179123013e-02, -7.716544616981860e-03, -8.503674904872357e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b98_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380633214255299e+00, -4.738899976190942e+00, -4.807667301019999e+00, -4.660887844542216e+00, -4.358138282978316e+00, -3.917693350273259e+00, -3.400538824229430e+00, -2.801399914848345e+00, -2.109176704674107e+00, -1.390873481613758e+00, -8.835172446640495e-01, -7.662316603216356e-01, -6.107800190713839e-01, -5.406855191961437e-01, -3.526777463618884e-01, -1.856422349199154e-01, -1.478395263873565e-01, -5.107347540399039e-02, -1.064582972180235e-02, -1.186004101131452e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.543847752760357e-06, 2.168287998074246e-06, 1.781168608490991e-06, 1.252933051987591e-06, -1.080290133965178e-07, -3.961394251906762e-06, -9.274855709936569e-06, -1.862434193183275e-05, -4.977266704690072e-05, -1.938329957762503e-04, -1.003224572959640e-03, -3.950541154182832e-03, 9.444819475421818e-03, -1.444472567027298e-02, -5.873276532504301e-02, -4.542757187093044e-01, -7.041597611983283e-02, 6.674399208726687e+00, 2.558272107498022e+02, 2.933081022327451e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.296917233637105e-04, -4.948192848397552e-04, -6.408125824402912e-04, -7.590978764593810e-04, -8.617407751394210e-04, -9.706535114759517e-04, -1.124999649078571e-03, -1.355321785424564e-03, -1.737361201206023e-03, -2.368421128039483e-03, -3.315478278307951e-03, -4.912579870775913e-03, 3.364574414412759e-03, -6.274105978062988e-03, -8.906735448795345e-03, -1.162889667392742e-02, -9.205960272472426e-04, -3.344648565598867e-06, -1.250011185733695e-09, -2.031438517692693e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.606772981122579e-03, -2.883029604513366e-03, -2.157839495970337e-03, -1.321851469465172e-03, 1.338753595408149e-04, 2.787423988229902e-03, 4.478699019122162e-03, 5.298295053163530e-03, 6.689120791323898e-03, 9.186544188046092e-03, 1.305076001557551e-02, 1.963981218280323e-02, -1.704500735535578e-02, 2.485804416200837e-02, 3.244274896833605e-02, 4.291560846059865e-02, 8.519637342326049e-04, -1.613248392710053e-03, -5.645813910150257e-04, -8.901886324928078e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
