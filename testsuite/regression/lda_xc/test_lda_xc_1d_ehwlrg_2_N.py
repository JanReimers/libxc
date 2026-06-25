
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_2_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.769654618195789e+05, -2.360032112456428e+05, -1.875102490724965e+05, -1.347478807581011e+05, -8.384614821134954e+04, -4.244782060345800e+04, -1.599334815855020e+04, -3.944622888433884e+03, -5.275095002993305e+02, -2.901088442236303e+01, -8.366790311332205e-01, -3.478660819151060e-01, -3.067170931743856e-01, -2.409276665794068e-01, -1.360328649499120e-01, -4.971136106734606e-02, -1.127426834322362e-02, -1.431668929646476e-03, -8.251337391442727e-05, -1.526105770583615e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_2_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.000944814409683e+06, -1.000944814409683e+06, -8.530566551670090e+05, -8.530566551670090e+05, -6.779563094261128e+05, -6.779563094261128e+05, -4.873995108066872e+05, -4.873995108066872e+05, -3.034994570518635e+05, -3.034994570518635e+05, -1.538459495414878e+05, -1.538459495414878e+05, -5.811081867600037e+04, -5.811081867600037e+04, -1.441245993316168e+04, -1.441245993316168e+04, -1.955583026724070e+03, -1.955583026724070e+03, -1.119378121173559e+02, -1.119378121173559e+02, -2.499368380589498e+00, -2.499368380589498e+00, -4.609194674160731e-01, -4.609194674160731e-01, -4.036328941720193e-01, -4.036328941720193e-01, -3.429262807373619e-01, -3.429262807373619e-01, -2.099607541974974e-01, -2.099607541974974e-01, -7.920652252119900e-02, -7.920652252119900e-02, -1.807375424746555e-02, -1.807375424746555e-02, -2.296354621072980e-03, -2.296354621072980e-03, -1.323514301024445e-04, -1.323514301024445e-04, -2.447873655474693e-06, -2.447873655474693e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
