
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.363346200546512e-02, -6.342455428230208e-02, -6.312664974347972e-02, -6.270287869292407e-02, -6.210062765806234e-02, -6.123869754613348e-02, -5.995755185631339e-02, -5.777437559549604e-02, -5.261240254066620e-02, -3.585759940392384e-02, -6.115068390277430e-03, -6.011787357995357e-02, -5.185659884146746e-02, -4.210186593928347e-02, -2.452511148463369e-02, 6.046507550854261e-03, 6.343092531313824e-02, 5.255243819613863e-02, 1.493856030004082e-02, 1.853957783625163e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.064827771528206e-01, -1.063892685729580e-01, -1.062573279808870e-01, -1.060530406012981e-01, -1.056683889253239e-01, -1.047486775656202e-01, -1.022199808987425e-01, -9.557121449018743e-02, -8.336943925502203e-02, -8.438412283692778e-02, -1.325886082961178e-01, -7.225133303966517e-02, -5.150902520653256e-02, -6.943051056066037e-02, -6.313297122014014e-02, -5.539706571729087e-02, 1.190151431148047e-02, 8.117022218104436e-02, 2.777586054201545e-02, 3.712103255111922e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.188621094842752e-06, 1.270498968399541e-06, 1.397775137103974e-06, 1.601426766183140e-06, 1.938714764327789e-06, 2.514861913611449e-06, 3.489210795822624e-06, 4.805845580534065e-06, 4.122085250940968e-06, -5.887140886639598e-06, 1.905990451302058e-04, 8.853348434416630e-04, 2.818226262492615e-04, 1.595381345298835e-02, 2.150788291975899e-02, -5.009975688604625e-02, -9.940643461043105e-01, -1.346721136063235e+02, -6.135610422901069e+03, -7.085786185345125e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.782862948070837e-03, -1.792325340320391e-03, -1.805240358609640e-03, -1.821216228065606e-03, -1.835162918223508e-03, -1.825235779254233e-03, -1.716633423426883e-03, -1.297510754189378e-03, -1.753486339712227e-04, 1.559802086397291e-03, 1.708213832901861e-03, -5.303708103772564e-04, -2.980222230949342e-03, -1.228938806420664e-02, 7.667919015970296e-03, 4.898622707499495e-02, 6.081837374237548e-02, 3.878884120078555e-02, 1.363227787796944e-02, 2.150689719840365e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
