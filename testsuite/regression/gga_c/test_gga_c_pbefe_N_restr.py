
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbefe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.480214799052104e-02, -7.378806268310473e-02, -7.233177041102286e-02, -7.024176101741164e-02, -6.724510464689304e-02, -6.295590614253369e-02, -5.684211232451664e-02, -4.823682592070912e-02, -3.664913081220701e-02, -2.351617530126064e-02, -1.819064273539060e-02, -4.953636882618616e-02, -5.611360840624742e-02, -4.270359543188248e-02, -2.594957247983780e-02, -8.972995839694773e-03, -8.028079343219315e-04, -9.792618592104410e-06, -1.000947456994070e-08, -3.213460313816752e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbefe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.384270280413222e-01, -1.376040297131587e-01, -1.364109412535196e-01, -1.346746399900213e-01, -1.321322886661226e-01, -1.283720597173942e-01, -1.227143526171430e-01, -1.139492155131028e-01, -9.982244694532730e-02, -7.799726776565877e-02, -6.533425713174004e-02, -8.854788229119268e-02, -8.024020492168801e-02, -7.899665656442015e-02, -6.701317439727886e-02, -3.600978511492339e-02, -4.566593392775769e-03, -6.226625039469298e-05, -6.538840070466569e-08, -2.125773705444760e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbefe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.627582533267695e-07, 7.086770523392821e-07, 7.801637857825498e-07, 8.953088619862310e-07, 1.089947390533877e-06, 1.442076569110945e-06, 2.142047971541564e-06, 3.722065303388176e-06, 7.920342911502765e-06, 2.190055768003948e-05, 1.254962535477833e-04, 2.843536579740830e-03, 6.887968373555427e-03, 1.220604241741481e-02, 3.720142757876305e-02, 1.429317146213585e-01, 2.527280310795052e-01, 1.157566975050004e-01, 1.452175814178962e-02, 3.623618621021985e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
