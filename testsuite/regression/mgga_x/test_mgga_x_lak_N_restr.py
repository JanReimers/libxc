
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_lak_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884871346561371e+00, -4.786000272678241e+00, -4.647418830209312e+00, -4.455365889241565e+00, -4.193491705697017e+00, -3.844576671390768e+00, -3.394678408458163e+00, -2.840659451036709e+00, -2.200321072647273e+00, -1.505337640616602e+00, -7.456202254804262e-01, -5.161398678853715e-01, -5.758932067725383e-01, -4.932643837113975e-01, -3.317512504166502e-01, -1.686057421780208e-01, -5.928832745252437e-02, -1.969823033271732e-02, -2.784750357147456e-03, -1.281202310879913e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_lak_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.456192504624033e+00, -6.323474100757242e+00, -6.137392185498644e+00, -5.879384344358511e+00, -5.527302901875031e+00, -5.057597228960439e+00, -4.450593192367222e+00, -3.699450941448712e+00, -2.814324601494268e+00, -1.722129561877976e+00, -1.043982357519731e+00, -7.464831701535763e-01, -9.047230450542538e-01, -6.723099727269310e-01, -3.992827977877385e-01, -1.129485344149049e-01, -4.754515012113547e-02, -2.896085973799502e-02, -4.980543269648948e-03, -2.468737131681850e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lak_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.839357830806576e-06, -1.997414835907945e-06, -2.248986448575508e-06, -2.667645311926771e-06, -3.410557490139356e-06, -4.856555150057893e-06, -8.074863402251974e-06, -1.687651563487947e-05, -5.275748730622995e-05, -4.575325079755831e-04, -7.067110531193575e-04, 5.397195279996603e-04, -2.106132243892855e-02, -4.977429611875017e-02, -2.315548804838967e-01, -2.422241971114361e+00, -5.762985082411409e+00, 5.882684657065147e+00, 3.451078068882975e+02, 1.607893727547948e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lak_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.793729320737690e-03, 2.857972281359008e-03, 2.953342897060881e-03, 3.096858893349335e-03, 3.316949799544005e-03, 3.663271817530078e-03, 4.228593512864046e-03, 5.228603732238261e-03, 7.646973556936862e-03, 2.231027004934110e-02, 9.907881000570181e-03, 4.492830203309653e-03, 7.708437116433814e-02, 8.685163696576598e-02, 1.257637092072807e-01, 2.323802824911702e-01, 4.124194713972650e-02, 7.493861267667591e-05, 8.988714279647423e-09, 1.743842140647923e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
