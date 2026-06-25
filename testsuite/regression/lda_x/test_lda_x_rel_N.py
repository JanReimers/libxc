
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_rel_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.118489125999109e+00, -4.037023583041807e+00, -3.922677700890522e+00, -3.763915137000757e+00, -3.546916825339602e+00, -3.256968165656425e+00, -2.881986859962977e+00, -2.419279112207709e+00, -1.886016062127015e+00, -1.333544024513052e+00, -8.742100806713129e-01, -6.700109798341418e-01, -5.892584386094346e-01, -4.717776846780365e-01, -3.231528957900538e-01, -1.841362493711517e-01, -8.361440597702108e-02, -2.795281561334526e-02, -5.998601394012895e-03, -6.741774111875237e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_rel_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rel", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.461953597101898e+00, -5.461909036769651e+00, -5.355081148705350e+00, -5.354987937991752e+00, -5.204973986602649e+00, -5.204778053599243e+00, -4.996377536458644e+00, -4.995962712647916e+00, -4.710958154042700e+00, -4.710070537221563e+00, -4.329125525643906e+00, -4.327195865057514e+00, -3.834791364700626e+00, -3.830493968793072e+00, -3.224742448901250e+00, -3.214810662864831e+00, -2.523863073543221e+00, -2.499575087934395e+00, -1.807395468018998e+00, -1.743284447992969e+00, -1.232574981043993e+00, -1.059494588977022e+00, -9.671518061305094e-01, -6.517554284374881e-01, -8.498355064220746e-01, -5.548832903604558e-01, -6.807905883582741e-01, -4.517210607058483e-01, -4.657835683701113e-01, -2.995221171460900e-01, -2.640328847677580e-01, -1.563877982470665e-01, -1.182884869194838e-01, -6.040788684238511e-02, -3.866129700488696e-02, -1.544179173656097e-02, -8.115968815854316e-03, -2.216961633333107e-03, -9.021359634475818e-04, -1.466713894321958e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
