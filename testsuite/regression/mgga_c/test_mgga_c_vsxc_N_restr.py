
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.371910576443783e-02, -4.435425033200296e-02, -4.526444127183131e-02, -4.656016421326768e-02, -4.837440609386828e-02, -5.080702024441749e-02, -5.367833241783024e-02, -5.563364743539274e-02, -5.190158282422613e-02, -3.771211564201672e-02, -5.882592360193896e-02, -1.643044383241774e-01, -3.060380033121175e-02, -3.321150974701664e-02, -2.761343175181659e-02, -4.298525977988695e-03, 4.196134140706380e-03, 4.663888378484900e-04, 7.087495616163053e-06, 1.262025607101011e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.797350978884313e-02, -6.665715802659578e-02, -6.490286475043115e-02, -6.269791984866621e-02, -6.027941802156994e-02, -5.864571216892150e-02, -6.092199047939091e-02, -7.533960958877753e-02, -1.154875060079906e-01, -1.603934515413270e-01, -1.486113468091468e-01, 1.913197907516521e-01, -3.025639877749284e-02, -2.697267530539817e-02, -6.259658271168939e-02, -9.992664031127757e-02, -2.997546393229724e-02, -1.766731267781503e-03, -2.606508923443978e-05, -5.311725626671318e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.604811850701725e-06, 1.652552248467557e-06, 1.721684748599049e-06, 1.822122500873343e-06, 1.969758842111264e-06, 2.198563292991488e-06, 2.640198396817775e-06, 4.139949403412301e-06, 1.324373665252535e-05, 7.732127414699864e-05, 8.130731735959290e-04, 1.951380966246308e-02, -1.207837427818836e-03, -7.278849374502371e-03, 4.713403092392877e-02, 1.042262766384090e+00, 6.843994567870430e+00, 1.854492150023796e+01, 3.421047422970960e+01, 5.125066882266464e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.144481707585581e-03, -3.077104726361277e-03, -2.979628085107829e-03, -2.838435636441952e-03, -2.634123936030443e-03, -2.341297585590725e-03, -1.937716213333290e-03, -1.456839617976208e-03, -1.184237127918295e-03, -1.919567645065106e-03, -6.984385576231748e-03, -5.388522084116307e-02, -3.347762535487376e-04, 5.313428399558293e-03, -1.174197239314721e-02, -6.804654965104971e-02, -5.078996494369190e-02, -5.119406477173702e-03, -8.682177347028775e-05, -1.771406328147503e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
