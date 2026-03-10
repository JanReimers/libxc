
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ecmv92_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.801019466529915e+00, -1.289585084964473e+00, -4.345300698639006e-01, -1.605326523980977e-01, -8.234617222008203e-02, -2.320936793406457e-02, -4.337724561858392e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ecmv92_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.246012431653613e+00, -2.248149570797959e+00, -1.519180916919586e+00, -1.520558627825805e+00, -3.800403413163974e-01, -3.802311185019943e-01, -2.055464793674873e-01, -2.948864944978821e-02, -7.317403174608891e-02, -9.375215228661776e-04, -3.100064815381055e-02, -3.077916421560752e-02, -6.262129277442494e-04, -4.451805942212206e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ecmv92_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ecmv92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.644677035740710e-04, 0.000000000000000e+00, -2.635632559636844e-04, -1.051515371094065e-03, 0.000000000000000e+00, -1.048113098714990e-03, -9.665641089811373e-02, 0.000000000000000e+00, -9.646486778999704e-02, -4.164383276153725e+00, 0.000000000000000e+00, -4.607473103849942e-01, -8.013501836726655e+01, 0.000000000000000e+00, -2.949357501699373e+00, -4.681786464572887e-01, 0.000000000000000e+00, -4.372130488409501e-01, -2.147025967094311e+00, 0.000000000000000e+00, -3.073247628973372e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
