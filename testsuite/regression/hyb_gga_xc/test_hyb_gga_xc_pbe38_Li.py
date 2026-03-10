
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe38_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181482525353650e+00, -8.457101167318327e-01, -2.631115213362571e-01, -1.151778073790590e-01, -5.166268170271747e-02, -1.284031235377189e-02, -2.399116861682582e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe38_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.517644435049870e+00, -1.518852194185849e+00, -1.050825769396474e+00, -1.051586937728187e+00, -2.664044735978898e-01, -2.665205956601548e-01, -1.525378586031024e-01, -1.139628681103895e-01, -5.433262833547857e-02, 3.423000561651705e-01, -1.716082518854865e-02, -1.703751632419925e-02, -3.463472054091141e-04, -2.462213759884902e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe38_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.135145389953910e-04, 9.190971700708737e-05, -1.129652648568869e-04, -4.824977180007089e-04, 2.980993506782571e-04, -4.804713261155332e-04, -4.354486079002390e-02, 6.249948659585068e-03, -4.342967566588542e-02, 9.122954650990009e-01, 6.762268918356342e+00, 3.207561641176713e+00, -3.101693437506140e+01, 2.258698854598491e+01, 1.018321134771912e+01, -1.762190956255975e-01, 3.357174600577143e-04, -1.645464488748173e-01, -8.082434296897749e-01, 3.212964916328967e-06, -1.156918007182343e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
