
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_th_fl_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.896328581486658e+00, -4.813226089245908e+00, -4.694679439219448e+00, -4.526569237821675e+00, -4.290639188600534e+00, -3.965460395951709e+00, -3.530852020460449e+00, -2.978813617693888e+00, -2.332778616974033e+00, -1.670625435307583e+00, -1.143069257818617e+00, -9.195550455180800e-01, -8.327504412550818e-01, -7.081596371675203e-01, -5.518047227555191e-01, -3.999615908987314e-01, -2.701447353479829e-01, -1.630376371676221e-01, -7.992354835908186e-02, -2.792329802242800e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_th_fl_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_th_fl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.257247081810858e+00, -6.257211358457260e+00, -6.167020165970634e+00, -6.166943260626045e+00, -6.036212419065018e+00, -6.036044499513970e+00, -5.846821927721862e+00, -5.846448724173960e+00, -5.574129597792743e+00, -5.573282304101440e+00, -5.186839285667626e+00, -5.184868214713743e+00, -4.651946754417338e+00, -4.647237049404212e+00, -3.949943413081472e+00, -3.938358195448621e+00, -3.105560125449953e+00, -3.076118024486345e+00, -2.229793680305860e+00, -2.152388475572872e+00, -1.544907067931420e+00, -1.346342046536592e+00, -1.241818427778759e+00, -8.974058331082078e-01, -1.111548316257490e+00, -7.950468152833934e-01, -9.282011028671554e-01, -6.874728183660662e-01, -7.020067356534071e-01, -5.291712996139766e-01, -4.915435685364558e-01, -3.709285960749695e-01, -3.229610424709844e-01, -2.354007139352074e-01, -1.918770546333151e-01, -1.259648083313780e-01, -9.336489589106702e-02, -5.035579184224807e-02, -3.255970169833688e-02, -1.332485338834629e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
