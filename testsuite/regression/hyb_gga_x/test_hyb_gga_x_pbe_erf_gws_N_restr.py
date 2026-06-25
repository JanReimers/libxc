
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_pbe_erf_gws_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.026994437218133e+00, -3.945342803927854e+00, -3.831037900944666e+00, -3.672923739487070e+00, -3.457944228801050e+00, -3.172794810553787e+00, -2.807731895585802e+00, -2.363152825148120e+00, -1.856971100820166e+00, -1.322090211050163e+00, -7.925521800477625e-01, -4.184631247188358e-01, -3.276228094873458e-01, -2.397084282763588e-01, -1.224242079317646e-01, -2.981037075147766e-02, -2.919181155893135e-03, -1.005282818248163e-04, -8.970660180569612e-07, -1.212901580281747e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_pbe_erf_gws_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.104686809056560e+00, -4.990560745117343e+00, -4.830592890125831e+00, -4.608911290807872e+00, -4.306720971274936e+00, -3.904489376004347e+00, -3.387497538742677e+00, -2.757388873094914e+00, -2.053980962894520e+00, -1.382851332766538e+00, -8.441250356958832e-01, -5.630073629554452e-01, -4.753545266021961e-01, -3.373832188070248e-01, -1.801522921175308e-01, -5.416588348600882e-02, -5.733455058807374e-03, -2.006691999400971e-04, -1.793983126639794e-06, -2.425800698591937e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_pbe_erf_gws_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_pbe_erf_gws", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.806794066471601e-06, -4.114544222881370e-06, -4.599537295774926e-06, -5.394481108865002e-06, -6.772021443400411e-06, -9.352877185483526e-06, -1.473637379201295e-05, -2.767901060445988e-05, -6.458949668777209e-05, -1.899786068611501e-04, -8.074149647245349e-04, -5.156609503394616e-03, -9.017343271624075e-03, -1.551830837252306e-02, -3.045194148660314e-02, -2.149334374846518e-02, -1.451689493918708e-06, -2.443739588585234e-54, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
