
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_df3_opt2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243272484679149e+00, -4.160589292434288e+00, -4.044793373348706e+00, -3.884521135010517e+00, -3.666416034705407e+00, -3.376753366720337e+00, -3.005281397979279e+00, -2.552194041202913e+00, -2.037633322836446e+00, -1.506383532013081e+00, -1.004750339850405e+00, -6.497024405725380e-01, -5.569066155290178e-01, -4.592718174467103e-01, -3.300686432335634e-01, -2.097123011984354e-01, -1.164780239753974e-01, -4.937804861764431e-02, -1.505150440458853e-02, -3.232997938823064e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_df3_opt2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.449285484464552e+00, -5.335602399950257e+00, -5.176213567568166e+00, -4.955233599355721e+00, -4.653744836473910e+00, -4.251762442734284e+00, -3.733126715066277e+00, -3.095044832368723e+00, -2.364661974520803e+00, -1.627203570324231e+00, -1.045155008968526e+00, -8.148629498038635e-01, -7.223757366966311e-01, -5.675224094807871e-01, -3.705325470454999e-01, -2.023561881244494e-01, -1.103026335302714e-01, -5.015453541951659e-02, -1.460015317791007e-02, -2.873099013271664e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_df3_opt2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.236211744443931e-06, -2.421350724001854e-06, -2.714124576000430e-06, -3.196546450889622e-06, -4.039507814316791e-06, -5.640489198169561e-06, -9.059797818727606e-06, -1.765035286676354e-05, -4.443629360726063e-05, -1.534407720407194e-04, -7.844179784487332e-04, -4.125057458156140e-03, -7.492056919313087e-03, -1.665918166316530e-02, -6.554270795171037e-02, -4.137113462611248e-01, -3.050611694880870e+00, -3.533947104356179e+01, -1.488898563683343e+03, -3.039514438321691e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
