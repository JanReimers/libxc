
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_spbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_spbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.650909019277222e-02, -6.554864452381047e-02, -6.417554984931735e-02, -6.221794885064297e-02, -5.943879520258701e-02, -5.552029485185613e-02, -5.006322178652635e-02, -4.265513637261513e-02, -3.319888942242716e-02, -2.308918009070317e-02, -1.892505599519486e-02, -4.508076165662248e-02, -5.306916129438063e-02, -3.889139818758913e-02, -2.398972670985435e-02, -1.058111244369055e-02, -2.434169389780843e-03, -1.992209684893147e-04, -3.637111423727794e-06, -7.769070314758274e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_spbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_spbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.283860907961331e-01, -1.273347593905463e-01, -1.258119878647689e-01, -1.235995092837890e-01, -1.203705808945691e-01, -1.156291900704089e-01, -1.086149820215903e-01, -9.819108790173278e-02, -8.298663082893484e-02, -6.357292226163658e-02, -5.385289106618855e-02, -8.454585864251681e-02, -8.101171701727199e-02, -7.478748149225731e-02, -5.724813386996198e-02, -3.121598980652987e-02, -8.479158260162233e-03, -7.524923999077993e-04, -1.418721564666687e-05, -3.079786500298593e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_spbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_spbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.500829967927342e-07, 6.918013323751715e-07, 7.562759137318265e-07, 8.590131723332876e-07, 1.029916329380007e-06, 1.331760499267186e-06, 1.910487450995447e-06, 3.149753422394707e-06, 6.234542487496910e-06, 1.621146809765750e-05, 9.242334477616891e-05, 2.936539101651848e-03, 8.575748740130385e-03, 1.228865311090742e-02, 2.994980095399220e-02, 1.070088248455932e-01, 3.950777548755717e-01, 1.176579492630505e+00, 2.637847410277195e+00, 4.380332996159903e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
