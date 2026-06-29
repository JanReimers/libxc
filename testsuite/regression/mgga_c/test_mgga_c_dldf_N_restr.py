
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_dldf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.867143369621861e-02, -7.888078235166804e-02, -7.919593981075314e-02, -7.967708257617348e-02, -8.042195153198350e-02, -8.158275023222224e-02, -8.335027145600987e-02, -8.569916106528895e-02, -8.696628282202985e-02, -8.004899810686983e-02, -6.954289946097190e-02, -5.775775462178772e-02, -5.107439088421076e-02, -4.971625448726957e-02, -4.853961205170334e-02, -2.107571441498391e-02, 2.473903879546075e-02, 2.253751457395691e-02, 6.476068551872824e-03, 8.121163384907849e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_dldf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.461891358740533e-02, -6.349416621017741e-02, -6.195592226368508e-02, -5.992152764860224e-02, -5.740615216676435e-02, -5.477110768518102e-02, -5.343382342686794e-02, -5.782774704777512e-02, -7.955996995975508e-02, -1.315092743524381e-01, -1.447799843533107e-01, -4.279270149881741e-02, -5.982660086403097e-02, -3.305999921194956e-02, -5.764370244311611e-02, -1.111602723584232e-01, -3.354212024656710e-02, 2.008749476203760e-02, 7.268909679470192e-03, 9.142674322535872e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_dldf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.352073246077436e-07, 1.170151914679385e-07, 8.723257526904225e-08, 3.646095986979652e-08, -5.400621405678319e-08, -2.210261633192693e-07, -5.229370345500914e-07, -8.946835727621301e-07, 6.740597408652476e-07, 2.642309426750105e-05, 2.180861967366566e-04, -1.595405743796177e-03, 2.589942485428757e-03, -6.076253136027435e-03, 1.163822418625016e-02, 5.337646811723208e-01, 5.021727775349283e+00, 3.144208590167169e+01, 8.106479044871877e+02, 9.105928231647337e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_dldf_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.048799262342193e-04, -7.820372535984238e-04, -7.507081559704438e-04, -7.088783357893411e-04, -6.555894792476046e-04, -5.935315975238542e-04, -5.343193795945920e-04, -5.047426787858463e-04, -5.353077534495520e-04, -5.831579377573037e-04, -4.505979136482713e-04, -1.679100519292787e-04, -1.780985776052374e-03, -3.893840946691542e-03, -6.231172266417761e-03, -8.881395546950038e-03, -8.331905546046304e-03, -5.018386796058220e-03, -1.751907678108459e-03, -2.763008785551930e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
