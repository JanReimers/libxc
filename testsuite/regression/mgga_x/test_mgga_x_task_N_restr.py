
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.881645797154442e+00, -4.782565528310491e+00, -4.643656388499825e+00, -4.451070496685457e+00, -4.188281665170741e+00, -3.837672985925219e+00, -3.384301196656184e+00, -2.822333942373354e+00, -2.165083468651875e+00, -1.470688367753062e+00, -6.265528782423174e-01, -4.450240844668584e-01, -5.756754863858398e-01, -4.880192371463045e-01, -3.254047114439010e-01, -1.626048735677258e-01, -5.558491463957835e-02, -1.912563806114417e-02, -2.794777903577691e-03, -1.281416899713063e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.043221780178783e+00, -5.903353564591944e+00, -5.706959924322849e+00, -5.434118704500280e+00, -5.060921227178821e+00, -4.562269658416572e+00, -3.921323922102418e+00, -3.162742515449611e+00, -2.466108852315746e+00, -1.733372657611504e+00, -9.994124169397574e-01, -8.853427012544202e-01, -8.972668576662426e-01, -6.687039503253469e-01, -4.038059079607107e-01, -6.607227480892698e-02, 5.672780073363081e-02, -2.374955355844526e-02, -5.009802368462549e-03, -2.469592722149443e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.368934640951052e-05, -1.484049764189888e-05, -1.666165676597474e-05, -1.966212588138451e-05, -2.489376442676138e-05, -3.474056037784792e-05, -5.507573071821921e-05, -9.967422739767882e-05, -1.680765300827439e-04, -3.968116587722197e-04, -2.502805166771327e-03, -1.612916695041363e-03, -2.030668417439836e-02, -3.586968817142694e-02, -2.078380110649665e-01, -3.077425063515970e+00, -2.566253232832407e+01, -1.317254677302559e+01, 3.491935004665598e+02, 1.609097775528046e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.977564828552927e-02, 2.017051832521174e-02, 2.074655690370044e-02, 2.158947706722843e-02, 2.282238992986886e-02, 2.459771983872866e-02, 2.695612974008021e-02, 2.885107312039597e-02, 2.333374822443695e-02, 1.986316380325745e-02, 3.469765152632779e-02, 2.718818427492540e-02, 7.342157622043018e-02, 6.695703980037696e-02, 1.182033011644616e-01, 2.893537970601921e-01, 1.909375788057050e-01, 3.569859216911169e-03, 8.577406075814349e-07, 6.900781197220961e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
