
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_task_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.881645797154443e+00, -4.782565528310490e+00, -4.643656388499824e+00, -4.451070496685456e+00, -4.188281665170741e+00, -3.837672985925220e+00, -3.384301196656183e+00, -2.822333942373354e+00, -2.165083468651875e+00, -1.470688367753062e+00, -6.265528782423173e-01, -4.450240844668586e-01, -5.756754863858395e-01, -4.880192371463046e-01, -3.254047114439010e-01, -1.626048735677258e-01, -5.558491463957833e-02, -1.912563806114417e-02, -2.794777903577688e-03, -1.281416899713062e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_task_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.043221780178784e+00, -5.903353564591941e+00, -5.706959924322847e+00, -5.434118704500279e+00, -5.060921227178822e+00, -4.562269658416573e+00, -3.921323922102417e+00, -3.162742515449611e+00, -2.466108852315744e+00, -1.733372657611504e+00, -9.994124169397575e-01, -8.853427012544202e-01, -8.972668576662426e-01, -6.687039503253470e-01, -4.038059079607105e-01, -6.607227480892719e-02, 5.672780073362985e-02, -2.374955355844523e-02, -5.009802368462546e-03, -2.469592722149442e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.368934640951050e-05, -1.484049764189889e-05, -1.666165676597474e-05, -1.966212588138454e-05, -2.489376442676131e-05, -3.474056037784785e-05, -5.507573071821929e-05, -9.967422739767892e-05, -1.680765300827446e-04, -3.968116587722190e-04, -2.502805166771323e-03, -1.612916695041355e-03, -2.030668417439836e-02, -3.586968817142696e-02, -2.078380110649662e-01, -3.077425063515970e+00, -2.566253232832392e+01, -1.317254677302571e+01, 3.491935004665595e+02, 1.609097775528045e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.977564828552926e-02, 2.017051832521177e-02, 2.074655690370044e-02, 2.158947706722848e-02, 2.282238992986880e-02, 2.459771983872863e-02, 2.695612974008025e-02, 2.885107312039601e-02, 2.333374822443705e-02, 1.986316380325741e-02, 3.469765152632777e-02, 2.718818427492539e-02, 7.342157622043022e-02, 6.695703980037709e-02, 1.182033011644614e-01, 2.893537970601919e-01, 1.909375788057038e-01, 3.569859216911210e-03, 8.577406075813411e-07, 6.900781197197402e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
