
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.837553672018063e-01, -2.770456661446600e-01, -2.672311718774523e-01, -2.527624761374391e-01, -2.312711109496965e-01, -1.994278759186440e-01, -1.537831971935147e-01, -9.120490449961202e-02, 8.075603019801120e-03, 1.349393255066773e-01, 5.567406940174735e-02, -1.599553313943354e-01, -3.947759852641842e-02, -3.186180814889936e-02, 1.968351431974549e-02, -1.012766339393678e-03, -2.611655286247880e-01, -2.250468569369507e-01, -6.918913114951256e-02, -9.418792751935403e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.302863832693400e-01, -4.323438342943571e-01, -4.351003347495942e-01, -4.380762086313518e-01, -4.387152029755647e-01, -4.289526525807851e-01, -3.956443665350155e-01, -3.629760621619528e-01, -4.128820360608922e-01, -1.980535930295128e-01, 1.682063498710895e-01, 1.489999247436513e-02, -2.202248801024011e-02, -1.055564469065587e-01, -1.630947572501024e-01, 1.223021525809918e-01, -1.209970221370493e-02, -2.507886580819381e-01, -8.848386300860639e-02, -1.238905051957279e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.228701349244803e-06, -2.285508781698254e-06, -2.373727528137508e-06, -2.513944195833581e-06, -2.739751723698204e-06, -3.086084482104395e-06, -3.429697898937986e-06, -2.255966090261957e-06, 1.159906416736102e-05, 1.082030838204063e-04, 1.044127401603591e-03, 2.877323396050224e-02, 2.208537216343741e-03, 6.981690909491626e-03, 1.785135188436858e-01, 1.186548815849917e+00, 9.608513110147821e-01, 6.516444886229457e-02, 8.979288604110272e-04, 1.329100238932359e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.768754875032211e-03, 7.831711970933537e-03, 7.941080120874845e-03, 8.117975123904967e-03, 8.354042522010883e-03, 8.507837154866931e-03, 8.198178844543569e-03, 7.628185542866274e-03, 8.543596753248176e-03, 2.308274836448745e-03, -1.519301802344484e-02, -4.620702167438379e-02, -1.109626297201631e-02, 3.032653278416859e-02, 3.256876392534370e-03, -2.295941418983684e-01, -2.419718998983708e-01, -2.491705268553942e-02, -3.956277968871394e-04, -7.506485572836786e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
