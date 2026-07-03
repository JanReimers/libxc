
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_x3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_x3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.440274633556235e+00, -3.375959725903857e+00, -3.285885914666067e+00, -3.161208379667168e+00, -2.991519274697040e+00, -2.766081998297604e+00, -2.476718716826177e+00, -2.122894018054947e+00, -1.718025685419811e+00, -1.290721814495887e+00, -8.709718612326666e-01, -5.667797454255895e-01, -4.871447602854392e-01, -4.089985132897050e-01, -2.985324003685483e-01, -1.851028028314206e-01, -9.925117799341046e-02, -5.885468789660256e-02, -3.389180361662500e-02, -2.230799875654183e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_x3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_x3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.297350464997894e+00, -4.208543149875304e+00, -4.084086389199186e+00, -3.911655972917724e+00, -3.676665541819748e+00, -3.363928871828228e+00, -2.961751100786836e+00, -2.469869363944073e+00, -1.912624256277785e+00, -1.356878343365093e+00, -9.084099663188222e-01, -6.905263078646635e-01, -6.160466998931314e-01, -4.940841117719244e-01, -3.433295378852394e-01, -2.126274034629127e-01, -1.189484455014767e-01, -3.990430086137089e-02, -1.152428084330331e-02, -3.993221909004491e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_x3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_x3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.880397953129472e-06, -3.104288176761457e-06, -3.455877840261242e-06, -4.029300020745475e-06, -5.016166084180209e-06, -6.848403769227171e-06, -1.063011199986087e-05, -1.965425877239801e-05, -4.575352547016875e-05, -1.420287485628235e-04, -6.551142789620014e-04, -4.422276399582272e-03, -8.859847100203412e-03, -1.624401417308549e-02, -4.730565783124310e-02, -1.631226544011904e-01, -7.487999202488371e-02, -8.177739859368857e+01, -9.138657078494007e+03, -5.443088754649423e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
