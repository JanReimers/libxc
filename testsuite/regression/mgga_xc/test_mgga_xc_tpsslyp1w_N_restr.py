
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_tpsslyp1w_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_tpsslyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.793460513444394e+00, -4.697774418651623e+00, -4.563650367643339e+00, -4.377767062441019e+00, -4.124312174717234e+00, -3.786711634913494e+00, -3.351928767544940e+00, -2.818961932029916e+00, -2.213638839506348e+00, -1.605716463375474e+00, -1.061335896012277e+00, -6.974830465905777e-01, -6.075690811835746e-01, -5.211341834750475e-01, -3.709546979814718e-01, -2.285538248463488e-01, -1.171778296908257e-01, -4.732240654299563e-02, -1.031533926006739e-02, -1.161760453797616e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_tpsslyp1w_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_tpsslyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.854135478670775e+00, -5.743835710017317e+00, -5.589119350829064e+00, -5.374412618290609e+00, -5.080868749249806e+00, -4.687567773431507e+00, -4.173987055808059e+00, -3.522235881860286e+00, -2.717507556955926e+00, -1.801066824346883e+00, -1.090033102483762e+00, -8.915983040995703e-01, -7.841765756701171e-01, -6.398074179502028e-01, -4.480785956695412e-01, -2.437862206402627e-01, -1.628154628582405e-01, -6.159772554353604e-02, -1.369635037165358e-02, -1.547209693360655e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_tpsslyp1w_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_tpsslyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.474478390561733e-05, -1.518740063638826e-05, -1.583720720462431e-05, -1.679778658477053e-05, -1.822993142868372e-05, -2.039156360993708e-05, -2.376283075007234e-05, -2.987796105633200e-05, -4.900754136836331e-05, -1.665066999074528e-04, -9.838800956527389e-04, -2.082151880075561e-03, -1.465770132850998e-02, -3.989764530556077e-02, -6.529519969257881e-02, -3.278637585094990e-01, 1.158777029005255e+00, 8.576138896745236e-01, -3.575695677224214e+00, -3.945369433601076e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_tpsslyp1w_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_tpsslyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.096222949058220e-02, 2.030572886291642e-02, 1.938511335860053e-02, 1.810843724123012e-02, 1.636708098853243e-02, 1.405272512964990e-02, 1.111049076445893e-02, 7.678606326853624e-03, 4.358372667814790e-03, 2.242775068684331e-03, 1.635479944022934e-03, -2.068627703938352e-04, 9.197046938864551e-03, 3.502085177636489e-02, 1.703770743330874e-02, 2.665618632296535e-03, 3.230509704348829e-05, 8.201985881843814e-09, 8.209836985026877e-14, 9.720520444369301e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
