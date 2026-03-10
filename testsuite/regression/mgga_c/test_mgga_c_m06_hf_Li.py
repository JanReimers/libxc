
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_hf_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.104542202517968e-01, -7.929860055989407e-02, 4.013848159447697e-02, 2.914984687018824e-04, -1.461661165880811e-07, -6.853314608597161e-02, -2.064600333197205e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_hf_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.459574033767524e-01, -1.452991019505204e-01, -1.773250203188426e-01, -1.767173365222129e-01, 8.277846391995436e-02, 6.772438690731630e-02, 1.864047000802066e-02, -1.540276708678557e+00, 5.964613221219622e-02, -9.271260639716168e-01, -1.192239711184642e-01, -1.073016536230450e-01, -2.881296981199801e-03, -3.584542606643672e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_hf_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.118759646628098e-05, 0.000000000000000e+00, -6.157718191516748e-05, 3.886146393479811e-04, 0.000000000000000e+00, 3.862398202062328e-04, -3.390821840144585e-03, 0.000000000000000e+00, -3.551570493756885e-03, -2.152954159077618e+01, 0.000000000000000e+00, 1.035251014743398e+03, -3.480525670790592e+02, 0.000000000000000e+00, 5.233437074898272e+06, 2.492876874174235e+01, 0.000000000000000e+00, 1.144385283803963e+03, 8.051429547817516e+01, 0.000000000000000e+00, 2.475949724052101e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_hf_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.599000514773128e-03, 8.611710059261063e-03, 2.333752349068980e-03, 2.322035817984079e-03, -4.976608224065360e-03, -3.198581450771480e-03, 7.521923119380195e-01, -2.028217371079290e-02, 8.323593825461399e-01, -2.159004626926246e-03, -7.588634558453035e-06, -1.661115042989396e-02, -7.837079475212250e-14, -1.080087038459936e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
