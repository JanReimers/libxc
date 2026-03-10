
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revtm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.941167231446866e+00, -1.359991641460525e+00, -3.810492999980559e-01, -1.749370562544685e-01, -7.696889665316034e-02, -4.837356165758987e-02, -4.060527276031687e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revtm_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.460759220956959e-05, 0.000000000000000e+00, -8.228431286737536e-05, -7.550222382039766e-04, 0.000000000000000e+00, -7.431093488334066e-04, -1.186944910398680e-01, 0.000000000000000e+00, -1.193030552531492e-01, -3.234334722420431e+00, 0.000000000000000e+00, -5.047770576772500e+02, -8.230979447267087e+01, 0.000000000000000e+00, -4.240807151892631e+06, -2.402475042372733e+02, 0.000000000000000e+00, -4.456805425096444e+02, -5.301734654968567e+06, 0.000000000000000e+00, -2.576093846089366e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
