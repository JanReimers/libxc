
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_n12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.528833539946200e+00, -4.437878674598466e+00, -4.310342334838022e+00, -4.133468529970695e+00, -3.891961627101614e+00, -3.569328829741940e+00, -3.151252251050722e+00, -2.632947892757682e+00, -2.041234873225174e+00, -1.505519655276292e+00, -1.065792250902493e+00, -6.753415122302241e-01, -5.654299422292542e-01, -4.657800060302596e-01, -3.251548929790447e-01, -2.028286725630718e-01, -4.781192835926529e-02, -1.671246076094011e-02, -7.414981161383376e-03, -9.535746008746310e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_n12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.014844218921543e+00, -5.901112049168058e+00, -5.742675048892059e+00, -5.525111944117168e+00, -5.232497876095998e+00, -4.850255272684765e+00, -4.368671735445131e+00, -3.773152672885979e+00, -2.952210400591061e+00, -1.556205782172189e+00, -7.612436723686912e-01, -8.258971171614466e-01, -7.220745334469727e-01, -5.763771661349479e-01, -3.500457259794514e-01, -2.298234528329089e-01, -2.009113113709627e-01, -2.174578385089380e-02, -9.448030427626212e-03, -1.265716259996449e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_n12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.057624375253955e-07, -1.147248587373636e-07, 4.900052272824221e-08, 3.656480264852301e-07, 1.035257094939403e-06, 2.608002270990173e-06, 6.729216197492531e-06, 1.813694770934101e-05, 3.850321552764949e-05, -1.538248578363876e-04, -1.712029082437874e-03, -7.166682862554871e-03, -1.535354684690229e-02, -2.204573391152309e-02, -9.131514184431960e-02, -2.468632959791777e-01, 1.008371152602607e+01, 1.472222340052105e+01, -1.126181603321669e-02, -6.011336353775051e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
