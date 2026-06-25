
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_xalpha_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_xalpha", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.081498750235211e+00, -2.039452469813237e+00, -1.980526418720501e+00, -1.898880519143244e+00, -1.787589721282731e+00, -1.639396506348803e+00, -1.448530838080153e+00, -1.214083677496087e+00, -9.451070210557047e-01, -6.675113703099418e-01, -4.373087726778558e-01, -3.350881949820512e-01, -2.946845740290810e-01, -2.359174811676705e-01, -1.615855040450207e-01, -9.206973149253295e-02, -4.180734333240942e-02, -1.397641261158816e-02, -2.999300741203692e-03, -3.370887056544889e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_xalpha_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_xalpha", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.775342927316786e+00, -2.775320406369651e+00, -2.719293503567152e+00, -2.719246414711676e+00, -2.640751351296678e+00, -2.640652426399163e+00, -2.531945317715171e+00, -2.531736040719172e+00, -2.383676571126517e+00, -2.383229226352440e+00, -2.186347332562248e+00, -2.185376036969885e+00, -1.932452607688920e+00, -1.930292670535143e+00, -1.621258795880931e+00, -1.616274658559050e+00, -1.266140040879315e+00, -1.253969017425616e+00, -9.051927701247175e-01, -8.731017149792606e-01, -6.167105667532404e-01, -5.301300347931344e-01, -4.837504247822300e-01, -3.260133039201304e-01, -4.250344902940122e-01, -2.775306745588226e-01, -3.404557137273788e-01, -2.259070444470400e-01, -2.329108749341725e-01, -1.497754899529898e-01, -1.320198175901564e-01, -7.819633499888308e-02, -5.914453556552135e-02, -3.020413837637949e-02, -1.933065835135764e-02, -7.720901725905791e-03, -4.057984497189837e-03, -1.108480862465790e-03, -4.510679818455362e-04, -7.333569476979411e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
