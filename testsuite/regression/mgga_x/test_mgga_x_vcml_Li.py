
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_vcml_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.865133372481342e+00, -1.329809893869288e+00, -4.054573904645914e-01, -1.665017317073855e-01, -8.115830887683732e-02, -9.533008390724226e-03, -1.451703973299236e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_vcml_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.344682925557918e+00, -2.346832169771551e+00, -1.599862323188248e+00, -1.600811287522948e+00, -1.025227091273852e-01, -4.698943230390741e-01, -2.143018431960046e-01, -1.467591799980061e-02, -8.120810023231255e-02, 9.916580986756243e+00, -1.038387288889147e-02, -1.533420105382885e-02, -2.066497148647184e-04, 4.513322656422815e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vcml_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.416411660967016e-04, 0.000000000000000e+00, -2.410846404364670e-04, -9.047514550152746e-04, 0.000000000000000e+00, -9.084635155998084e-04, -5.390230215225085e-01, 0.000000000000000e+00, -3.576590770112590e-02, -3.641363487738326e+00, 0.000000000000000e+00, 1.380361675406433e+00, -5.908834726831566e+01, 0.000000000000000e+00, -2.011204824054853e+10, 7.012775274693758e-01, 0.000000000000000e+00, 1.308805924795751e+00, 3.151573649866333e+00, 0.000000000000000e+00, -8.726644696202600e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vcml_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.293512431741484e-05, -1.253514466831435e-11, -1.138880500386404e-04, -1.562203567095458e-17, 1.228605050205892e-01, 2.275899543127554e-10, -8.134660675164397e-03, 0.000000000000000e+00, -1.898846747137362e-06, 8.194360715032083e+00, 8.029565526357889e-16, 0.000000000000000e+00, 1.426902962231702e-33, 3.806841369618520e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
