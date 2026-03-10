
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tau_hcth_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.869103723650425e+00, -1.286350131435918e+00, -4.885089292603627e-01, -1.705260103726849e-01, -7.486183259459506e-02, -4.380169430221372e-02, -8.191972192906767e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tau_hcth_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.580333483835421e+00, -2.582779583019063e+00, -1.721295137238357e+00, -1.722866636558667e+00, -1.883106951162827e-02, -1.905926555282594e-02, -2.345503133988390e-01, -5.558462358343617e-02, -4.353577176888247e-02, -1.770540632894127e-03, -5.842207036443563e-02, -5.801032899807365e-02, -1.182627504256096e-03, -8.407415004210089e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tau_hcth_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.526864684906716e-04, 0.000000000000000e+00, 1.524702462464634e-04, -3.981932478210545e-07, 0.000000000000000e+00, 5.024892149420000e-07, -2.454720096235979e-01, 0.000000000000000e+00, -2.428174974110566e-01, 3.414560735949559e+00, 0.000000000000000e+00, -1.547195723462809e+00, -1.032176338293542e+02, 0.000000000000000e+00, -9.890886148430589e+00, -1.572391977955400e+00, 0.000000000000000e+00, -1.468286722711187e+00, -7.200193533230721e+00, 0.000000000000000e+00, -1.030633388632976e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tau_hcth_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.657096916750750e-05, 3.762537561572265e-05, 1.019635882285958e-03, 1.009791934245622e-03, -2.313724886345932e-02, -2.420689161058168e-02, 3.065586336552955e-03, -2.786127548408596e-08, -7.628293451364419e-02, -1.447649617705717e-14, -3.144108876603190e-13, -3.192933107576954e-08, -6.032339701490053e-24, -3.722406400452246e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
