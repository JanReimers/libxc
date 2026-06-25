
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_coach_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.578315458410348e+00, -3.493427728042143e+00, -3.375337408952085e+00, -3.213687027312962e+00, -2.997559801390050e+00, -2.717737664317556e+00, -2.369906614174095e+00, -1.969995043890635e+00, -1.610001184196422e+00, -1.217540862343932e+00, -6.898816363264774e-01, -4.276505503812816e-01, -3.682797156450786e-01, -2.905262385138377e-01, -1.898887086218065e-01, -7.974357968639137e-02, -1.679305966105568e-02, -1.197068726769049e-02, -1.502251343568934e-03, -6.864793541999222e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_coach_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.496252700496943e-01, -8.899278992589790e-01, -8.175579162001845e-01, -7.441999421893972e-01, -7.090057789391611e-01, -8.107301673862635e-01, -1.214317646909470e+00, -1.885026884663588e+00, -1.865832533670574e+00, -9.519938902189627e-01, -8.349447584475540e-01, -6.277661440584116e-01, -4.934310957061915e-01, -3.757571864751345e-01, -2.461082056253190e-01, -1.055782472192971e-01, -3.509381714154720e-02, -1.246663131578870e-02, -1.456920252080995e-03, -8.071922847842860e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.218047293258836e-04, -1.274308845089812e-04, -1.355289924942128e-04, -1.469640832867940e-04, -1.621425464314235e-04, -1.781732629207083e-04, -1.772972888628190e-04, -9.449270271388550e-05, 7.504815435089966e-05, -5.858996847550864e-04, -1.199783931371384e-03, 1.242462788026457e-03, -6.993581906254262e-03, -1.326093356509611e-02, -5.897771259496364e-02, -1.925459581125162e-01, 6.741471887411388e+00, -5.125491789202612e+01, -8.217557892994652e+02, -2.165693574417870e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.829719858166084e-01, 1.796171507870317e-01, 1.742580912451164e-01, 1.654916339271446e-01, 1.508625749647472e-01, 1.262084974302252e-01, 8.503258814576362e-02, 2.223678833348220e-02, -2.331913282266005e-02, 1.950562902595172e-02, 1.042508306157380e-02, 2.058140273072374e-03, -9.399138224277176e-04, -6.416505498341018e-04, 1.892079687060481e-02, 1.293922135777762e-02, -6.959034547973252e-02, 1.813758462304870e-02, 2.460581371135235e-03, 9.513398122412051e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
