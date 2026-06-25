
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.405534378548282e+00, -3.341342308179038e+00, -3.251460139660804e+00, -3.127091057007517e+00, -2.957919073608224e+00, -2.733394044337065e+00, -2.445736017470423e+00, -2.095264589843013e+00, -1.696961840737634e+00, -1.280168895710244e+00, -8.678527865048066e-01, -5.646740281800398e-01, -4.881851999212043e-01, -4.011782848300042e-01, -2.938398922362227e-01, -1.894672590320622e-01, -9.800595416956254e-02, -3.341041924205089e-02, -6.876923871722698e-03, -7.572025286414250e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.297872794525790e+00, -4.207968742994836e+00, -4.081902061328834e+00, -3.907090539909465e+00, -3.668546807485102e+00, -3.350465808504283e+00, -2.940273914157523e+00, -2.436958886810824e+00, -1.866983827928180e+00, -1.309715033448657e+00, -8.718295623671886e-01, -7.009395884185544e-01, -6.317028055139442e-01, -4.938848749278859e-01, -3.283496893521757e-01, -1.977708916458567e-01, -1.171577525063170e-01, -4.526126833223212e-02, -9.250794663355979e-03, -1.010794644199655e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.925807629947634e-06, -2.111547496201413e-06, -2.407190555242200e-06, -2.898551230939992e-06, -3.766488794365569e-06, -5.435614317746987e-06, -9.042467640690490e-06, -1.814246884305697e-05, -4.596057923068189e-05, -1.511523277636915e-04, -7.211116233120356e-04, -2.905566880463840e-03, -4.032010116146630e-05, -6.626078425552974e-03, -4.357121813393579e-02, -2.497729192868917e-01, -7.183152966655684e-01, 2.701903344186791e+00, 2.881322312930100e+01, 3.191653572852369e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282069697252e-03, -1.193879983373350e-03, -1.167587760668661e-03, -1.130100782770413e-03, -1.076801462327957e-03, -1.001371109002473e-03, -8.957084043787889e-04, -7.514884543436861e-04, -5.670819588110973e-04, -3.667093515959290e-04, -2.392896820379106e-04, -3.792567350821587e-04, -3.116279933140497e-03, -9.069428606346753e-03, -7.607987038687626e-03, -3.996328920050906e-03, -1.338184867339375e-03, -2.179106497128178e-04, -1.169363285909888e-05, -1.639251304250420e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
