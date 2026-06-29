
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.241448138600587e+00, -4.159735908842234e+00, -4.045347533358568e+00, -3.887122150243461e+00, -3.672004917977874e+00, -3.386716914523290e+00, -3.021626206515649e+00, -2.577551310015225e+00, -2.073994791561117e+00, -1.547600909588094e+00, -1.020685386347859e+00, -6.030980606392712e-01, -5.021907016074848e-01, -4.111069902091361e-01, -2.881729863013169e-01, -1.682531625227607e-01, -6.396677474282238e-02, -4.750551988234273e-03, -1.906688993388753e-05, -2.506091257302459e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.316987473064596e+00, -5.202561732082263e+00, -5.042140187457667e+00, -4.819756355413249e+00, -4.516444160839727e+00, -4.112336721295343e+00, -3.591986607629880e+00, -2.955142557739488e+00, -2.236053803441807e+00, -1.539404280996306e+00, -9.823902937008013e-01, -7.390250467598757e-01, -6.558205004361184e-01, -4.955691234336301e-01, -3.012395700132193e-01, -1.562058784025158e-01, -7.831655356198100e-02, -9.583358901990120e-03, -3.874796859247905e-05, -5.012248497130282e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.851274264674930e-06, -4.165024466801546e-06, -4.660031846160802e-06, -5.472795898256976e-06, -6.885071415572295e-06, -9.542977711791330e-06, -1.513201949769148e-05, -2.879313302675800e-05, -6.938646159794703e-05, -2.191946889374443e-04, -1.063054223840938e-03, -6.831865006179132e-03, -1.234549838413060e-02, -2.684629501016713e-02, -9.679187154841781e-02, -4.667888178740957e-01, -1.543055502284450e+00, -9.949043602978929e-01, -1.769449702797279e-03, -2.735617733330851e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
