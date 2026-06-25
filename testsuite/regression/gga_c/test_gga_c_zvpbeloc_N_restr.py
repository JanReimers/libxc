
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_zvpbeloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.668228712336131e-02, -7.560176138806080e-02, -7.404111647964466e-02, -7.178147570883514e-02, -6.849610290353095e-02, -6.368526119260989e-02, -5.655769992262304e-02, -4.583589026355454e-02, -2.988070447993098e-02, -1.126331088354744e-02, -4.503503199738385e-03, -4.579194656486898e-02, -5.564759684198278e-02, -3.730827273416130e-02, -1.288710725104904e-02, -1.179922549726854e-03, -1.751587683666150e-05, -2.508346350592328e-08, -1.314569980648272e-12, -5.421010862427522e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_zvpbeloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.429067848929483e-01, -1.423035672633191e-01, -1.414422358481127e-01, -1.402167666720240e-01, -1.384818405325817e-01, -1.360368060941672e-01, -1.325578058978735e-01, -1.270882581992033e-01, -1.141173348457031e-01, -7.126759973834909e-02, -3.689817807938613e-02, -1.030557819047044e-01, -8.433820816470296e-02, -9.577047333504446e-02, -6.961708313067286e-02, -1.034792258936166e-02, -1.810746276234316e-04, -2.734249596089827e-07, -1.466704265880439e-11, -4.766987215749024e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_zvpbeloc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.846476049178753e-07, 7.350726599570995e-07, 8.141997941826032e-07, 9.431959691553535e-07, 1.165353108014908e-06, 1.579284311158180e-06, 2.441525824879240e-06, 4.525704396287428e-06, 1.029719054749642e-05, 2.327552463220330e-05, 8.341280743729530e-05, 4.291995129128400e-03, 8.564271474265004e-03, 2.071337780018812e-02, 5.452847979700173e-02, 5.194401592790825e-02, 1.173862653639987e-02, 5.893332106698376e-04, 3.798654287871682e-06, 9.463097142712289e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
