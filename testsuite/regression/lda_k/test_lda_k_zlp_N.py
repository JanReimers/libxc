
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_zlp_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.575233671047935e+02, 1.513493474425170e+02, 1.428970037926413e+02, 1.315732313442803e+02, 1.168659261215852e+02, 9.859327014756234e+01, 7.728318942588484e+01, 5.456948014428814e+01, 3.327301312256130e+01, 1.671510747137419e+01, 7.253778209511040e+00, 4.345909488339392e+00, 3.370431358282339e+00, 2.162002846502997e+00, 1.018011444275270e+00, 3.321212775697494e-01, 6.864021141956263e-02, 7.633813082159789e-03, 3.478560304991966e-04, 4.361213974059626e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_zlp_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.603873540841120e+02, 2.603830932415071e+02, 2.502159882544430e+02, 2.502072520033516e+02, 2.362897436738644e+02, 2.362718998429238e+02, 2.176300260707320e+02, 2.175937741184055e+02, 1.933912530658883e+02, 1.933181387504863e+02, 1.632730067616276e+02, 1.631269725510940e+02, 1.281500400433784e+02, 1.278619436165684e+02, 9.073627887845460e+01, 9.017622851019490e+01, 5.573677487732157e+01, 5.466565584226713e+01, 2.871381875166151e+01, 2.670745315239549e+01, 1.342544906495025e+01, 9.912970818505949e+00, 8.292383012629463e+00, 3.759026192756299e+00, 6.410144633338484e+00, 2.727763519402862e+00, 4.120507182229734e+00, 1.811476038905737e+00, 1.933411845145744e+00, 7.985366093603854e-01, 6.228002907764058e-01, 2.182806534018801e-01, 1.252513911943655e-01, 3.264036847254066e-02, 1.339614701046535e-02, 2.135930814947906e-03, 5.906632073524474e-04, 4.405908913653458e-05, 7.299072456737498e-06, 1.929113757938135e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
