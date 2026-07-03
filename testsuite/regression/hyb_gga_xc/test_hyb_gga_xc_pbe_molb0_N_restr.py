
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_molb0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_molb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.318868730465003e+00, -3.256922420962729e+00, -3.170184039255713e+00, -3.050163143331035e+00, -2.886900596793348e+00, -2.670201814905213e+00, -2.392507542599169e+00, -2.053913884154104e+00, -1.668020839242515e+00, -1.260467822449439e+00, -8.507635409361148e-01, -5.484760932101838e-01, -4.776305372133369e-01, -3.968803807599466e-01, -2.893176346296578e-01, -1.828617555719928e-01, -9.248695254978143e-02, -3.148780106054725e-02, -6.577839794276265e-03, -7.276223519279851e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_molb0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_molb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.139813049719790e+00, -4.052882701197597e+00, -3.930980800970512e+00, -3.761939296208983e+00, -3.531275648584394e+00, -3.223770401819057e+00, -2.827532220680662e+00, -2.342498266253942e+00, -1.796625123406773e+00, -1.268321340765934e+00, -8.460130213374570e-01, -6.826075858661231e-01, -6.159341333648860e-01, -4.910994157760097e-01, -3.313230770374463e-01, -1.947830309274702e-01, -1.090180913388421e-01, -4.121708330063387e-02, -8.762644001400529e-03, -9.701519993624621e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_molb0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_molb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.839810768356030e-06, -3.078097927301681e-06, -3.454617027834057e-06, -4.074086282129462e-06, -5.153275409342031e-06, -7.190436564692584e-06, -1.148584646205521e-05, -2.198135340525973e-05, -5.276404191926974e-05, -1.636814542784743e-04, -7.569244771595008e-04, -2.941804756044681e-03, -2.992769400027103e-03, -1.043057689008075e-02, -4.577538473481866e-02, -2.531786945647990e-01, -9.611275700721605e-01, -1.725252482010334e+00, -2.125985542272929e+00, -2.354652311382064e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
