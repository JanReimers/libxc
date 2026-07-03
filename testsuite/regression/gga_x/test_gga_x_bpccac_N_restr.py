
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_bpccac_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bpccac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.305527506234435e+00, -4.223928771929495e+00, -4.109714046129878e+00, -3.951761664231288e+00, -3.737090685608658e+00, -3.452573635660606e+00, -3.088919787399978e+00, -2.647780145469324e+00, -2.150587051564350e+00, -1.636352240232813e+00, -1.109025554052469e+00, -6.652979356885048e-01, -5.628922604158346e-01, -4.730123607635333e-01, -3.529822551526861e-01, -2.399823384594277e-01, -1.204249406473710e-01, -1.380694182059035e-02, -1.249912480911542e-04, -1.651393451545343e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_bpccac_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bpccac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.371228807856840e+00, -5.256381027689873e+00, -5.095314582121188e+00, -4.871919104214618e+00, -4.566960140441284e+00, -4.160033363906051e+00, -3.634547623793661e+00, -2.987881369452622e+00, -2.250891245106058e+00, -1.524721845428536e+00, -9.776445254439460e-01, -7.961343672817758e-01, -7.147409708326500e-01, -5.514961953727575e-01, -3.496326779765578e-01, -1.958333532397530e-01, -1.630419352108320e-01, -5.139620764816934e-02, -5.109690101648589e-04, -6.631495471607634e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_bpccac_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bpccac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.964390797009173e-06, -4.292071541728172e-06, -4.810131060503605e-06, -5.663450032655804e-06, -7.153609635417952e-06, -9.980958551066652e-06, -1.600879586088066e-05, -3.110030117126913e-05, -7.779365163811786e-05, -2.644137784415719e-04, -1.334537655547906e-03, -7.296473588940227e-03, -1.329344219705453e-02, -2.941992458668036e-02, -1.140233073798469e-01, -6.647588184128104e-01, 1.678019983123671e-01, 7.433218351543422e+01, 9.374541902242738e+01, 9.365801293238803e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
