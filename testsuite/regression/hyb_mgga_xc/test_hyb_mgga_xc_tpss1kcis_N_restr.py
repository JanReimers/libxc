
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.152893930756702e+00, -4.069433304370351e+00, -3.952440207566344e+00, -3.790288092537490e+00, -3.569171964343049e+00, -3.274617913088062e+00, -2.895254999996276e+00, -2.430344530974751e+00, -1.903163556889765e+00, -1.377197201686520e+00, -9.118606459291239e-01, -6.113865647183360e-01, -5.368713804476842e-01, -4.507271174456829e-01, -3.186412320813579e-01, -2.004218867204590e-01, -1.079910530466632e-01, -3.717385291452071e-02, -7.666171026176566e-03, -8.445170817328237e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.122686306067974e+00, -5.026163380663101e+00, -4.890748088765789e+00, -4.702775054174133e+00, -4.445667493910509e+00, -4.100927270638331e+00, -3.650158837709403e+00, -3.076725410314213e+00, -2.365721156025237e+00, -1.551480179238918e+00, -9.278872491434030e-01, -8.001475923259386e-01, -7.071711386619721e-01, -5.695692157848441e-01, -3.895451108014297e-01, -1.967501378670048e-01, -1.246080886719159e-01, -5.013299974578023e-02, -1.030192987177239e-02, -1.127212367453674e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.178456695171206e-05, -1.211449036550076e-05, -1.259559133040558e-05, -1.329938247912718e-05, -1.433144033867158e-05, -1.584851951613020e-05, -1.812586243296561e-05, -2.218826773019043e-05, -3.641019132420900e-05, -1.359093832147569e-04, -8.486357526965435e-04, 2.231459051580311e-04, -3.583761961805586e-03, -2.241946702821451e-02, -3.957862327393521e-02, -3.516472614056887e-01, -1.118244415474595e+00, 2.372484503373012e+00, 2.848804099413073e+01, 3.188099116844218e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.702485758299682e-02, 1.647210412333432e-02, 1.569746085743279e-02, 1.462423961349942e-02, 1.316255899465500e-02, 1.122449975193735e-02, 8.770418561490297e-03, 5.928899056886523e-03, 3.224702282035512e-03, 1.584504995890343e-03, 1.183577903862678e-03, -5.592273439535686e-04, 4.885150911894579e-03, 2.139871249329683e-02, 7.214818627171582e-03, -1.677240447465539e-03, -1.310078972935607e-03, -2.179033529940330e-04, -1.169362389056665e-05, -1.639250050360927e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
