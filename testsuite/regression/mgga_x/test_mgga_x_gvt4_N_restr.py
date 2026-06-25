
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.600446805526500e+00, -4.508530248413002e+00, -4.379793283817802e+00, -4.201595960114456e+00, -3.959093752249751e+00, -3.637105680271997e+00, -3.224638886455414e+00, -2.723571574746944e+00, -2.161634936826130e+00, -1.590016561377065e+00, -9.314342990849468e-01, -5.180237459020578e-01, -5.879072178840126e-01, -4.846245089692071e-01, -3.435902217399337e-01, -2.275694527479924e-01, -1.058552624838466e-01, -8.758170960265068e-03, -9.692401172832965e-05, -1.406720083078369e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.040146313536134e+00, -5.913597942875974e+00, -5.735898317893720e+00, -5.488923162724792e+00, -5.150570916369600e+00, -4.696103960834221e+00, -4.101443684229402e+00, -3.348435395160504e+00, -2.434502523102356e+00, -1.440870652525549e+00, -8.278442951450889e-01, -1.114991091955688e+00, -8.212704957952515e-01, -6.270408151330054e-01, -3.620207942052970e-01, -1.113675696958913e-01, -1.293392118393987e-01, -2.339285629199126e-02, -2.917463852240947e-04, -4.304674242186785e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446244613616029e-06, -1.600784289859502e-06, -1.852820897072132e-06, -2.287275162950616e-06, -3.098499161533148e-06, -4.798269635997165e-06, -9.000202805947676e-06, -2.211530692051536e-05, -7.799441809709186e-05, -4.172131193314177e-04, -3.305777553099565e-03, -1.196965488722362e-02, -7.595139200349012e-03, -2.153329744858464e-02, -1.544977606852861e-01, -1.801791364374547e+00, -1.054226932691389e+01, -6.327768322044999e+00, 1.428930373953412e+00, 4.775643997960421e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.000878498405610e-03, 1.033690326308536e-03, 1.083269852469473e-03, 1.159881778854086e-03, 1.282240821452493e-03, 1.487504774385594e-03, 1.858124475280007e-03, 2.604850683961924e-03, 4.364288934806307e-03, 9.365132266709620e-03, 2.600202856520946e-02, 4.995980802861778e-02, 2.303418722711053e-02, 2.269761227268866e-02, 4.210833243619021e-02, 9.856729601700005e-02, 1.107709439241110e-01, 1.266284875403193e-02, 1.511925617496976e-04, 2.262062188985000e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
