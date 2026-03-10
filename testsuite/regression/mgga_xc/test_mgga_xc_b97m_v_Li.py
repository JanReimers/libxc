
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_b97m_v_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.215768791965622e+00, -1.550744085725783e+00, -3.163256303627866e-01, -8.442820538750138e-02, -9.570670421904891e-02, -2.614247816295618e-02, -7.054520468291070e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_b97m_v_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.765450932891658e+00, -2.768144986123769e+00, -1.922556109674597e+00, -1.922847683113745e+00, -3.935313594002789e-01, -3.942272391830042e-01, -1.555969989836797e-01, 3.469634982146923e-01, -7.654336696453579e-02, 2.057428644581665e-01, -3.337120281786478e-02, -3.327935102712389e-02, -9.990038517490789e-04, -7.446534128287736e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_b97m_v_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.340711692734290e-04, 0.000000000000000e+00, -4.308663083376311e-04, -2.550867820555476e-03, 0.000000000000000e+00, -2.544331590025722e-03, -7.009811918966929e-02, 0.000000000000000e+00, -7.165184471664428e-02, 7.691077376477867e+01, 0.000000000000000e+00, 1.096000083083570e+02, -7.090217265497650e+01, 0.000000000000000e+00, 8.132833026668546e+03, -4.785542768681912e-01, 0.000000000000000e+00, -4.077455769990814e-01, -3.093123860037455e+00, 0.000000000000000e+00, 2.917902733916652e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_b97m_v_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_b97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.572618283255361e-03, 4.480995959739766e-03, 4.930937065960104e-02, 4.916495268088674e-02, 2.576763056717492e-02, 2.656825739631084e-02, -3.912979852535023e+00, 1.027434924352663e-05, -1.069725099862644e-01, -1.921132224149663e-07, 2.267429268485801e-09, 4.717750062875671e-06, 3.179170476051413e-20, -1.313291296792269e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
