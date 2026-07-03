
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.214928486348031e+00, -3.153867837072742e+00, -3.068353517866223e+00, -2.950008139467395e+00, -2.789034645982711e+00, -2.575544726893010e+00, -2.302768724102047e+00, -1.972999564828229e+00, -1.604242368909332e+00, -1.220537941268830e+00, -8.280311458630863e-01, -5.302884587416782e-01, -4.637602528819350e-01, -3.821680986781690e-01, -2.813126032943022e-01, -1.790103596182073e-01, -1.036402644180707e-01, -5.090415055384293e-02, -9.206092873916315e-03, -8.481327521504575e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.098113022089075e+00, -4.013332981503243e+00, -3.894079467103592e+00, -3.727911171717011e+00, -3.499425163625643e+00, -3.191089184785259e+00, -2.786315757723878e+00, -2.279120551764551e+00, -1.706752686299909e+00, -1.212674007996148e+00, -8.338891338427993e-01, -6.725079475237490e-01, -5.983165954169934e-01, -4.789303764421717e-01, -2.993360062797610e-01, -2.116442337191999e-01, -2.763016391533199e-02, -5.416878261403272e-02, -1.251554140525594e-02, -1.144236970534898e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.755979270454633e-06, -1.912335377114583e-06, -2.165137428359062e-06, -2.595696119412031e-06, -3.385702021688083e-06, -4.994885563667921e-06, -8.765024530934043e-06, -1.922106794287292e-05, -5.289779833754799e-05, -1.628779208781144e-04, -6.988374162057780e-04, -1.903950624193789e-03, -3.125447306817327e-03, -8.229161184183873e-03, -6.650685224278281e-02, -1.342850598873219e-01, -7.851543744414770e+00, -3.834648001572258e+01, -4.523435434456250e+01, -4.427001831272855e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
