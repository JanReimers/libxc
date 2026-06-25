
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_hcth_a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.062458184623130e-02, -7.090562655938744e-02, -7.131667811276809e-02, -7.191839988388515e-02, -7.279430331686844e-02, -7.404016073220045e-02, -7.569077498377730e-02, -7.741631488170364e-02, -7.743505453417647e-02, -6.996318102368586e-02, -5.733833773916026e-02, -4.577425104865782e-02, -3.599559843333081e-02, -4.227097236451660e-02, -4.133148341892731e-02, -1.924355003306558e-02, 2.199791382182983e-02, 2.148680843001281e-02, 6.064666309277384e-03, 7.109978548079793e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_hcth_a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.347726911246339e-02, -3.324424109691228e-02, -3.299890794175487e-02, -3.283562333259234e-02, -3.299988502815984e-02, -3.406766109589473e-02, -3.730108012979756e-02, -4.536557264453425e-02, -6.396493700987983e-02, -1.007303973662766e-01, -1.125677640875656e-01, -2.326244711305577e-02, -2.150105152688487e-02, -2.361255778759468e-02, -4.613219037206507e-02, -8.655891379399649e-02, -2.989370069727256e-02, 2.183398394649195e-02, 7.873133467147509e-03, 9.481180577402768e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_hcth_a_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.590695094734547e-07, -4.954133607806003e-07, -5.515898800407987e-07, -6.408506050435770e-07, -7.877688862480853e-07, -1.039612712932819e-06, -1.485337592568486e-06, -2.234238377985991e-06, -2.621518929590799e-06, 9.511848008813760e-06, 1.299469068644542e-04, -2.248064903570820e-03, -7.042094235544936e-03, -8.985325812121820e-03, -1.055668232521553e-03, 3.437075951222212e-01, 3.826297426586220e+00, 1.166941530350213e+01, 1.860326877749804e+01, 2.259895358780563e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
