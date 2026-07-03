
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.085992298082052e+00, -4.004106245236274e+00, -3.889451202497474e+00, -3.730806029219327e+00, -3.515004693413156e+00, -3.228550792682643e+00, -2.861361792761600e+00, -2.413281492531472e+00, -1.901746696744614e+00, -1.361925186711185e+00, -8.384659777555511e-01, -4.837868618685793e-01, -3.945678581691992e-01, -3.034067462257987e-01, -1.823722052867341e-01, -7.253411833035545e-02, -1.208183793302001e-02, -5.054884230089114e-04, -4.628159202912763e-06, -6.264897344201680e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.184725359254697e+00, -5.071014459743816e+00, -4.911649145111979e+00, -4.690842808136397e+00, -4.389920232441884e+00, -3.989496911573906e+00, -3.474943235590985e+00, -2.847472546249498e+00, -2.144106200061162e+00, -1.462524247203837e+00, -9.127100180137193e-01, -6.385593860874680e-01, -5.485117369821856e-01, -4.069082345669529e-01, -2.392048508742664e-01, -1.048141822691931e-01, -2.182305864647881e-02, -9.997885143760662e-04, -9.251917312891394e-06, -1.252972186644847e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.563519015842048e-06, -3.847607095064816e-06, -4.294679174169181e-06, -5.025980933033187e-06, -6.289554375614289e-06, -8.647149365344168e-06, -1.353722692345226e-05, -2.521154181777705e-05, -5.831009300467879e-05, -1.711475517378771e-04, -7.243862990984620e-04, -4.319791246196870e-03, -7.633930440392259e-03, -1.422384206663702e-02, -3.665976401372854e-02, -7.946016139124851e-02, -3.751704052498680e-02, -1.129343102370550e-03, -2.682536977959411e-06, -4.441894040920961e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
