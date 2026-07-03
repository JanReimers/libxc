
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.837553672018063e-01, -2.770456661446599e-01, -2.672311718774523e-01, -2.527624761374392e-01, -2.312711109496965e-01, -1.994278759186440e-01, -1.537831971935147e-01, -9.120490449961204e-02, 8.075603019801092e-03, 1.349393255066773e-01, 5.567406940174735e-02, -1.599553313943354e-01, -3.947759852641842e-02, -3.186180814889934e-02, 1.968351431974552e-02, -1.012766339393512e-03, -2.611655286247879e-01, -2.250468569369505e-01, -6.918913114951258e-02, -9.418792751935409e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.302863832693404e-01, -4.323438342943567e-01, -4.351003347495943e-01, -4.380762086313519e-01, -4.387152029755647e-01, -4.289526525807852e-01, -3.956443665350153e-01, -3.629760621619528e-01, -4.128820360608927e-01, -1.980535930295126e-01, 1.682063498710892e-01, 1.489999247436541e-02, -2.202248801024006e-02, -1.055564469065587e-01, -1.630947572501024e-01, 1.223021525809914e-01, -1.209970221370282e-02, -2.507886580819371e-01, -8.848386300860631e-02, -1.238905051957276e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.228701349244802e-06, -2.285508781698256e-06, -2.373727528137506e-06, -2.513944195833580e-06, -2.739751723698205e-06, -3.086084482104395e-06, -3.429697898937985e-06, -2.255966090261957e-06, 1.159906416736102e-05, 1.082030838204064e-04, 1.044127401603591e-03, 2.877323396050225e-02, 2.208537216343741e-03, 6.981690909491638e-03, 1.785135188436859e-01, 1.186548815849919e+00, 9.608513110147958e-01, 6.516444886234937e-02, 8.979288607004842e-04, 1.329101074683091e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_sx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.768754875032218e-03, 7.831711970933538e-03, 7.941080120874834e-03, 8.117975123904969e-03, 8.354042522010881e-03, 8.507837154866929e-03, 8.198178844543564e-03, 7.628185542866273e-03, 8.543596753248173e-03, 2.308274836448750e-03, -1.519301802344482e-02, -4.620702167438377e-02, -1.109626297201630e-02, 3.032653278416863e-02, 3.256876392534311e-03, -2.295941418983685e-01, -2.419718998983729e-01, -2.491705268554032e-02, -3.956277968876218e-04, -7.506485572984404e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
