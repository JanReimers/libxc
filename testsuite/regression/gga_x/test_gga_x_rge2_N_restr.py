
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_rge2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.245409503328479e+00, -4.162847635871787e+00, -4.047237465104459e+00, -3.887257449453404e+00, -3.669630275451604e+00, -3.380793282127596e+00, -3.010859329215378e+00, -2.560924112405406e+00, -2.053407089298735e+00, -1.536203703737491e+00, -1.034367653637303e+00, -6.505932997352970e-01, -5.570560698558534e-01, -4.602606746671655e-01, -3.341769756890847e-01, -2.223521434469148e-01, -1.255034859925830e-01, -4.233843617446986e-02, -8.774347836107917e-03, -9.701687040849504e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_rge2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.441037750119996e+00, -5.326898931459873e+00, -5.166814604318016e+00, -4.944745827902977e+00, -4.641490037136000e+00, -4.236493354861340e+00, -3.712365827780104e+00, -3.063497365749467e+00, -2.311175808767691e+00, -1.539813414285751e+00, -9.678165731650793e-01, -8.115105071300986e-01, -7.217931213046658e-01, -5.638645700223532e-01, -3.574024828817873e-01, -1.820457909690118e-01, -1.396782082995543e-01, -5.622895041463317e-02, -1.169902594288318e-02, -1.293558270203892e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_rge2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.355281416452163e-06, -2.555243288384325e-06, -2.872554944022705e-06, -3.398158956169092e-06, -4.324058416881994e-06, -6.105450777287780e-06, -9.992456519903727e-06, -2.012623413404301e-05, -5.383851453000038e-05, -2.046069242910643e-04, -1.095583894243615e-03, -4.489381827975102e-03, -7.782537276365718e-03, -1.850800687843064e-02, -8.307614966129724e-02, -6.127137727784995e-01, -1.875035665451507e+00, -5.009217662356824e-01, -2.845335680131010e-02, -4.037085536366100e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
