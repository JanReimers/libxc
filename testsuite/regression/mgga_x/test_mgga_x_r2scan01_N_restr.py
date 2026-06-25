
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r2scan01_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884473752458989e+00, -4.785582458667571e+00, -4.646969961181640e+00, -4.454867812654975e+00, -4.192911840759884e+00, -3.843850522324808e+00, -3.393661151855854e+00, -2.838974966970150e+00, -2.196912958152661e+00, -1.504517007136078e+00, -8.351011095813425e-01, -5.659440644744100e-01, -5.760713063789923e-01, -4.929445009470202e-01, -3.331262023619836e-01, -1.759733937866353e-01, -6.719459565678491e-02, -1.724229564855127e-02, -2.306859418304265e-03, -1.105138308053298e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r2scan01_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.404242372041553e+00, -6.271241201737704e+00, -6.084784221796157e+00, -5.826290048188459e+00, -5.473581416314275e+00, -5.003029090604787e+00, -4.394818170447074e+00, -3.642480526942125e+00, -2.762250139071250e+00, -1.773536843401017e+00, -1.121465385519208e+00, -7.855961838368651e-01, -8.601066018508510e-01, -6.625119067552822e-01, -4.122760600358703e-01, -1.681390814089444e-01, -5.366943535534639e-02, -1.905176536188078e-02, -1.045954221040705e-03, 2.781316828106489e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan01_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.323293758204871e-06, -3.586428806220333e-06, -4.001138761642227e-06, -4.681903256789621e-06, -5.867813774608067e-06, -8.120999103432379e-06, -1.297515744253214e-05, -2.554529132831072e-05, -6.996191146190978e-05, -3.696551321963908e-04, -7.736354708435557e-04, -5.511516081341248e-03, -2.506151403725832e-02, -4.166167643679041e-02, -1.677604655942024e-01, -1.402961935800089e+00, -8.849170209609222e+00, -4.447832401784873e+01, -1.965219448022066e+03, -2.630301114674004e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan01_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.914374886557154e-03, 4.993544307200885e-03, 5.109323654607052e-03, 5.280463724047540e-03, 5.538153288133520e-03, 5.937719797371118e-03, 6.581097354701853e-03, 7.674202531789593e-03, 9.920985150789010e-03, 1.796664215225213e-02, 9.382938674425937e-03, 8.684924828081956e-03, 6.350929642946473e-02, 6.861152526813369e-02, 9.068023988309007e-02, 1.334321030960770e-01, 7.292744782465414e-02, 1.377634337697197e-02, 4.987759185666260e-03, 8.404170448552521e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
