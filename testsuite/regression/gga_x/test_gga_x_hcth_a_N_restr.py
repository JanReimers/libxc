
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.456890732132845e+00, -4.364750410329341e+00, -4.235776926927549e+00, -4.057419936880590e+00, -3.815073904253606e+00, -3.494145664037061e+00, -3.085031353906845e+00, -2.592772059022543e+00, -2.051975385817671e+00, -1.532507658027281e+00, -1.040612949825649e+00, -6.706241534138783e-01, -5.904659748823240e-01, -4.702084478104099e-01, -3.327452141812994e-01, -2.345790763055773e-01, -1.979376372396869e-01, -1.751949984726014e-01, -1.372172246202124e-01, -1.009748141783456e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091812099916293e+00, -5.963070199867810e+00, -5.782099462014270e+00, -5.530205546258145e+00, -5.184424550454565e+00, -4.718849960564160e+00, -4.108465753946813e+00, -3.337441467912746e+00, -2.419013167382383e+00, -1.462726962482318e+00, -8.522456162648979e-01, -9.024128335443107e-01, -8.080896614183124e-01, -6.221587677873055e-01, -3.596651328664314e-01, -1.187682737256015e-01, -1.531996563687196e-02, -2.551355463014934e-02, -2.627896707570146e-02, -1.536409611088094e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.601865089204185e-06, 1.639032054087376e-06, 1.682174587564730e-06, 1.715912308257477e-06, 1.680064281488634e-06, 1.350363037117910e-06, -1.623788681588111e-07, -6.855806161901318e-06, -3.999137769659160e-05, -2.336439359570238e-04, -1.425579944045999e-03, 6.617890109717210e-04, 7.728069871289602e-03, -1.778054752469907e-03, -7.914535232878964e-02, -1.038847567972789e+00, -1.685219988781541e+01, -4.688830964995116e+02, -4.265810172299035e+04, -2.521763116277095e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
