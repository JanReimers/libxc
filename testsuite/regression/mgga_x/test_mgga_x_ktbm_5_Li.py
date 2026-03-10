
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_5_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.965621774221892e+00, -1.384910456312684e+00, -3.528834798432905e-01, -1.763280578527952e-01, -7.592789063871191e-02, -1.328131672001610e-02, -2.425010427169956e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_5_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.465039300492368e+00, -2.467447401828150e+00, -1.641502816723996e+00, -1.642979557298577e+00, -4.101904640192359e-01, -4.103073873692124e-01, -2.273091515657790e-01, -1.609613393103387e-02, -8.372965807861429e-02, -5.105180431958234e-04, -1.710850035093979e-02, -1.680302710184065e-02, -3.445960430841685e-04, -2.424175402376944e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_5_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.831507339620774e-04, 0.000000000000000e+00, -4.814735032293646e-04, -1.963380293451493e-03, 0.000000000000000e+00, -1.957631327692740e-03, -7.848592165805696e-02, 0.000000000000000e+00, -8.189045251926674e-02, -7.312721528571903e+00, 0.000000000000000e+00, -3.701954790588323e+01, -9.355134363483064e+01, 0.000000000000000e+00, -9.285234673720881e+04, -2.217204791434497e-01, 0.000000000000000e+00, -3.309694942748271e+01, -4.304376161965339e-01, 0.000000000000000e+00, -4.203582622752144e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_5_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_5", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.810609740990664e-02, 1.809328152791389e-02, 2.462990731442920e-02, 2.462657051077726e-02, 1.863296484541781e-02, 2.008808566146879e-02, 2.037390723537746e-01, 4.729183999966923e-04, 2.113710755154298e-01, 3.783135698011736e-05, 6.708089672314257e-08, 4.810066528423095e-04, 4.138280634995733e-16, 1.833736959545147e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
