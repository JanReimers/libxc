
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_vmt_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.304567643710237e+00, -4.222914711741002e+00, -4.108617056847912e+00, -3.950534320879291e+00, -3.735650425293203e+00, -3.450766264987414e+00, -3.086430687131174e+00, -2.643900323800689e+00, -2.143616414959525e+00, -1.623186833661436e+00, -1.095858382493187e+00, -6.648996841345649e-01, -5.628249891076661e-01, -4.725715070923286e-01, -3.511705153978015e-01, -2.340677309509888e-01, -1.273614702546688e-01, -3.920540645911058e-02, -4.865433729586669e-03, -5.377875301790262e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_vmt_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.374914383961500e+00, -5.260268480020078e+00, -5.099509847461497e+00, -4.876595632190600e+00, -4.572416206080633e+00, -4.166815387102468e+00, -3.643735325863766e+00, -3.001769245654750e+00, -2.274335055964421e+00, -1.563752136117917e+00, -1.013426449726792e+00, -7.976217749957135e-01, -7.150021912433316e-01, -5.531128828546616e-01, -3.554072004872345e-01, -2.072134461350498e-01, -1.420340367216938e-01, -6.633897864689967e-02, -6.521330158984081e-03, -7.170500402387016e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_vmt_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.911113085735758e-06, -4.232186025509904e-06, -4.739313906891389e-06, -5.573413267819842e-06, -7.026710898025828e-06, -9.774048618343424e-06, -1.559514081524250e-05, -3.000756286381942e-05, -7.366296584019824e-05, -2.416439373715104e-04, -1.192474206765952e-03, -7.134510022805919e-03, -1.316307304088930e-02, -2.860090077549541e-02, -1.063060248219935e-01, -5.615923867678337e-01, -1.883270971514404e+00, 3.169404218641967e+01, 9.280278887870102e+00, 6.376382323376299e-264]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
