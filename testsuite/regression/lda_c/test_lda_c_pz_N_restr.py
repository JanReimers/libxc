
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pz_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.183926489312635e-01, -1.177897469501083e-01, -1.169245336530134e-01, -1.156842692181927e-01, -1.139093582944611e-01, -1.113757547273221e-01, -1.077731353931123e-01, -1.026822659143051e-01, -9.557282022219334e-02, -8.595808607403216e-02, -7.458157532319593e-02, -6.678722488925300e-02, -6.361573497482703e-02, -5.883547873596629e-02, -5.063186290258635e-02, -3.893787321242278e-02, -2.491619914399709e-02, -1.171018693721203e-02, -3.338439473370627e-03, -4.506436826536622e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pz_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pz", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282452221613885e-01, -1.276332495336963e-01, -1.267547314957185e-01, -1.254947864250130e-01, -1.236904109681275e-01, -1.211119326253634e-01, -1.174392868480504e-01, -1.122353505048898e-01, -1.049347951035016e-01, -9.498113519875863e-02, -8.302890069606308e-02, -7.467084436538970e-02, -7.121201741360357e-02, -6.598983546959553e-02, -5.759694239754545e-02, -4.527227409792776e-02, -2.985475396284676e-02, -1.454556849493558e-02, -4.291750431458101e-03, -5.930727728571926e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
