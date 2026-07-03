
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tau_hcth_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.481327678964725e+00, -4.387761938218382e+00, -4.256821985235151e+00, -4.075823768694659e+00, -3.830094933816975e+00, -3.505168920891654e+00, -3.091633142242553e+00, -2.591884791599734e+00, -2.022930504503206e+00, -1.455270912175953e+00, -1.012225011548625e+00, -6.695128507347640e-01, -5.948479269764796e-01, -4.691387147132199e-01, -3.199199322292920e-01, -2.391048685551974e-01, -2.120663780986068e-01, -8.758454106925172e-02, -1.869804334893967e-02, -2.070410763907751e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tau_hcth_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.189120496434779e+00, -6.057705500667348e+00, -5.872484675400508e+00, -5.613702269246765e+00, -5.256731718687522e+00, -4.774004164081143e+00, -4.144040875113900e+00, -3.380765793187974e+00, -2.554784017849766e+00, -1.520713304743794e+00, -6.405954408212435e-01, -9.351833298194507e-01, -8.198974592140825e-01, -6.422360590930728e-01, -3.859938461909315e-01, -3.706743916529945e-02, -1.349952697568489e-01, -1.092932540022546e-01, -2.485758475624331e-02, -2.760443792834793e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tau_hcth_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.290306186556289e-06, 2.367530374716349e-06, 2.465188799165692e-06, 2.566431247051411e-06, 2.589028823627231e-06, 2.206578913857101e-06, 1.711957043067591e-07, -8.064544267505745e-06, -3.690812180566542e-05, -1.799799886716603e-04, -1.546877828229566e-03, 3.491038745025729e-03, 1.028684741475433e-02, 3.622047292832436e-03, -5.193858218308439e-02, -1.207854851351926e+00, -9.082014024690393e+00, -1.659830627179566e+01, -1.989695305902640e+01, -2.196623382950358e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tau_hcth_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.377272165633135e-05, 5.259678648705418e-06, -5.724004518584020e-06, -1.663269348666355e-05, -1.377552873268949e-05, 6.019795515804497e-05, 4.187990966290884e-04, 1.662502982142711e-03, 3.841739541860440e-03, 7.230160197245933e-04, -4.032138913754744e-03, -8.766211676152679e-05, -3.673018079817310e-04, 4.073009398958354e-03, 9.031014667220115e-03, -3.833730965208798e-02, -1.062562171166863e-02, -1.047830369183496e-04, -5.858728452183453e-08, -1.184629952213061e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
