/*
 * TesteCPP.cpp
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "TesteCPP".
 *
 * Model version              : 1.73
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C++ source code generated on : Wed Oct 16 19:38:24 2019
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Linux 64)
 * Code generation objective: Execution efficiency
 * Validation result: All passed
 */

#include "TesteCPP.h"
#include "TesteCPP_private.h"

/* Model step function */
void TesteCPPModelClass::step()
{
  real_T rtb_Integrator_p;
  real_T rtb_FilterCoefficient;
  real_T rtb_PosRoboX;
  real_T rtb_FilterCoefficient_l;
  real_T u0;

  /* Sum: '<Root>/Sum2' incorporates:
   *  Inport: '<Root>/PosX'
   *  Inport: '<Root>/ReAlimX'
   */
  rtb_Integrator_p = TesteCPP_U.PosX - TesteCPP_U.ReAlimX;

  /* Gain: '<S35>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S27>/Filter'
   *  Gain: '<S26>/Derivative Gain'
   *  Sum: '<S27>/SumD'
   */
  rtb_FilterCoefficient = (0.626506099601486 * rtb_Integrator_p -
    TesteCPP_DW.Filter_DSTATE) * 1.91852467025136;

  /* Sum: '<S41>/Sum' incorporates:
   *  DiscreteIntegrator: '<S32>/Integrator'
   *  Gain: '<S37>/Proportional Gain'
   */
  u0 = (2.8843181834169069 * rtb_Integrator_p + TesteCPP_DW.Integrator_DSTATE) +
    rtb_FilterCoefficient;

  /* Saturate: '<S39>/Saturation' */
  if (u0 > 1.8) {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = 1.8;
  } else if (u0 < -1.8) {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = -1.8;
  } else {
    /* Outport: '<Root>/SinalControleX' */
    TesteCPP_Y.SinalControleX = u0;
  }

  /* End of Saturate: '<S39>/Saturation' */

  /* Outport: '<Root>/ErroX' */
  TesteCPP_Y.ErroX = rtb_Integrator_p;

  /* Outport: '<Root>/PosRoboX' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoX'
   */
  TesteCPP_Y.PosRoboX = 0.001088177782169 * TesteCPP_DW.TFPosicaoX_states[0] +
    0.001058808101195 * TesteCPP_DW.TFPosicaoX_states[1];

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
  rtb_FilterCoefficient_l = (0.707279990862971 * rtb_PosRoboX -
    TesteCPP_DW.Filter_DSTATE_b) * 18.7489808063323;

  /* Sum: '<S85>/Sum' incorporates:
   *  DiscreteIntegrator: '<S76>/Integrator'
   *  Gain: '<S81>/Proportional Gain'
   */
  u0 = (3.91220642999624 * rtb_PosRoboX + TesteCPP_DW.Integrator_DSTATE_i) +
    rtb_FilterCoefficient_l;

  /* Saturate: '<S83>/Saturation' */
  if (u0 > 1.8) {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = 1.8;
  } else if (u0 < -1.8) {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = -1.8;
  } else {
    /* Outport: '<Root>/SinalControleY' */
    TesteCPP_Y.SinalControleY = u0;
  }

  /* End of Saturate: '<S83>/Saturation' */

  /* Outport: '<Root>/ErroY' */
  TesteCPP_Y.ErroY = rtb_PosRoboX;

  /* Outport: '<Root>/PosRoboY' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoY'
   */
  TesteCPP_Y.PosRoboY = 0.002096325419834 * TesteCPP_DW.TFPosicaoY_states[0] +
    0.002018469110441 * TesteCPP_DW.TFPosicaoY_states[1];

  /* Update for DiscreteIntegrator: '<S32>/Integrator' incorporates:
   *  Gain: '<S29>/Integral Gain'
   */
  TesteCPP_DW.Integrator_DSTATE += 0.175310582929903 * rtb_Integrator_p * 0.032;

  /* Update for DiscreteIntegrator: '<S27>/Filter' */
  TesteCPP_DW.Filter_DSTATE += 0.032 * rtb_FilterCoefficient;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoX' incorporates:
   *  Outport: '<Root>/SinalControleX'
   */
  rtb_Integrator_p = (TesteCPP_Y.SinalControleX - -1.92104964580499 *
                      TesteCPP_DW.TFPosicaoX_states[0]) - 0.921192941014571 *
    TesteCPP_DW.TFPosicaoX_states[1];
  TesteCPP_DW.TFPosicaoX_states[1] = TesteCPP_DW.TFPosicaoX_states[0];
  TesteCPP_DW.TFPosicaoX_states[0] = rtb_Integrator_p;

  /* Update for DiscreteIntegrator: '<S76>/Integrator' incorporates:
   *  Gain: '<S73>/Integral Gain'
   */
  TesteCPP_DW.Integrator_DSTATE_i += 0.73195906647753 * rtb_PosRoboX * 0.032;

  /* Update for DiscreteIntegrator: '<S71>/Filter' */
  TesteCPP_DW.Filter_DSTATE_b += 0.032 * rtb_FilterCoefficient_l;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoY' incorporates:
   *  Outport: '<Root>/SinalControleY'
   */
  rtb_Integrator_p = (TesteCPP_Y.SinalControleY - -1.8921867781369479 *
                      TesteCPP_DW.TFPosicaoY_states[0]) - 0.892660536712886 *
    TesteCPP_DW.TFPosicaoY_states[1];
  TesteCPP_DW.TFPosicaoY_states[1] = TesteCPP_DW.TFPosicaoY_states[0];
  TesteCPP_DW.TFPosicaoY_states[0] = rtb_Integrator_p;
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
  TesteCPP_DW.Integrator_DSTATE_i = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S71>/Filter' */
  TesteCPP_DW.Filter_DSTATE_b = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  TesteCPP_DW.TFPosicaoX_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  TesteCPP_DW.TFPosicaoY_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  TesteCPP_DW.TFPosicaoX_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  TesteCPP_DW.TFPosicaoY_states[1] = 0.0;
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
