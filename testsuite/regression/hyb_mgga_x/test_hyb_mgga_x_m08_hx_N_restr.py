
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m08_hx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.550480653347411e+00, -1.509854471648519e+00, -1.458564090164487e+00, -1.398037110909513e+00, -1.332434515786569e+00, -1.263854998500050e+00, -1.186103518666541e+00, -1.149078002484012e+00, -1.209717503098827e+00, -9.241244264733929e-01, -5.918973375336363e-01, -3.059731650024211e-01, -2.693921801540989e-01, -2.362523722589349e-01, -1.998549324357682e-01, -1.226669349970712e-01, -4.020070834466249e-02, 9.795428488935592e-03, 3.712384029974468e-03, 4.207314833502813e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m08_hx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.287286310331187e+00, -2.141128440641068e+00, -1.943543840724025e+00, -1.699309568955123e+00, -1.452312315074400e+00, -1.286690839698664e+00, -1.100797476753866e+00, -3.443631776241270e-01, -5.171456660626648e-01, -8.713838232178872e-01, -6.158265272541253e-01, -3.386592673139275e-01, -1.916185770273598e-01, -8.259601182014534e-02, -2.070758397433055e-01, -1.647995515633586e-01, -7.011104795831315e-02, -3.049936136823028e-04, 4.781832694900504e-03, 5.607306609978092e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.086873962098679e-06, -6.042862013204012e-06, -4.471237715092970e-06, -2.123688009738607e-06, 1.224234040186062e-06, 5.229466436028677e-06, 6.772341871750229e-06, -7.015219828015942e-06, -7.188840876139372e-05, -2.280076547198273e-04, -9.439474206940615e-04, -1.003816272158040e-02, -9.428895627870694e-03, -2.219243067391196e-02, -1.151684830026834e-01, -2.195972869545352e-01, -2.299434456507358e+00, 4.694377366257242e+00, 8.870183543450073e+00, 9.981981633278890e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.149106956703353e-02, 1.605497602853478e-02, 8.724568010537477e-03, -3.894099348043001e-04, -9.771392727745484e-03, -1.569269349988180e-02, -1.720204493192755e-02, -2.700316244988655e-02, -1.346765181513804e-02, 5.389744051402206e-03, 5.691424747977964e-03, 4.860583605980060e-03, -5.662804954200763e-02, -1.009239155039808e-01, 3.898293270810336e-02, 2.883711707688379e-02, 3.887039491570873e-02, 9.836950801399942e-03, 1.302033291896375e-04, 2.027163219156507e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
