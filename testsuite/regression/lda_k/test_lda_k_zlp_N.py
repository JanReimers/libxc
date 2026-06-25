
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.575233671047935e+02, 1.513493474425170e+02, 1.428970037926413e+02, 1.315732313442802e+02, 1.168659261215853e+02, 9.859327014756235e+01, 7.728318942588486e+01, 5.456948014428815e+01, 3.327301312256131e+01, 1.671510747137419e+01, 7.253778209511045e+00, 4.345909488339392e+00, 3.370431358282339e+00, 2.162002846502998e+00, 1.018011444275270e+00, 3.321212775697494e-01, 6.864021141956266e-02, 7.633813082159793e-03, 3.478560304991966e-04, 4.361213974059625e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.603873540841121e+02, 2.603830932415072e+02, 2.502159882544429e+02, 2.502072520033516e+02, 2.362897436738644e+02, 2.362718998429238e+02, 2.176300260707319e+02, 2.175937741184053e+02, 1.933912530658884e+02, 1.933181387504864e+02, 1.632730067616276e+02, 1.631269725510940e+02, 1.281500400433785e+02, 1.278619436165683e+02, 9.073627887845463e+01, 9.017622851019493e+01, 5.573677487732157e+01, 5.466565584226714e+01, 2.871381875166151e+01, 2.670745315239549e+01, 1.342544906495026e+01, 9.912970818505954e+00, 8.292383012629463e+00, 3.759026192756297e+00, 6.410144633338483e+00, 2.727763519402860e+00, 4.120507182229737e+00, 1.811476038905738e+00, 1.933411845145744e+00, 7.985366093603855e-01, 6.228002907764056e-01, 2.182806534018798e-01, 1.252513911943656e-01, 3.264036847254065e-02, 1.339614701046535e-02, 2.135930814947908e-03, 5.906632073524474e-04, 4.405908913653438e-05, 7.299072456737497e-06, 1.929113757938113e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
