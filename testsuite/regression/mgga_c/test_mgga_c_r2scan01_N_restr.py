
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656281228904533e-02, -2.651920039790874e-02, -2.645485045820516e-02, -2.635889432212918e-02, -2.621375130133959e-02, -2.599020861151007e-02, -2.563948353903693e-02, -2.508898758281608e-02, -2.433268534420107e-02, -2.490188529722698e-02, -3.134241002797691e-02, -5.591004887084491e-02, -4.770374726770507e-02, -2.987895180217690e-02, -2.394118154210802e-02, -1.807116601266179e-02, -9.671625792300782e-03, -3.360769069844470e-03, -5.338416808432810e-04, -2.543492214354050e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641385797293782e-02, -3.659706129150094e-02, -3.686451132383827e-02, -3.725750564309718e-02, -3.784048987139970e-02, -3.871752225955477e-02, -4.006573204142225e-02, -4.222987012880532e-02, -4.633599463470446e-02, -6.020534923861380e-02, -6.112691645949661e-02, -8.241941159906732e-02, -3.275165694291536e-02, -4.054884770237342e-02, -4.890538771735180e-02, -5.026262243558387e-02, -2.217531408866326e-02, -9.022201888508549e-03, -2.461223298781401e-03, -5.195007821786304e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.370039686884365e-07, 2.579541533999246e-07, 2.912635860325306e-07, 3.465764722366003e-07, 4.443186537005494e-07, 6.330823343770379e-07, 1.047122037440009e-06, 2.141914370903756e-06, 6.103906820617652e-06, 3.512769467823733e-05, 9.427735954741878e-05, 3.309937564960544e-03, 1.243141845613548e-02, 1.787717021896436e-02, 6.401285614349923e-02, 4.083379191319104e-01, 1.348367366586410e+00, 2.210812200171773e+01, 1.139607387232268e+03, 4.563665899502477e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.045378349963601e-04, -3.113090255443983e-04, -3.212071299733611e-04, -3.357709153604322e-04, -3.573961576494794e-04, -3.899321590533672e-04, -4.399355031561560e-04, -5.208580606261358e-04, -6.848989875967637e-04, -1.374402691260837e-03, -2.048548851523270e-04, -1.636633853599951e-03, -2.092394180516574e-02, -2.300490810479051e-02, -2.767667871576605e-02, -3.114289397351876e-02, -6.597321508048181e-03, -4.145852101701488e-03, -2.301081164699618e-03, -2.965372516925784e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
