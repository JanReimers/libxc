
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_r2scanh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.422587616942352e+00, -4.333541638814467e+00, -4.208725712061950e+00, -4.035737257193390e+00, -3.799830694889589e+00, -3.485449810225425e+00, -3.079923358895166e+00, -2.580138214003567e+00, -2.001443179793150e+00, -1.378081480854709e+00, -7.812837173769093e-01, -5.651143426541198e-01, -5.661201786113397e-01, -4.734415195034013e-01, -3.235839429678654e-01, -1.759335026941301e-01, -6.936598589324347e-02, -1.868931819344962e-02, -2.580281941402764e-03, -1.219901178718154e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_r2scanh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.800033383493099e+00, -5.680499753163346e+00, -5.512932070939057e+00, -5.280643664561122e+00, -4.963731321080640e+00, -4.541017471309317e+00, -3.994810663833309e+00, -3.319532524309794e+00, -2.530557384045691e+00, -1.652135172753259e+00, -1.072103089721628e+00, -7.893562752444123e-01, -8.071187076948082e-01, -6.369627040495708e-01, -4.198557602216116e-01, -2.006079317830582e-01, -7.889484261995325e-02, -2.981964409957165e-02, -4.635185968067526e-03, -2.337876130353589e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scanh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.759774000477593e-06, -2.976517629900183e-06, -3.317899601625774e-06, -3.877841217336407e-06, -4.852345849914694e-06, -6.702112519128745e-06, -1.068454316236720e-05, -2.099912033854878e-05, -5.754280945313269e-05, -3.042934071257688e-04, -5.897555760955985e-04, -1.605813826161464e-03, -1.003061496749762e-02, -1.967093405502143e-02, -8.822523467317538e-02, -8.795819640723612e-01, -4.846467611328984e+00, 5.957028094000405e+00, 3.017035356403943e+02, 1.429751122487167e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scanh_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.126828967466595e-03, 4.191999577460910e-03, 4.287349744767649e-03, 4.428432604944093e-03, 4.641305335029587e-03, 4.972672370015653e-03, 5.509581582588308e-03, 6.429768035614107e-03, 8.339854282302177e-03, 1.515382391980368e-02, 8.217022636451321e-03, 6.140349398926399e-03, 3.627014884551115e-02, 3.899259707725654e-02, 5.485412047847120e-02, 9.199215279901576e-02, 4.623603994873279e-02, 2.437396801909926e-03, 1.299495680084183e-04, 4.506340731241914e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
