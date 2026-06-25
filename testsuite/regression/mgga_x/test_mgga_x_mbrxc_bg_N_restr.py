
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbrxc_bg_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.337271292842816e+00, -4.263495844489537e+00, -4.161035961579802e+00, -4.021026315020811e+00, -3.834186422426599e+00, -3.593050414355626e+00, -3.294867000978794e+00, -2.944102782377320e+00, -2.559342704463262e+00, -2.164159873903438e+00, -1.565399923156800e+00, -7.393869648832375e-01, -5.705309193886161e-01, -5.133919824897909e-01, -4.419011324324937e-01, -3.961102927336213e-01, -4.579525628931024e-01, -7.986130061437513e-01, -2.339450869254546e+00, -1.353383879562199e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbrxc_bg_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.872302963640708e+00, -4.737085681289385e+00, -4.546402070646827e+00, -4.280933970701384e+00, -3.920641142755089e+00, -3.456570979732942e+00, -2.909926708477890e+00, -2.308719449624793e+00, -1.624518694337722e+00, -8.706990872501563e-01, -4.511269023667950e-01, -6.934763985279565e-01, -6.637716707256031e-01, -4.428088178297906e-01, -2.341237357119781e-01, -1.167915809398290e-03, 2.464653212808836e-01, 6.889058254972786e-01, 2.415501524532034e+00, 1.533137059740831e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.251939457260474e-06, -1.026025837680077e-05, -1.188759305607008e-05, -1.462997182061460e-05, -1.950006613571122e-05, -2.864915203253258e-05, -4.699622411206832e-05, -8.933178569334062e-05, -2.191780830681152e-04, -7.939665399459224e-04, -4.248991558462111e-03, -1.753797670594651e-02, -2.773459778382433e-02, -8.376045766533850e-02, -3.249385712387481e-01, -2.793326166061185e+00, -5.797402548063829e+01, -3.950863512417791e+03, -1.506920135081620e+06, -7.056954863598863e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182857958367335e-03, -1.219473949582857e-03, -1.271602268361435e-03, -1.343705251452412e-03, -1.435722858684930e-03, -1.528588700099507e-03, -1.564507854279649e-03, -1.482982281484202e-03, -1.301296135401553e-03, -1.094608232334995e-03, -1.281911951716964e-03, -6.430538608769716e-03, -8.874201047592180e-03, -9.505571623317943e-03, -6.346083590437115e-03, -3.636303194533945e-03, -1.433020262041525e-03, -3.651174719302635e-04, -5.695120861129988e-05, -4.627205355491714e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
