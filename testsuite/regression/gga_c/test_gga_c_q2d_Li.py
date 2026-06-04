
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_q2d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.998896163030749e-02, -4.346072137300212e-02, -3.082490383005075e-03, -1.516244912637256e-02, -1.348097743281312e-03, -3.325144532839185e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_q2d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.160116456357027e-01, -1.158858173627468e-01, -1.014547547553956e-01, -1.013602645236172e-01, -1.590657789395800e-02, -1.591223576867853e-02, -2.421895783812506e-02, -9.764053534162666e-02, -6.581814009229608e-03, 2.681030010532277e-01, 4.721501564565050e-04, 4.697223677363908e-04, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_q2d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_q2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.595408903458736e-05, 9.190817806917472e-05, 4.595408903458736e-05, 1.490440300700200e-04, 2.980880601400400e-04, 1.490440300700200e-04, 3.118186053146791e-03, 6.236372106293582e-03, 3.118186053146791e-03, 3.381134496822774e+00, 6.762268993645548e+00, 3.381134496822774e+00, 1.129313011983174e+01, 2.258626023966349e+01, 1.129313011983174e+01, -4.443710150129371e+00, -8.887420300258741e+00, -4.443710150129371e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
