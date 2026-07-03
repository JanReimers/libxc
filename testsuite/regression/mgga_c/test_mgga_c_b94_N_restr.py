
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.001802199773094e-01, -9.519282536069734e-02, -8.882586555863374e-02, -8.103092695566996e-02, -7.196943170243436e-02, -6.206118905508322e-02, -5.194054084991859e-02, -4.218821992724030e-02, -3.286463165810119e-02, -2.437290813609538e-02, -2.285255657905250e-02, -6.103795149676178e-02, -5.335688455871729e-02, -3.301715435715688e-02, -1.786721358496236e-02, -7.702379663014967e-03, -1.866856851983630e-03, -1.731571937566424e-04, -3.952148707753122e-06, -1.258977133121685e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.600699207983591e-02, -8.489680494229770e-02, -7.216268575117103e-02, -5.915390098674077e-02, -4.849147481272155e-02, -4.406720020035507e-02, -4.875273941782943e-02, -5.752768704806034e-02, -5.981854643334118e-02, -5.395068542035683e-02, -4.925557672382015e-02, -1.582545398402171e-02, -1.444837209738363e-02, -3.353334797346949e-02, -3.560655521327868e-02, -2.180498476781292e-02, -7.539018681273524e-03, -1.028032899297014e-03, -3.689425318860070e-05, -2.019810079549082e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.387477676098245e-07, 3.576997943128813e-07, 3.959345388052393e-07, 4.740934820443858e-07, 6.365019577232471e-07, 9.771565258541545e-07, 1.674485980440758e-06, 3.072460963903054e-06, 6.469512141128400e-06, 1.904489915690094e-05, 1.196172243368216e-04, 4.006986111325062e-03, 5.767328805461020e-03, 1.259723136603550e-02, 2.869653915888725e-02, 1.152614832899573e-01, 6.362334712724326e-01, 3.636657384043077e+00, 1.921193828710696e+01, 9.422545197832933e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.489538451093134e-06, 8.701179850779985e-06, 1.646249051943614e-05, 3.015892376119537e-05, 5.277419632959863e-05, 8.559881279567990e-05, 1.203565219148032e-04, 1.353212948633674e-04, 1.257622105164461e-04, 1.169940551853614e-04, 2.136507842132044e-04, 3.814033285025698e-03, 2.381037132931879e-03, 3.285463315257706e-03, 2.006225509227408e-03, 1.038808971996319e-03, 3.313760432800014e-04, 3.836378438976921e-05, 9.997701182692230e-07, 3.409127836302381e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.853216964069773e-04, -4.820413090225920e-04, -4.886412306671743e-04, -5.156816752280427e-04, -5.776011762283429e-04, -6.839759411105425e-04, -8.085162240696291e-04, -8.734757675815055e-04, -8.675180737919663e-04, -8.981159587466174e-04, -1.537391511931482e-03, -1.985326395706627e-02, -1.897101985360875e-02, -2.152528279224127e-02, -1.538098291754726e-02, -1.073432075961467e-02, -4.998501454279288e-03, -9.363701218125663e-04, -4.389791078994487e-05, -2.910283036173241e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
