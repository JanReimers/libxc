
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cqtp25_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.103550685021565e+00, -2.062585401308572e+00, -2.005193468691103e+00, -1.925711461820534e+00, -1.817444016531945e+00, -1.673407031674418e+00, -1.488070592133068e+00, -1.260376904134037e+00, -9.973039344468497e-01, -7.146760134474395e-01, -4.402577221419507e-01, -2.731190679287072e-01, -2.276697534587649e-01, -1.752812761153304e-01, -1.030509919093255e-01, -3.661520930192391e-02, -5.091335517884869e-03, -6.804560598311271e-03, -1.913417035007900e-03, -2.431312754375819e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cqtp25_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.648815255268574e+00, -2.592675416151222e+00, -2.514017457635751e+00, -2.405078039173917e+00, -2.256698031844265e+00, -2.059414091936735e+00, -1.806132641678327e+00, -1.497323269926716e+00, -1.149554123522168e+00, -8.059702669907189e-01, -5.261130946901199e-01, -3.662000835844661e-01, -3.144426990744585e-01, -2.441591648610025e-01, -1.582526942888924e-01, -8.467115954216502e-02, -3.582853449060931e-02, -8.772866583190318e-03, -2.485004703757695e-03, -3.213995638896556e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cqtp25_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.842521667985944e-06, -1.981976156871667e-06, -2.200275964997131e-06, -2.554621696371237e-06, -3.160055961994434e-06, -4.271468152149359e-06, -6.523561063537223e-06, -1.172932384385113e-05, -2.590014782541227e-05, -7.161357303856351e-05, -2.510083774916986e-04, -1.434407188511969e-03, -2.554640852689258e-03, -2.902176399375124e-03, 4.433737000392814e-03, 1.600397919684740e-01, 2.493814073503536e+00, 3.093125521941194e+00, -5.578657117480728e-06, -1.258556493468008e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
