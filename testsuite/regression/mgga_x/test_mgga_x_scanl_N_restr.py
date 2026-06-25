
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_scanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280301e+00, -4.786555800967261e+00, -4.648029163573115e+00, -4.456065948124009e+00, -4.194347352913539e+00, -3.845725350614875e+00, -3.396135905955513e+00, -2.835684710376439e+00, -2.193817362028414e+00, -1.512502987377288e+00, -8.438316177578824e-01, -5.847208316670617e-01, -6.268939770133501e-01, -5.055147165505296e-01, -3.371397631288706e-01, -1.732117374849103e-01, -6.419314920668109e-02, -1.676444798333310e-02, -2.218404599629759e-03, -1.015353066090259e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_scanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862821e+00, -6.392803161218890e+00, -6.208808976552256e+00, -5.953922179088689e+00, -5.606588309105507e+00, -5.144282513406265e+00, -4.512208560393059e+00, -3.563898728508386e+00, -2.642337306810148e+00, -1.558165945998016e+00, -1.079463002010260e+00, -7.929300135005772e-01, -7.377036297048293e-01, -5.843865251640651e-01, -3.466530281647630e-01, -2.065022189789855e-01, -8.945695802364494e-02, -2.731190503510578e-02, -3.997143744949833e-03, -1.958427067379544e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929226e-07, 1.226249320421324e-07, 1.431478365245750e-07, 1.782899529086703e-07, 2.429997539990426e-07, 3.747650055335776e-07, -8.183810446841933e-08, -1.087901869920734e-05, -4.549513686032563e-05, -3.528059019371110e-04, -8.777778051737202e-04, -6.305843821551678e-03, -1.620570313317621e-02, -3.183386455464780e-02, -1.745750348820955e-01, -4.205331034604413e-01, -8.558663033072885e-01, 1.105226514080039e+01, 2.843732711398502e+02, 1.284016715958651e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 6.856057803423382e-05, 6.511345591845128e-04, 1.240561337468316e-03, 3.251281492008963e-03, 2.118431649275015e-03, 2.780379152424328e-03, 9.378522031033001e-03, 1.011446042745259e-02, 1.792810465515427e-02, 8.165680452087909e-03, 2.301154708106458e-03, 7.642849012484317e-06, -7.393010449963351e-07, -3.824374393301393e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
