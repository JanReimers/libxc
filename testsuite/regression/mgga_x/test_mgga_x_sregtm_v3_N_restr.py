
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654431278898217e+00, -4.561768657165840e+00, -4.431993026230403e+00, -4.252363968103306e+00, -4.007901262575245e+00, -3.683194823341248e+00, -3.266659428508449e+00, -2.758081168844918e+00, -2.177939473794973e+00, -1.568807660276290e+00, -9.969722572998402e-01, -6.672421412105430e-01, -5.606532172342186e-01, -4.782481140068502e-01, -3.429638263863979e-01, -2.093265477484468e-01, -1.087743231501635e-01, -4.828815837075433e-02, -1.774529409801594e-02, -4.666581678570134e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.058387940903787e+00, -5.929272356473331e+00, -5.748066281610756e+00, -5.496478599095244e+00, -5.152531370378946e+00, -4.692650502719832e+00, -4.097220371349975e+00, -3.362238262327966e+00, -2.521005491387410e+00, -1.679628686889050e+00, -1.080978648031522e+00, -7.606208789376316e-01, -7.469520039899380e-01, -5.864387928401029e-01, -3.780443539296774e-01, -2.057074769431796e-01, -9.237091788261304e-02, -3.246281271869510e-02, -9.883713556533554e-03, -2.420244637185679e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.548032321621059e-06, -2.814290911984725e-06, -3.242680756543321e-06, -3.965443083663805e-06, -5.268794949982461e-06, -7.846092079879880e-06, -1.362293254480921e-05, -2.890279538170254e-05, -7.870454205928286e-05, -2.816440556196162e-04, -7.835290119884842e-04, -8.783582769075040e-04, -1.371858802579105e-02, -4.904063643438444e-02, -1.362240090826318e-01, -6.330861616012502e-01, -5.559188816625061e+00, -1.106088137919314e+02, -5.835958215301926e+03, -1.268539871009600e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.195618821779562e-03, 2.277187710961329e-03, 2.397046908719576e-03, 2.574554416132548e-03, 2.839997577054149e-03, 3.241264079442769e-03, 3.853653984179742e-03, 4.789348814318442e-03, 6.166402308776336e-03, 7.535823737284864e-03, 1.441754991245905e-03, -1.028791565528277e-02, 1.447282585583480e-02, 4.720992272537014e-02, 4.053559425637954e-02, 3.059822535178552e-02, 2.261863368009973e-02, 1.496541934218447e-02, 7.362244102622113e-03, 2.256545234017911e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
