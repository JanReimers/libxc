
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_rpw86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.320216865334848e+00, -4.240603024774490e+00, -4.129310432449065e+00, -3.975675816829182e+00, -3.767370285192654e+00, -3.492045230431043e+00, -3.140723978727501e+00, -2.712565519703339e+00, -2.218218171984056e+00, -1.678900500536957e+00, -1.127276930988161e+00, -6.739639390877361e-01, -5.629172545605154e-01, -4.818426510288844e-01, -3.639931423925634e-01, -2.360525613792251e-01, -1.284486865760212e-01, -5.760683882671461e-02, -2.128682566144424e-02, -5.611090431960337e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_rpw86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.235611468731438e+00, -5.117501846844526e+00, -4.952248353327972e+00, -4.724017120956965e+00, -4.414954256188154e+00, -4.009001591574037e+00, -3.500747488307240e+00, -2.909479621395418e+00, -2.285133498436045e+00, -1.679697322115456e+00, -1.118570393058677e+00, -7.666595486983624e-01, -7.034519760263660e-01, -5.318511872213496e-01, -3.687167355628208e-01, -2.315314436266301e-01, -1.229598474774365e-01, -5.063169736323317e-02, -1.716310761973852e-02, -4.489340741693739e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_rpw86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.629690806211940e-06, -6.133504202434436e-06, -6.927851884486965e-06, -8.227607030819873e-06, -1.046316035705606e-05, -1.456538827844642e-05, -2.271884037315222e-05, -4.054703221877662e-05, -8.485089209411263e-05, -2.248795595811144e-04, -1.024004279990917e-03, -1.058880923276673e-02, -1.749981494790786e-02, -4.109276457162207e-02, -1.098746505797784e-01, -4.455459951503057e-01, -3.274565021328625e+00, -5.898771349824863e+01, -3.054654861614418e+03, -6.326372563307540e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
