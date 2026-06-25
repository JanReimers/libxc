
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbetrans_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbetrans", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.305202443360058e+00, -4.223598385822300e+00, -4.109375933828114e+00, -3.951412294963419e+00, -3.736724832931445e+00, -3.452183519319980e+00, -3.088493925551791e+00, -2.647302805835086e+00, -2.150044510573834e+00, -1.635774651591339e+00, -1.108587455620012e+00, -6.652179322198888e-01, -5.628607800725496e-01, -4.729426867367610e-01, -3.528757835764932e-01, -2.399191612161579e-01, -1.213277724660830e-01, -4.209807178705972e-02, -8.817945613585638e-03, -9.755393903977053e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbetrans_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbetrans", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.371613911220830e+00, -5.256770548243994e+00, -5.095710311191556e+00, -4.872323428709165e+00, -4.567376017268775e+00, -4.160463757524159e+00, -3.634993001918572e+00, -2.988330360947844e+00, -2.251289640077672e+00, -1.524912162239069e+00, -9.776424203599463e-01, -7.962213138671954e-01, -7.147795363739702e-01, -5.515674910521583e-01, -3.496925491562513e-01, -1.948435172118886e-01, -1.392041168092839e-01, -5.478668521529226e-02, -1.174378409202183e-02, -1.300700015919667e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbetrans_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbetrans", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.955608228905409e-06, -4.282584608406923e-06, -4.799535300051128e-06, -5.651039818166273e-06, -7.138063338640801e-06, -9.959561557061250e-06, -1.597528427115805e-05, -3.103807419633887e-05, -7.765211171729163e-05, -2.640272930731463e-04, -1.332987458573071e-03, -7.280937079936445e-03, -1.326352090503222e-02, -2.935892228531617e-02, -1.138331277606217e-01, -6.696081044251933e-01, -1.529749248000863e+00, -3.028718476662738e+00, -3.669270746881245e+00, -4.053477784758054e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
