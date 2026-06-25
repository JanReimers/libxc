
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_pearson_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pearson", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.392366360647378e+01, 9.026877772016753e+01, 8.527118288028480e+01, 7.858684896088920e+01, 6.992428305693453e+01, 5.919088342436095e+01, 4.670582005614567e+01, 3.338470726755509e+01, 2.062458634333176e+01, 1.009485886596099e+01, 4.154063173324942e+00, 2.188927882937207e+00, 1.621684655572776e+00, 1.088980786185594e+00, 5.186647080105826e-01, 1.503005015831008e-01, 2.839137904084835e-02, 2.905203445722698e-03, 1.245251438531176e-04, 1.522368990545440e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_pearson_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pearson", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.494300920212721e+02, 1.433670209894907e+02, 1.350819913637598e+02, 1.240130848292668e+02, 1.096982422065662e+02, 9.204045143043703e+01, 7.173925059191265e+01, 5.089600056465670e+01, 3.332529442388635e+01, 1.877633414232156e+01, 7.767585767553397e+00, 3.390301364701801e+00, 2.612451390658953e+00, 1.666841890744900e+00, 9.079851276820754e-01, 2.647779379171505e-01, 4.744519203211819e-02, 4.842166776030492e-03, 2.075419210015131e-04, 2.537281650938421e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_pearson_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pearson", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.628193155943367e-05, 8.093200167088141e-05, 8.807397353923653e-05, 9.933584494751057e-05, 1.177090170594449e-04, 1.488150682889359e-04, 2.018838265621037e-04, 2.720342947870553e-04, 1.323586362168223e-04, -7.853243644532429e-04, -2.248342845373206e-03, 2.069565401492091e-02, 3.356843435839736e-02, 5.503252946358100e-02, -4.102976146305677e-02, -7.645072154159355e-02, -8.556833033580747e-03, -3.628691244997805e-04, -3.969560884749909e-06, -6.206745851665729e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
