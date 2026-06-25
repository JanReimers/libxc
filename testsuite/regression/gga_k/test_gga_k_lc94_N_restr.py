
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lc94_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lc94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.459686781394865e+01, 9.093104743676695e+01, 8.591775856570403e+01, 7.921104915837694e+01, 7.051714310401390e+01, 5.974201759053634e+01, 4.721063385341154e+01, 3.388320451612240e+01, 2.136267642545054e+01, 1.141251246598902e+01, 5.003771990173997e+00, 2.210204859831152e+00, 1.631134813766699e+00, 1.101492454094142e+00, 5.550797423265257e-01, 2.100228978451310e-01, 6.207271136932545e-02, 1.278680829740237e-02, 1.911129745193968e-04, 3.123621979662532e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lc94_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lc94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.494173275809875e+02, 1.433656321654573e+02, 1.350947084683913e+02, 1.240405020098446e+02, 1.097319381840046e+02, 9.203970643993082e+01, 7.154613268050120e+01, 4.991474979250528e+01, 2.992568599798305e+01, 1.472037194159230e+01, 6.160334605769330e+00, 3.388771884998079e+00, 2.610727201115511e+00, 1.658862752914915e+00, 7.487704899539569e-01, 2.304981739859783e-01, 5.070629588957321e-02, 1.304517970058526e-02, 7.765751589872081e-04, 1.356501221996460e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lc94_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lc94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.845781133611678e-05, 9.356362020519437e-05, 1.014028748577298e-04, 1.137822141105759e-04, 1.341279295946817e-04, 1.695086920537394e-04, 2.360992670085805e-04, 3.759182274789970e-04, 7.165141140469452e-04, 1.730542344564351e-03, 5.804415396466254e-03, 2.366393715855777e-02, 4.006039551280037e-02, 6.574430481290626e-02, 1.661794155664787e-01, 6.401101886048419e-01, 3.575763237101043e+00, 1.862682792984256e+01, -1.247129624944817e+02, -1.767379468966838e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
