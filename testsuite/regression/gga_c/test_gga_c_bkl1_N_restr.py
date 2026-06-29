
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bkl1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.907737565955867e-02, -1.833127078457360e-02, -1.729038864962611e-02, -1.586033361083865e-02, -1.394274051359794e-02, -1.147208164893407e-02, -8.499240143949136e-03, -5.329389314411292e-03, -2.601798432693772e-03, -9.784208464316962e-04, -6.201888155057678e-04, -1.116617136521812e-02, -2.497592649096192e-02, -8.350175229902460e-03, -1.902519271686352e-03, -2.358182331424069e-04, -1.073158710673469e-05, -1.071956141074359e-07, -1.065881046619088e-10, -3.416646306153570e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bkl1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.126409180288404e-02, -6.937927017583539e-02, -6.666899077713442e-02, -6.278256364269659e-02, -5.725001379638722e-02, -4.951441947347188e-02, -3.915087696018577e-02, -2.655052506729299e-02, -1.406014784549684e-02, -5.639079594736376e-03, -3.638688636134835e-03, -4.637729945461827e-02, -7.409983919041355e-02, -3.679136984318239e-02, -1.036057102822887e-02, -1.420314256820071e-03, -6.756964775385854e-05, -6.898926410867544e-07, -6.967504898332395e-10, -2.260158454665881e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bkl1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.613296548143547e-07, 5.849604213063430e-07, 6.197450130711871e-07, 6.712115630604831e-07, 7.475003576393504e-07, 8.595640957172454e-07, 1.018233824111577e-06, 1.222829505431254e-06, 1.454565845699475e-06, 1.888960822114861e-06, 8.103767223520499e-06, 2.831558355791648e-03, 1.800155949979182e-02, 1.058760508996982e-02, 8.008912597087622e-03, 6.359489016704580e-03, 3.830193840574653e-03, 1.286139604380757e-03, 1.547615542022825e-04, 3.852616108741450e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
