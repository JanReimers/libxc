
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280301e+00, -4.786555800967260e+00, -4.648029163573114e+00, -4.456065948124009e+00, -4.194347352913539e+00, -3.845725350614875e+00, -3.396135905955513e+00, -2.835684710376438e+00, -2.193817362028413e+00, -1.512502987377288e+00, -8.438316177578825e-01, -5.847208316670619e-01, -6.268939770133503e-01, -5.055147165505296e-01, -3.371397631288705e-01, -1.732117374849102e-01, -6.419314920668108e-02, -1.676444798333310e-02, -2.218404599629758e-03, -1.015353066090259e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862821e+00, -6.392803161218889e+00, -6.208808976552256e+00, -5.953922179088689e+00, -5.606588309105505e+00, -5.144282513406263e+00, -4.512208560393060e+00, -3.563898728508384e+00, -2.642337306810148e+00, -1.558165945998017e+00, -1.079463002010259e+00, -7.929300135005775e-01, -7.377036297048294e-01, -5.843865251640650e-01, -3.466530281647630e-01, -2.065022189789822e-01, -8.945695802364488e-02, -2.731190503510577e-02, -3.997143744949832e-03, -1.958427067379542e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929175e-07, 1.226249320421307e-07, 1.431478365245712e-07, 1.782899529086635e-07, 2.429997539990359e-07, 3.747650055335674e-07, -8.183810446842103e-08, -1.087901869920728e-05, -4.549513686032557e-05, -3.528059019371105e-04, -8.777778051737219e-04, -6.305843821551678e-03, -1.620570313317619e-02, -3.183386455464777e-02, -1.745750348820954e-01, -4.205331034604869e-01, -8.558663033072927e-01, 1.105226514080039e+01, 2.843732711398502e+02, 1.284016715958656e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 6.856057803423446e-05, 6.511345591845140e-04, 1.240561337468313e-03, 3.251281492008956e-03, 2.118431649275016e-03, 2.780379152424330e-03, 9.378522031032998e-03, 1.011446042745259e-02, 1.792810465515427e-02, 8.165680452088714e-03, 2.301154708106460e-03, 7.642849012484244e-06, -7.393010449963492e-07, -3.824374393307422e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
