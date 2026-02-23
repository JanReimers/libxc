
import pylibxc
import pytest
import numpy
from pylibxc.example_densities import test_data


def test_mgga_c_mscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["zk"].flatten()
    ref_tgt = numpy.asarray([-2.565508192204997e-02, -2.438857492303446e-02, -1.481561773182065e-02, -1.898588004235967e-03, -8.297892679700186e-03, -1.067646360939531e-03, -5.788904579311476e-06])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-08


def test_mgga_c_mscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["vrho"].flatten()
    ref_tgt = numpy.asarray([-3.480562217782522e-02, -3.474715535531982e-02, -3.781577782163712e-02, -3.776661096973045e-02, -4.896189445505458e-02, -4.832864054994919e-02, 8.002149222486789e-04, -1.525131294911646e-01, -1.189982719548733e-02, 4.143396641477238e-02, -2.008553115740324e-03, -2.023106947489364e-03, -1.075219794038693e-05, -1.347136165271224e-05])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-05


def test_mgga_c_mscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["vsigma"].flatten()
    ref_tgt = numpy.asarray([1.791056312442174e-06, 6.377050035252660e-05, 1.791056312442174e-06, 9.567369732864662e-06, 2.782964452102974e-04, 9.567369732864662e-06, 2.228119432407511e-03, 6.747932654715813e-02, 2.228119432407511e-03, 2.495269026579208e-01, 5.650955850413117e+00, 2.495269026579208e-01, 1.241183408553681e+01, 4.727327586798651e+01, 1.241183408553681e+01, 2.991360024198078e+00, 5.982724251512154e+00, 2.991360024198078e+00, 6.472743663799312e+03, 1.294548732759862e+04, 6.472743663799312e+03])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-05


def test_mgga_c_mscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["vtau"].flatten()
    ref_tgt = numpy.asarray([-1.561555608610943e-03, -1.565780424105934e-03, -2.250315410751332e-03, -2.256066321627516e-03, -7.586914995482994e-03, -7.577239609789855e-03, -9.888364262420368e-02, -3.289927221026314e-05, -2.684385040834350e-02, -4.573382608749253e-09, -3.121060189115954e-11, -3.053455115891384e-11, -2.692198827140270e-23, -9.672717440432366e-24])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-05
