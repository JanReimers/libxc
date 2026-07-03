
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbeloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.668228712336131e-02, -7.560176138806078e-02, -7.404111647964468e-02, -7.178147570883518e-02, -6.849610290353098e-02, -6.368526119260992e-02, -5.655769992262306e-02, -4.583589026355457e-02, -2.988070447993098e-02, -1.126331088354743e-02, -4.503503199738385e-03, -4.579194656486898e-02, -5.564759684198278e-02, -3.730827273416128e-02, -1.288710725104904e-02, -1.179922549726840e-03, -1.751587683667191e-05, -2.508346350765800e-08, -1.314569546967403e-12, -5.963111948670274e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbeloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.429067848929483e-01, -1.423035672633190e-01, -1.414422358481127e-01, -1.402167666720240e-01, -1.384818405325817e-01, -1.360368060941672e-01, -1.325578058978736e-01, -1.270882581992033e-01, -1.141173348457031e-01, -7.126759973834901e-02, -3.689817807938608e-02, -1.030557819047044e-01, -8.433820816470296e-02, -9.577047333504440e-02, -6.961708313067284e-02, -1.034792258936164e-02, -1.810746276234621e-04, -2.734249596299274e-07, -1.466704755033324e-11, -6.214510835167920e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbeloc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.846476049178749e-07, 7.350726599570993e-07, 8.141997941826029e-07, 9.431959691553534e-07, 1.165353108014908e-06, 1.579284311158180e-06, 2.441525824879242e-06, 4.525704396287428e-06, 1.029719054749641e-05, 2.327552463220329e-05, 8.341280743729527e-05, 4.291995129128401e-03, 8.564271474265006e-03, 2.071337780018812e-02, 5.452847979700167e-02, 5.194401592790832e-02, 1.173862653640147e-02, 5.893332107311615e-04, 3.798652341890614e-06, 1.324833599979721e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
