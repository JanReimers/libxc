
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.600323725859735e+00, -2.551651545413234e+00, -2.483483064732274e+00, -2.389121987162846e+00, -2.260688478503026e+00, -2.090058641109208e+00, -1.871076037271623e+00, -1.603505117468950e+00, -1.298171055634653e+00, -9.785193759203724e-01, -6.652095792085235e-01, -4.407703796904359e-01, -3.826267763225162e-01, -3.132208626545932e-01, -2.284922391034614e-01, -1.478033958632381e-01, -8.380178785857087e-02, -2.177907682470344e-02, -4.419120726349521e-04, -1.470917896947912e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.275182353068732e+00, -3.207475850577755e+00, -3.112566151337376e+00, -2.981020144725660e+00, -2.801633526395811e+00, -2.562641395847323e+00, -2.254710989542423e+00, -1.876735851610293e+00, -1.445583697894797e+00, -1.011198860970259e+00, -6.694185207882548e-01, -5.503435160503840e-01, -4.953534121879775e-01, -3.900129151427602e-01, -2.621095784044289e-01, -1.488859380583124e-01, -8.378642623707611e-02, -5.670207477758062e-02, -1.632713220303303e-03, -5.463300792005341e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.379405441256394e-06, -1.512317458519419e-06, -1.723371736702622e-06, -2.072938556715505e-06, -2.687367761375014e-06, -3.860891501841502e-06, -6.374940266940577e-06, -1.267009761675326e-05, -3.204094023070488e-05, -1.094295304319011e-04, -5.405833144748468e-04, -1.733311319718220e-03, 1.592536855131842e-03, -1.645934585485362e-03, -2.388729905652295e-02, -2.140733380310991e-01, -1.696679641643639e+00, 6.342887108268262e+01, 2.907163977652122e+02, 8.077501065253127e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282069697252e-03, -1.193879983373350e-03, -1.167587760668661e-03, -1.130100782770413e-03, -1.076801462327957e-03, -1.001371109002473e-03, -8.957084043787889e-04, -7.514884543436861e-04, -5.670819588110973e-04, -3.667093515959290e-04, -2.392896820379106e-04, -3.792567350821587e-04, -3.116279933140497e-03, -9.069428606346753e-03, -7.607987038687626e-03, -3.996328920050906e-03, -1.338184867339375e-03, -2.179106497128178e-04, -1.169363285909888e-05, -1.639251304250420e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
