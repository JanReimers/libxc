
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654431278898216e+00, -4.561768657165839e+00, -4.431993026230399e+00, -4.252363968103304e+00, -4.007901262575244e+00, -3.683194823341247e+00, -3.266659428508452e+00, -2.758081168844916e+00, -2.177939473794972e+00, -1.568807660276290e+00, -9.969722572998403e-01, -6.672421412105429e-01, -5.606532172342186e-01, -4.782481140068501e-01, -3.429638263863978e-01, -2.093265477484466e-01, -1.087743231501635e-01, -4.828815837075429e-02, -1.774529409801593e-02, -4.666581678570134e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.058387940903787e+00, -5.929272356473327e+00, -5.748066281610745e+00, -5.496478599095243e+00, -5.152531370378947e+00, -4.692650502719829e+00, -4.097220371349978e+00, -3.362238262327962e+00, -2.521005491387407e+00, -1.679628686889049e+00, -1.080978648031522e+00, -7.606208789376315e-01, -7.469520039899379e-01, -5.864387928401027e-01, -3.780443539296775e-01, -2.057074769431795e-01, -9.237091788261340e-02, -3.246281271869499e-02, -9.883713556533485e-03, -2.420244637185669e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.548032321621054e-06, -2.814290911984738e-06, -3.242680756543449e-06, -3.965443083663826e-06, -5.268794949982393e-06, -7.846092079879893e-06, -1.362293254480926e-05, -2.890279538170229e-05, -7.870454205928283e-05, -2.816440556196179e-04, -7.835290119884842e-04, -8.783582769075068e-04, -1.371858802579107e-02, -4.904063643438462e-02, -1.362240090826315e-01, -6.330861616012501e-01, -5.559188816625033e+00, -1.106088137919315e+02, -5.835958215301927e+03, -1.268539871009604e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v3_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.195618821779563e-03, 2.277187710961310e-03, 2.397046908719740e-03, 2.574554416132569e-03, 2.839997577054065e-03, 3.241264079442833e-03, 3.853653984179685e-03, 4.789348814318322e-03, 6.166402308776371e-03, 7.535823737284967e-03, 1.441754991245906e-03, -1.028791565528278e-02, 1.447282585583486e-02, 4.720992272537076e-02, 4.053559425637958e-02, 3.059822535178545e-02, 2.261863368009969e-02, 1.496541934218444e-02, 7.362244102622122e-03, 2.256545234017914e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
