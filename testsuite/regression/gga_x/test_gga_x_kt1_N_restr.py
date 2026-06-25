
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_kt1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.424659786898423e+00, -4.345434188208812e+00, -4.234711655048001e+00, -4.081954418825681e+00, -3.875139407919789e+00, -3.602796581712830e+00, -3.258695944148079e+00, -2.850486929715335e+00, -2.410828035206176e+00, -1.980431518414021e+00, -1.363849868413221e+00, -6.748424162088668e-01, -5.628768406023167e-01, -4.615794793913782e-01, -3.107425515549777e-01, -1.694649207737499e-01, -7.357717716623469e-02, -2.349790068506600e-02, -4.863881371189297e-03, -5.377875833868841e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_kt1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.201867353397184e+00, -5.083263815260824e+00, -4.916636445433499e+00, -4.684893363330358e+00, -4.367142588135979e+00, -3.939998464048758e+00, -3.381077709702255e+00, -2.675644905903489e+00, -1.829952774230132e+00, -9.370914013712575e-01, -5.667664390858332e-01, -7.985096078434583e-01, -7.222607098331727e-01, -5.796311510981930e-01, -3.985554646555139e-01, -2.231522922544877e-01, -9.788162894628061e-02, -3.132387758398894e-02, -6.485120068651648e-03, -7.170500402387018e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_kt1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.486896233558249e-06, -8.123493932270469e-06, -9.133979291797014e-06, -1.080855858569179e-05, -1.376081672696685e-05, -1.944900264058567e-05, -3.189649328667271e-05, -6.456436882259879e-05, -1.751976267951196e-04, -6.935090760456779e-04, -3.543060511977898e-03, -9.692930909467191e-03, -1.355396851015260e-02, -1.991125717494061e-02, -2.707608153296034e-02, -2.968914475734627e-02, -2.998838308478582e-02, -2.999987811421455e-02, -2.999999977606352e-02, -2.999999999996653e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
