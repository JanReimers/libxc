
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lag_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lag", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.178388009837963e+00, -4.094769589175477e+00, -3.977622290732020e+00, -3.815393731078303e+00, -3.594450712932554e+00, -3.300667968944133e+00, -2.923252899510803e+00, -2.461900037199245e+00, -1.937609978860432e+00, -1.403280834984895e+00, -9.274704486452146e-01, -6.341586466105396e-01, -5.505237016984418e-01, -4.459091638020592e-01, -3.107503279582319e-01, -1.913351439230835e-01, -1.141855864794622e-01, -6.482133595047822e-02, -3.938539482438660e-02, -2.755352143761269e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lag_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lag", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.517574933130607e+00, -5.404447819797424e+00, -5.245822056535532e+00, -5.025857955779847e+00, -4.725641222389089e+00, -4.325026626723247e+00, -3.807148929968390e+00, -3.166746264644723e+00, -2.423215700710258e+00, -1.646696195624951e+00, -1.039853523115098e+00, -8.295583209209448e-01, -7.293967667531296e-01, -5.792676806491253e-01, -3.785127013724333e-01, -1.869996465213460e-01, -8.101081712560998e-02, -3.527512975752163e-02, -1.113363695269005e-02, -4.373932648165126e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lag_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lag", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.752151336542213e-07, -6.314252735544996e-07, -7.218789968890897e-07, -8.747503678503304e-07, -1.151929166390814e-06, -1.707709931527326e-06, -2.994019944056593e-06, -6.637910241572840e-06, -2.022119525163296e-05, -9.027787225838163e-05, -5.240968199083487e-04, -1.282810480473156e-03, -1.721894914427187e-03, -5.676109536991903e-03, -3.375279470605656e-02, -3.647347475893857e-01, -4.829078845274626e+00, -1.152679352459254e+02, -1.126647822529490e+04, -6.842900555348672e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
