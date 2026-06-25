
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.280842366662288e+00, -3.217968251029206e+00, -3.129879705933988e+00, -3.007884523153935e+00, -2.841717171635934e+00, -2.620717580719026e+00, -2.336654672477316e+00, -1.988922983146052e+00, -1.592036936583477e+00, -1.181026209689092e+00, -7.955311909010072e-01, -5.497600220579943e-01, -4.871808932836246e-01, -3.997025072074323e-01, -2.860150695665692e-01, -1.818559956849304e-01, -1.124034751930474e-01, -7.139112398708646e-02, -7.362549859880547e-02, -1.334574811773237e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.220840683084504e+00, -4.134804987753966e+00, -4.014165859401380e+00, -3.846881284454118e+00, -3.618588546826814e+00, -3.314049311286798e+00, -2.920698017032194e+00, -2.435200496038053e+00, -1.873743619630710e+00, -1.296259230184067e+00, -8.459297994497038e-01, -7.129038987022710e-01, -6.376843457577206e-01, -5.184166346949350e-01, -3.529413834381617e-01, -1.873009124429593e-01, -8.237084885945400e-02, -3.856224935081557e-02, 6.956659404673961e-02, -8.828530856188871e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.375357927929049e-06, -1.493800397345081e-06, -1.681356523830244e-06, -1.990962739220911e-06, -2.533236759302025e-06, -3.566457736134711e-06, -5.784785831207507e-06, -1.142778727644915e-05, -2.965036662059175e-05, -1.078695240427029e-04, -5.480042944656249e-04, -2.631941113338853e-04, 2.133896887667953e-03, 7.066388049023833e-05, -1.688283220690811e-02, -2.615888131930905e-01, -4.290099365210433e+00, -1.210917520865177e+02, -4.485051943721683e+04, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
