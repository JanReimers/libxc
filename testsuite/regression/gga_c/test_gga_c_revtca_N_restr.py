
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_revtca_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.669158052127289e-02, -6.615429797961933e-02, -6.535800655640320e-02, -6.416358513847240e-02, -6.234330682098311e-02, -5.951478328448191e-02, -5.503351573152971e-02, -4.789457495710343e-02, -3.708549002119870e-02, -2.396902232019772e-02, -1.757315792818474e-02, -4.358480008448785e-02, -4.907035052747817e-02, -3.567285694572971e-02, -1.831270073892318e-02, -4.979913474372826e-03, -5.148498206163366e-04, -1.575811835676903e-05, -1.006120700636314e-07, -7.537757067921011e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_revtca_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.848941503479700e-02, -9.888760023565221e-02, -9.945050558835360e-02, -1.002324048972048e-01, -1.012752105436920e-01, -1.025239886867676e-01, -1.035277611894987e-01, -1.025059130102419e-01, -9.441974798860978e-02, -7.331961746749960e-02, -5.786047227949162e-02, -8.047204253492120e-02, -7.083218595825684e-02, -7.279877673023817e-02, -5.339683120455593e-02, -1.883151781167230e-02, -2.182933127406530e-03, -6.882478171070942e-05, -4.421241021569150e-07, -3.316152767301951e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_revtca_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_revtca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.258274338530995e-07, 3.575872295831664e-07, 4.083261316580448e-07, 4.930219458679034e-07, 6.432332537856646e-07, 9.322534886212999e-07, 1.549335324123401e-06, 3.034134409550369e-06, 7.028547976353939e-06, 1.928943030062189e-05, 1.034081664184423e-04, 2.593759004119531e-03, 5.991742574938343e-03, 1.204558893082084e-02, 3.023258821241134e-02, 6.853057121529718e-02, 1.037807942127440e-01, 1.086213143986785e-01, 8.400021494756364e-02, 4.887482854564914e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
