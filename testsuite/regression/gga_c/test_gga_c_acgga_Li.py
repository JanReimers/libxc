
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_acgga_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.155181882468815e-02, -4.534982135558897e-02, -3.798094949056738e-03, -1.523930555047293e-02, -1.503265634489524e-03, -1.331092027399838e-08, -3.691166296226900e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_acgga_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.150256867650166e-01, -1.148983776346154e-01, -1.009950301840160e-01, -1.008985278419865e-01, -1.851454410466881e-02, -1.852125178772705e-02, -2.407309625157114e-02, -9.772839125403271e-02, -7.037075050878862e-03, 3.850288188804449e-01, -8.380096004874011e-08, -8.422391368960076e-08, -2.303992296969794e-15, -2.726804039184828e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_acgga_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acgga", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.344359952306926e-05, 8.688719904613852e-05, 4.344359952306926e-05, 1.417858156358072e-04, 2.835716312716144e-04, 1.417858156358072e-04, 3.557094290958458e-03, 7.114188581916916e-03, 3.557094290958458e-03, 3.257806215255809e+00, 6.515612430511617e+00, 3.257806215255809e+00, 1.187442098453823e+01, 2.374884196907646e+01, 1.187442098453823e+01, 2.825065736855428e-04, 5.650131473710856e-04, 2.825065736855428e-04, 3.242803896321163e-06, 6.485607792642325e-06, 3.242803896321163e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
