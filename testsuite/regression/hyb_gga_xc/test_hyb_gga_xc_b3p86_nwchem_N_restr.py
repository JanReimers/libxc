
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3p86_nwchem_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86_nwchem", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.547389294594737e+00, -3.480885288641571e+00, -3.387731824519651e+00, -3.258764842733435e+00, -3.083188629296428e+00, -2.849849344731759e+00, -2.550247754493471e+00, -2.183957278703749e+00, -1.765786904440703e+00, -1.328432668843516e+00, -9.005325403737955e-01, -6.018429006436021e-01, -5.267003474504172e-01, -4.400357507260861e-01, -3.227646685872035e-01, -2.082885270274755e-01, -1.269863038849726e-01, -8.644046533747954e-02, -5.032755276249410e-02, -3.059254138022979e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3p86_nwchem_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86_nwchem", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.468840346216497e+00, -4.376925132877754e+00, -4.248048166205857e+00, -4.069356879139778e+00, -3.825542172876403e+00, -3.500431565061003e+00, -3.080959974571670e+00, -2.564861219618404e+00, -1.973487915290612e+00, -1.372233190258406e+00, -9.062837155549376e-01, -7.516105147288344e-01, -6.729986478817274e-01, -5.456337144872681e-01, -3.799960409426772e-01, -2.214241804328021e-01, -9.297717946854805e-02, -4.531578422775839e-02, -2.170458192111688e-02, -6.560707411101479e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3p86_nwchem_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86_nwchem", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.481687807000273e-06, -2.684284135875520e-06, -3.003848045874211e-06, -3.528416474003353e-06, -4.439804279674952e-06, -6.155868729084905e-06, -9.773802987671049e-06, -1.869717708395708e-05, -4.593466894462199e-05, -1.558005112392138e-04, -7.574178588823380e-04, -2.557168771534850e-03, -3.827558514420025e-03, -9.104842106513269e-03, -3.530313632086440e-02, -2.552672404442285e-01, -4.750113896147382e+00, -1.514440883758868e+02, -1.216170574250956e+04, -7.225559591112934e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
