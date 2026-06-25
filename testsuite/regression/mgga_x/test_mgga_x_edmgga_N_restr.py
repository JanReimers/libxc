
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.384346812988559e+00, -3.371978599961615e+00, -3.361104538671570e+00, -3.352110113838448e+00, -3.327574577943529e+00, -3.231337279809769e+00, -3.003860083246994e+00, -2.643185261497989e+00, -2.194090052003065e+00, -1.715992769375618e+00, -1.202980398907661e+00, -6.675164229232720e-01, -5.308357876522075e-01, -4.676591854455976e-01, -3.651254635865206e-01, -2.617194745436225e-01, -1.735402043273900e-01, -1.079991986282107e-01, -6.832034291723961e-02, -4.605813122920929e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.717435948533069e+00, -4.811537947462036e+00, -4.960161337699871e+00, -5.137223333500828e+00, -5.173311667258718e+00, -4.838533323240052e+00, -4.204067459007035e+00, -3.423387479038400e+00, -2.542562390296378e+00, -1.705613188669960e+00, -1.115126643283205e+00, -9.141114085858771e-01, -8.213152239857584e-01, -6.349806274827376e-01, -3.920269186019118e-01, -2.187037435670979e-01, -1.252952684871806e-01, -6.504952009019949e-02, -3.196088686891650e-02, -1.752028566676973e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.352939809459767e-07, -3.335589695797917e-07, -8.523409846208651e-07, -2.164625249808460e-06, -4.926398952457663e-06, -9.158865281427299e-06, -1.557591140753811e-05, -3.100732236928735e-05, -7.992304880725926e-05, -2.646318773531273e-04, -1.230541737609019e-03, -6.934255851775868e-03, -1.096987827445651e-02, -2.868184616959462e-02, -1.165643955293352e-01, -6.369186643698584e-01, -5.693246539661509e+00, -1.298526634831275e+02, -1.113922533874402e+04, -6.181788382325562e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.845869893819066e-05, -1.123771979246842e-04, -2.629784136349881e-04, -5.886273579677899e-04, -1.117629645511182e-03, -1.602722628008093e-03, -1.880185505397744e-03, -2.203782653820485e-03, -2.679285850322310e-03, -3.119865722126981e-03, -3.953913060945279e-03, -8.589224416204218e-03, -9.021064411106965e-03, -1.225239165386515e-02, -1.561926132019022e-02, -1.482908480349029e-02, -1.118209839351689e-02, -8.358647893041530e-03, -6.363084152178395e-03, -4.773326496335766e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.938347957527626e-04, 4.495087916987368e-04, 1.051913654539952e-03, 2.354509431871160e-03, 4.470518582044726e-03, 6.410890512032371e-03, 7.520742021590974e-03, 8.815130615281939e-03, 1.071714340128924e-02, 1.247946288850793e-02, 1.581565224378112e-02, 3.435689766481687e-02, 3.608425764442786e-02, 4.900956661546060e-02, 6.247704528076086e-02, 5.931633921396115e-02, 4.472839357406755e-02, 3.343459157216612e-02, 2.545233660871358e-02, 1.909330598534306e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
