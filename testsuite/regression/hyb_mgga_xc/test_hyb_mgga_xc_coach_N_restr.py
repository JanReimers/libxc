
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.578315458410345e+00, -3.493427728042157e+00, -3.375337408952089e+00, -3.213687027312946e+00, -2.997559801390064e+00, -2.717737664317537e+00, -2.369906614174081e+00, -1.969995043890643e+00, -1.610001184196430e+00, -1.217540862343933e+00, -6.898816363264776e-01, -4.276505503812816e-01, -3.682797156450784e-01, -2.905262385138376e-01, -1.898887086218064e-01, -7.974357968639134e-02, -1.679305966105537e-02, -1.197068726769063e-02, -1.502251343569090e-03, -6.864793541999649e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.496252700495575e-01, -8.899278992589510e-01, -8.175579162000259e-01, -7.441999421892586e-01, -7.090057789393661e-01, -8.107301673863732e-01, -1.214317646909798e+00, -1.885026884663719e+00, -1.865832533670631e+00, -9.519938902189855e-01, -8.349447584475552e-01, -6.277661440584112e-01, -4.934310957061914e-01, -3.757571864751344e-01, -2.461082056253198e-01, -1.055782472193016e-01, -3.509381714151781e-02, -1.246663131580466e-02, -1.456920252076528e-03, -8.071922847838870e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.218047293258858e-04, -1.274308845089810e-04, -1.355289924942151e-04, -1.469640832867958e-04, -1.621425464314225e-04, -1.781732629207103e-04, -1.772972888628099e-04, -9.449270271387598e-05, 7.504815435090675e-05, -5.858996847550834e-04, -1.199783931371384e-03, 1.242462788026465e-03, -6.993581906254258e-03, -1.326093356509606e-02, -5.897771259496284e-02, -1.925459581125053e-01, 6.741471887411593e+00, -5.125491789203283e+01, -8.217557893000746e+02, -2.165693574417398e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.829719858166054e-01, 1.796171507870266e-01, 1.742580912451158e-01, 1.654916339271462e-01, 1.508625749647468e-01, 1.262084974302273e-01, 8.503258814576285e-02, 2.223678833347720e-02, -2.331913282266159e-02, 1.950562902595140e-02, 1.042508306157393e-02, 2.058140273072379e-03, -9.399138224277376e-04, -6.416505498340747e-04, 1.892079687060477e-02, 1.293922135777535e-02, -6.959034547976467e-02, 1.813758462304748e-02, 2.460581371134253e-03, 9.513398122417739e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
