
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m08_hx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.550480653347407e+00, -1.509854471648511e+00, -1.458564090164492e+00, -1.398037110909515e+00, -1.332434515786559e+00, -1.263854998500059e+00, -1.186103518666540e+00, -1.149078002484015e+00, -1.209717503098827e+00, -9.241244264733915e-01, -5.918973375336355e-01, -3.059731650024202e-01, -2.693921801540989e-01, -2.362523722589349e-01, -1.998549324357679e-01, -1.226669349970714e-01, -4.020070834466218e-02, 9.795428488935843e-03, 3.712384029974824e-03, 4.207314833502900e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m08_hx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.287286310331206e+00, -2.141128440641061e+00, -1.943543840724041e+00, -1.699309568955141e+00, -1.452312315074362e+00, -1.286690839698681e+00, -1.100797476753857e+00, -3.443631776241259e-01, -5.171456660626614e-01, -8.713838232178671e-01, -6.158265272541129e-01, -3.386592673139338e-01, -1.916185770273615e-01, -8.259601182014414e-02, -2.070758397433038e-01, -1.647995515633722e-01, -7.011104795828381e-02, -3.049936137044466e-04, 4.781832694901635e-03, 5.607306609981210e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.086873962098683e-06, -6.042862013204006e-06, -4.471237715092971e-06, -2.123688009738612e-06, 1.224234040186060e-06, 5.229466436028657e-06, 6.772341871750239e-06, -7.015219828015933e-06, -7.188840876139377e-05, -2.280076547198273e-04, -9.439474206940579e-04, -1.003816272158041e-02, -9.428895627870691e-03, -2.219243067391196e-02, -1.151684830026834e-01, -2.195972869545366e-01, -2.299434456507352e+00, 4.694377366257189e+00, 8.870183543444558e+00, 9.981981633247058e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.149106956703513e-02, 1.605497602853444e-02, 8.724568010537771e-03, -3.894099348035231e-04, -9.771392727745770e-03, -1.569269349988181e-02, -1.720204493192739e-02, -2.700316244988642e-02, -1.346765181513820e-02, 5.389744051401691e-03, 5.691424747979333e-03, 4.860583605981112e-03, -5.662804954200733e-02, -1.009239155039811e-01, 3.898293270810229e-02, 2.883711707688713e-02, 3.887039491570990e-02, 9.836950801403926e-03, 1.302033291915203e-04, 2.027163217797605e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
