
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_ft97_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ft97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.295659150311577e-02, -5.238701279647247e-02, -5.185621285689631e-02, -5.145700437216339e-02, -5.115209463308503e-02, -5.078837133785207e-02, -5.012704750880964e-02, -4.820310483137796e-02, -4.012629249415268e-02, -1.161863785775164e-02, -1.005979280112942e-03, -4.358521367247373e-02, -4.745727069489308e-02, -4.170424184527970e-02, -2.445745916102080e-02, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_ft97_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ft97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.562864226943760e-02, -8.223173030631538e-02, -6.797009759803239e-02, -5.793571453072595e-02, -5.445067541176349e-02, -5.443026738516304e-02, -5.731666077657970e-02, -6.978340431232606e-02, -1.162847879874679e-01, -1.625767295331536e-01, -4.012013299467560e-02, -3.778283859542365e-02, -1.263366311566981e-01, -3.956814286286622e-02, -1.418203148176164e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_ft97_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_ft97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.476916279579258e-07, 3.305112296782476e-07, 1.903879104546726e-07, 7.993695153849498e-08, 4.233970542951240e-08, 6.422247003215533e-08, 2.138532941473154e-07, 1.200582912640977e-06, 9.543934573735041e-06, 6.065750051305900e-05, 1.040791208219774e-04, -6.478232886304991e-04, 2.781611732609738e-02, -1.686052263056732e-03, 1.092388276376424e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
