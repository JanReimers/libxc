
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.794514606644020e+00, -4.700811484634277e+00, -4.569525915260910e+00, -4.387684251142415e+00, -4.139911816082309e+00, -3.810038487277010e+00, -3.384737063920091e+00, -2.859087326245143e+00, -2.240678873091738e+00, -1.558375446148726e+00, -9.477770794446563e-01, -6.236305482770308e-01, -5.717983646205147e-01, -4.895782174381621e-01, -3.438535917003940e-01, -1.924462155371518e-01, -8.320580033734945e-02, -2.649518908583689e-02, -5.487181853198361e-03, -6.071742495618380e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.972259272486542e+00, -5.841508735317804e+00, -5.658210336757429e+00, -5.404167030292358e+00, -5.057899218497959e+00, -4.597446803969609e+00, -4.007973791571803e+00, -3.299494733091469e+00, -2.538805458767405e+00, -1.820504194752915e+00, -1.155878310345079e+00, -7.929713438881312e-01, -7.931944784486024e-01, -6.151628637476640e-01, -4.051451231214191e-01, -2.358441970520457e-01, -1.059579258571511e-01, -3.404722489901339e-02, -7.056023057977884e-03, -7.805970946319592e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.063171449228594e-06, -8.726071933790937e-06, -9.772305853333800e-06, -1.149052847006940e-05, -1.447494466199069e-05, -2.007692066363029e-05, -3.173790872563379e-05, -5.920476135865646e-05, -1.303710597511237e-04, -3.018635500949217e-04, -7.457944100793402e-04, -4.480122410203874e-03, -2.027218855571537e-02, -4.828234098349653e-02, -1.417400004622825e-01, -3.792603280705332e-01, -1.088328189634543e+00, -7.966829540092156e+00, -1.892903922500945e+02, -1.633367175092712e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.080467419643859e-03, 8.244556615123426e-03, 8.485509446880432e-03, 8.842220833493253e-03, 9.375810718353552e-03, 1.018292119844180e-02, 1.140795003982535e-02, 1.318270403515157e-02, 1.496383606139590e-02, 1.290471060003302e-02, 5.413147702006193e-03, 1.506807357685494e-03, 3.399623706655635e-02, 5.397596725018110e-02, 6.024687623457017e-02, 3.417586255498618e-02, 8.533560962079596e-03, 1.966818893087609e-03, 4.182179307369036e-04, 4.957338397622643e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
