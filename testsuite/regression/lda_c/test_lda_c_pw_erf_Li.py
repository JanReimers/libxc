
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_erf_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.641321475876788e-02, -7.464382178672886e-02, -2.932284451293404e-02, -2.181707326552908e-03, -5.863111304408274e-05, -1.155254222102650e-05, -5.041114929465150e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_erf_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_erf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.721168210475503e-02, -9.705721322710811e-02, -8.549071037006632e-02, -8.536196514618076e-02, -3.906032907885922e-02, -3.909178928534884e-02, -4.437673109572403e-03, -3.120624469963886e-02, -1.461731617439354e-04, -3.373745927468247e-03, -2.286674053157365e-05, -2.337052112703324e-05, -6.852329975274652e-11, -1.907199189226630e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
