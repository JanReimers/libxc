
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbefe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.820466700063890e-02, -5.239030869084749e-02, -5.891699545120296e-03, -1.613235679913936e-02, -2.405435074225741e-03, -1.831190967523794e-08, -4.324882466044677e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbefe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173674552032603e-01, -1.172304486204500e-01, -1.058549234073060e-01, -1.057476619695564e-01, -2.748267438603018e-02, -2.749279070383472e-02, -2.332332690210642e-02, -1.073509151300814e-01, -1.023142598074341e-02, 4.865823486559674e-01, -1.184834815293638e-07, -1.190787173804238e-07, -2.736101072813892e-15, -3.237544577588437e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbefe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbefe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.917157238112952e-05, 7.834314476225904e-05, 3.917157238112952e-05, 1.346948796500921e-04, 2.693897593001842e-04, 1.346948796500921e-04, 5.236774561872958e-03, 1.047354912374591e-02, 5.236774561872958e-03, 2.349305905923026e+00, 4.698611811846052e+00, 2.349305905923026e+00, 1.673712347058065e+01, 3.347424694116130e+01, 1.673712347058065e+01, 4.038086792993395e-04, 8.076173585986788e-04, 4.038086792993395e-04, 3.868518264641900e-06, 7.737036529283800e-06, 3.868518264641900e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
