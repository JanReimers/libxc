
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_hle17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.923205228002874e+00, -5.803683887554909e+00, -5.636155589642470e+00, -5.403989682461118e+00, -5.087455310941318e+00, -4.665896335790285e+00, -4.123140838546214e+00, -3.458241361935945e+00, -2.704440538321086e+00, -1.952037019915897e+00, -1.282698078757158e+00, -8.332791530955684e-01, -7.267434102407107e-01, -6.184372638884812e-01, -4.374071770481230e-01, -2.750948636073867e-01, -1.499409597746180e-01, -5.234076989309118e-02, -1.096180171380500e-02, -1.212702133699856e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_hle17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.273424802405940e+00, -7.135061538670964e+00, -6.940966268206665e+00, -6.671581711073278e+00, -6.303221297034496e+00, -5.809549597370436e+00, -5.164622887447066e+00, -4.345489522628737e+00, -3.331851033098039e+00, -2.170800086523898e+00, -1.275608294509003e+00, -1.082481292516186e+00, -9.512014505648494e-01, -7.678850461834763e-01, -5.212652846465520e-01, -2.534897311823343e-01, -1.645184161906775e-01, -6.812270070646843e-02, -1.459933196543607e-02, -1.616912853708089e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_hle17_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.782432518629420e-05, -1.835557998475098e-05, -1.913548320637359e-05, -2.028847273591834e-05, -2.200836610478028e-05, -2.460936697593893e-05, -2.869365664173492e-05, -3.626498257388332e-05, -6.089797368197757e-05, -2.168661243748186e-04, -1.329168346092131e-03, -1.577076940481052e-03, -1.479544177770895e-02, -4.668178787681317e-02, -8.952817420357537e-02, -6.365152592184927e-01, -2.410345457487323e+00, -3.755148702173470e+00, -4.466601914484837e+00, -4.931636546180220e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_hle17_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.551685260743856e-02, 2.471940677584808e-02, 2.360170729405930e-02, 2.205286572472514e-02, 1.994255673730352e-02, 1.714219989678177e-02, 1.358976152318771e-02, 9.456564655640914e-03, 5.460226847499583e-03, 2.879748582755492e-03, 2.089887908730863e-03, -2.594811430516345e-04, 1.130684425437269e-02, 4.312126644434825e-02, 2.236856811160958e-02, 4.458268588414718e-03, 1.707989065751263e-04, 1.771518445503906e-06, 1.811223545199863e-09, 5.267167317072463e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
