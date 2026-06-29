
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r4scan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884471859610469e+00, -4.785580324808837e+00, -4.646967434196071e+00, -4.454864610117209e+00, -4.192907387774397e+00, -3.843843484414924e+00, -3.393647754665323e+00, -2.838941025242571e+00, -2.196779174884571e+00, -1.503441413809009e+00, -8.332160732609174e-01, -5.657394653203744e-01, -5.739432407563544e-01, -4.927893339907631e-01, -3.328389415852948e-01, -1.752069755957384e-01, -6.616703310148657e-02, -1.691377752615845e-02, -2.226489851277001e-03, -1.021847106738345e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r4scan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.404003036709203e+00, -6.270983091985997e+00, -6.084497708227607e+00, -5.825959821047910e+00, -5.473182341562191e+00, -5.002517399974184e+00, -4.394107294066272e+00, -3.641360173604118e+00, -2.760062967147056e+00, -1.768226188387310e+00, -1.123442882539860e+00, -7.854701124924022e-01, -8.776527098666966e-01, -6.627319987735347e-01, -4.119896224420063e-01, -1.672526790033677e-01, -6.028364409083856e-02, -2.489633261162477e-02, -3.744094809292801e-03, -1.556495125317397e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r4scan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.330294836696236e-06, -3.594473010639905e-06, -4.010920263465060e-06, -4.694756122575107e-06, -5.886569462657992e-06, -8.152550958723346e-06, -1.304004970025220e-05, -2.572613454541499e-05, -7.078508755902566e-05, -3.779272455608339e-04, -7.649884088003550e-04, -5.453707666551445e-03, -2.998252929936030e-02, -4.178653175903016e-02, -1.699819520745574e-01, -1.426038601071036e+00, -7.456423429269776e+00, -6.069914795105989e+00, 8.930530480309027e+01, -1.044767428112401e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r4scan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.924521073507591e-03, 5.004510362246708e-03, 5.121536043757374e-03, 5.294608582442591e-03, 5.555379189143572e-03, 5.960094956999704e-03, 6.612943793126580e-03, 7.726907632820480e-03, 1.003658324265010e-02, 1.840342093688397e-02, 9.422057059925935e-03, 8.634945161498207e-03, 7.690232531935495e-02, 6.905750664685698e-02, 9.220298595019394e-02, 1.364657642476022e-01, 6.324581356965521e-02, 4.392871132384874e-03, 4.301558364862967e-04, 7.065563277455780e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
