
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.295659150311575e-02, -5.238701279647244e-02, -5.185621285689630e-02, -5.145700437216339e-02, -5.115209463308502e-02, -5.078837133785209e-02, -5.012704750880962e-02, -4.820310483137795e-02, -4.012629249415267e-02, -1.161863785775163e-02, -1.005979280112942e-03, -4.358521367247373e-02, -4.745727069489308e-02, -4.170424184527970e-02, -2.445745916102077e-02, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.562864226943699e-02, -8.223173030631588e-02, -6.797009759803484e-02, -5.793571453072809e-02, -5.445067541197546e-02, -5.443026737855346e-02, -5.731666077657970e-02, -6.978340431232607e-02, -1.162847879874680e-01, -1.625767295331535e-01, -4.012013299467565e-02, -3.778284158569865e-02, -1.263366311566982e-01, -3.956814286286621e-02, -1.418203148176164e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.476916279579203e-07, 3.305112296782525e-07, 1.903879104547027e-07, 7.993695153852881e-08, 4.233970543315693e-08, 6.422246988337385e-08, 2.138532941473161e-07, 1.200582912640978e-06, 9.543934573735049e-06, 6.065750051305902e-05, 1.040791208219778e-04, -6.478230488091959e-04, 2.781611732609741e-02, -1.686052263056734e-03, 1.092388276376424e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
