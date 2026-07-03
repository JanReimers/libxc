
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.784731817670706e+00, -4.690643618708430e+00, -4.558823965728405e+00, -4.376257679487217e+00, -4.127542235706517e+00, -3.796550632140801e+00, -3.370254520844175e+00, -2.844874343531244e+00, -2.231383255540083e+00, -1.562096353722877e+00, -9.593367410048876e-01, -6.328230769619795e-01, -5.704433805080558e-01, -4.873624701325569e-01, -3.437420427062556e-01, -1.955890999823754e-01, -8.571444649251386e-02, -2.741581517128474e-02, -5.685297510457206e-03, -6.294735452793861e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.988026565855574e+00, -5.856636446284587e+00, -5.672374220041734e+00, -5.416845084888295e+00, -5.068207468707614e+00, -4.603784807459903e+00, -4.007227359988951e+00, -3.285503941968402e+00, -2.503248545387463e+00, -1.778980910226829e+00, -1.151478200916744e+00, -7.893450565794278e-01, -7.890660811702641e-01, -6.122024342279285e-01, -3.979261650800809e-01, -2.328321658014502e-01, -1.065450465369551e-01, -3.439400642622383e-02, -7.124843969197808e-03, -7.876326853581681e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.957752729401966e-06, -8.614635109315134e-06, -9.651958506974647e-06, -1.135701952064005e-05, -1.432257876193824e-05, -1.990138577968434e-05, -3.155794194171396e-05, -5.920681276879535e-05, -1.318651560910981e-04, -3.109519073284572e-04, -7.359098990177121e-04, -3.974637465859728e-03, -1.924259225376132e-02, -4.705273612065838e-02, -1.423790241013124e-01, -4.192163956612973e-01, -1.493609797298954e+00, -1.314326906038220e+01, -3.309728064600792e+02, -2.913057423660671e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.543897204874227e-03, 8.707482412358851e-03, 8.946660924383284e-03, 9.298423351709816e-03, 9.819227781138145e-03, 1.059401334181057e-02, 1.173728150163259e-02, 1.330932454361219e-02, 1.467399938167788e-02, 1.227888682711994e-02, 4.673601351642115e-03, -4.257226996256321e-04, 3.196788615444445e-02, 5.203800639248765e-02, 5.628081702408075e-02, 3.435277244784750e-02, 1.101607328302646e-02, 3.201825456333610e-03, 7.307114748052985e-04, 8.841163399002186e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
