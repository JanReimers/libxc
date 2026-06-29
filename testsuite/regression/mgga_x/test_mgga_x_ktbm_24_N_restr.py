
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_24_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_24", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.217363083210985e+00, -5.117303674035183e+00, -4.976853587476296e+00, -4.781723626354934e+00, -4.514424342310158e+00, -4.154993620828880e+00, -3.682218549669046e+00, -3.072967242727772e+00, -2.301039076508434e+00, -1.419893441023617e+00, -7.628201567337232e-01, -5.248007962349855e-01, -5.826133667120519e-01, -5.069892899862137e-01, -3.240136206146962e-01, -1.495591614566248e-01, -5.754459032347934e-02, -1.775906386901354e-02, -3.654067614590961e-03, -4.034565588388015e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_24_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_24", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.287827154271035e+00, -6.152775241643441e+00, -5.964251537348730e+00, -5.704752271927730e+00, -5.355102752764394e+00, -4.899545012480210e+00, -4.337873398638559e+00, -3.704686182446450e+00, -3.036276242002121e+00, -2.123822751248372e+00, -1.116192156262785e+00, -8.060549547881108e-01, -8.880690161492979e-01, -7.001382484793237e-01, -4.771065557196831e-01, -2.227489395239187e-01, -8.116874904174426e-02, -2.480561164575761e-02, -5.116902182211807e-03, -5.664755520834838e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_24_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_24", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.233548848505383e-05, -1.332589796345965e-05, -1.488281493474816e-05, -1.742369318505999e-05, -2.179149873919235e-05, -2.984284235947674e-05, -4.603259274673745e-05, -8.145292752452654e-05, -1.584902271617922e-04, -2.855614486187167e-04, -6.029386009698500e-04, -4.822703522878571e-03, -2.802428157076817e-02, -6.450726304742709e-02, -1.486668444310595e-01, -2.209028825909440e-01, 1.242080371630269e-01, 5.947367699017621e+00, 1.767492868642735e+02, 1.608679229074448e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_24_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_24", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.174038982883051e-02, 1.211699637802553e-02, 1.268189803249275e-02, 1.354398809599187e-02, 1.489009509175994e-02, 1.704955849516866e-02, 2.057942467617869e-02, 2.606111717224024e-02, 3.134478902020980e-02, 2.462147711437104e-02, 1.023215730786554e-02, 1.449864727056611e-02, 7.434757693130883e-02, 1.155984507003025e-01, 1.258713109529623e-01, 4.408167812895331e-02, 2.011994932163052e-03, -1.318691350142088e-03, -3.887474188395514e-04, -4.882126568406912e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
