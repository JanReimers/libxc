
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_vsxc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_vsxc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.371910576443783e-02, -4.435425033200298e-02, -4.526444127183132e-02, -4.656016421326772e-02, -4.837440609386830e-02, -5.080702024441753e-02, -5.367833241783028e-02, -5.563364743539279e-02, -5.190158282422617e-02, -3.771211564201673e-02, -5.882592360193895e-02, -1.643044383241774e-01, -3.060380033121177e-02, -3.321150974701665e-02, -2.761343175181660e-02, -4.298525977988642e-03, 4.196134140706389e-03, 4.663888378484911e-04, 7.087495616163041e-06, 1.262025607101011e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_vsxc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_vsxc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.797350978884310e-02, -6.665715802659566e-02, -6.490286475043112e-02, -6.269791984866603e-02, -6.027941802156996e-02, -5.864571216892146e-02, -6.092199047939090e-02, -7.533960958877756e-02, -1.154875060079905e-01, -1.603934515413270e-01, -1.486113468091471e-01, 1.913197907516520e-01, -3.025639877749279e-02, -2.697267530539817e-02, -6.259658271168947e-02, -9.992664031127735e-02, -2.997546393229724e-02, -1.766731267781496e-03, -2.606508923443980e-05, -5.311725626671294e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_vsxc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_vsxc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.604811850701725e-06, 1.652552248467556e-06, 1.721684748599048e-06, 1.822122500873338e-06, 1.969758842111264e-06, 2.198563292991484e-06, 2.640198396817764e-06, 4.139949403412296e-06, 1.324373665252532e-05, 7.732127414699863e-05, 8.130731735959296e-04, 1.951380966246308e-02, -1.207837427818838e-03, -7.278849374502374e-03, 4.713403092392877e-02, 1.042262766384089e+00, 6.843994567870427e+00, 1.854492150023793e+01, 3.421047422970960e+01, 5.125066882266456e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_vsxc_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_vsxc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.144481707585582e-03, -3.077104726361275e-03, -2.979628085107826e-03, -2.838435636441949e-03, -2.634123936030443e-03, -2.341297585590722e-03, -1.937716213333285e-03, -1.456839617976207e-03, -1.184237127918291e-03, -1.919567645065103e-03, -6.984385576231752e-03, -5.388522084116307e-02, -3.347762535487548e-04, 5.313428399558303e-03, -1.174197239314717e-02, -6.804654965104964e-02, -5.078996494369190e-02, -5.119406477173695e-03, -8.682177347028778e-05, -1.771406328147500e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
