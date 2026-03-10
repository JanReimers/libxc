
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m11_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.109736746033581e-01, -4.756274752955403e-01, -1.958580993503629e-01, -8.010472925909898e-03, -6.515230811210321e-03, -1.380071059267694e-04, -6.938098685072379e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m11_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.406902675696098e-02, 2.178103352033212e-02, -6.640511967787368e-01, -6.671295180554534e-01, -1.324909050741306e-01, -1.354102195722368e-01, 3.239421003853057e-02, -2.384509504982949e-04, -1.104035954183928e-02, -7.724328347953613e-09, -2.774617472714510e-04, -2.709624647853323e-04, -2.301900491268611e-09, -4.135903062765138e-25]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.593269422938510e-04, 0.000000000000000e+00, 5.606013180492457e-04, 7.049012172672241e-04, 0.000000000000000e+00, 7.045816781043751e-04, -4.437341117793352e-02, 0.000000000000000e+00, -4.402293021617867e-02, 1.107294142033038e+01, 0.000000000000000e+00, -8.581386926439276e-03, -6.102665636313758e+00, 0.000000000000000e+00, -5.571326238294924e-05, -9.676241392486656e-03, 0.000000000000000e+00, -8.868283343561385e-03, -1.809471992980621e-05, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m11_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.667371316342380e-01, -1.679911191102014e-01, -1.795906338346424e-02, -1.763835964759904e-02, -1.329901951160169e-02, -1.291047751719164e-02, -1.948830829130772e+00, -4.674625814884026e-08, 1.183171434773641e-02, -9.651018803125812e-15, -2.535363728229753e-11, -5.496870233239768e-08, -5.901647008238379e-26, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
