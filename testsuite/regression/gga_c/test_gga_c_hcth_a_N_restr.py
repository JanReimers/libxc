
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.062458184623142e-02, -7.090562655938747e-02, -7.131667811276814e-02, -7.191839988388447e-02, -7.279430331686884e-02, -7.404016073220045e-02, -7.569077498377752e-02, -7.741631488170340e-02, -7.743505453417636e-02, -6.996318102368584e-02, -5.733833773916026e-02, -4.577425104865779e-02, -3.599559843333093e-02, -4.227097236451650e-02, -4.133148341892733e-02, -1.924355003306559e-02, 2.199791382182992e-02, 2.148680843001290e-02, 6.064666309277400e-03, 7.109978548079862e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.347726911246333e-02, -3.324424109691235e-02, -3.299890794175495e-02, -3.283562333259143e-02, -3.299988502816017e-02, -3.406766109589481e-02, -3.730108012979814e-02, -4.536557264453391e-02, -6.396493700987986e-02, -1.007303973662765e-01, -1.125677640875656e-01, -2.326244711305574e-02, -2.150105152688504e-02, -2.361255778759456e-02, -4.613219037206517e-02, -8.655891379399676e-02, -2.989370069727253e-02, 2.183398394649197e-02, 7.873133467147558e-03, 9.481180577402857e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.590695094734576e-07, -4.954133607805999e-07, -5.515898800407971e-07, -6.408506050435772e-07, -7.877688862480870e-07, -1.039612712932818e-06, -1.485337592568476e-06, -2.234238377985987e-06, -2.621518929590784e-06, 9.511848008813722e-06, 1.299469068644543e-04, -2.248064903570818e-03, -7.042094235544936e-03, -8.985325812121811e-03, -1.055668232521482e-03, 3.437075951222222e-01, 3.826297426586226e+00, 1.166941530350231e+01, 1.860326877748837e+01, 2.259895358688072e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
