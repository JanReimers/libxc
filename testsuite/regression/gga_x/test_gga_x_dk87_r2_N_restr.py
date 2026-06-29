
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_dk87_r2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.311519665977384e+00, -4.230551601489833e+00, -4.117224287871723e+00, -3.960497033028130e+00, -3.747449484142664e+00, -3.464878620529192e+00, -3.102908304470724e+00, -2.661030665730156e+00, -2.154917486632271e+00, -1.617693833660115e+00, -1.084830557927440e+00, -6.678876649258662e-01, -5.629588340823903e-01, -4.752676846216142e-01, -3.519047302650460e-01, -2.283039439975290e-01, -1.343440112389319e-01, -8.040650217858569e-02, -5.772984933930175e-02, -4.980836670506419e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_dk87_r2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.327264539132488e+00, -5.212959001158651e+00, -5.052915768661750e+00, -4.831516087550848e+00, -4.530564682963792e+00, -4.131861558319006e+00, -3.623333958754869e+00, -3.010278670910451e+00, -2.329533481876885e+00, -1.652940407942180e+00, -1.078856564051625e+00, -7.914298079113942e-01, -7.098670821852101e-01, -5.508499363612449e-01, -3.700234947759631e-01, -2.129466789442999e-01, -9.850786593234198e-02, -3.343267944641030e-02, -8.090668425482658e-03, -2.054454876672947e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_dk87_r2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.521845255736537e-06, -4.889293879427789e-06, -5.466150123110231e-06, -6.405797558189950e-06, -8.017339623147774e-06, -1.098442616173892e-05, -1.699658735178084e-05, -3.082914039793965e-05, -6.859955875696355e-05, -2.028067636255736e-04, -9.790417054645851e-04, -7.951059655711960e-03, -1.513712529322619e-02, -3.077723786462780e-02, -9.345609082049321e-02, -4.897404555541802e-01, -5.464999824927711e+00, -1.662454432203778e+02, -1.875443698232492e+04, -1.360725490513952e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
