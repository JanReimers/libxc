
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_6_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.784731817670704e+00, -4.690643618708432e+00, -4.558823965728407e+00, -4.376257679487218e+00, -4.127542235706517e+00, -3.796550632140800e+00, -3.370254520844175e+00, -2.844874343531245e+00, -2.231383255540084e+00, -1.562096353722877e+00, -9.593367410048872e-01, -6.328230769619793e-01, -5.704433805080557e-01, -4.873624701325569e-01, -3.437420427062557e-01, -1.955890999823755e-01, -8.571444649251389e-02, -2.741581517128474e-02, -5.685297510457206e-03, -6.294735452793862e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_6_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.988026565855571e+00, -5.856636446284589e+00, -5.672374220041736e+00, -5.416845084888295e+00, -5.068207468707615e+00, -4.603784807459901e+00, -4.007227359988949e+00, -3.285503941968404e+00, -2.503248545387465e+00, -1.778980910226826e+00, -1.151478200916743e+00, -7.893450565794269e-01, -7.890660811702639e-01, -6.122024342279284e-01, -3.979261650800813e-01, -2.328321658014500e-01, -1.065450465369551e-01, -3.439400642622388e-02, -7.124843969197808e-03, -7.876326853581671e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_6_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.957752729401964e-06, -8.614635109315141e-06, -9.651958506974649e-06, -1.135701952064005e-05, -1.432257876193824e-05, -1.990138577968434e-05, -3.155794194171396e-05, -5.920681276879536e-05, -1.318651560910981e-04, -3.109519073284570e-04, -7.359098990177119e-04, -3.974637465859725e-03, -1.924259225376133e-02, -4.705273612065841e-02, -1.423790241013124e-01, -4.192163956612971e-01, -1.493609797298954e+00, -1.314326906038220e+01, -3.309728064600792e+02, -2.913057423660672e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_6_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.543897204874222e-03, 8.707482412358858e-03, 8.946660924383287e-03, 9.298423351709821e-03, 9.819227781138142e-03, 1.059401334181057e-02, 1.173728150163257e-02, 1.330932454361221e-02, 1.467399938167792e-02, 1.227888682711990e-02, 4.673601351642092e-03, -4.257226996256786e-04, 3.196788615444443e-02, 5.203800639248771e-02, 5.628081702408076e-02, 3.435277244784733e-02, 1.101607328302645e-02, 3.201825456333633e-03, 7.307114748052967e-04, 8.841163399002162e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
