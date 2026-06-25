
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.907737565955864e-02, -1.833127078457360e-02, -1.729038864962611e-02, -1.586033361083862e-02, -1.394274051359792e-02, -1.147208164893407e-02, -8.499240143949122e-03, -5.329389314411279e-03, -2.601798432693786e-03, -9.784208464317101e-04, -6.201888155057678e-04, -1.116617136521811e-02, -2.497592649096191e-02, -8.350175229902460e-03, -1.902519271686352e-03, -2.358182331424000e-04, -1.073158710673122e-05, -1.071956141074359e-07, -1.065881050955897e-10, -3.416754726370819e-15]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.126409180288396e-02, -6.937927017583539e-02, -6.666899077713445e-02, -6.278256364269652e-02, -5.725001379638716e-02, -4.951441947347190e-02, -3.915087696018577e-02, -2.655052506729293e-02, -1.406014784549678e-02, -5.639079594736330e-03, -3.638688636134833e-03, -4.637729945461824e-02, -7.409983919041357e-02, -3.679136984318239e-02, -1.036057102822884e-02, -1.420314256820032e-03, -6.756964775385421e-05, -6.898926410762348e-07, -6.967504854612432e-10, -2.260207500445160e-14]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.613296548143539e-07, 5.849604213063431e-07, 6.197450130711874e-07, 6.712115630604821e-07, 7.475003576393492e-07, 8.595640957172456e-07, 1.018233824111576e-06, 1.222829505431253e-06, 1.454565845699468e-06, 1.888960822114862e-06, 8.103767223520502e-06, 2.831558355791648e-03, 1.800155949979182e-02, 1.058760508996982e-02, 8.008912597087612e-03, 6.359489016704483e-03, 3.830193840574653e-03, 1.286139604380757e-03, 1.547615522563015e-04, 3.852805370684305e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
