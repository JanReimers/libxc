
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_golden_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_golden", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.827155393733962e+01, 9.460954003370112e+01, 8.960168822833920e+01, 8.290284785615026e+01, 7.422066105553675e+01, 6.346381003164392e+01, 5.096222696388301e+01, 3.768200086215335e+01, 2.520830747716823e+01, 1.507816484408186e+01, 7.103203952802966e+00, 2.358661178922198e+00, 1.676290978376363e+00, 1.196593536821995e+00, 6.881407642907369e-01, 3.647160152056357e-01, 2.317803121959810e-01, 1.896214775062771e-01, 1.742627370563413e-01, 1.658908164124272e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_golden_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_golden", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.449933771452167e+02, 1.389267483030470e+02, 1.306343957171058e+02, 1.195493388680875e+02, 1.051960450302224e+02, 8.743823370293036e+01, 6.684776994865283e+01, 4.507796837633508e+01, 2.493912034869791e+01, 9.906861965982284e+00, 3.399581677967456e+00, 3.204479582459007e+00, 2.557420974168881e+00, 1.539262048497918e+00, 5.748893534112663e-01, 2.856613774784345e-02, -1.561331102343844e-01, -1.818743488343137e-01, -1.739306700133565e-01, -1.658867567617859e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_golden_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_golden", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.016404107273428e-04, 2.143706238462422e-04, 2.340798970893392e-04, 2.655908593158772e-04, 3.183482840927922e-04, 4.127187025996729e-04, 5.983063542184312e-04, 1.016169957953200e-03, 2.154387592104444e-03, 6.126001551198658e-03, 2.247708977345872e-02, 5.830647131863160e-02, 8.782433539805611e-02, 1.690663118127299e-01, 5.389844951397565e-01, 3.101990576301381e+00, 3.677117677588340e+01, 1.121981454205429e+03, 1.264323382432024e+05, 9.353277941950849e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
