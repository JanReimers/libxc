
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3lyps_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyps", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.730050920339359e+00, -3.660020577875696e+00, -3.561938104439299e+00, -3.426166863765162e+00, -3.241362415321972e+00, -2.995812644880117e+00, -2.680581233141785e+00, -2.295070621615976e+00, -1.854069761485520e+00, -1.389855890730602e+00, -9.375806167697776e-01, -6.128664553390791e-01, -5.272875220620258e-01, -4.420886571561617e-01, -3.224883856813961e-01, -2.011801916828119e-01, -1.125034744456680e-01, -7.513782886006638e-02, -4.495549825528275e-02, -2.962056602328271e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3lyps_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyps", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.677735277879639e+00, -4.581230961815725e+00, -4.445983502973759e+00, -4.258593977890603e+00, -4.003195768269474e+00, -3.663246228349030e+00, -3.225931263603921e+00, -2.690671533478735e+00, -2.083079706282932e+00, -1.473956233932059e+00, -9.822295361440401e-01, -7.495600217509157e-01, -6.682047271552489e-01, -5.358231110708467e-01, -3.711015105666630e-01, -2.257169638445053e-01, -1.144520332979144e-01, -4.157076068389649e-02, -1.516365289401231e-02, -5.309583022987016e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3lyps_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyps", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.932669388605007e-06, -3.160918657737278e-06, -3.519419112322406e-06, -4.104276958575015e-06, -5.111273396826152e-06, -6.982269671971077e-06, -1.084903736821494e-05, -2.009976787391289e-05, -4.700717050442343e-05, -1.476682953910482e-04, -6.920534190017270e-04, -4.558084913309869e-03, -9.115020120026908e-03, -1.686463413662664e-02, -5.054728293987275e-02, -2.050062084870618e-01, -1.602649745154709e+00, -1.268135248832186e+02, -1.215203049396449e+04, -7.225559591111586e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
