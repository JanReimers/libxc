
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_am05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.167280710518082e+00, -4.083491583766087e+00, -3.966108051152888e+00, -3.803561425831922e+00, -3.582213627644879e+00, -3.287982034813991e+00, -2.910270265568263e+00, -2.449393731805580e+00, -1.927756939133334e+00, -1.398824388360518e+00, -9.256671478754908e-01, -6.316001611979660e-01, -5.494596220278670e-01, -4.438468049217551e-01, -3.093877761185278e-01, -1.910381248016876e-01, -1.120345195843247e-01, -6.539196236194110e-02, -3.896022980713756e-02, -2.401385446610702e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_am05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.530182668622639e+00, -5.416766976201155e+00, -5.257663097344175e+00, -5.036876537584501e+00, -4.735188015330505e+00, -4.331845727068870e+00, -3.808837042675111e+00, -3.159255361932301e+00, -2.403241486610305e+00, -1.624437124623590e+00, -1.027871729265584e+00, -8.306321558979329e-01, -7.309288820469061e-01, -5.792105422326428e-01, -3.740527990446789e-01, -1.888525569259919e-01, -8.055954942154776e-02, -3.318991423134494e-02, -1.347261054927749e-02, -5.552591578310152e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_am05_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_am05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.810309678908322e-07, -3.187527371674535e-07, -3.815141371558393e-07, -4.925961558903074e-07, -7.070014865193065e-07, -1.173461270243325e-06, -2.365647695433421e-06, -6.111394817312792e-06, -2.108382563603504e-05, -9.684399772055535e-05, -5.496057169651538e-04, -9.229079923031657e-04, -6.256058765132441e-04, -4.675714310814990e-03, -3.624334732062168e-02, -3.526921935120853e-01, -4.665244294432775e+00, -1.216811730234177e+02, -1.047530772366082e+04, -5.595811866644365e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
