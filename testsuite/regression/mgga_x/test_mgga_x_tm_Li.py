
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.941167231498373e+00, -1.359991641755154e+00, -3.810491008156146e-01, -1.749370946683342e-01, -7.696889665316034e-02, -7.596817714725745e-02, -3.283654011231219e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tm_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.460572742644892e-05, 0.000000000000000e+00, -8.228431286555786e-05, -7.550097466553328e-04, 0.000000000000000e+00, -7.431093488334066e-04, -1.187167350988533e-01, 0.000000000000000e+00, -1.193030552533711e-01, -3.233022948115113e+00, 0.000000000000000e+00, -5.047770576772500e+02, -8.230979473070438e+01, 0.000000000000000e+00, -4.240807153799867e+06, 7.188759654607422e+00, 0.000000000000000e+00, -4.456805425096444e+02, 8.451602987215789e+01, 0.000000000000000e+00, -2.576093862008625e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
