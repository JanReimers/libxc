
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_acgga_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.689606769341142e-02, -6.587596771374504e-02, -6.441295409871597e-02, -6.231738852211823e-02, -5.932167396780588e-02, -5.505387650977337e-02, -4.901805055002301e-02, -4.064219779743547e-02, -2.967487791234316e-02, -1.789848385206602e-02, -1.331054150430636e-02, -4.407852117709775e-02, -5.290440862189778e-02, -3.759386619534097e-02, -2.051318608582900e-02, -5.941475332481537e-03, -4.628952805943165e-04, -5.846722955360831e-06, -6.826837322445461e-09, -2.546190797265979e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_acgga_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.317820309499891e-01, -1.308495943409556e-01, -1.294978931947007e-01, -1.275304531814867e-01, -1.246479635688329e-01, -1.203784979374417e-01, -1.139368152875649e-01, -1.039254159483667e-01, -8.788387588953958e-02, -6.424685966329624e-02, -5.171569055667111e-02, -8.784154332831778e-02, -8.202777163734498e-02, -7.837799484403918e-02, -6.075862787219567e-02, -2.613214312801804e-02, -2.633283085242394e-03, -3.601391175773193e-05, -4.321334995064241e-08, -1.654255874216378e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_acgga_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.790117535220615e-07, 7.246980297715280e-07, 7.956345538489126e-07, 9.094401737936873e-07, 1.100647113926531e-06, 1.443253595768605e-06, 2.113483728239159e-06, 3.583835664392154e-06, 7.285414707051420e-06, 1.857341105884909e-05, 1.019493477048979e-04, 3.288092948627348e-03, 9.014969503909344e-03, 1.416683552963133e-02, 3.690928845695614e-02, 1.068426622393838e-01, 1.450543463768348e-01, 6.608622374245787e-02, 9.473539205604342e-03, 2.798434657543510e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
