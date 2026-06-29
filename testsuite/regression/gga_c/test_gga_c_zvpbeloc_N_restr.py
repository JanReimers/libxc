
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.668228712336131e-02, -7.560176138806078e-02, -7.404111647964465e-02, -7.178147570883517e-02, -6.849610290353098e-02, -6.368526119260989e-02, -5.655769992262304e-02, -4.583589026355457e-02, -2.988070447993099e-02, -1.126331088354746e-02, -4.503503199738385e-03, -4.579194656486899e-02, -5.564759684198278e-02, -3.730827273416130e-02, -1.288710725104906e-02, -1.179922549726847e-03, -1.751587683666844e-05, -2.508346350765800e-08, -1.314570414329141e-12, -6.505213034913027e-19]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.429067848929483e-01, -1.423035672633191e-01, -1.414422358481127e-01, -1.402167666720240e-01, -1.384818405325818e-01, -1.360368060941672e-01, -1.325578058978735e-01, -1.270882581992033e-01, -1.141173348457032e-01, -7.126759973834905e-02, -3.689817807938613e-02, -1.030557819047045e-01, -8.433820816470296e-02, -9.577047333504443e-02, -6.961708313067293e-02, -1.034792258936164e-02, -1.810746276234316e-04, -2.734249596474904e-07, -1.466705178907632e-11, -6.532918976486579e-18]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.846476049178750e-07, 7.350726599570996e-07, 8.141997941826031e-07, 9.431959691553533e-07, 1.165353108014909e-06, 1.579284311158180e-06, 2.441525824879241e-06, 4.525704396287427e-06, 1.029719054749641e-05, 2.327552463220330e-05, 8.341280743729524e-05, 4.291995129128399e-03, 8.564271474265008e-03, 2.071337780018812e-02, 5.452847979700172e-02, 5.194401592790842e-02, 1.173862653639827e-02, 5.893332107924852e-04, 3.798654287871682e-06, 1.135571657125475e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
