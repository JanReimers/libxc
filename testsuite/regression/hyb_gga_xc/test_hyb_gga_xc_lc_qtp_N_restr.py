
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.107178051744003e+00, -4.024871787638629e+00, -3.909577357271629e+00, -3.749938435679719e+00, -3.532549363480605e+00, -3.243469715945212e+00, -2.871761842778259e+00, -2.415610173922835e+00, -1.889581055716881e+00, -1.326606336683141e+00, -7.851626170024177e-01, -4.617933488270214e-01, -3.751626262464759e-01, -2.762213939251809e-01, -1.445324294431394e-01, -3.405121898523724e-02, 8.888780353389636e-03, -3.347576840195157e-03, -9.118268895638392e-04, -1.023974860282954e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.203925189436080e+00, -5.091047128530620e+00, -4.932915304972830e+00, -4.713952687796733e+00, -4.415811175191356e+00, -4.019598936862822e+00, -3.511310963096068e+00, -2.892339680061115e+00, -2.196622294049616e+00, -1.511164718468587e+00, -9.553944304282713e-01, -6.415275307371554e-01, -5.405520222402617e-01, -4.053992203344542e-01, -2.426660762044788e-01, -1.119951929894884e-01, -3.962622057509289e-02, -4.711082894869217e-03, -1.210808957516669e-03, -1.364598120606270e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.685854161604990e-06, -3.964008348386784e-06, -4.399281937174040e-06, -5.105473221457753e-06, -6.311177443384286e-06, -8.522015447978753e-06, -1.299394914268772e-05, -2.330110940035124e-05, -5.122270968794599e-05, -1.405547283823688e-04, -4.853911790969595e-04, -2.675703849564514e-03, -4.677413494176370e-03, -5.091809612462170e-03, 8.870057237369010e-03, 2.759852309871035e-01, 4.230223655643308e+00, 5.244525491119973e+00, -6.588161601858679e-06, -1.486333712518183e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
