
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_xb1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.520863680245580e+00, -2.473870567375778e+00, -2.408054141068615e+00, -2.316949318947354e+00, -2.192947403255304e+00, -2.028198997581888e+00, -1.816732232248940e+00, -1.558207269448284e+00, -1.262701423240840e+00, -9.521253061143357e-01, -6.471047053119239e-01, -4.473665803332660e-01, -3.681788491603643e-01, -3.012509001358357e-01, -2.203073412888113e-01, -1.418935753987415e-01, -8.194597869929686e-02, -4.153853191973241e-02, -2.551173279516947e-02, -1.769272643851211e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_xb1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.144333514016993e+00, -3.079479844449179e+00, -2.988584135602105e+00, -2.862632630320094e+00, -2.690939849108469e+00, -2.462333003240963e+00, -2.168061901747886e+00, -1.807387140565944e+00, -1.396646224169027e+00, -9.818934419383120e-01, -6.551599725808508e-01, -5.584016870640991e-01, -4.586377421956833e-01, -3.683285636120789e-01, -2.503983120005635e-01, -1.402898097613828e-01, -6.907285442773485e-02, -2.488462815462699e-02, -7.035015890859080e-03, -2.893790237428038e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.023608582184586e-06, -2.180012107147333e-06, -2.425737464969418e-06, -2.826859091705999e-06, -3.518405356417650e-06, -4.806858186751889e-06, -7.485112585806817e-06, -1.396785641556347e-05, -3.325490495336228e-05, -1.083545660762667e-04, -5.037514317366093e-04, 3.527383972169519e-03, 2.959709157672888e-03, -4.585494249754973e-03, -2.938436353292057e-02, -2.378737242218650e-01, -2.676936214720079e+00, -6.865307001939856e+01, -7.345836549929906e+03, -4.375965490329958e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
