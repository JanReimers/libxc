
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scan01_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656281228904533e-02, -2.651920039790874e-02, -2.645485045820515e-02, -2.635889432212916e-02, -2.621375130133959e-02, -2.599020861151006e-02, -2.563948353903692e-02, -2.508898758281608e-02, -2.433268534420109e-02, -2.490188529722698e-02, -3.134241002797696e-02, -5.591004887084493e-02, -4.770374726770507e-02, -2.987895180217690e-02, -2.394118154210802e-02, -1.807116601266180e-02, -9.671625792300765e-03, -3.360769069844470e-03, -5.338416808432810e-04, -2.543492214354047e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scan01_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641385797293784e-02, -3.659706129150095e-02, -3.686451132383826e-02, -3.725750564309716e-02, -3.784048987139970e-02, -3.871752225955474e-02, -4.006573204142224e-02, -4.222987012880532e-02, -4.633599463470446e-02, -6.020534923861384e-02, -6.112691645949699e-02, -8.241941159906735e-02, -3.275165694291539e-02, -4.054884770237341e-02, -4.890538771735180e-02, -5.026262243558387e-02, -2.217531408866259e-02, -9.022201888508542e-03, -2.461223298781387e-03, -5.195007821781876e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan01_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.370039686884367e-07, 2.579541533999247e-07, 2.912635860325306e-07, 3.465764722366006e-07, 4.443186537005494e-07, 6.330823343770376e-07, 1.047122037440009e-06, 2.141914370903756e-06, 6.103906820617652e-06, 3.512769467823738e-05, 9.427735954740479e-05, 3.309937564960546e-03, 1.243141845613547e-02, 1.787717021896437e-02, 6.401285614349925e-02, 4.083379191319109e-01, 1.348367366585929e+00, 2.210812200171768e+01, 1.139607387232257e+03, 4.563665899498063e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan01_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.045378349963602e-04, -3.113090255443983e-04, -3.212071299733611e-04, -3.357709153604327e-04, -3.573961576494795e-04, -3.899321590533673e-04, -4.399355031561564e-04, -5.208580606261360e-04, -6.848989875967637e-04, -1.374402691260840e-03, -2.048548851522726e-04, -1.636633853599952e-03, -2.092394180516574e-02, -2.300490810479051e-02, -2.767667871576605e-02, -3.114289397351873e-02, -6.597321508046023e-03, -4.145852101701472e-03, -2.301081164699594e-03, -2.965372516923458e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
