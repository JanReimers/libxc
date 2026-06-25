
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_wi0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.290612418452508e-02, -5.277304806200138e-02, -5.257188636355025e-02, -5.226084268698936e-02, -5.176353301035040e-02, -5.092780726031613e-02, -4.941507884853917e-02, -4.636637894720975e-02, -3.940209698715007e-02, -2.430878452821976e-02, -1.367893179159679e-02, -4.495017680382304e-02, -4.854630994103531e-02, -3.989976246789430e-02, -1.722809485776850e-02, -5.111389248235714e-04, 2.260275840644827e-04, 4.146991227567138e-06, -5.862874917740205e-10, -3.172011079523610e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_wi0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.084332016165575e-02, -6.106480695132471e-02, -6.140362128338303e-02, -6.193646921546396e-02, -6.280896626267458e-02, -6.432344180851790e-02, -6.717554287366131e-02, -7.309718417456321e-02, -8.559009786083538e-02, -9.637370084242382e-02, -7.995020707494289e-02, -6.880637763224953e-02, -5.814053941257208e-02, -7.510927174928037e-02, -7.734010229368365e-02, -9.376669124850703e-03, 6.601426957132601e-04, 3.237314067235102e-05, -3.517724576721410e-09, -1.903206647622360e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_wi0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.180253254707316e-08, 9.107110494596844e-08, 1.062911125282590e-07, 1.327929678884561e-07, 1.830289231819405e-07, 2.907412372988757e-07, 5.668295023758848e-07, 1.478494453295808e-06, 5.613354549608924e-06, 2.790538131604206e-05, 1.698323657132581e-04, 1.749113389873672e-03, 2.900924938716148e-03, 1.201043823989905e-02, 5.347017183054642e-02, 4.660973986806925e-02, -2.432906037749091e-02, -6.048939654301742e-02, 7.449252709078795e-04, 3.129811812401704e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
