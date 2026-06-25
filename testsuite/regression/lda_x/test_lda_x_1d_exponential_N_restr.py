
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_exponential_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.409575518434204e-01, -4.408398537585703e-01, -4.406597018497291e-01, -4.403764429390541e-01, -4.399136779200779e-01, -4.391154625470196e-01, -4.376293641330926e-01, -4.345543250906913e-01, -4.272382834305516e-01, -4.069500023903866e-01, -3.512305161023465e-01, -2.800899391001403e-01, -2.431456316447817e-01, -1.825120173103491e-01, -9.337169821918270e-02, -2.631378743979168e-02, -3.433510590631972e-03, -1.675343235836356e-04, -2.161439739983387e-06, -4.197003251174872e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_exponential_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.428305799380395e-01, -4.428127206713335e-01, -4.427850704686620e-01, -4.427408636804353e-01, -4.426668503220566e-01, -4.425344586233880e-01, -4.422741013205190e-01, -4.416879071777805e-01, -4.400914168078991e-01, -4.345275661257143e-01, -4.119748001496069e-01, -3.669848402347522e-01, -3.357731641881722e-01, -2.726044081183379e-01, -1.541798746586972e-01, -4.681629562540834e-02, -6.376005960396015e-03, -3.189760861862532e-04, -4.180071430964407e-06, -8.200966632760327e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
