
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_x1b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.082822962352683e+00, -3.025204060167599e+00, -2.944509964250603e+00, -2.832820106834038e+00, -2.680818952560079e+00, -2.478910392476953e+00, -2.219828625370031e+00, -1.903264228450179e+00, -1.541747723769813e+00, -1.162222679195452e+00, -7.885489820273336e-01, -5.342111801096969e-01, -4.416122040045243e-01, -3.629640726763160e-01, -2.659045988498567e-01, -1.720782820666632e-01, -1.001885236533950e-01, -5.098603935452321e-02, -3.132987314720145e-02, -2.172790914194782e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_x1b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.843600240402630e+00, -3.763967861131717e+00, -3.652359922774595e+00, -3.497710199821297e+00, -3.286902245593510e+00, -3.006227717903665e+00, -2.644970348677590e+00, -2.202297081561903e+00, -1.698462776886175e+00, -1.190376605478905e+00, -7.893343490198919e-01, -6.625942479965493e-01, -5.515472664587499e-01, -4.408021924858165e-01, -2.977639015239302e-01, -1.662252822243087e-01, -8.321636850510905e-02, -3.045538545697837e-02, -8.638158723890864e-03, -3.553775327608916e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_x1b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.560231133499455e-06, -2.758613886521126e-06, -3.070318660247011e-06, -3.579189733395005e-06, -4.456553672013104e-06, -6.091148008438725e-06, -9.487928637218923e-06, -1.770373044030386e-05, -4.211802533076320e-05, -1.371856567867720e-04, -6.486909778868034e-04, 2.596544232749277e-03, 1.101551231191033e-03, -8.230376878088858e-03, -4.203963844456109e-02, -3.145049079585683e-01, -3.367022736531756e+00, -8.448514577083635e+01, -9.021471839357693e+03, -5.373993047599954e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_x1b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
