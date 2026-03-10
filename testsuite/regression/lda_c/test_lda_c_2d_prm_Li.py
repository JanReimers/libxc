
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_prm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.101150587067261e-01, -1.066918283769151e-01, -6.788841705876625e-02, -3.275171933708242e-02, -1.029245511754418e-02, -1.234658822592113e-03, -2.956398994379065e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_prm_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_prm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.125309000250903e-01, -1.125309000250903e-01, -1.106395504942676e-01, -1.106395504942676e-01, -8.209091220840725e-02, -8.209091220840725e-02, -4.461073420659287e-02, -4.461073420659287e-02, -1.499777200767756e-02, -1.499777200767756e-02, -1.845673564793367e-03, -1.845673564793367e-03, -4.434562308695879e-06, -4.434562308695879e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
