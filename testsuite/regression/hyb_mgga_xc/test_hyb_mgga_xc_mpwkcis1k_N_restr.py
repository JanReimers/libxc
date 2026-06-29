
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.600323726419983e+00, -2.551651545996639e+00, -2.483483065350430e+00, -2.389121987834060e+00, -2.260688479257130e+00, -2.090058641996498e+00, -1.871076038378687e+00, -1.603505118937299e+00, -1.298171057611939e+00, -9.785193781328574e-01, -6.652095809573095e-01, -4.407703804425777e-01, -3.826267765906657e-01, -3.132208634620526e-01, -2.284922403915395e-01, -1.478033968454473e-01, -8.380178799501131e-02, -2.177907630331166e-02, -4.419120449108820e-04, -1.470917532844155e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.275182352082388e+00, -3.207475849554890e+00, -3.112566150261170e+00, -2.981020143571524e+00, -2.801633525128787e+00, -2.562641394423032e+00, -2.254710987930506e+00, -1.876735849926388e+00, -1.445583696933062e+00, -1.011198862950806e+00, -6.694185248730675e-01, -5.503435149596894e-01, -4.953534116114330e-01, -3.900129140511990e-01, -2.621095780619717e-01, -1.488859392247052e-01, -8.378642820076129e-02, -5.670207298035309e-02, -1.632713115019811e-03, -5.463299386069566e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.379405456346049e-06, -1.512317475311013e-06, -1.723371756262754e-06, -2.072938581018133e-06, -2.687367794403819e-06, -3.860891552543542e-06, -6.374940357999375e-06, -1.267009781178344e-05, -3.204094069268026e-05, -1.094295310828528e-04, -5.405833111131619e-04, -1.733311478488782e-03, 1.592536511097514e-03, -1.645935397131209e-03, -2.388730127433401e-02, -2.140733405209366e-01, -1.696679571244784e+00, 6.342886782976402e+01, 2.907163741911771e+02, 8.077498604918072e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889727e-04, -7.514884474761300e-04, -5.670819389633517e-04, -3.667093138650231e-04, -2.392896474372747e-04, -3.792567337109324e-04, -3.116279924917578e-03, -9.069428552140619e-03, -7.607986839807014e-03, -3.996328657563524e-03, -1.338184407363442e-03, -2.179104887217502e-04, -1.169362396199223e-05, -1.639250050361012e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
