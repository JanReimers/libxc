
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.867143369621858e-02, -7.888078235166802e-02, -7.919593981075312e-02, -7.967708257617338e-02, -8.042195153198349e-02, -8.158275023222220e-02, -8.335027145600980e-02, -8.569916106528887e-02, -8.696628282202980e-02, -8.004899810686979e-02, -6.954289946097186e-02, -5.775775462178771e-02, -5.107439088421074e-02, -4.971625448726955e-02, -4.853961205170332e-02, -2.107571441498388e-02, 2.473903879546071e-02, 2.253751457395689e-02, 6.476068551872806e-03, 8.121163384907838e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.461891358740533e-02, -6.349416621017742e-02, -6.195592226368507e-02, -5.992152764860222e-02, -5.740615216676433e-02, -5.477110768518102e-02, -5.343382342686796e-02, -5.782774704777504e-02, -7.955996995975509e-02, -1.315092743524381e-01, -1.447799843533106e-01, -4.279270149881738e-02, -5.982660086403097e-02, -3.305999921194953e-02, -5.764370244311610e-02, -1.111602723584231e-01, -3.354212024656700e-02, 2.008749476203757e-02, 7.268909679470155e-03, 9.142674322535833e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.352073246077439e-07, 1.170151914679391e-07, 8.723257526904272e-08, 3.646095986979852e-08, -5.400621405678336e-08, -2.210261633192686e-07, -5.229370345500863e-07, -8.946835727621296e-07, 6.740597408652737e-07, 2.642309426750112e-05, 2.180861967366562e-04, -1.595405743796177e-03, 2.589942485428772e-03, -6.076253136027433e-03, 1.163822418625020e-02, 5.337646811723215e-01, 5.021727775349283e+00, 3.144208590167167e+01, 8.106479044871950e+02, 9.105928231647454e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.048799262342198e-04, -7.820372535984243e-04, -7.507081559704442e-04, -7.088783357893423e-04, -6.555894792476043e-04, -5.935315975238546e-04, -5.343193795945938e-04, -5.047426787858458e-04, -5.353077534495549e-04, -5.831579377573057e-04, -4.505979136482711e-04, -1.679100519292786e-04, -1.780985776052375e-03, -3.893840946691542e-03, -6.231172266417767e-03, -8.881395546950076e-03, -8.331905546046301e-03, -5.018386796058220e-03, -1.751907678108458e-03, -2.763008785551935e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
