/*
 * TesteCPP.cpp
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "TesteCPP".
 *
 * Model version              : 1.36
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C++ source code generated on : Mon Oct 14 19:46:53 2019
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Linux 64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "TesteCPP.h"
#include "TesteCPP_private.h"

/* Model step function */
void TesteCPPModelClass::step()
{
  real_T rtb_Integrator_c;
  real_T rtb_FilterCoefficient;
  real_T rtb_PosRoboX;
  real_T rtb_FilterCoefficient_i;
  real_T u0;

  /* Sum: '<Root>/Sum2' incorporates:
   *  Inport: '<Root>/PosX'
   *  Inport: '<Root>/ReAlimX'
   */
  rtb_Integrator_c = TesteCPP_U.PosX - TesteCPP_U.ReAlimX;

  /* Gain: '<S35>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S27>/Filter'
   *  Gain: '<S26>/Derivative Gain'
   *  Sum: '<S27>/SumD'
   */
  rtb_FilterCoefficient = (1.127359745828916 * rtb_Integrator_c -
    TesteCPP_DW.Filter_DSTATE) * 3.1817793732760591;

  /* Sum: '<S41>/Sum' incorporates:
   *  DiscreteIntegrator: '<S32>/Integrator'
   *  Gain: '<S37>/Proportional Gain'
   */
  u0 = (2.61511730564453 * rtb_Integrator_c + TesteCPP_DW.Integrator_DSTATE) +
    rtb_FilterCoefficient;

  /* Saturate: '<S39>/Saturation' */
  if (u0 > 4.0) {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = 4.0;
  } else if (u0 < -4.0) {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = -4.0;
  } else {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = u0;
  }

  /* End of Saturate: '<S39>/Saturation' */

  /* Outport: '<Root>/ErroX' */
  TesteCPP_Y.ErroX = rtb_Integrator_c;

  /* Outport: '<Root>/PosRoboX' incorporates:
   *  DiscreteTransferFcn: '<Root>/FTPosicaoX'
   */
  TesteCPP_Y.PosRoboX = 0.001115342450889 * TesteCPP_DW.FTPosicaoX_states[0] +
    0.001089416354087 * TesteCPP_DW.FTPosicaoX_states[1];

  /* Sum: '<Root>/Sum3' incorporates:
   *  Inport: '<Root>/PosY'
   *  Inport: '<Root>/ReAlimY'
   */
  rtb_PosRoboX = TesteCPP_U.PosY - TesteCPP_U.ReAlimY;

  /* Gain: '<S79>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S71>/Filter'
   *  Gain: '<S70>/Derivative Gain'
   *  Sum: '<S71>/SumD'
   */
  rtb_FilterCoefficient_i = (0.346948562067248 * rtb_PosRoboX -
    TesteCPP_DW.Filter_DSTATE_j) * 2.1563681056707;

  /* Sum: '<S85>/Sum' incorporates:
   *  DiscreteIntegrator: '<S76>/Integrator'
   *  Gain: '<S81>/Proportional Gain'
   */
  u0 = (4.13522604218546 * rtb_PosRoboX + TesteCPP_DW.Integrator_DSTATE_e) +
    rtb_FilterCoefficient_i;

  /* Saturate: '<S83>/Saturation' */
  if (u0 > 4.0) {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = 4.0;
  } else if (u0 < -4.0) {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = -4.0;
  } else {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = u0;
  }

  /* End of Saturate: '<S83>/Saturation' */

  /* Outport: '<Root>/ErroY' */
  TesteCPP_Y.ErroY = rtb_PosRoboX;

  /* Outport: '<Root>/PosRoboY' incorporates:
   *  DiscreteTransferFcn: '<Root>/FTPosicaoY'
   */
  TesteCPP_Y.PosRoboY = 0.000883808907168 * TesteCPP_DW.FTPosicaoY_states[0] +
    0.00084770090885 * TesteCPP_DW.FTPosicaoY_states[1];

  /* Update for DiscreteIntegrator: '<S32>/Integrator' incorporates:
   *  Gain: '<S29>/Integral Gain'
   */
  TesteCPP_DW.Integrator_DSTATE += 0.349494138134172 * rtb_Integrator_c * 0.032;

  /* Update for DiscreteIntegrator: '<S27>/Filter' */
  TesteCPP_DW.Filter_DSTATE += 0.032 * rtb_FilterCoefficient;

  /* Update for DiscreteTransferFcn: '<Root>/FTPosicaoX' incorporates:
   *  Outport: '<Root>/SinalControleX'
   */
  rtb_Integrator_c = (TesteCPP_Y.SinalControleX - -1.9315539645721389 *
                      TesteCPP_DW.FTPosicaoX_states[0]) - 0.931871825538865 *
    TesteCPP_DW.FTPosicaoX_states[1];
  TesteCPP_DW.FTPosicaoX_states[1] = TesteCPP_DW.FTPosicaoX_states[0];
  TesteCPP_DW.FTPosicaoX_states[0] = rtb_Integrator_c;

  /* Update for DiscreteIntegrator: '<S76>/Integrator' incorporates:
   *  Gain: '<S73>/Integral Gain'
   */
  TesteCPP_DW.Integrator_DSTATE_e += 0.347901471813006 * rtb_PosRoboX * 0.032;

  /* Update for DiscreteIntegrator: '<S71>/Filter' */
  TesteCPP_DW.Filter_DSTATE_j += 0.032 * rtb_FilterCoefficient_i;

  /* Update for DiscreteTransferFcn: '<Root>/FTPosicaoY' incorporates:
   *  Outport: '<Root>/SinalControleY'
   */
  rtb_Integrator_c = (TesteCPP_Y.SinalControleY - -1.882021283709344 *
                      TesteCPP_DW.FTPosicaoY_states[0]) - 0.88236277324949 *
    TesteCPP_DW.FTPosicaoY_states[1];
  TesteCPP_DW.FTPosicaoY_states[1] = TesteCPP_DW.FTPosicaoY_states[0];
  TesteCPP_DW.FTPosicaoY_states[0] = rtb_Integrator_c;
}

/* Model initialize function */
void TesteCPPModelClass::initialize()
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus((&TesteCPP_M), (NULL));

  /* states (dwork) */
  (void) memset((void *)&TesteCPP_DW, 0,
                sizeof(DW_TesteCPP_T));

  /* external inputs */
  (void)memset(&TesteCPP_U, 0, sizeof(ExtU_TesteCPP_T));

  /* external outputs */
  (void) memset((void *)&TesteCPP_Y, 0,
                sizeof(ExtY_TesteCPP_T));

  /* InitializeConditions for DiscreteIntegrator: '<S32>/Integrator' */
  TesteCPP_DW.Integrator_DSTATE = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S27>/Filter' */
  TesteCPP_DW.Filter_DSTATE = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S76>/Integrator' */
  TesteCPP_DW.Integrator_DSTATE_e = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S71>/Filter' */
  TesteCPP_DW.Filter_DSTATE_j = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/FTPosicaoX' */
  TesteCPP_DW.FTPosicaoX_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/FTPosicaoY' */
  TesteCPP_DW.FTPosicaoY_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/FTPosicaoX' */
  TesteCPP_DW.FTPosicaoX_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/FTPosicaoY' */
  TesteCPP_DW.FTPosicaoY_states[1] = 0.0;
}

/* Model terminate function */
void TesteCPPModelClass::terminate()
{
  /* (no terminate code required) */
}

/* Constructor */
TesteCPPModelClass::TesteCPPModelClass()
{
  /* Currently there is no constructor body generated.*/
}

/* Destructor */
TesteCPPModelClass::~TesteCPPModelClass()
{
  /* Currently there is no destructor body generated.*/
}

/* Real-Time Model get method */
RT_MODEL_TesteCPP_T * TesteCPPModelClass::getRTM()
{
  return (&TesteCPP_M);
}
