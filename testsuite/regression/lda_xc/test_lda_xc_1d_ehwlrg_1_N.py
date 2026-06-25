
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_1d_ehwlrg_1_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.087431263883459e+05, -3.475724527386322e+05, -2.753365228424618e+05, -1.970207680857422e+05, -1.218497037781263e+05, -6.115194035716624e+04, -2.275624387804794e+04, -5.514822770048449e+03, -7.195310771835682e+02, -3.814952160619553e+01, -9.455097602481009e-01, -3.502119205906032e-01, -3.093014203377028e-01, -2.425034262776950e-01, -1.337178813043721e-01, -4.630895091698252e-02, -9.666318577152487e-03, -1.092912195324245e-03, -5.364197624888860e-05, -7.925295760881837e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_1d_ehwlrg_1_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_1d_ehwlrg_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.490984495596708e+06, -1.490984495596708e+06, -1.268063607617628e+06, -1.268063607617628e+06, -1.004783566991034e+06, -1.004783566991034e+06, -7.192854249704995e+05, -7.192854249704995e+05, -4.451595220428770e+05, -4.451595220428770e+05, -2.236868223809925e+05, -2.236868223809925e+05, -8.344230694964451e+04, -8.344230694964451e+04, -2.033158236977740e+04, -2.033158236977740e+04, -2.690984019051803e+03, -2.690984019051803e+03, -1.487982321570270e+02, -1.487982321570270e+02, -3.049216097529436e+00, -3.049216097529436e+00, -4.651462861549349e-01, -4.651462861549349e-01, -4.055337161591790e-01, -4.055337161591790e-01, -3.478229887064738e-01, -3.478229887064738e-01, -2.099891910983026e-01, -2.099891910983026e-01, -7.530440955656117e-02, -7.530440955656117e-02, -1.582373725713069e-02, -1.582373725713069e-02, -1.790154255885327e-03, -1.790154255885327e-03, -8.786554145031297e-05, -8.786554145031297e-05, -1.298163445319987e-06, -1.298163445319987e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
