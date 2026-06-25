
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_vcml_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.473062712000200e+00, -4.387645213833695e+00, -4.268035785347605e+00, -4.102515383079326e+00, -3.877321802895510e+00, -3.578326629042202e+00, -3.194968937148583e+00, -2.727443763916735e+00, -2.199178975707484e+00, -1.628520664522460e+00, -1.001589387504807e+00, -6.415378439634696e-01, -5.590554213850167e-01, -4.781505692608832e-01, -3.446829696257365e-01, -2.062140883525887e-01, -7.951260046621052e-02, -1.722522198700797e-02, -3.284151857994803e-03, -3.617975452404350e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_vcml_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.625965252669327e+00, -5.507956569928302e+00, -5.342641113630977e+00, -5.113760588163885e+00, -4.802253627655015e+00, -4.388892109090444e+00, -3.861447979308879e+00, -3.234421250896343e+00, -2.611457011587949e+00, -1.178316316207523e+00, -1.089669165878518e+00, -8.091407325002922e-01, -7.550235480247015e-01, -5.985427871805501e-01, -3.205352187097001e-01, -2.322214981763393e-01, -1.183153909940629e-01, -2.619795926039556e-02, -4.409401127739636e-03, -4.824419074720566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vcml_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.591693587777358e-06, -3.868681618702073e-06, -4.301806687454384e-06, -5.002823898361829e-06, -6.191276599581633e-06, -8.324624546989639e-06, -1.233398556743539e-05, -1.873183373597388e-05, -7.233629993055156e-07, -9.323794510871335e-04, -8.773030285263223e-04, -4.901655183279797e-03, -1.293987764278186e-02, -5.928328226766666e-02, -3.317980358623583e-01, -3.974565321071644e-01, -2.853625693214270e+00, 4.285795902905055e+00, 7.310755593890486e+00, 9.440771362657612e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vcml_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.246714861193630e-05, -9.183917050720464e-05, -1.073738169987425e-04, -1.348437998671894e-04, -1.883003010312947e-04, -3.083373451009181e-04, -6.425570749808479e-04, -1.911745918937702e-03, -8.065625859480280e-03, 3.466886895464878e-02, 2.628280614276834e-03, 1.293031343836544e-03, 1.770101562499989e-02, 7.047402457649876e-02, 1.322140306776884e-01, 2.149413937592968e-02, 4.192550086104929e-02, 1.158793781671332e-03, 3.538442861736424e-06, 5.436844255630904e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
