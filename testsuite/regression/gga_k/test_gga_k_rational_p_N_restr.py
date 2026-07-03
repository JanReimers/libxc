
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_rational_p_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_rational_p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.102812084967651e+01, 7.743771478337521e+01, 7.253573166483838e+01, 6.599459508643439e+01, 5.754932552894577e+01, 4.715206204630886e+01, 3.520500765926245e+01, 2.280733919139811e+01, 1.182556270771219e+01, 4.426625567095795e+00, 1.558630135939606e+00, 1.716148062902614e+00, 1.455941897429252e+00, 8.034146024736594e-01, 2.625172543229392e-01, 3.584287178296917e-02, 1.118549268241234e-03, 5.024276039324915e-06, 2.166381337467402e-09, 3.854229904905563e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_rational_p_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_rational_p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.596715845972592e+02, 1.534554596612767e+02, 1.449427888620590e+02, 1.335304463088251e+02, 1.186863203640052e+02, 1.001846058850939e+02, 7.845610062153513e+01, 5.494823423083134e+01, 3.229178737827809e+01, 1.434331385860738e+01, 5.471706274573034e+00, 3.698081698435447e+00, 2.753262177573363e+00, 1.822385684933131e+00, 7.790652940661736e-01, 1.472744613550211e-01, 5.820120526491995e-03, 2.818134029950236e-05, 1.227034282627906e-08, 2.184050320196235e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_rational_p_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_rational_p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.642184794923798e-04, -2.787965379203971e-04, -3.010198704008647e-04, -3.357232858312843e-04, -3.917328193727557e-04, -4.861705080224917e-04, -6.542633999121093e-04, -9.709168378753615e-04, -1.587587271072786e-03, -2.803005153697421e-03, -7.654724059480234e-03, -6.723051659204456e-02, -1.213699800383344e-01, -1.795807765762928e-01, -3.218165414474149e-01, -4.687377390025496e-01, -2.681656355409776e-01, -4.463395757918436e-02, -2.357754422104798e-03, -3.259647309149067e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
