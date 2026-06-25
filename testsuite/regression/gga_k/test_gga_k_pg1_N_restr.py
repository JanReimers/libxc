
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_pg1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pg1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.020958381641187e+02, 9.846801544085022e+01, 9.351121325038919e+01, 8.688996049838445e+01, 7.832878170277280e+01, 6.776755702139607e+01, 5.559681839527072e+01, 4.290021899495316e+01, 3.143599346689714e+01, 2.240432101224240e+01, 1.169687885422371e+01, 2.533728521487621e+00, 1.720661680963785e+00, 1.316965915523882e+00, 9.274172906865112e-01, 7.588882431959891e-01, 7.041205877925157e-01, 6.463256685725454e-01, 6.027861181680760e-01, 5.742321716888193e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_pg1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pg1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.383535529812347e+02, 1.321590808617805e+02, 1.236769620464861e+02, 1.123062855744744e+02, 9.751465100363777e+01, 7.906648136267498e+01, 5.735601356969629e+01, 3.373875580052242e+01, 1.077299262560092e+01, -6.436305010525771e+00, -6.414102061619619e+00, 2.858227691168093e+00, 2.486689309408712e+00, 1.288783866134886e+00, 2.944455847983474e-02, -6.839791918458826e-01, -7.041201783780126e-01, -6.463256685725449e-01, -6.027861181680760e-01, -5.742321716888191e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_pg1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pg1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.412741745757394e-04, 3.652231217174990e-04, 4.027181524057584e-04, 4.636670684994644e-04, 5.682825195664212e-04, 7.626314094187481e-04, 1.167731459993564e-03, 2.164819162050828e-03, 5.251406379701731e-03, 1.761608871247019e-02, 6.900703344131147e-02, 1.095040743413390e-01, 1.415756796363316e-01, 3.366607536722369e-01, 1.428704036924787e+00, 1.043535489506060e+01, 1.272848166781701e+02, 3.883781956864947e+03, 4.376504016110852e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
