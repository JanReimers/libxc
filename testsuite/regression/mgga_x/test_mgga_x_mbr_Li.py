
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbr_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.752865165094631e+00, -1.276457690260470e+00, -4.361819299077551e-01, -1.551022829372978e-01, -8.319431573251167e-02, -2.200898973299705e-01, -3.417561660808172e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbr_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.113327417673148e+00, -2.115394299121998e+00, -1.420305670024707e+00, -1.421587981354858e+00, -3.946447673461772e-01, -3.941178166962540e-01, -1.945084924896497e-01, -4.821059165191920e-02, -8.020254829198936e-02, -1.263142957359423e-02, -2.053742345977875e-01, -4.944379318260436e-02, -2.617423040118286e+00, -1.076233245845737e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbr_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.491568958447530e-04, 0.000000000000000e+00, -3.479678205096188e-04, -1.326457065555356e-03, 0.000000000000000e+00, -1.322415367684917e-03, -7.567150333294503e-02, 0.000000000000000e+00, -7.587964036892954e-02, -5.527684827677911e+00, 0.000000000000000e+00, -7.708923692798141e+02, -5.716546518260679e+01, 0.000000000000000e+00, -2.522969476209688e+07, -1.428142900984783e+02, 0.000000000000000e+00, -6.721928604484864e+02, -2.437124254874410e+05, 0.000000000000000e+00, -2.190636925260547e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbr_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbr", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.719746407536140e-03, -2.716303248032385e-03, -4.274087797195880e-03, -4.270498666432412e-03, -5.668359408618214e-03, -5.679304809709011e-03, -2.713207061212068e-02, -3.940679862211118e-03, -3.850881826722666e-02, -4.140719724416630e-03, -8.485341955619736e-04, -3.908127788757423e-03, -1.192048162454510e-05, -3.849811845129640e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
