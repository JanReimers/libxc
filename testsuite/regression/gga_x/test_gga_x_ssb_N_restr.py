
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ssb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.488071070962428e+00, -4.400380137257291e+00, -4.277903712322132e+00, -4.109140328844518e+00, -3.881240392062244e+00, -3.582756401735004e+00, -3.209821708192502e+00, -2.775732207690641e+00, -2.313483229409053e+00, -1.845691865262085e+00, -1.265890769759604e+00, -6.813409442436625e-01, -5.852056265401526e-01, -4.755074054155378e-01, -3.465597171914510e-01, -2.225473094449914e-01, -1.181257200720498e-01, -4.171568120005104e-02, -8.767799959277921e-03, -9.701600531300202e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ssb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.786267630902468e+00, -5.653085195854128e+00, -5.464693322774178e+00, -5.200020340200883e+00, -4.831815587695512e+00, -4.327592673357759e+00, -3.658776992642974e+00, -2.838532484685489e+00, -1.984978522769607e+00, -1.241870574572669e+00, -7.999230320485629e-01, -8.409985348700406e-01, -7.855610171275489e-01, -5.775886922105233e-01, -3.571267462058189e-01, -2.134388064147801e-01, -1.290035806353589e-01, -5.390512898976434e-02, -1.167283201787857e-02, -1.293521723268640e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ssb_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ssb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.123040595889145e-06, -2.447397075480736e-06, -2.994253423898459e-06, -3.977584944483643e-06, -5.905017735875239e-06, -1.011907341861452e-05, -2.054635300942553e-05, -4.947193348790594e-05, -1.389647688404367e-04, -4.939306441073971e-04, -2.453079190188999e-03, -6.072401761901496e-03, 6.745479226782595e-04, -2.374486491971791e-02, -1.040391901980706e-01, -4.521919727487149e-01, -1.938129167946766e+00, -3.872622711923963e+00, -4.789488538952336e+00, -5.295201494221559e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
