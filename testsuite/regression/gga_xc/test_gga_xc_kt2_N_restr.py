
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_kt2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.791661275806181e+00, -4.706064859906816e+00, -4.586402546551224e+00, -4.421235433879207e+00, -4.197457364518063e+00, -3.902431296817341e+00, -3.528924914529757e+00, -3.084220048002118e+00, -2.601965987291558e+00, -2.126250040597955e+00, -1.469490122576728e+00, -7.590064952418357e-01, -6.393648309554429e-01, -5.273624545151716e-01, -3.613638319457856e-01, -2.037320611067119e-01, -9.313252382060992e-02, -3.196509728543476e-02, -7.146760534955145e-03, -8.332852053298512e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_kt2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.673943894735547e+00, -5.546953399116669e+00, -5.368560419431780e+00, -5.120491473062928e+00, -4.780438506028548e+00, -4.323498934954383e+00, -3.726006581169169e+00, -2.972807033406122e+00, -2.071561862342010e+00, -1.119937735373249e+00, -6.979943173811832e-01, -9.024400028935222e-01, -8.165038639419931e-01, -6.604399901632482e-01, -4.605163312860994e-01, -2.650624292000547e-01, -1.219848861591561e-01, -4.198060533311728e-02, -9.439918389400568e-03, -1.107202769394094e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_kt2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.486896233558248e-06, -8.123493932270469e-06, -9.133979291797016e-06, -1.080855858569179e-05, -1.376081672696684e-05, -1.944900264058567e-05, -3.189649328667271e-05, -6.456436882259881e-05, -1.751976267951196e-04, -6.935090760456778e-04, -3.543060511977898e-03, -9.692930909467193e-03, -1.355396851015260e-02, -1.991125717494061e-02, -2.707608153296034e-02, -2.968914475734626e-02, -2.998838308478582e-02, -2.999987811421455e-02, -2.999999977606353e-02, -2.999999999996653e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
