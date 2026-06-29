
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sfat_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.085992298082053e+00, -4.004106245236276e+00, -3.889451202497475e+00, -3.730806029219328e+00, -3.515004693413156e+00, -3.228550792682643e+00, -2.861361792761600e+00, -2.413281492531472e+00, -1.901746696744615e+00, -1.361925186711185e+00, -8.384659777555514e-01, -4.837868618685794e-01, -3.945678581691991e-01, -3.034067462257988e-01, -1.823722052867341e-01, -7.253411833035542e-02, -1.208183793301999e-02, -5.054884230089113e-04, -4.628159202912764e-06, -6.264897344201680e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sfat_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.184725359254698e+00, -5.071014459743818e+00, -4.911649145111981e+00, -4.690842808136397e+00, -4.389920232441884e+00, -3.989496911573906e+00, -3.474943235590986e+00, -2.847472546249499e+00, -2.144106200061163e+00, -1.462524247203838e+00, -9.127100180137198e-01, -6.385593860874681e-01, -5.485117369821854e-01, -4.069082345669529e-01, -2.392048508742664e-01, -1.048141822691931e-01, -2.182305864647880e-02, -9.997885143760658e-04, -9.251917312891394e-06, -1.252972186644847e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sfat_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.563519015842049e-06, -3.847607095064818e-06, -4.294679174169182e-06, -5.025980933033188e-06, -6.289554375614290e-06, -8.647149365344168e-06, -1.353722692345227e-05, -2.521154181777705e-05, -5.831009300467880e-05, -1.711475517378771e-04, -7.243862990984622e-04, -4.319791246196872e-03, -7.633930440392257e-03, -1.422384206663702e-02, -3.665976401372855e-02, -7.946016139124841e-02, -3.751704052498619e-02, -1.129343102370542e-03, -2.682536977959411e-06, -4.441894040920961e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
