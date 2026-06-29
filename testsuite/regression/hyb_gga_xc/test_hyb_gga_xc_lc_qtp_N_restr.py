
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_qtp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_qtp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.107178051744004e+00, -4.024871787638630e+00, -3.909577357271630e+00, -3.749938435679720e+00, -3.532549363480606e+00, -3.243469715945212e+00, -2.871761842778259e+00, -2.415610173922836e+00, -1.889581055716881e+00, -1.326606336683141e+00, -7.851626170024180e-01, -4.617933488270214e-01, -3.751626262464758e-01, -2.762213939251810e-01, -1.445324294431393e-01, -3.405121898523723e-02, 8.888780353389636e-03, -3.347576840195157e-03, -9.118268895638392e-04, -1.023974860282954e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_qtp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_qtp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.203925189436081e+00, -5.091047128530622e+00, -4.932915304972831e+00, -4.713952687796735e+00, -4.415811175191357e+00, -4.019598936862822e+00, -3.511310963096069e+00, -2.892339680061115e+00, -2.196622294049617e+00, -1.511164718468587e+00, -9.553944304282717e-01, -6.415275307371554e-01, -5.405520222402614e-01, -4.053992203344542e-01, -2.426660762044787e-01, -1.119951929894884e-01, -3.962622057509291e-02, -4.711082894869215e-03, -1.210808957516669e-03, -1.364598120606270e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_qtp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_qtp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.685854161604991e-06, -3.964008348386784e-06, -4.399281937174041e-06, -5.105473221457754e-06, -6.311177443384287e-06, -8.522015447978750e-06, -1.299394914268772e-05, -2.330110940035125e-05, -5.122270968794596e-05, -1.405547283823688e-04, -4.853911790969599e-04, -2.675703849564515e-03, -4.677413494176367e-03, -5.091809612462170e-03, 8.870057237369014e-03, 2.759852309871035e-01, 4.230223655643308e+00, 5.244525491119973e+00, -6.588161601758929e-06, -1.486333698710895e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
