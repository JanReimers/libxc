
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gvt4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.600446805526500e+00, -4.508530248413001e+00, -4.379793283817801e+00, -4.201595960114456e+00, -3.959093752249751e+00, -3.637105680271997e+00, -3.224638886455414e+00, -2.723571574746944e+00, -2.161634936826130e+00, -1.590016561377064e+00, -9.314342990849466e-01, -5.180237459020578e-01, -5.879072178840126e-01, -4.846245089692072e-01, -3.435902217399335e-01, -2.275694527479923e-01, -1.058552624838466e-01, -8.758170960265075e-03, -9.692401172832961e-05, -1.406720083078368e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gvt4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.040146313536136e+00, -5.913597942875973e+00, -5.735898317893719e+00, -5.488923162724793e+00, -5.150570916369599e+00, -4.696103960834220e+00, -4.101443684229402e+00, -3.348435395160503e+00, -2.434502523102357e+00, -1.440870652525549e+00, -8.278442951450888e-01, -1.114991091955688e+00, -8.212704957952515e-01, -6.270408151330054e-01, -3.620207942052968e-01, -1.113675696958914e-01, -1.293392118393986e-01, -2.339285629199126e-02, -2.917463852240944e-04, -4.304674242186779e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gvt4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446244613616028e-06, -1.600784289859501e-06, -1.852820897072132e-06, -2.287275162950614e-06, -3.098499161533149e-06, -4.798269635997166e-06, -9.000202805947670e-06, -2.211530692051535e-05, -7.799441809709189e-05, -4.172131193314178e-04, -3.305777553099565e-03, -1.196965488722364e-02, -7.595139200349014e-03, -2.153329744858464e-02, -1.544977606852860e-01, -1.801791364374547e+00, -1.054226932691390e+01, -6.327768322044995e+00, 1.428930373953403e+00, 4.775643997960470e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gvt4_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.000878498405611e-03, 1.033690326308535e-03, 1.083269852469473e-03, 1.159881778854085e-03, 1.282240821452491e-03, 1.487504774385594e-03, 1.858124475280006e-03, 2.604850683961920e-03, 4.364288934806311e-03, 9.365132266709623e-03, 2.600202856520945e-02, 4.995980802861782e-02, 2.303418722711053e-02, 2.269761227268867e-02, 4.210833243619019e-02, 9.856729601700005e-02, 1.107709439241110e-01, 1.266284875403192e-02, 1.511925617496974e-04, 2.262062188984997e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
