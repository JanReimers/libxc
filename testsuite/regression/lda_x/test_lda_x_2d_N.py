
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_2d_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.423673617867212e+01, -1.380754883958021e+01, -1.321347859317900e+01, -1.240488276739999e+01, -1.133047143132915e+01, -9.951125911424761e+00, -8.264905162916953e+00, -6.341901931650893e+00, -4.355835671064440e+00, -2.585752782243249e+00, -1.373680526850881e+00, -9.275557364094771e-01, -7.654751160718166e-01, -5.481390867641823e-01, -3.109036566003490e-01, -1.338774038375039e-01, -4.098465017687769e-02, -7.905167685970889e-03, -7.823528675079080e-04, -2.938062547844339e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_2d_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135523423391261e+01, -2.135497429893980e+01, -2.071159224163095e+01, -2.071105426313563e+01, -1.982077473116678e+01, -1.981966098578621e+01, -1.860847754181836e+01, -1.860617047433509e+01, -1.699809888713928e+01, -1.699331405976839e+01, -1.493166009662338e+01, -1.492171100628004e+01, -1.240773865909315e+01, -1.238694194289249e+01, -9.534718543339430e+00, -9.490784344648519e+00, -6.580395164735087e+00, -6.485740512156384e+00, -3.977781965673165e+00, -3.768136455854286e+00, -2.236925107980346e+00, -1.782801434194374e+00, -1.554037157511547e+00, -8.597701129686564e-01, -1.279869292866623e+00, -6.752985955910236e-01, -9.175300577098258e-01, -4.959341561488946e-01, -5.191752848672576e-01, -2.677259591010872e-01, -2.215583142791618e-01, -1.009971124674351e-01, -6.643566681497459e-02, -2.424538230501595e-02, -1.241364517094872e-02, -3.133512248268470e-03, -1.193974179452108e-03, -1.704596761437755e-04, -4.424786909625373e-05, -2.900697734688416e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
