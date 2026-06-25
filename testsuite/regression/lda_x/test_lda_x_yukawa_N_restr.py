
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_yukawa_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.019473497663163e+00, -3.935488792639215e+00, -3.817794619615170e+00, -3.654735842873404e+00, -3.432501806913454e+00, -3.136641691605244e+00, -2.755724033741705e+00, -2.288120388512384e+00, -1.752247651949222e+00, -1.199990862770729e+00, -7.368674228522982e-01, -5.070087015541109e-01, -4.294125395319153e-01, -3.265613465376671e-01, -1.951021143171213e-01, -8.107709567249345e-02, -1.728916063266238e-02, -1.000380463295140e-03, -9.915136916930959e-06, -1.347581349985265e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_yukawa_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_yukawa", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.405391274692460e+00, -5.293348225162871e+00, -5.136329835973029e+00, -4.918781323413913e+00, -4.622265540090489e+00, -4.227477523498914e+00, -3.719112497510102e+00, -3.094887845214040e+00, -2.379152682588702e+00, -1.640709738265027e+00, -1.019883672585129e+00, -7.103992931531850e-01, -6.054916541561081e-01, -4.658533718325467e-01, -2.856125316454524e-01, -1.252678729106861e-01, -2.963011430115728e-02, -1.930776687277790e-03, -1.979406206411611e-05, -2.695101921946435e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
