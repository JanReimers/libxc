
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_cap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_cap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.284167464761962e+00, -4.201931587500368e+00, -4.086777655159118e+00, -3.927426623851855e+00, -3.710643935861751e+00, -3.422882936149157e+00, -3.054157834032693e+00, -2.605077884204360e+00, -2.096459722169353e+00, -1.573042735156012e+00, -1.059967188777327e+00, -6.590730807537759e-01, -5.610456465880446e-01, -4.671932653485040e-01, -3.417772616347473e-01, -2.291060420342152e-01, -1.642016453812176e-01, -1.565892883478259e-01, -1.953506937308810e-01, -2.622869563750821e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_cap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_cap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.415880369258510e+00, -5.302091732406174e+00, -5.142556751328985e+00, -4.921375089664482e+00, -4.619603318730894e+00, -4.217192346536238e+00, -3.697762845785896e+00, -3.057655535101362e+00, -2.320624801002960e+00, -1.563660773513381e+00, -9.840245239129960e-01, -8.079240614172436e-01, -7.187726586129424e-01, -5.618426493352081e-01, -3.608600109216288e-01, -1.740113375505820e-01, -4.171870012229462e-02, 2.567439915187356e-02, 4.496957269032834e-02, 4.196277034515455e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_cap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_cap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.179702593370598e-06, -3.434394626489429e-06, -3.836049052411588e-06, -4.495341164025730e-06, -5.641343605118828e-06, -7.803178549015072e-06, -1.238492854283711e-05, -2.383616824311545e-05, -5.988913124096897e-05, -2.147762816812637e-04, -1.143325585198714e-03, -5.684428700694685e-03, -1.088090581474406e-02, -2.269337417914653e-02, -8.936685954180253e-02, -7.039573360481798e-01, -1.201339833681559e+01, -5.283280643692241e+02, -8.316052759489761e+04, -8.281456347310767e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
