
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_br3p86_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.186076352325240e+00, -9.945875343871438e-01, -3.599507717359500e-01, -1.318454243042890e-01, -6.860081466527569e-02, -1.207026815845986e-01, -3.032478076042824e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_br3p86_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.623111139422192e+00, -1.624404104913956e+00, -1.442995714877170e+00, -1.444128596738169e+00, -3.435409571990915e-01, -3.434482611765663e-01, -1.957837139354336e-01, -1.821221751702602e-01, -7.811199807554900e-02, -7.396453482582795e-02, -6.138611477647657e-02, -6.125639967755887e-02, -2.625912161699817e-03, -1.333839352248730e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.657229280797694e-05, 7.418007355492812e-05, 3.657230527631288e-05, -7.029647006493382e-04, 2.495232493095847e-04, -7.007244143341487e-04, -6.177802233740301e-02, 1.143008717544878e-02, -6.176176212652386e-02, 5.029557179552562e-01, 4.457961088867724e+00, -6.332850844500309e+02, -2.860802511087190e+01, 4.963235437101455e+01, -3.095892980323554e+07, -5.592589666361848e+02, -8.145842987820048e-03, -5.649462756080887e+02, -9.643108972421689e+07, -1.784454114815711e-29, -2.954630466937379e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.716295533912644e-06, -6.734304406971208e-06, -3.593596708983498e-03, -3.593029391024689e-03, -4.062512428298035e-03, -4.056354137845116e-03, -1.656433105753968e-02, -2.029148655650437e-03, -3.194067606861329e-02, -3.153443627011568e-03, -2.076397825875845e-03, -2.052079528009510e-03, -2.927070607497665e-03, -3.222260641112032e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.686518213565058e-05, 2.693721762788483e-05, 1.437438683593396e-02, 1.437211756409874e-02, 1.625004971319214e-02, 1.622541655138047e-02, 6.625732423015873e-02, 8.116594622601749e-03, 1.277627042744532e-01, 1.261377450804627e-02, 8.305591303503381e-03, 8.208318112038038e-03, 1.170828242999066e-02, 1.288904256444813e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
