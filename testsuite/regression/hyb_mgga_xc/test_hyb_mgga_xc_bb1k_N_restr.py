
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_bb1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_bb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.564143740583095e+00, -2.516336235401032e+00, -2.449379932128215e+00, -2.356698825564473e+00, -2.230554887498807e+00, -2.062968417239754e+00, -1.847877329846020e+00, -1.584968247138535e+00, -1.284575720359156e+00, -9.691469649310012e-01, -6.589171612837733e-01, -4.540688550719841e-01, -3.738312468067113e-01, -3.060225278707226e-01, -2.239259119994050e-01, -1.447625464371864e-01, -8.689529847573990e-02, -5.275344889428340e-02, -3.391099457244526e-02, -2.353346675078474e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_bb1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_bb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.197920993085748e+00, -3.131919222751446e+00, -3.039413033223247e+00, -2.911226906448092e+00, -2.736481047463086e+00, -2.503792596900052e+00, -2.204225889436922e+00, -1.836946610348319e+00, -1.418348336074384e+00, -9.948044505002616e-01, -6.621282422835958e-01, -5.663331307739298e-01, -4.657706636812940e-01, -3.738110545822343e-01, -2.536342007316240e-01, -1.403735429751984e-01, -6.049782761996821e-02, -2.379082333165637e-02, -9.264463361184010e-03, -3.848974786293886e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_bb1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_bb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.067807537311922e-06, -2.227804925425505e-06, -2.479209788631253e-06, -2.889684814426000e-06, -3.597576963779953e-06, -4.917149646869600e-06, -7.662488559514475e-06, -1.431881241058179e-05, -3.419661995599677e-05, -1.122919280089041e-04, -5.271409659019913e-04, 3.446745813112024e-03, 2.809763861314398e-03, -4.912317030234856e-03, -3.088149577587784e-02, -2.579089581073648e-01, -3.705578636078039e+00, -1.048131430624297e+02, -9.787955956594455e+03, -5.820588179071502e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_bb1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_bb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
