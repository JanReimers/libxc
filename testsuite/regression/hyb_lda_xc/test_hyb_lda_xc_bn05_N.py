
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_bn05_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_bn05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.849753938549020e+00, -3.765929541162465e+00, -3.648485286986290e+00, -3.485826329943384e+00, -3.264251823344989e+00, -2.969517811143973e+00, -2.590594641767719e+00, -2.126654869708597e+00, -1.597742133984838e+00, -1.059098437555519e+00, -6.236497379205935e-01, -4.318881714923249e-01, -3.599088537337088e-01, -2.603449577788203e-01, -1.403427276362575e-01, -4.519446359077892e-02, -6.053359133979666e-03, -2.543325783887722e-04, -2.626464758683406e-06, -3.965058510339362e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_bn05_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_bn05", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.233165379526421e+00, -5.233122596091382e+00, -5.121124063419607e+00, -5.121034696669580e+00, -4.964140506055426e+00, -4.963953037699676e+00, -4.746710855298362e+00, -4.746315126914549e+00, -4.450514042906486e+00, -4.449670929812392e+00, -4.056509177167243e+00, -4.054687889057019e+00, -3.550000498781586e+00, -3.545983289157702e+00, -2.930151648993610e+00, -2.921007827570217e+00, -2.224884239389130e+00, -2.203098230991352e+00, -1.511786325595501e+00, -1.457046590205167e+00, -9.442540614758281e-01, -8.100499772905470e-01, -6.801617910627341e-01, -4.653234556531734e-01, -5.712512393366000e-01, -3.834536480172355e-01, -4.209699738728458e-01, -2.905734403042463e-01, -2.372395454740945e-01, -1.646744456574707e-01, -8.328625471557408e-02, -5.597948110326781e-02, -1.200673098584067e-02, -7.553149185093259e-03, -5.094912432594108e-04, -3.405576801717335e-04, -5.222248623516730e-06, -3.954718579951650e-06, -7.896775719916631e-09, -5.991580259422453e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
