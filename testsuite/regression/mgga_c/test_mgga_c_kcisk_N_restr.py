
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_kcisk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.458367639934842e-02, -4.411483701252185e-02, -4.344129798659299e-02, -4.247440488757191e-02, -4.108844070548899e-02, -3.910851692415640e-02, -3.630490172714912e-02, -3.243119008913261e-02, -2.744365054240373e-02, -2.226845268587472e-02, -2.183020644556045e-02, -4.809906408186554e-02, -5.194697566223129e-02, -3.616391726057065e-02, -2.472626389421442e-02, -1.309720785037345e-02, -4.317496702221481e-03, -7.467421729713033e-04, -3.675887434772897e-05, -4.763967348792765e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_kcisk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.897906215609426e-02, -9.822479093161725e-02, -9.714079956528310e-02, -9.558181825618875e-02, -9.333481755250077e-02, -9.007945705748066e-02, -8.531646075929314e-02, -7.826656760535405e-02, -6.802941539227850e-02, -5.579740503994719e-02, -5.327236275208498e-02, -8.101988975288296e-02, -7.482945465201386e-02, -6.347995443610394e-02, -5.255280006038858e-02, -3.447382194690200e-02, -1.314991589145554e-02, -2.732336412350090e-03, -1.408060793362588e-04, -1.841021629777413e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.030935789032803e-06, 1.086910931235739e-06, 1.172696971946566e-06, 1.307789123127325e-06, 1.528852280974561e-06, 1.910612050227504e-06, 2.620996702182011e-06, 4.085448911243310e-06, 7.579467365843066e-06, 1.864415505695694e-05, 1.026180325583328e-04, 2.828911999986226e-03, 1.000386436677755e-02, 1.588921997425234e-02, 3.724949975581929e-02, 1.439540955413439e-01, 7.145279227653185e-01, 5.005366271206880e+00, 3.159889635637126e+01, 3.222423830916702e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.049107674098156e-03, -1.032970164401010e-03, -1.009999041493103e-03, -9.774172308589955e-04, -9.314221757447897e-04, -8.669438225158416e-04, -7.776774371472029e-04, -6.573191608131944e-04, -5.043675158313882e-04, -3.357016920668664e-04, -2.247223752263240e-04, -3.834048592497537e-04, -3.294376425352977e-03, -9.915478088666992e-03, -8.908259463883969e-03, -4.719546770984459e-03, -1.457293830228051e-03, -2.179172113834446e-04, -1.169362396640451e-05, -1.639250050361011e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
