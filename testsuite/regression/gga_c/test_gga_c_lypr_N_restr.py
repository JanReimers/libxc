
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_lypr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.970879776875911e-02, -5.950869601335079e-02, -5.921158601479207e-02, -5.876414176024713e-02, -5.807622264926839e-02, -5.698608695980101e-02, -5.518022761950680e-02, -5.199164023131125e-02, -4.588060001285107e-02, -3.379376309020766e-02, -2.200274163631237e-02, -3.538441294353763e-02, -3.480694318071396e-02, -2.834363794369339e-02, -1.815748410720339e-02, -1.056490398174939e-02, -5.151124036288271e-03, -1.024402794607582e-04, -2.236510499603156e-30, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_lypr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.689516601840641e-02, -6.695107362634027e-02, -6.703877332297438e-02, -6.718115951767806e-02, -6.742329854228855e-02, -6.786100938637263e-02, -6.871648103462277e-02, -7.055307521957158e-02, -7.487209491592008e-02, -8.460225012351996e-02, -8.659989244687788e-02, -5.030644768881193e-02, -4.467761149915089e-02, -4.351024770211297e-02, -3.787862761992283e-02, -2.048919639783656e-02, -8.076543331950051e-03, -3.320171224930840e-04, -9.115642752273735e-29, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_lypr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_lypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.579529581897185e-08, 6.193181359724628e-08, 7.195007181958393e-08, 8.923874900708171e-08, 1.215526327115277e-07, 1.892924681502148e-07, 3.567358192230288e-07, 8.807202656348365e-07, 3.166841416740342e-06, 1.854154603288166e-05, 1.595651038921349e-04, 7.268074855063049e-04, 1.359560641461684e-03, 3.540701954138321e-03, 1.583465827584322e-02, 5.980156905361675e-02, 9.981464413565564e-04, 1.352555397116458e-35, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
