
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_lak_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.483052703572317e-02, -3.456570224416207e-02, -3.418205826224401e-02, -3.362516472610266e-02, -3.281546764361996e-02, -3.163877799521961e-02, -2.994109869131219e-02, -2.755712154503875e-02, -2.451104615731468e-02, -2.259045304608027e-02, -6.326377126136326e-02, -7.995114578094839e-02, -4.438540081988506e-02, -2.925349252596779e-02, -2.289490133915700e-02, -2.103493501380729e-02, -1.206317269816495e-02, -2.267436132887225e-03, -2.025463036159133e-04, -7.697682030998556e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_lak_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.327506704573675e-02, -5.320661585299531e-02, -5.309514312095737e-02, -5.290865884253541e-02, -5.258937977362854e-02, -5.203675549639148e-02, -5.109851524026912e-02, -4.965634099030579e-02, -4.829680738541994e-02, -5.694836824220751e-02, -1.593879693761510e-01, -8.301557892912831e-02, -1.176905832982794e-02, -4.307174453782756e-02, -5.056748369540100e-02, -1.499726631514841e-01, -3.643319186754122e-02, -5.938117785753561e-03, -4.253561623444463e-04, -1.538538321528128e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_lak_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.140639502891085e-07, 2.312141194994380e-07, 2.581943545739518e-07, 3.023333958053637e-07, 3.787443524474741e-07, 5.224107925565643e-07, 8.281189854843663e-07, 1.618814766518273e-06, 4.490295494995072e-06, 3.053687042816866e-05, 3.120448367388495e-04, 5.471215512496315e-05, 1.229793517168901e-02, 1.343150479458193e-02, 7.560442322873429e-02, 2.179748055979688e+00, 2.292105429927898e+00, 7.799362470970336e+00, 4.342467293737745e+01, 1.087510676283865e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_lak_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.221365614669010e-05, -4.435343647388523e-05, -4.763288853994581e-05, -5.280124896278519e-05, -6.128008402619850e-05, -7.601229354953883e-05, -1.037728089411653e-04, -1.622794985258028e-04, -3.088260589948772e-04, -1.090393035439167e-03, -7.696180029822403e-04, -6.272622242390949e-04, -2.737775227823731e-02, -1.404627478700704e-02, -3.370380617833706e-02, -1.910292290680583e-01, -7.966555769401796e-03, -1.572192647178584e-04, -4.422423955964179e-07, -1.339246738004428e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
