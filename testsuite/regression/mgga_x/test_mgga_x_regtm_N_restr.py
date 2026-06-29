
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_regtm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654175610768109e+00, -4.561508764692597e+00, -4.431727540055296e+00, -4.252091700429161e+00, -4.007622741640432e+00, -3.682917480226306e+00, -3.266413310774433e+00, -2.757947411946648e+00, -2.177946380054132e+00, -1.568633978049636e+00, -9.989623208605064e-01, -6.722237407773716e-01, -5.583834381356594e-01, -4.765376023469454e-01, -3.427608127476827e-01, -2.093439620421323e-01, -1.087768167968313e-01, -4.828817342721752e-02, -1.774529322771158e-02, -4.666581675938922e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_regtm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.026479976280401e+00, -5.898343074337501e+00, -5.718602110615618e+00, -5.469232015894360e+00, -5.128671121947805e+00, -4.673942173238885e+00, -4.085958588844041e+00, -3.359454521555056e+00, -2.520491960684317e+00, -1.675753278703731e+00, -1.088476383744034e+00, -7.637621628991957e-01, -7.328820441289235e-01, -5.816874711642845e-01, -3.756743366263567e-01, -2.060170400678936e-01, -9.246262865107911e-02, -3.246642757920966e-02, -9.883722356458496e-03, -2.420244541369985e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_regtm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.450034017520612e-06, -3.744565729196500e-06, -4.211322452068796e-06, -4.982739338474238e-06, -6.336576466981357e-06, -8.926097430081844e-06, -1.453831932820878e-05, -2.919630278364227e-05, -7.884825048982143e-05, -2.847682166190920e-04, -7.267953956229314e-04, -9.365844555277770e-04, -1.114428654490442e-02, -5.523344177578809e-02, -1.397299554577070e-01, -6.284066016622124e-01, -5.543482744278030e+00, -1.105873167457937e+02, -5.835950158752787e+03, -1.268539921080030e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_regtm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.477031853636746e-03, 3.519382456361983e-03, 3.580168423462930e-03, 3.667449188328657e-03, 3.793328098994918e-03, 3.978673826321849e-03, 4.273830986580463e-03, 4.853077891442342e-03, 6.182178559414594e-03, 7.643705011785466e-03, 9.244001901841020e-04, -1.052969327373567e-02, 7.315085588382503e-03, 5.550831718864783e-02, 4.154165099937960e-02, 3.019722593081136e-02, 2.250817907663639e-02, 1.496023583986322e-02, 7.362225230469180e-03, 2.256545382385060e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
