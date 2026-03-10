
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mspbel_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.921759772184896e+00, -1.351987934384125e+00, -3.922000832707392e-01, -1.726975774278277e-01, -7.781158654272440e-02, -2.053487569831258e-02, -3.838585506945526e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mspbel_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.492634637745184e+00, -2.494970393257419e+00, -1.709730347241210e+00, -1.711460924388483e+00, -3.045934361137847e-01, -3.952269923655934e-01, -2.265641893988986e-01, -2.608213483510494e-02, -8.327350724404210e-02, -8.296399035365165e-04, -2.741778485069950e-02, -2.722272306143004e-02, -5.541548354971548e-04, -3.939537905438107e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mspbel_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.176249863076902e-04, 0.000000000000000e+00, -1.170625321143571e-04, -4.876572070686868e-04, 0.000000000000000e+00, -4.828199852394269e-04, -1.807388734848887e-01, 0.000000000000000e+00, -6.227206346761183e-02, -1.920134405834805e+00, 0.000000000000000e+00, -4.925669667939703e-01, -4.480488385715352e+01, 0.000000000000000e+00, -4.559668972298489e+00, -5.010438138482790e-01, 0.000000000000000e+00, -4.673562674431769e-01, -2.299384621521281e+00, 0.000000000000000e+00, -5.477748607519500e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mspbel_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.735181274309068e-06, 7.497925639189985e-12, 5.624475731796496e-05, 7.718781724018082e-18, 2.818731089760576e-02, 8.755441830564310e-11, 5.092642960794120e-03, 0.000000000000000e+00, 6.776344361579387e-07, 5.708290526891567e-10, 6.644080985691472e-21, 0.000000000000000e+00, 0.000000000000000e+00, 9.537841637291154e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
