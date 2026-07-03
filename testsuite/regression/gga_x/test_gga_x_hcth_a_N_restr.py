
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hcth_a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.456890732132845e+00, -4.364750410329340e+00, -4.235776926927549e+00, -4.057419936880591e+00, -3.815073904253606e+00, -3.494145664037061e+00, -3.085031353906844e+00, -2.592772059022543e+00, -2.051975385817671e+00, -1.532507658027281e+00, -1.040612949825649e+00, -6.706241534138783e-01, -5.904659748823240e-01, -4.702084478104098e-01, -3.327452141812994e-01, -2.345790763055773e-01, -1.979376372396869e-01, -1.751949984726014e-01, -1.372172246202125e-01, -1.009748141783458e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hcth_a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091812099916293e+00, -5.963070199867809e+00, -5.782099462014271e+00, -5.530205546258147e+00, -5.184424550454565e+00, -4.718849960564160e+00, -4.108465753946813e+00, -3.337441467912745e+00, -2.419013167382383e+00, -1.462726962482319e+00, -8.522456162648978e-01, -9.024128335443106e-01, -8.080896614183123e-01, -6.221587677873054e-01, -3.596651328664311e-01, -1.187682737256014e-01, -1.531996563687194e-02, -2.551355463014929e-02, -2.627896707570150e-02, -1.536409611088090e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hcth_a_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hcth_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.601865089204184e-06, 1.639032054087375e-06, 1.682174587564727e-06, 1.715912308257474e-06, 1.680064281488631e-06, 1.350363037117908e-06, -1.623788681588012e-07, -6.855806161901326e-06, -3.999137769659155e-05, -2.336439359570238e-04, -1.425579944046002e-03, 6.617890109717100e-04, 7.728069871289587e-03, -1.778054752469947e-03, -7.914535232878969e-02, -1.038847567972788e+00, -1.685219988781543e+01, -4.688830964995120e+02, -4.265810172299037e+04, -2.521763116277103e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
