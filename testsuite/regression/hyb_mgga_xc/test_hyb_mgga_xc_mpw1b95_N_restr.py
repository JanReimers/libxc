
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpw1b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.040837030428705e+00, -2.984044207914941e+00, -2.904506341071446e+00, -2.794415300210114e+00, -2.644586393726881e+00, -2.445554357737589e+00, -2.190140094005961e+00, -1.877990889564503e+00, -1.521325628692547e+00, -1.146435911990760e+00, -7.775757386471049e-01, -5.277938372086712e-01, -4.360921831362966e-01, -3.584257653386441e-01, -2.625422791688898e-01, -1.693811794383992e-01, -9.552693355074854e-02, -2.471222929458237e-02, -4.752482973716316e-04, -1.165360939103747e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpw1b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.789117050418929e+00, -3.710645677211527e+00, -3.600668398529796e+00, -3.448285777680892e+00, -3.240584995300733e+00, -2.964085561998413e+00, -2.608291126890968e+00, -2.172527108423221e+00, -1.677074607448000e+00, -1.178396602577067e+00, -7.832034850658502e-01, -6.545361045018528e-01, -5.443056841913845e-01, -4.352483265597885e-01, -2.946488930932292e-01, -1.663018098153684e-01, -9.219091702659203e-02, -6.357817565645192e-02, -1.750623797160856e-03, -4.245680542984568e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.544157316971311e-06, -2.740810996391778e-06, -3.049708541250522e-06, -3.553774767749809e-06, -4.422270425449335e-06, -6.038641800366017e-06, -9.391829089014694e-06, -1.747855458164528e-05, -4.138100591750285e-05, -1.335362234012806e-04, -6.260513227931083e-04, 2.636530495970743e-03, 1.145555123373221e-03, -8.045650787506766e-03, -4.075054586628468e-02, -2.948386026654397e-01, -2.337303676000190e+00, 6.909301946794365e+01, 3.042154136599796e+02, 5.692884265119783e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
