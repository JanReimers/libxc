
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.272253696936614e-02, -6.167710864034030e-02, -6.017907845216779e-02, -5.803627273549740e-02, -5.497973242935485e-02, -5.064138794598781e-02, -4.454668728522076e-02, -3.619910873109739e-02, -2.556669865885276e-02, -1.479244987679493e-02, -1.129507055991742e-02, -3.839863588772947e-02, -4.310345004812482e-02, -3.134707886896660e-02, -1.865779903484219e-02, -8.511268478263235e-03, -2.179916476112117e-03, -1.003594764756434e-04, -8.971543659978042e-07, -1.212900480134593e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.299036962755793e-01, -1.289117067974069e-01, -1.274713964103112e-01, -1.253700349320801e-01, -1.222804243964721e-01, -1.176798346460145e-01, -1.106853658666316e-01, -9.971794809259854e-02, -8.214474426313019e-02, -5.732063905939448e-02, -4.592482194328074e-02, -7.353615007401026e-02, -6.515064291318826e-02, -5.941361255308478e-02, -4.378342412830533e-02, -2.164145525200611e-02, -4.616187607302074e-03, -2.024361040021164e-04, -1.794947024904345e-06, -2.425815571688416e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.054239044520973e-07, 7.524950177619457e-07, 8.254915093229862e-07, 9.423754766918568e-07, 1.138137050023408e-06, 1.487017912924927e-06, 2.162803383449290e-06, 3.616571190422673e-06, 7.133042596175526e-06, 1.723782895561345e-05, 9.365376967675943e-05, 2.488752364882476e-03, 5.424752422103364e-03, 8.762614635811046e-03, 2.179833730205060e-02, 6.559898528736113e-02, 7.772055603191017e-02, 7.620272341660339e-03, 2.625526329544128e-04, 4.787688385560135e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
