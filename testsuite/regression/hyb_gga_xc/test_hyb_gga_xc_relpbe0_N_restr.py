
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_relpbe0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_relpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.272243411360276e+00, -3.207439326410856e+00, -3.116625663285046e+00, -2.990812430245546e+00, -2.819353620521995e+00, -2.591131082929833e+00, -2.297420076312152e+00, -1.937230171918394e+00, -1.525342293771265e+00, -1.101139020942482e+00, -7.284312755053501e-01, -5.207617273347731e-01, -4.586837615511272e-01, -3.712824137181702e-01, -2.576568854947040e-01, -1.534971109246058e-01, -8.349554063574939e-02, -3.602318373630364e-02, -8.216177982587860e-03, -9.303552363417399e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_relpbe0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_relpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.319360332109516e+00, -4.232154578699275e+00, -4.109886699715263e+00, -3.940365399498365e+00, -3.709056830447174e+00, -3.400546772978510e+00, -3.002121945067568e+00, -2.510433271565334e+00, -1.941903123378338e+00, -1.350564162793199e+00, -8.735954390365410e-01, -6.895059609755469e-01, -6.083969373875339e-01, -4.918581709703006e-01, -3.328840966752232e-01, -1.757655142079516e-01, -7.554275844624600e-02, -4.141689949496916e-02, -1.083545030892180e-02, -1.238566947840673e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_relpbe0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_relpbe0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.138777596880408e-07, -3.453547496389734e-07, -3.959270833726872e-07, -4.811701464141707e-07, -6.350306835263309e-07, -9.411386383108187e-07, -1.640095851882048e-06, -3.575529388164625e-06, -1.053545165748409e-05, -4.476800689829011e-05, -2.464215035161365e-04, 2.336120587123210e-04, 1.764007284587692e-03, 1.214925553717781e-03, -5.993494512115401e-03, -1.436411597418379e-01, -2.372347071171511e+00, -1.436957583866912e+01, -2.280905926910940e+01, -2.555828014361404e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
