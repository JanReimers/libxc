
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_vv10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.384386446590067e+00, -4.303729402157508e+00, -4.190941154863074e+00, -4.035165333555646e+00, -3.823801474735681e+00, -3.544126071493953e+00, -3.186670567617702e+00, -2.750054941668436e+00, -2.244805800961186e+00, -1.694205567229059e+00, -1.138558398936142e+00, -7.170104244657505e-01, -6.154245380206433e-01, -5.185219884832204e-01, -3.833098104348984e-01, -2.412561120190806e-01, -1.288141293218530e-01, -5.761095331210936e-02, -2.128682982104154e-02, -5.611090432093795e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_vv10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.367820057605137e+00, -5.248741005980467e+00, -5.082079849123677e+00, -4.851794568870044e+00, -4.539710686573368e+00, -4.129256398324581e+00, -3.614146884795749e+00, -3.012083104790798e+00, -2.370233305012045e+00, -1.739374461232455e+00, -1.165939173165096e+00, -8.553507872541311e-01, -7.861121456700397e-01, -6.109709910720658e-01, -4.289944423552784e-01, -2.557088114695057e-01, -1.251271266818553e-01, -5.065798669193746e-02, -1.716313479986582e-02, -4.489340742576592e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_vv10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.911621118722130e-06, -5.367350369088060e-06, -6.087097993430905e-06, -7.267321885922076e-06, -9.302471068000735e-06, -1.304694054526152e-05, -2.050543204200510e-05, -3.683122445816116e-05, -7.747389563123878e-05, -2.069747325124552e-04, -9.275584795415043e-04, -7.125812708953327e-03, -8.046758555966871e-03, -2.620925053578554e-02, -7.202550437781544e-02, -3.445110024191685e-01, -3.153384603358492e+00, -5.893878486181753e+01, -3.054648824954769e+03, -6.326372561802616e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
