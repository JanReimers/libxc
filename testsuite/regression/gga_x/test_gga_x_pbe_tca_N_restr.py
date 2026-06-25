
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_tca_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_tca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.305527504079285e+00, -4.223928769659130e+00, -4.109714043683364e+00, -3.951761661508861e+00, -3.737090682440969e+00, -3.452573631756686e+00, -3.088919782346306e+00, -2.647780140110711e+00, -2.150587076673997e+00, -1.636353143252383e+00, -1.109029026931110e+00, -6.652979348390928e-01, -5.628922602597431e-01, -4.730123599057389e-01, -3.529822859073522e-01, -2.400331477690917e-01, -1.389054181958757e-01, -5.116015405950832e-02, -1.082030843798239e-02, -1.197636532766033e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_tca_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_tca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.371228815699846e+00, -5.256381035960468e+00, -5.095314591032326e+00, -4.871919114090037e+00, -4.566960151740021e+00, -4.160033377006132e+00, -3.634547636577368e+00, -2.987881351308163e+00, -2.250890713319782e+00, -1.524707806212234e+00, -9.775881887475659e-01, -7.961343699909962e-01, -7.147409713830790e-01, -5.514961970486515e-01, -3.496321849251749e-01, -1.948422978267117e-01, -1.375452106092576e-01, -6.524823597584437e-02, -1.439656768378037e-02, -1.596805252914264e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_tca_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_tca", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.964390682022749e-06, -4.292071412599948e-06, -4.810130908138656e-06, -5.663449840040849e-06, -7.153609368382606e-06, -9.980958139011464e-06, -1.600879521518875e-05, -3.110030180186289e-05, -7.779372296000464e-05, -2.644199124226931e-04, -1.334700038577281e-03, -7.296473280664520e-03, -1.329344191524407e-02, -2.941992353912142e-02, -1.140238106014722e-01, -6.704284643188588e-01, -3.230972843030244e+00, -6.681958079769515e+00, -8.306936462395729e+00, -9.188421142824959e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
