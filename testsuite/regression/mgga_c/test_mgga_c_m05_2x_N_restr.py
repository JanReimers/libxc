
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m05_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.363346200546512e-02, -6.342455428230209e-02, -6.312664974347974e-02, -6.270287869292414e-02, -6.210062765806236e-02, -6.123869754613351e-02, -5.995755185631343e-02, -5.777437559549609e-02, -5.261240254066624e-02, -3.585759940392389e-02, -6.115068390277437e-03, -6.011787357995359e-02, -5.185659884146747e-02, -4.210186593928348e-02, -2.452511148463371e-02, 6.046507550854235e-03, 6.343092531313832e-02, 5.255243819613861e-02, 1.493856030004086e-02, 1.853957783625165e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m05_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.064827771528206e-01, -1.063892685729579e-01, -1.062573279808870e-01, -1.060530406012981e-01, -1.056683889253240e-01, -1.047486775656203e-01, -1.022199808987425e-01, -9.557121449018746e-02, -8.336943925502210e-02, -8.438412283692807e-02, -1.325886082961173e-01, -7.225133303966511e-02, -5.150902520653256e-02, -6.943051056066046e-02, -6.313297122014010e-02, -5.539706571729118e-02, 1.190151431148032e-02, 8.117022218104467e-02, 2.777586054201561e-02, 3.712103255111935e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.188621094842752e-06, 1.270498968399540e-06, 1.397775137103973e-06, 1.601426766183138e-06, 1.938714764327791e-06, 2.514861913611447e-06, 3.489210795822620e-06, 4.805845580534057e-06, 4.122085250940971e-06, -5.887140886639452e-06, 1.905990451302036e-04, 8.853348434416639e-04, 2.818226262492474e-04, 1.595381345298835e-02, 2.150788291975897e-02, -5.009975688604575e-02, -9.940643461043061e-01, -1.346721136063243e+02, -6.135610422901108e+03, -7.085786185345148e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.782862948070838e-03, -1.792325340320389e-03, -1.805240358609638e-03, -1.821216228065604e-03, -1.835162918223509e-03, -1.825235779254232e-03, -1.716633423426881e-03, -1.297510754189376e-03, -1.753486339712234e-04, 1.559802086397284e-03, 1.708213832901863e-03, -5.303708103772571e-04, -2.980222230949341e-03, -1.228938806420663e-02, 7.667919015970283e-03, 4.898622707499498e-02, 6.081837374237545e-02, 3.878884120078557e-02, 1.363227787796946e-02, 2.150689719840368e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
