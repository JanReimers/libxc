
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.343522178648819e+00, -3.278571721381235e+00, -3.187627365278034e+00, -3.061808609840397e+00, -2.890757255761107e+00, -2.664031801690590e+00, -2.374248357255599e+00, -2.022051534182410e+00, -1.620078725554042e+00, -1.192342868345691e+00, -7.747135774623877e-01, -4.750577108443096e-01, -4.062584881732582e-01, -3.201973259269550e-01, -2.135059485864893e-01, -1.042078920955106e-01, -3.456106116774617e-02, 1.053728131654213e-02, 4.168458130237198e-03, 4.976784055350032e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.257175762228541e+00, -4.166115153210450e+00, -4.037927596755656e+00, -3.859272835203678e+00, -3.614048904138992e+00, -3.285465592805453e+00, -2.862420165522885e+00, -2.353847074252234e+00, -1.806510260800712e+00, -1.260009047168919e+00, -7.789334482098885e-01, -6.144394131804805e-01, -5.614867340110111e-01, -4.098209069597388e-01, -2.643015038565384e-01, -1.070781135879883e-01, -1.926358458125847e-02, 7.453481859059054e-03, 5.379320749026410e-03, 6.625727751846287e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.232156421718460e-06, -2.433012372382589e-06, -2.757786266037189e-06, -3.308457485790357e-06, -4.303324642991677e-06, -6.252154868054968e-06, -1.045231345564951e-05, -2.045623947328764e-05, -4.676058622888575e-05, -1.412865856937046e-04, -7.416419994420628e-04, -2.898233726072950e-03, 1.934814401831802e-03, -1.290942784991196e-02, -3.698558931095893e-02, -2.848557062597233e-01, -3.603814455579894e+00, 5.880859205862722e+00, 1.442760036339764e+01, 1.817527116929828e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
