
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.903160947142789e+00, -4.806361581855094e+00, -4.670701050902563e+00, -4.482721288183416e+00, -4.226417481272279e+00, -3.884826551659915e+00, -3.443666672187158e+00, -2.897045947434561e+00, -2.253069736730097e+00, -1.550223039313281e+00, -9.403763346834106e-01, -6.240081261517376e-01, -5.725587147477990e-01, -4.913385461033512e-01, -3.422671886169988e-01, -1.909028988407704e-01, -8.288415067929807e-02, -2.644610901321643e-02, -5.479691406932881e-03, -6.064665890276610e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.115552434985682e+00, -5.980957451481333e+00, -5.792267168222677e+00, -5.530745782619229e+00, -5.174272157782041e+00, -4.700205100319719e+00, -4.093099944029587e+00, -3.362265051312601e+00, -2.571483513890894e+00, -1.815212960567750e+00, -1.148215562679810e+00, -7.839577070591890e-01, -8.068556572216394e-01, -6.274066953993113e-01, -4.066767354401428e-01, -2.321455650593453e-01, -1.048145191065343e-01, -3.376913158830086e-02, -6.990946335297189e-03, -7.725603089074320e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.187284053683929e-06, -9.940703014185709e-06, -1.112928740952207e-05, -1.307996206158920e-05, -1.646432194598176e-05, -2.280450630021114e-05, -3.595247553964437e-05, -6.667267237096729e-05, -1.447142620218431e-04, -3.222782776309910e-04, -6.919861387840227e-04, -3.817174968337583e-03, -2.092506624235165e-02, -5.160255922507935e-02, -1.492302722556630e-01, -3.942921135236655e-01, -1.171237585235810e+00, -9.177680849411114e+00, -2.292084753776518e+02, -2.033293937376461e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_10_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.059937832618634e-02, 1.081128150850156e-02, 1.112165892816040e-02, 1.157924804029296e-02, 1.225885288356444e-02, 1.327317578499458e-02, 1.477033748985747e-02, 1.679261221386879e-02, 1.828776449139931e-02, 1.437923134594613e-02, 4.847344963931998e-03, -4.208120800627800e-05, 3.973296406170013e-02, 6.498369649210824e-02, 6.744186681700272e-02, 3.497183972193412e-02, 8.925503075330386e-03, 2.249918153265573e-03, 5.062074709937874e-04, 6.171098090428468e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
