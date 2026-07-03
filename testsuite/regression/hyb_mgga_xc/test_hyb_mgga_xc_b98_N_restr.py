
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.184222490999993e+00, -2.451541279998101e+00, -2.667525329256371e+00, -2.789008676722291e+00, -2.798087577359595e+00, -2.690967171194201e+00, -2.472010575844984e+00, -2.154724879228921e+00, -1.770574719762907e+00, -1.373970029086280e+00, -9.695956596111511e-01, -5.701886882405374e-01, -4.959054150222537e-01, -4.058638627006848e-01, -3.053910420187745e-01, -2.137660223425107e-01, -1.156739227539614e-01, -3.745754179123013e-02, -7.716544616981860e-03, -8.503674904872353e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380633214255299e+00, -4.738899976190943e+00, -4.807667301019998e+00, -4.660887844542216e+00, -4.358138282978315e+00, -3.917693350273260e+00, -3.400538824229431e+00, -2.801399914848344e+00, -2.109176704674106e+00, -1.390873481613759e+00, -8.835172446640494e-01, -7.662316603216357e-01, -6.107800190713841e-01, -5.406855191961436e-01, -3.526777463618885e-01, -1.856422349199155e-01, -1.478395263873565e-01, -5.107347540399038e-02, -1.064582972180235e-02, -1.186004101131451e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.543847752760357e-06, 2.168287998074243e-06, 1.781168608490992e-06, 1.252933051987590e-06, -1.080290133965185e-07, -3.961394251906763e-06, -9.274855709936572e-06, -1.862434193183276e-05, -4.977266704690069e-05, -1.938329957762502e-04, -1.003224572959640e-03, -3.950541154182831e-03, 9.444819475421811e-03, -1.444472567027297e-02, -5.873276532504294e-02, -4.542757187093043e-01, -7.041597611983139e-02, 6.674399208726704e+00, 2.558272107498025e+02, 2.933081022327454e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.296917233637102e-04, -4.948192848397552e-04, -6.408125824402909e-04, -7.590978764593810e-04, -8.617407751394209e-04, -9.706535114759517e-04, -1.124999649078571e-03, -1.355321785424565e-03, -1.737361201206023e-03, -2.368421128039483e-03, -3.315478278307949e-03, -4.912579870775913e-03, 3.364574414412754e-03, -6.274105978062986e-03, -8.906735448795344e-03, -1.162889667392742e-02, -9.205960272472405e-04, -3.344648565597491e-06, -1.250011185580522e-09, -2.031442659558306e-14]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.606772981122581e-03, -2.883029604513363e-03, -2.157839495970335e-03, -1.321851469465172e-03, 1.338753595408157e-04, 2.787423988229902e-03, 4.478699019122161e-03, 5.298295053163532e-03, 6.689120791323897e-03, 9.186544188046090e-03, 1.305076001557550e-02, 1.963981218280323e-02, -1.704500735535576e-02, 2.485804416200837e-02, 3.244274896833604e-02, 4.291560846059866e-02, 8.519637342325960e-04, -1.613248392710062e-03, -5.645813910150261e-04, -8.901886324928060e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
