
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.214928486348031e+00, -3.153867837072742e+00, -3.068353517866222e+00, -2.950008139467394e+00, -2.789034645982710e+00, -2.575544726893010e+00, -2.302768724102046e+00, -1.972999564828230e+00, -1.604242368909332e+00, -1.220537941268830e+00, -8.280311458630861e-01, -5.302884587416783e-01, -4.637602528819349e-01, -3.821680986781689e-01, -2.813126032943022e-01, -1.790103596182073e-01, -1.036402644180707e-01, -5.090415055384285e-02, -9.206092873916338e-03, -8.481327521504592e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.098113022089073e+00, -4.013332981503243e+00, -3.894079467103592e+00, -3.727911171717011e+00, -3.499425163625642e+00, -3.191089184785259e+00, -2.786315757723878e+00, -2.279120551764550e+00, -1.706752686299911e+00, -1.212674007996149e+00, -8.338891338427981e-01, -6.725079475237488e-01, -5.983165954169934e-01, -4.789303764421714e-01, -2.993360062797613e-01, -2.116442337192002e-01, -2.763016391533253e-02, -5.416878261403276e-02, -1.251554140525558e-02, -1.144236970534920e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.755979270454633e-06, -1.912335377114589e-06, -2.165137428359055e-06, -2.595696119412027e-06, -3.385702021688092e-06, -4.994885563667923e-06, -8.765024530934009e-06, -1.922106794287299e-05, -5.289779833754782e-05, -1.628779208781141e-04, -6.988374162057797e-04, -1.903950624193758e-03, -3.125447306817291e-03, -8.229161184183931e-03, -6.650685224278259e-02, -1.342850598873183e-01, -7.851543744414710e+00, -3.834648001572643e+01, -4.523435434463221e+01, -4.427001830890399e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
