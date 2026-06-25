
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_b94_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.001802199773097e-01, -9.519282536069738e-02, -8.882586555863375e-02, -8.103092695567000e-02, -7.196943170243429e-02, -6.206118905508302e-02, -5.194054084991855e-02, -4.218821992724024e-02, -3.286463165810118e-02, -2.437290813609538e-02, -2.285255657905252e-02, -6.103795149676168e-02, -5.335688455871725e-02, -3.301715435715688e-02, -1.786721358496236e-02, -7.702379663014972e-03, -1.866856851983627e-03, -1.731571937566426e-04, -3.952148707753093e-06, -1.258977133121679e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_b94_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.600699207983607e-02, -8.489680494229718e-02, -7.216268575117075e-02, -5.915390098674062e-02, -4.849147481272183e-02, -4.406720020035500e-02, -4.875273941782937e-02, -5.752768704806024e-02, -5.981854643334114e-02, -5.395068542035691e-02, -4.925557672382024e-02, -1.582545398402170e-02, -1.444837209738373e-02, -3.353334797346951e-02, -3.560655521327867e-02, -2.180498476781294e-02, -7.539018681273512e-03, -1.028032899297015e-03, -3.689425318860036e-05, -2.019810079549074e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.387477676098260e-07, 3.576997943128821e-07, 3.959345388052395e-07, 4.740934820443860e-07, 6.365019577232450e-07, 9.771565258541483e-07, 1.674485980440758e-06, 3.072460963903040e-06, 6.469512141128389e-06, 1.904489915690098e-05, 1.196172243368220e-04, 4.006986111325049e-03, 5.767328805460999e-03, 1.259723136603546e-02, 2.869653915888727e-02, 1.152614832899573e-01, 6.362334712724312e-01, 3.636657384043084e+00, 1.921193828710676e+01, 9.422545197832898e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.489538451093128e-06, 8.701179850780182e-06, 1.646249051943615e-05, 3.015892376119542e-05, 5.277419632959832e-05, 8.559881279567915e-05, 1.203565219148032e-04, 1.353212948633668e-04, 1.257622105164461e-04, 1.169940551853617e-04, 2.136507842132050e-04, 3.814033285025685e-03, 2.381037132931875e-03, 3.285463315257698e-03, 2.006225509227408e-03, 1.038808971996321e-03, 3.313760432800008e-04, 3.836378438976921e-05, 9.997701182692154e-07, 3.409127836302362e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.853216964069795e-04, -4.820413090225933e-04, -4.886412306671742e-04, -5.156816752280430e-04, -5.776011762283409e-04, -6.839759411105381e-04, -8.085162240696289e-04, -8.734757675815029e-04, -8.675180737919656e-04, -8.981159587466187e-04, -1.537391511931486e-03, -1.985326395706620e-02, -1.897101985360873e-02, -2.152528279224122e-02, -1.538098291754727e-02, -1.073432075961468e-02, -4.998501454279278e-03, -9.363701218125680e-04, -4.389791078994443e-05, -2.910283036173231e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
