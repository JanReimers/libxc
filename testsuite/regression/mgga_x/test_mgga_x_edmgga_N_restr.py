
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_edmgga_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_edmgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.384346812988560e+00, -3.371978599961615e+00, -3.361104538671570e+00, -3.352110113838448e+00, -3.327574577943529e+00, -3.231337279809769e+00, -3.003860083246993e+00, -2.643185261497988e+00, -2.194090052003064e+00, -1.715992769375618e+00, -1.202980398907660e+00, -6.675164229232720e-01, -5.308357876522075e-01, -4.676591854455976e-01, -3.651254635865205e-01, -2.617194745436224e-01, -1.735402043273898e-01, -1.079991986282106e-01, -6.832034291723958e-02, -4.605813122920925e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_edmgga_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_edmgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.717435948533069e+00, -4.811537947462037e+00, -4.960161337699871e+00, -5.137223333500828e+00, -5.173311667258717e+00, -4.838533323240051e+00, -4.204067459007034e+00, -3.423387479038399e+00, -2.542562390296377e+00, -1.705613188669961e+00, -1.115126643283204e+00, -9.141114085858770e-01, -8.213152239857582e-01, -6.349806274827374e-01, -3.920269186019117e-01, -2.187037435670979e-01, -1.252952684871806e-01, -6.504952009019946e-02, -3.196088686891650e-02, -1.752028566676974e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_edmgga_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_edmgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.352939809459770e-07, -3.335589695797917e-07, -8.523409846208644e-07, -2.164625249808458e-06, -4.926398952457662e-06, -9.158865281427290e-06, -1.557591140753809e-05, -3.100732236928731e-05, -7.992304880725922e-05, -2.646318773531272e-04, -1.230541737609018e-03, -6.934255851775862e-03, -1.096987827445650e-02, -2.868184616959456e-02, -1.165643955293351e-01, -6.369186643698574e-01, -5.693246539661502e+00, -1.298526634831275e+02, -1.113922533874401e+04, -6.181788382325556e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_edmgga_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_edmgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.845869893819079e-05, -1.123771979246841e-04, -2.629784136349883e-04, -5.886273579677895e-04, -1.117629645511181e-03, -1.602722628008091e-03, -1.880185505397741e-03, -2.203782653820481e-03, -2.679285850322307e-03, -3.119865722126979e-03, -3.953913060945276e-03, -8.589224416204211e-03, -9.021064411106956e-03, -1.225239165386513e-02, -1.561926132019021e-02, -1.482908480349026e-02, -1.118209839351688e-02, -8.358647893041523e-03, -6.363084152178390e-03, -4.773326496335760e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_edmgga_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_edmgga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.938347957527632e-04, 4.495087916987365e-04, 1.051913654539953e-03, 2.354509431871158e-03, 4.470518582044725e-03, 6.410890512032364e-03, 7.520742021590963e-03, 8.815130615281925e-03, 1.071714340128923e-02, 1.247946288850792e-02, 1.581565224378110e-02, 3.435689766481684e-02, 3.608425764442783e-02, 4.900956661546053e-02, 6.247704528076083e-02, 5.931633921396106e-02, 4.472839357406751e-02, 3.343459157216609e-02, 2.545233660871356e-02, 1.909330598534304e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
