
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b0kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.290971960579514e+00, -3.229218285254420e+00, -3.142734638263515e+00, -3.023034289599272e+00, -2.860139608508764e+00, -2.643785152681660e+00, -2.366244973137718e+00, -2.027387159648671e+00, -1.641249947591289e+00, -1.237892962485120e+00, -8.405796297836224e-01, -5.474594943077359e-01, -4.729009995904732e-01, -3.890285772180536e-01, -2.846314682925744e-01, -1.859820488323111e-01, -1.136256542310658e-01, -6.881369031240468e-02, -4.388534009147706e-02, -3.043168045728322e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b0kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.136149711117353e+00, -4.050218767595005e+00, -3.929762821097359e+00, -3.762810014696504e+00, -3.535140401786222e+00, -3.231820912708952e+00, -2.840995997112988e+00, -2.361201173683121e+00, -1.813528268569064e+00, -1.260281911445195e+00, -8.266376944423197e-01, -6.785097599597719e-01, -6.097665088938221e-01, -4.790737581717951e-01, -3.194266913256878e-01, -1.765636707728900e-01, -8.009440899613379e-02, -3.290106515304984e-02, -1.211314944042899e-02, -4.978951360711204e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.022088261874098e-06, -2.205855914928597e-06, -2.496957480482201e-06, -2.977537431202855e-06, -3.818679951151770e-06, -5.416849254787642e-06, -8.820528351360887e-06, -1.729712880349197e-05, -4.333275633373966e-05, -1.483617232779480e-04, -7.446236437989394e-04, -2.863609060678900e-03, -6.188983794313749e-04, -6.110218561781722e-03, -4.041002661952572e-02, -3.384495233403205e-01, -4.642609440162145e+00, -1.315197788481133e+02, -1.262676620164651e+04, -7.526302331691478e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b0kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b0kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889735e-04, -7.514884474761297e-04, -5.670819389633522e-04, -3.667093138650233e-04, -2.392896474372745e-04, -3.792567337109324e-04, -3.116279924917579e-03, -9.069428552140617e-03, -7.607986839807015e-03, -3.996328657563520e-03, -1.338184407363439e-03, -2.179104887217504e-04, -1.169362396199222e-05, -1.639250050361013e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
