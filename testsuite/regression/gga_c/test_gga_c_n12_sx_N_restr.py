
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_n12_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.542149990302941e-01, -1.516431309278415e-01, -1.478803560886603e-01, -1.423473040169328e-01, -1.341738237556641e-01, -1.220873960430588e-01, -1.043704120964944e-01, -7.907392092512243e-02, -4.427443612207211e-02, 1.205911189632303e-03, 2.195019065408392e-02, -7.124172804608572e-02, -9.013172898980076e-02, -5.443498535329643e-02, -1.265921999977775e-02, 3.712584493323115e-02, 2.900231402546587e-02, -1.800596969066098e-03, -1.063370503029784e-03, -8.218868604512616e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_n12_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.887876861066928e-01, -2.896203388185650e-01, -2.905556900792832e-01, -2.913104174061416e-01, -2.910742210999997e-01, -2.878997780611936e-01, -2.780083490014659e-01, -2.572332595528529e-01, -2.309620899924985e-01, -2.166219466336037e-01, -1.897324558342314e-01, -1.757796752731995e-01, -1.475568736955946e-01, -1.525622304650860e-01, -1.233022343239532e-01, -6.482135593904871e-02, 8.284001128227844e-02, 6.758071425203464e-03, -1.333416077568379e-03, -1.150936031954861e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_n12_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.308271561694263e-06, 1.434378839697596e-06, 1.632642205939367e-06, 1.955256158009651e-06, 2.504616066657155e-06, 3.497135765341723e-06, 5.440960936922993e-06, 9.804748122727206e-06, 2.303220865973209e-05, 8.774159517623409e-05, 5.705599944682444e-04, 7.702167272751180e-03, 1.717278627019634e-02, 3.384066953052698e-02, 1.026101468709810e-01, 5.780911675479622e-01, -3.267032862726380e+00, -2.086198896715162e+01, -3.558022577294444e+01, -4.438420868238728e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
