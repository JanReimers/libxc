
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654175610768112e+00, -4.561508764692598e+00, -4.431727540055297e+00, -4.252091700429161e+00, -4.007622741640434e+00, -3.682917480226308e+00, -3.266413310774433e+00, -2.757947411946649e+00, -2.177946380054133e+00, -1.568633978049636e+00, -9.989623208605071e-01, -6.722237407773716e-01, -5.583834381356595e-01, -4.765376023469451e-01, -3.427608127476828e-01, -2.093439620421324e-01, -1.087768167968313e-01, -4.828817342721752e-02, -1.774529322771159e-02, -4.666581675938924e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.026479976280406e+00, -5.898343074337502e+00, -5.718602110615618e+00, -5.469232015894358e+00, -5.128671121947807e+00, -4.673942173238887e+00, -4.085958588844043e+00, -3.359454521555057e+00, -2.520491960684318e+00, -1.675753278703731e+00, -1.088476383744035e+00, -7.637621628991959e-01, -7.328820441289237e-01, -5.816874711642844e-01, -3.756743366263568e-01, -2.060170400678939e-01, -9.246262865107899e-02, -3.246642757920971e-02, -9.883722356458549e-03, -2.420244541369993e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.450034017520560e-06, -3.744565729196479e-06, -4.211322452068795e-06, -4.982739338474238e-06, -6.336576466981402e-06, -8.926097430081856e-06, -1.453831932820852e-05, -2.919630278364253e-05, -7.884825048982142e-05, -2.847682166190921e-04, -7.267953956229327e-04, -9.365844555277865e-04, -1.114428654490440e-02, -5.523344177578821e-02, -1.397299554577073e-01, -6.284066016622117e-01, -5.543482744278039e+00, -1.105873167457938e+02, -5.835950158752772e+03, -1.268539921080028e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.477031853636675e-03, 3.519382456361943e-03, 3.580168423462927e-03, 3.667449188328674e-03, 3.793328098994912e-03, 3.978673826321822e-03, 4.273830986580389e-03, 4.853077891442338e-03, 6.182178559414609e-03, 7.643705011785509e-03, 9.244001901841241e-04, -1.052969327373565e-02, 7.315085588382459e-03, 5.550831718864792e-02, 4.154165099937979e-02, 3.019722593081135e-02, 2.250817907663636e-02, 1.496023583986322e-02, 7.362225230469157e-03, 2.256545382385061e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
