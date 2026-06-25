
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_rae_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.552295566984516e-01, -2.500739189582384e-01, -2.428485147168523e-01, -2.328372443507304e-01, -2.191909709626988e-01, -2.010197909180168e-01, -1.776161929597396e-01, -1.488687123963618e-01, -1.158872884210878e-01, -8.184901918203441e-02, -5.362199913802523e-02, -4.108789950053486e-02, -3.613368164973212e-02, -2.892776857494424e-02, -1.981331795738344e-02, -1.128942150531162e-02, -5.126339712798316e-03, -1.713762064323700e-03, -3.677687524416012e-04, -4.133319844776655e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_rae_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rae", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.403074563197322e-01, -3.403046948425260e-01, -3.334347788438480e-01, -3.334290048948089e-01, -3.238040842763542e-01, -3.237919542869721e-01, -3.104624881240689e-01, -3.104368269628935e-01, -2.922820465265031e-01, -2.922271939312920e-01, -2.680858974407974e-01, -2.679667989578249e-01, -2.369537922352708e-01, -2.366889447054835e-01, -1.987957781475470e-01, -1.981846323762397e-01, -1.552517681383523e-01, -1.537593795792417e-01, -1.109930762242679e-01, -1.070581299372067e-01, -7.561991788171565e-02, -6.500357194905683e-02, -5.931658928736053e-02, -3.997515301314972e-02, -5.211694915840549e-02, -3.403030197825784e-02, -4.174605479838731e-02, -2.770030719584146e-02, -2.855910403644486e-02, -1.836519570366078e-02, -1.618802774449827e-02, -9.588291088309938e-03, -7.252194406466987e-03, -3.703576015787137e-03, -2.370289850593817e-03, -9.467227999020253e-04, -4.975826116589857e-04, -1.359198890241424e-04, -5.530912811467800e-05, -8.992288303873557e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
