
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_optx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.396998814912361e+00, -4.309638194900702e+00, -4.187335956359876e+00, -4.018163666070702e+00, -3.788209119021052e+00, -3.483498884424892e+00, -3.094653531832532e+00, -2.625994627236394e+00, -2.109692560570556e+00, -1.607508474378335e+00, -1.100025795723485e+00, -6.698197756192436e-01, -5.788754152311256e-01, -4.727236953396485e-01, -3.455187108654419e-01, -2.476128278676347e-01, -1.577430140569606e-01, -5.940805124938595e-02, -1.258367965629625e-02, -1.392899040340385e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_optx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.764083956063260e+00, -5.642471483823652e+00, -5.471621532584559e+00, -5.233998197280755e+00, -4.908116210692437e+00, -4.469743676397156e+00, -3.895122338649071e+00, -3.167409047543063e+00, -2.294764792255216e+00, -1.396560910724977e+00, -8.351729053081742e-01, -8.550071277779253e-01, -7.647174821410139e-01, -5.900317793865174e-01, -3.411533319372441e-01, -1.496268089732295e-01, -1.435144808044664e-01, -7.548439317787531e-02, -1.674065872367885e-02, -1.857145245528239e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_optx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.057756599492091e-06, -1.185390688039009e-06, -1.395499665836042e-06, -1.762136805340133e-06, -2.457136840879541e-06, -3.937509139998965e-06, -7.643095185532970e-06, -1.914299204817234e-05, -6.537818187026869e-05, -3.005106874457151e-04, -1.682043016139553e-03, -3.056133229315614e-03, -2.643826574225421e-03, -1.496000037577029e-02, -1.126362555946221e-01, -9.666640809041745e-01, -4.528969428569322e+00, -8.396869315121585e+00, -1.023202485291382e+01, -1.130646747772178e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
