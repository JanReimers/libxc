
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lb07_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lb07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.560209033537088e+00, -3.484484468309780e+00, -3.378354489376553e+00, -3.231292826258213e+00, -3.030807939482907e+00, -2.763782651806482e+00, -2.419711095217808e+00, -1.996658328841646e+00, -1.510094583494531e+00, -1.004545713521544e+00, -5.816562536555685e-01, -3.941627289378086e-01, -3.273720911373759e-01, -2.346682281915186e-01, -1.189750709400168e-01, -2.664575606768527e-02, 9.575443673719843e-03, -3.326202648250160e-03, -9.116400452835061e-04, -1.023972337004168e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lb07_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lb07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.813536083981408e+00, -4.712775868059093e+00, -4.571580379571430e+00, -4.375978817007101e+00, -4.109431889829287e+00, -3.754676207124584e+00, -3.298186722626472e+00, -2.738525615159167e+00, -2.099246050897837e+00, -1.445837310597409e+00, -8.944586582131958e-01, -5.844926120833751e-01, -4.867142062256540e-01, -3.658885208861373e-01, -2.157614767449393e-01, -1.005820575005240e-01, -3.829759929349227e-02, -4.668275628268009e-03, -1.210435174353597e-03, -1.364593074027644e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lb07_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lb07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.311008544917937e-08, 5.891723568868904e-08, 6.839131164754361e-08, 8.472509282516801e-08, 1.152129719486837e-07, 1.790072734826091e-07, 3.363244764573936e-07, 8.273517895363366e-07, 2.967358795860770e-06, 1.746450587813501e-05, 1.554118339258821e-04, 7.512977417932516e-04, 1.462985488379340e-03, 4.172921849223740e-03, 2.493026931282791e-02, 2.925511277679758e-01, 4.235069725348803e+00, 5.244898795282879e+00, 7.435325164346733e-10, 1.884753025935274e-139]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
