
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_k_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.055608022976873e+00, -7.824404782519890e-01, -2.464726178097618e-01, -9.608284010478127e-02, -4.855045879805440e-02, -9.781651056206030e-03, -1.593245336547453e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_k_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.241596669354130e+00, -1.242321804592330e+00, -8.566379458992542e-01, -8.569962147908061e-01, -3.227941043340930e-01, -3.230129651697842e-01, -1.224334445241484e-01, -2.200654682540063e-01, -5.242540875666599e-02, -1.311160925659925e-01, -1.278174650523134e-02, -1.294761624589804e-02, -1.530780758095736e-04, -3.793159986130154e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_k_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.501300047410511e-04, 0.000000000000000e+00, -2.495558491077037e-04, -9.193547015085400e-04, 0.000000000000000e+00, -9.174974057946770e-04, -3.162157327839456e-03, 0.000000000000000e+00, -2.968292378270259e-03, -1.805264855540130e+00, 0.000000000000000e+00, -3.836040075586995e+01, -2.789975620801081e+01, 0.000000000000000e+00, -4.595715103532568e+03, 1.472401483072960e-01, 0.000000000000000e+00, 7.775212441568558e-02, 2.089000905071807e+00, 0.000000000000000e+00, -8.043619072180276e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
