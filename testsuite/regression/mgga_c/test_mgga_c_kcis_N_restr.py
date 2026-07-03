
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.883139050398645e-02, -4.837649744319865e-02, -4.771966427662810e-02, -4.676985038538704e-02, -4.539402440355116e-02, -4.339868405722161e-02, -4.051082094962792e-02, -3.639186391777506e-02, -3.083831038741475e-02, -2.468024727554025e-02, -2.334961979565204e-02, -4.640461113201682e-02, -4.924227324568179e-02, -3.295941322326852e-02, -2.142671694469868e-02, -1.113209158052190e-02, -3.794796855997337e-03, -7.465307183491240e-04, -3.675887426133908e-05, -4.763967348792763e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.021801522438353e-01, -1.015255777242326e-01, -1.005855461066246e-01, -9.923437962695716e-02, -9.728640527520407e-02, -9.445617928631322e-02, -9.027517666033669e-02, -8.393263151396192e-02, -7.423739062008303e-02, -6.153687499435266e-02, -5.689031747006831e-02, -7.750663581745176e-02, -7.376808094543982e-02, -6.107615587586692e-02, -4.669076728699165e-02, -2.940745769267976e-02, -1.099245734732435e-02, -2.730603926052634e-03, -1.408060786548616e-04, -1.841021629777412e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.077587319187197e-06, 1.136479104493400e-06, 1.226809264056253e-06, 1.369237864384022e-06, 1.602774115623841e-06, 2.007385707183180e-06, 2.764326017540599e-06, 4.338207470921912e-06, 8.136755259042264e-06, 2.019509458907032e-05, 1.073940692028226e-04, 2.518303526990266e-03, 1.011030825141672e-02, 1.497801147415358e-02, 3.327830784220693e-02, 1.219386245545985e-01, 6.001574584703945e-01, 5.003026263759325e+00, 3.159889623379386e+01, 3.222423830916700e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889727e-04, -7.514884474761300e-04, -5.670819389633517e-04, -3.667093138650231e-04, -2.392896474372747e-04, -3.792567337109324e-04, -3.116279924917578e-03, -9.069428552140621e-03, -7.607986839807014e-03, -3.996328657563526e-03, -1.338184407363442e-03, -2.179104887217502e-04, -1.169362396199223e-05, -1.639250050361011e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
