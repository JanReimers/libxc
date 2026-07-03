
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rmspbel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.608439346208612e+00, -4.517751902125537e+00, -4.390723092196085e+00, -4.214854922756963e+00, -3.975423842216189e+00, -3.657222164982684e+00, -3.248694524940841e+00, -2.749433461140494e+00, -2.179757632760018e+00, -1.567478227182386e+00, -9.864951808309492e-01, -6.152924351448005e-01, -5.593047033164009e-01, -4.780663887156367e-01, -3.393272215086975e-01, -2.104659247952216e-01, -1.140894804553547e-01, -4.149743604054626e-02, -8.765616185125407e-03, -9.701562627895078e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rmspbel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.978138773986765e+00, -5.854305322301301e+00, -5.680668350564101e+00, -5.439888040403328e+00, -5.111247505067512e+00, -4.672615837969842e+00, -4.105060626499094e+00, -3.399768710367655e+00, -2.554892326169329e+00, -1.510489918354635e+00, -1.007219258009404e+00, -8.124963557166807e-01, -7.575454189180651e-01, -6.059588957366994e-01, -3.567369451920860e-01, -1.973225843284407e-01, -1.135130633958597e-01, -5.306656449843745e-02, -1.166419654303122e-02, -1.293508506757255e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmspbel_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.807598883296334e-06, -1.961252011235422e-06, -2.205497833832318e-06, -2.611374066842943e-06, -3.331009450078564e-06, -4.735669529772587e-06, -7.913655618125872e-06, -1.711123062307261e-05, -5.985654575614570e-05, -4.853493872244419e-04, -1.293517039338896e-03, -5.865525389069423e-03, -1.316588742314058e-02, -5.435617105775530e-02, -2.155093766713407e-01, -5.237700394822465e-01, -3.200314893102241e+00, -5.114553001949872e+00, -6.341804894292142e+00, -7.014787322519976e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmspbel_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.926053414163549e-05, 5.454217704834486e-05, 6.318973611510865e-05, 7.818739749043412e-05, 1.064647386752709e-04, 1.666612898613594e-04, 3.194928366324617e-04, 8.195425155920544e-04, 3.147551174566971e-03, 1.640887421221767e-02, 5.581683390207098e-03, 5.680510999645069e-03, 1.881526629701280e-02, 6.712291758340386e-02, 8.253206016675793e-02, 9.906191327256989e-03, 6.631353696354356e-03, 5.556927189125411e-06, 8.384493514817911e-10, 8.966113301617454e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
