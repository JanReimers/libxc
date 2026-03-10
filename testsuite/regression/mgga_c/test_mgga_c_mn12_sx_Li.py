
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_sx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.976999332356414e-01, -1.086861804557150e-01, -2.044425181192011e-02, -2.684848379508842e-02, 4.777987077476883e-03, -1.401226093589840e-01, -3.476903582622121e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_sx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.614617855378881e-01, -2.611884464847417e-01, -2.627202350768848e-01, -2.625754184257287e-01, 3.570645708607186e-01, 3.570104125789864e-01, -3.141529446957864e-02, -2.254865610685909e-01, 3.500500390285656e-02, 4.159877701289747e+00, -1.761162011470377e-01, -1.780926035478503e-01, -4.090219255076056e-03, -6.001823714128798e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_sx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446121843551517e-04, -2.892243687103034e-04, -1.446121843551517e-04, -2.338268561605051e-04, -4.676537123210103e-04, -2.338268561605051e-04, 3.828634907246233e-02, 7.657269814492465e-02, 3.828634907246233e-02, -1.045303163756595e+01, -2.090606327513191e+01, -1.045303163756595e+01, 1.298322799773696e+02, 2.596645599547393e+02, 1.298322799773696e+02, 1.515136995314277e-05, 3.030273990628555e-05, 1.515136995314277e-05, 1.406189759199294e-07, 2.812379518398588e-07, 1.406189759199294e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_sx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.875836983057559e-02, 2.875836983057558e-02, 3.310503723872343e-02, 3.310503723872343e-02, -9.794811216784680e-02, -9.794811216784670e-02, 5.598764307333971e-01, 5.598764307332735e-01, -7.236455894757268e-01, -7.236455888910887e-01, -2.925367940127953e-07, -2.925367940147878e-07, -7.729371433451946e-19, -7.728305157268162e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
