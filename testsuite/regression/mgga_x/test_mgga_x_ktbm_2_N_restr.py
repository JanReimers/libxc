
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.794514606644020e+00, -4.700811484634278e+00, -4.569525915260909e+00, -4.387684251142415e+00, -4.139911816082309e+00, -3.810038487277010e+00, -3.384737063920091e+00, -2.859087326245143e+00, -2.240678873091738e+00, -1.558375446148726e+00, -9.477770794446564e-01, -6.236305482770308e-01, -5.717983646205147e-01, -4.895782174381621e-01, -3.438535917003939e-01, -1.924462155371518e-01, -8.320580033734949e-02, -2.649518908583689e-02, -5.487181853198362e-03, -6.071742495618384e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.972259272486543e+00, -5.841508735317806e+00, -5.658210336757427e+00, -5.404167030292356e+00, -5.057899218497960e+00, -4.597446803969610e+00, -4.007973791571802e+00, -3.299494733091469e+00, -2.538805458767406e+00, -1.820504194752915e+00, -1.155878310345080e+00, -7.929713438881314e-01, -7.931944784486024e-01, -6.151628637476640e-01, -4.051451231214189e-01, -2.358441970520453e-01, -1.059579258571511e-01, -3.404722489901338e-02, -7.056023057977886e-03, -7.805970946319599e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.063171449228594e-06, -8.726071933790942e-06, -9.772305853333802e-06, -1.149052847006940e-05, -1.447494466199069e-05, -2.007692066363030e-05, -3.173790872563379e-05, -5.920476135865644e-05, -1.303710597511237e-04, -3.018635500949217e-04, -7.457944100793406e-04, -4.480122410203872e-03, -2.027218855571538e-02, -4.828234098349655e-02, -1.417400004622824e-01, -3.792603280705332e-01, -1.088328189634544e+00, -7.966829540092162e+00, -1.892903922500946e+02, -1.633367175092710e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_2_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.080467419643860e-03, 8.244556615123428e-03, 8.485509446880431e-03, 8.842220833493255e-03, 9.375810718353552e-03, 1.018292119844181e-02, 1.140795003982535e-02, 1.318270403515157e-02, 1.496383606139590e-02, 1.290471060003303e-02, 5.413147702006214e-03, 1.506807357685515e-03, 3.399623706655627e-02, 5.397596725018112e-02, 6.024687623457007e-02, 3.417586255498589e-02, 8.533560962079556e-03, 1.966818893087576e-03, 4.182179307369024e-04, 4.957338397622698e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
