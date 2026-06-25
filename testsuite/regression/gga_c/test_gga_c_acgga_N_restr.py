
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.689606769341139e-02, -6.587596771374504e-02, -6.441295409871595e-02, -6.231738852211816e-02, -5.932167396780584e-02, -5.505387650977334e-02, -4.901805055002300e-02, -4.064219779743543e-02, -2.967487791234313e-02, -1.789848385206602e-02, -1.331054150430636e-02, -4.407852117709773e-02, -5.290440862189778e-02, -3.759386619534096e-02, -2.051318608582899e-02, -5.941475332481537e-03, -4.628952805943130e-04, -5.846722955359096e-06, -6.826837322011781e-09, -2.546191339367065e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.317820309499890e-01, -1.308495943409555e-01, -1.294978931947006e-01, -1.275304531814865e-01, -1.246479635688328e-01, -1.203784979374415e-01, -1.139368152875649e-01, -1.039254159483666e-01, -8.788387588953950e-02, -6.424685966329627e-02, -5.171569055667111e-02, -8.784154332831777e-02, -8.202777163734498e-02, -7.837799484403919e-02, -6.075862787219570e-02, -2.613214312801801e-02, -2.633283085242365e-03, -3.601391175773066e-05, -4.321334995657301e-08, -1.654255254242530e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.790117535220613e-07, 7.246980297715283e-07, 7.956345538489128e-07, 9.094401737936873e-07, 1.100647113926531e-06, 1.443253595768605e-06, 2.113483728239159e-06, 3.583835664392152e-06, 7.285414707051417e-06, 1.857341105884909e-05, 1.019493477048980e-04, 3.288092948627348e-03, 9.014969503909342e-03, 1.416683552963133e-02, 3.690928845695616e-02, 1.068426622393837e-01, 1.450543463768316e-01, 6.608622374243743e-02, 9.473539203658361e-03, 2.798431818614368e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
