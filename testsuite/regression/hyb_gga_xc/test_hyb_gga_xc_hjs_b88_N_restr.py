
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.280842366662287e+00, -3.217968251029206e+00, -3.129879705933988e+00, -3.007884523153935e+00, -2.841717171635931e+00, -2.620717580719027e+00, -2.336654672477315e+00, -1.988922983146051e+00, -1.592036936583475e+00, -1.181026209689091e+00, -7.955311909010067e-01, -5.497600220579946e-01, -4.871808932836245e-01, -3.997025072074322e-01, -2.860150695665691e-01, -1.818559956849296e-01, -1.124034751930474e-01, -7.139112398708647e-02, -7.362549859880585e-02, -1.334573185469978e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.220840683084503e+00, -4.134804987753965e+00, -4.014165859401379e+00, -3.846881284454118e+00, -3.618588546826810e+00, -3.314049311286799e+00, -2.920698017032194e+00, -2.435200496038054e+00, -1.873743619630715e+00, -1.296259230184073e+00, -8.459297994497037e-01, -7.129038987022712e-01, -6.376843457577204e-01, -5.184166346949353e-01, -3.529413834381622e-01, -1.873009124429603e-01, -8.237084885945423e-02, -3.856224935081553e-02, 6.956659404673883e-02, -8.828528780429641e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.375357927929047e-06, -1.493800397345078e-06, -1.681356523830242e-06, -1.990962739220910e-06, -2.533236759302018e-06, -3.566457736134698e-06, -5.784785831207505e-06, -1.142778727644905e-05, -2.965036662059121e-05, -1.078695240427015e-04, -5.480042944656523e-04, -2.631941113338840e-04, 2.133896887667956e-03, 7.066388049029731e-05, -1.688283220690772e-02, -2.615888131930977e-01, -4.290099365210464e+00, -1.210917520865174e+02, -4.485051943721601e+04, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
