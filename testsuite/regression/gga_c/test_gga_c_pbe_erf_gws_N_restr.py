
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_erf_gws_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.272253696936619e-02, -6.167710864034032e-02, -6.017907845216786e-02, -5.803627273549745e-02, -5.497973242935487e-02, -5.064138794598783e-02, -4.454668728522077e-02, -3.619910873109740e-02, -2.556669865885279e-02, -1.479244987679491e-02, -1.129507055991742e-02, -3.839863588772948e-02, -4.310345004812484e-02, -3.134707886896659e-02, -1.865779903484219e-02, -8.511268478263237e-03, -2.179916476112109e-03, -1.003594764756267e-04, -8.971543659917394e-07, -1.212900479646712e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_erf_gws_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.299036962755794e-01, -1.289117067974070e-01, -1.274713964103114e-01, -1.253700349320802e-01, -1.222804243964722e-01, -1.176798346460146e-01, -1.106853658666317e-01, -9.971794809259860e-02, -8.214474426313029e-02, -5.732063905939452e-02, -4.592482194328077e-02, -7.353615007401026e-02, -6.515064291318828e-02, -5.941361255308474e-02, -4.378342412830535e-02, -2.164145525200611e-02, -4.616187607302050e-03, -2.024361040020887e-04, -1.794947024896643e-06, -2.425815570786552e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_erf_gws_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.054239044520977e-07, 7.524950177619460e-07, 8.254915093229864e-07, 9.423754766918573e-07, 1.138137050023408e-06, 1.487017912924927e-06, 2.162803383449290e-06, 3.616571190422673e-06, 7.133042596175530e-06, 1.723782895561345e-05, 9.365376967675944e-05, 2.488752364882476e-03, 5.424752422103368e-03, 8.762614635811036e-03, 2.179833730205061e-02, 6.559898528736109e-02, 7.772055603190914e-02, 7.620272341656726e-03, 2.625526329494754e-04, 4.787688380206301e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
