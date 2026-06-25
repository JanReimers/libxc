
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lg93_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lg93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.272499719956560e+00, -4.191328232576169e+00, -4.077878242591768e+00, -3.921375768974956e+00, -3.709627177381963e+00, -3.431297049289766e+00, -3.080562507464907e+00, -2.661341139540238e+00, -2.182150533701158e+00, -1.653988658991878e+00, -1.110140766449411e+00, -6.617553383734064e-01, -5.590882615456287e-01, -4.725127370450165e-01, -3.584746931436804e-01, -2.319214193210985e-01, -1.249304573607731e-01, -5.434223397045624e-02, -1.776796752322794e-02, -3.764013598647575e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lg93_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lg93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.346867217997383e+00, -5.226419810244278e+00, -5.056381557180822e+00, -4.818153966256189e+00, -4.488169766040360e+00, -4.040700343187709e+00, -3.466013895891473e+00, -2.822116252544314e+00, -2.217762877907508e+00, -1.655880483327594e+00, -1.108427848263322e+00, -7.688159655096749e-01, -7.153300556197554e-01, -5.233002866965438e-01, -3.607051012299861e-01, -2.305972197915871e-01, -1.220941563264608e-01, -5.137101165299739e-02, -1.660352889576820e-02, -3.537341336108227e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lg93_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lg93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.753276905482767e-06, -4.137702072369146e-06, -4.766139261625013e-06, -5.852432264498113e-06, -7.879114005997421e-06, -1.202857714705117e-05, -2.121452404869055e-05, -4.163995532717370e-05, -8.728358318157730e-05, -2.210973602307060e-04, -9.901633640833122e-04, -9.109562720641515e-03, -1.119028438549729e-02, -3.964790988518219e-02, -1.104906084477986e-01, -4.210534216633969e-01, -3.015252027175537e+00, -4.751322332824846e+01, -1.929583508307614e+03, -3.132077602181920e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
