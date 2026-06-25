
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_wi_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.878665839630978e-01, -1.858225675801022e-01, -1.828289453596551e-01, -1.784088039773697e-01, -1.718041222945688e-01, -1.617609679582709e-01, -1.461032632976286e-01, -1.209665097357907e-01, -8.089808132801873e-02, -3.144834539271114e-02, -1.178609410468909e-02, -5.753045656647962e-02, -5.845223755725520e-02, -4.001065159723463e-02, -1.344589056253718e-02, 3.617654857537693e-04, 2.374836318962818e-04, -4.490630145121980e-07, -6.342026733089861e-10, -3.431250892787657e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_wi_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.563546501307921e-01, -2.562922264246237e-01, -2.562667242593458e-01, -2.563707613737838e-01, -2.568308725977831e-01, -2.581676864560620e-01, -2.613997789609148e-01, -2.670634787912197e-01, -2.628784168881798e-01, -1.873158419818508e-01, -1.027702964454703e-01, -1.103120328679524e-01, -8.650421789858852e-02, -8.895131233348758e-02, -6.506962680173320e-02, -6.107131218390931e-03, 1.031462288461754e-03, -2.576398598320628e-07, -3.805213321573010e-09, -2.058750534954485e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_wi_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wi", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.980320533083293e-07, 5.521725914510975e-07, 6.404235256732255e-07, 7.923234164081376e-07, 1.074871424872978e-06, 1.661148097631677e-06, 3.073411651785729e-06, 7.161920152747101e-06, 2.079505917810740e-05, 5.935075271982287e-05, 2.329820065771739e-04, 3.017055331628262e-03, 4.613742702680289e-03, 1.397028713018868e-02, 4.471151818083114e-02, 3.527888204682095e-02, -4.845861657805815e-02, -7.686520585014605e-04, 8.058047207683668e-04, 3.385602793361963e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
