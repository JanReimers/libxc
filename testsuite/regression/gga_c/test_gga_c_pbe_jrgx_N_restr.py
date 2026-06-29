
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_jrgx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.790506654625695e-02, -7.690382444729618e-02, -7.546541250456991e-02, -7.339986421807622e-02, -7.043566322562195e-02, -6.618697104554275e-02, -6.011645356171062e-02, -5.153344236118897e-02, -3.986352216447146e-02, -2.634976533790567e-02, -2.066362891874372e-02, -5.128123089397864e-02, -5.701203112303977e-02, -4.432011792704516e-02, -2.793717868099772e-02, -1.038827690261639e-02, -1.015076536339608e-03, -1.279619540083335e-05, -1.313900853177827e-08, -4.219248106278328e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_jrgx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.397764128341351e-01, -1.389942226148869e-01, -1.378606345386421e-01, -1.362117872322446e-01, -1.337997397968629e-01, -1.302382723623173e-01, -1.248960907853325e-01, -1.166631056986301e-01, -1.034761018559387e-01, -8.298355746277614e-02, -7.044587995985174e-02, -8.810140167275302e-02, -7.950809457424877e-02, -7.854820075901368e-02, -6.811974446038095e-02, -3.954354800505586e-02, -5.674584873291183e-03, -8.120051248467081e-05, -8.582356428382323e-08, -2.791120430436266e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_jrgx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_jrgx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.410529165743506e-07, 6.859052664171219e-07, 7.557941382587550e-07, 8.685162313247734e-07, 1.059449508007848e-06, 1.405996709183087e-06, 2.098616818649406e-06, 3.677539095146090e-06, 7.956457848725180e-06, 2.272806000613396e-05, 1.322883872906665e-04, 2.640786970650511e-03, 6.194766549475157e-03, 1.131834297124487e-02, 3.609970837009097e-02, 1.536333517607375e-01, 3.126523960308973e-01, 1.508855485131734e-01, 1.905961204085031e-02, 4.757773652532310e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
