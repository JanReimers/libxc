
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.166094576903292e+00, -4.082894864801007e+00, -3.966431235285337e+00, -3.805359305199992e+00, -3.586440272193235e+00, -3.296269427543728e+00, -2.925186646837969e+00, -2.473931484858654e+00, -1.962641057599305e+00, -1.440250192429983e+00, -9.078819791370384e-01, -4.952344418192523e-01, -4.099189894539342e-01, -3.072332848169055e-01, -1.824521202164689e-01, -5.710343019821311e-02, 1.079630678468171e-02, 9.285967762002911e-03, 2.328457802977481e-03, 2.716651820252358e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.307387473931668e+00, -5.189558876977939e+00, -5.024137060755942e+00, -4.794474800006501e+00, -4.480885647123451e+00, -4.063317433043959e+00, -3.527947463870337e+00, -2.877105333264057e+00, -2.125076793832843e+00, -1.265283249863550e+00, -6.923500910917227e-01, -6.586579280290491e-01, -6.105500830798312e-01, -4.092904904370454e-01, -2.491887037150909e-01, -1.121445346964443e-01, 1.332989362815991e-02, 1.349444603201360e-02, 3.083628547749769e-03, 3.619638728913491e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.271323578976800e-06, -3.567782864282104e-06, -4.040424629988383e-06, -4.826330098495161e-06, -6.210196482561618e-06, -8.840499093883345e-06, -1.437189229241417e-05, -2.781010262432590e-05, -7.044219761746258e-05, -2.938593435602970e-04, -1.589851720700909e-03, -4.304753637519640e-03, 6.688560991326416e-03, -1.715970426224876e-02, -3.177505491424213e-02, 1.875243370985974e-02, -8.822458863087307e-01, -5.411163235882642e+00, -9.533315508713951e+00, -1.201265848455624e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
