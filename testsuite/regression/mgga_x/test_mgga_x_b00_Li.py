
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_b00_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.710618602229158e+00, -1.486475266894660e+00, -4.233427929366149e-01, -1.697094194521373e-01, -6.533357380016781e-02, -1.681406059767929e-01, -4.498275941917535e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_b00_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.993392872081993e+00, -1.993439953769729e+00, -2.558484519092294e+00, -2.558519454519218e+00, -2.317531020748359e-01, -2.279850164258636e-01, -2.163008687728902e-01, -7.646409264309006e-02, -4.413804224141142e-02, -6.783089043472953e-03, -7.636357511474288e-02, -7.604667840655857e-02, -3.583135351186088e-03, -1.532172015654774e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.560589286400299e-07, 0.000000000000000e+00, -9.557853288514085e-07, -1.520879769415357e-03, 0.000000000000000e+00, -1.517405284872037e-03, -8.838889968713927e-02, 0.000000000000000e+00, -8.798663558849802e-02, -2.975011208370208e+00, 0.000000000000000e+00, -9.485278718149297e+02, -6.013434752025894e+01, 0.000000000000000e+00, -4.620739495416366e+07, -8.347087963219362e+02, 0.000000000000000e+00, -8.431967329247772e+02, -1.439269995883834e+08, 0.000000000000000e+00, -4.409896219308591e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.240221941926844e-05, -1.243221503402964e-05, -6.602941536409933e-03, -6.604692907125549e-03, -5.320265105469262e-03, -5.289298293933778e-03, -2.855061514721847e-02, -3.028578220305791e-03, -3.595246409270557e-02, -4.706632279103032e-03, -3.099101231658624e-03, -3.062803142500111e-03, -4.368762100742782e-03, -4.809344240464706e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.549339662264969e-02, -4.573625590721906e-02, 8.806145235591520e-02, 8.770047117163983e-02, -1.269757225947755e-03, -2.364679938393855e-03, -1.079282049067530e+00, 1.211424548780962e-02, -3.502345445944792e-03, 1.882652911609571e-02, 1.239640492591068e-02, 1.225113811767392e-02, 1.747504840297113e-02, 1.923737696184450e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
