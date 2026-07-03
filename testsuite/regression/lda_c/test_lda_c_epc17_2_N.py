
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc17_2_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.494556065165755e-04, -9.033117773427393e-04, -9.867462157817177e-04, -1.120273233465307e-03, -1.344196580549583e-03, -1.745873935024176e-03, -2.539989661585078e-03, -4.347726099242157e-03, -9.399612016696673e-03, -2.801317392361274e-02, -8.448288255827341e-02, -5.110229676948319e-02, -3.284046428398751e-02, -1.707916288086671e-02, -4.856010250384860e-03, -7.087858462030940e-04, -4.335702180299103e-05, -7.712613712368195e-07, -2.379262949863825e-09, -7.000105399321162e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc17_2_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.387769103134356e-06, 3.387851576193445e-06, 3.825500751683877e-06, 3.825699492302566e-06, 4.554694278491615e-06, 4.555206185556746e-06, 5.849801520324983e-06, 5.851252299634820e-06, 8.371128610852943e-06, 8.375843411537794e-06, 1.396652461726523e-05, 1.398515526078686e-05, 2.890939358823419e-05, 2.900654834330635e-05, 8.036249530015468e-05, 8.110823636363427e-05, 3.203780880715081e-04, 3.297976953501747e-04, 1.197394876626689e-03, 1.334338759118061e-03, -4.312855140759663e-02, -6.789875486926181e-02, -6.246446830219661e-02, -2.040756350013529e-01, -4.225016004708178e-02, -1.517636993430566e-01, -2.261879381922148e-02, -7.742157502730786e-02, -6.222064409045347e-03, -2.339815190213878e-02, -8.579528680459374e-04, -4.128778836787242e-03, -4.913945241228081e-05, -3.689562200399943e-04, -8.204080294530937e-07, -1.287554923473015e-05, -2.427757879495373e-09, -1.191110146708873e-07, -7.030188653334412e-13, -1.635862319835031e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
