
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.343522178648817e+00, -3.278571721381233e+00, -3.187627365278032e+00, -3.061808609840395e+00, -2.890757255761106e+00, -2.664031801690590e+00, -2.374248357255600e+00, -2.022051534182408e+00, -1.620078725554042e+00, -1.192342868345690e+00, -7.747135774623873e-01, -4.750577108443094e-01, -4.062584881732582e-01, -3.201973259269550e-01, -2.135059485864888e-01, -1.042078920955108e-01, -3.456106116774613e-02, 1.053728131654216e-02, 4.168458130237194e-03, 4.976784055350048e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.257175762228538e+00, -4.166115153210449e+00, -4.037927596755654e+00, -3.859272835203676e+00, -3.614048904138996e+00, -3.285465592805454e+00, -2.862420165522883e+00, -2.353847074252240e+00, -1.806510260800703e+00, -1.260009047168922e+00, -7.789334482098995e-01, -6.144394131804812e-01, -5.614867340110105e-01, -4.098209069597398e-01, -2.643015038565387e-01, -1.070781135879816e-01, -1.926358458126094e-02, 7.453481859058288e-03, 5.379320749026370e-03, 6.625727751846661e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.232156421718468e-06, -2.433012372382592e-06, -2.757786266037221e-06, -3.308457485790399e-06, -4.303324642991586e-06, -6.252154868054947e-06, -1.045231345564969e-05, -2.045623947328729e-05, -4.676058622888714e-05, -1.412865856937030e-04, -7.416419994420350e-04, -2.898233726073219e-03, 1.934814401831846e-03, -1.290942784991161e-02, -3.698558931096095e-02, -2.848557062597435e-01, -3.603814455579932e+00, 5.880859205862755e+00, 1.442760036350265e+01, 1.817527116516568e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
