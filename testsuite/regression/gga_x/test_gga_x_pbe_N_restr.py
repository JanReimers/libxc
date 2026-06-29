
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303465370005826e+00, -4.221751040152877e+00, -4.107359584618374e+00, -3.949129752940184e+00, -3.734006474306124e+00, -3.448712001496324e+00, -3.083622048240846e+00, -2.639580419735368e+00, -2.136055810676289e+00, -1.609600834163063e+00, -1.082696369817872e+00, -6.644479715386727e-01, -5.627473422354771e-01, -4.720754774540962e-01, -3.492476622815412e-01, -2.286348313253200e-01, -1.207835351923150e-01, -4.187677949014100e-02, -8.769442268893956e-03, -9.701617071056944e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379093129866168e+00, -5.264670723394534e+00, -5.104251941212826e+00, -4.881866870677399e+00, -4.578538975567787e+00, -4.174371317684204e+00, -3.653844533186242e+00, -3.016700325144817e+00, -2.298392867110720e+00, -1.600228410813913e+00, -1.044793908951196e+00, -7.992730147569334e-01, -7.153009281948202e-01, -5.548829717441767e-01, -3.611011816958036e-01, -2.158505578456021e-01, -1.361093552854844e-01, -5.452649052429739e-02, -1.167947240950978e-02, -1.293530283543515e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.850506364390367e-06, -4.164136689085135e-06, -4.658974152382801e-06, -5.471524512341850e-06, -6.883670439766943e-06, -9.542307789272066e-06, -1.513691506319217e-05, -2.882138013975522e-05, -6.935555763038404e-05, -2.196761833380943e-04, -1.062186780965607e-03, -6.953680213108550e-03, -1.301362653411861e-02, -2.769755219404154e-02, -9.852503614609462e-02, -4.765532645273432e-01, -1.690349595816809e+00, -2.950161759603987e+00, -3.571405998112900e+00, -3.945220307424167e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
