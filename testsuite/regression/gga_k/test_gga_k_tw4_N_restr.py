
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tw4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.446417470811325e+01, 9.080431292177423e+01, 8.579952934101813e+01, 7.910489010809027e+01, 7.042792367444899e+01, 5.967603979609076e+01, 4.717497305184720e+01, 3.388216089246838e+01, 2.138541753594200e+01, 1.141214867205249e+01, 4.986185412176835e+00, 2.207968468448568e+00, 1.628869320022228e+00, 1.100827608444323e+00, 5.557424138534026e-01, 2.046450992690037e-01, 4.786326436816662e-02, 5.332776865509199e-03, 2.313429788718293e-04, 2.829910225584074e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tw4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491579951635578e+02, 1.431014313477327e+02, 1.348241569694100e+02, 1.237622301647967e+02, 1.094456930978665e+02, 9.174911099931929e+01, 7.126592503363293e+01, 4.968877328763465e+01, 2.986109226150298e+01, 1.495565234782441e+01, 6.381797543675423e+00, 3.377247406396234e+00, 2.608166503358228e+00, 1.651996882152391e+00, 7.514785392138613e-01, 2.574294249383032e-01, 6.938204614150739e-02, 8.712453128041479e-03, 3.852072822097373e-04, 4.716459734433754e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tw4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.886744580123539e-05, 9.416911936954626e-05, 1.023228702896802e-04, 1.152275419765333e-04, 1.364941771269323e-04, 1.735747554639415e-04, 2.434013769825307e-04, 3.887734222347970e-04, 7.294463993837496e-04, 1.635619971242753e-03, 5.136491907348941e-03, 2.428960583514820e-02, 3.960896248755118e-02, 6.788346890889130e-02, 1.646684090033872e-01, 4.479044304906203e-01, 7.043346011765790e-01, 3.954871697298355e-01, 9.920035555895391e-02, 1.211695695064367e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
