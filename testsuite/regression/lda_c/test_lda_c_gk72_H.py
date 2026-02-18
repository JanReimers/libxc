
import pylibxc
import pytest
import numpy
from pylibxc.example_densities import test_data


def test_lda_c_gk72_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["zk"].flatten()
    ref_tgt = numpy.asarray([-6.296555178880549e-02, -6.089494987763502e-02, -5.071557357786294e-02, -2.565643746274755e-02, -2.394465096452556e-03])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-08


def test_lda_c_gk72_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gk72", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    tgt = out["vrho"].flatten()
    ref_tgt = numpy.asarray([-6.929221845547215e-02, -6.929221845547215e-02, -6.722161654430168e-02, -6.722161654430168e-02, -5.704224024452961e-02, -5.704224024452961e-02, -3.198310412941421e-02, -3.198310412941421e-02, -3.085945647348255e-03, -3.085945647348255e-03])
    error = numpy.max(numpy.abs(tgt-ref_tgt))/(1.0+numpy.max([numpy.abs(tgt), numpy.abs(ref_tgt)]))
    assert error < 5e-05
