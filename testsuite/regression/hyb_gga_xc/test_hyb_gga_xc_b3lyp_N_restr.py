
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.521901045322691e+00, -3.456075330924951e+00, -3.363885462706220e+00, -3.236278812499529e+00, -3.062603446342240e+00, -2.831873010430186e+00, -2.535728239916821e+00, -2.173662829337304e+00, -1.759563467573691e+00, -1.323148137820197e+00, -8.943303637790468e-01, -5.813892312429397e-01, -4.998277419705086e-01, -4.200145581530491e-01, -3.074900435951973e-01, -1.928109035281597e-01, -1.088329101482755e-01, -7.396318344965259e-02, -4.471230625270830e-02, -2.959367664677375e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.400202111190748e+00, -4.309303965881400e+00, -4.181913313996320e+00, -4.005409909536425e+00, -3.764850476296500e+00, -3.444660049082456e+00, -3.032793939303970e+00, -2.528794477107173e+00, -1.957071314400493e+00, -1.385012563384852e+00, -9.245625321563994e-01, -7.075903896227299e-01, -6.315916870332260e-01, -5.063909790666965e-01, -3.511037211183978e-01, -2.145579129716357e-01, -1.095579475680577e-01, -4.000456680334483e-02, -1.483939689057971e-02, -5.273730520975053e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.932669388605006e-06, -3.160918657737279e-06, -3.519419112322406e-06, -4.104276958575013e-06, -5.111273396826151e-06, -6.982269671971077e-06, -1.084903736821494e-05, -2.009976787391289e-05, -4.700717050442340e-05, -1.476682953910482e-04, -6.920534190017270e-04, -4.558084913309866e-03, -9.115020120026907e-03, -1.686463413662664e-02, -5.054728293987272e-02, -2.050062084870616e-01, -1.602649745154707e+00, -1.268135248832185e+02, -1.215203049396449e+04, -7.225559591111583e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
