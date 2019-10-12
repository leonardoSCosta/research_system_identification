/*
 * TesteCPP.c
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "TesteCPP".
 *
 * Model version              : 1.2
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C source code generated on : Tue Oct  8 16:41:27 2019
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "TesteCPP.h"
#include "TesteCPP_private.h"

/* Block signals (default storage) */
B_TesteCPP_T TesteCPP_B;

/* Continuous states */
X_TesteCPP_T TesteCPP_X;

/* Real-time model */
RT_MODEL_TesteCPP_T TesteCPP_M_;
RT_MODEL_TesteCPP_T *const TesteCPP_M = &TesteCPP_M_;

/*
 * This function updates continuous states using the ODE3 fixed-step
 * solver algorithm
 */
static void rt_ertODEUpdateContinuousStates(RTWSolverInfo *si )
{
  /* Solver Matrices */
  static const real_T rt_ODE3_A[3] = {
    1.0/2.0, 3.0/4.0, 1.0
  };

  static const real_T rt_ODE3_B[3][3] = {
    { 1.0/2.0, 0.0, 0.0 },

    { 0.0, 3.0/4.0, 0.0 },

    { 2.0/9.0, 1.0/3.0, 4.0/9.0 }
  };

  time_T t = rtsiGetT(si);
  time_T tnew = rtsiGetSolverStopTime(si);
  time_T h = rtsiGetStepSize(si);
  real_T *x = rtsiGetContStates(si);
  ODE3_IntgData *id = (ODE3_IntgData *)rtsiGetSolverData(si);
  real_T *y = id->y;
  real_T *f0 = id->f[0];
  real_T *f1 = id->f[1];
  real_T *f2 = id->f[2];
  real_T hB[3];
  int_T i;
  int_T nXc = 8;
  rtsiSetSimTimeStep(si,MINOR_TIME_STEP);

  /* Save the state values at time t in y, we'll use x as ynew. */
  (void) memcpy(y, x,
                (uint_T)nXc*sizeof(real_T));

  /* Assumes that rtsiSetT and ModelOutputs are up-to-date */
  /* f0 = f(t,y) */
  rtsiSetdX(si, f0);
  TesteCPP_derivatives();

  /* f(:,2) = feval(odefile, t + hA(1), y + f*hB(:,1), args(:)(*)); */
  hB[0] = h * rt_ODE3_B[0][0];
  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0]);
  }

  rtsiSetT(si, t + h*rt_ODE3_A[0]);
  rtsiSetdX(si, f1);
  TesteCPP_step();
  TesteCPP_derivatives();

  /* f(:,3) = feval(odefile, t + hA(2), y + f*hB(:,2), args(:)(*)); */
  for (i = 0; i <= 1; i++) {
    hB[i] = h * rt_ODE3_B[1][i];
  }

  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0] + f1[i]*hB[1]);
  }

  rtsiSetT(si, t + h*rt_ODE3_A[1]);
  rtsiSetdX(si, f2);
  TesteCPP_step();
  TesteCPP_derivatives();

  /* tnew = t + hA(3);
     ynew = y + f*hB(:,3); */
  for (i = 0; i <= 2; i++) {
    hB[i] = h * rt_ODE3_B[2][i];
  }

  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0] + f1[i]*hB[1] + f2[i]*hB[2]);
  }

  rtsiSetT(si, tnew);
  rtsiSetSimTimeStep(si,MAJOR_TIME_STEP);
}

/* Model step function */
void TesteCPP_step(void)
{
  real_T rtb_Sum;
  if (rtmIsMajorTimeStep(TesteCPP_M)) {
    /* set solver stop time */
    if (!(TesteCPP_M->Timing.clockTick0+1)) {
      rtsiSetSolverStopTime(&TesteCPP_M->solverInfo,
                            ((TesteCPP_M->Timing.clockTickH0 + 1) *
        TesteCPP_M->Timing.stepSize0 * 4294967296.0));
    } else {
      rtsiSetSolverStopTime(&TesteCPP_M->solverInfo,
                            ((TesteCPP_M->Timing.clockTick0 + 1) *
        TesteCPP_M->Timing.stepSize0 + TesteCPP_M->Timing.clockTickH0 *
        TesteCPP_M->Timing.stepSize0 * 4294967296.0));
    }
  }                                    /* end MajorTimeStep */

  /* Update absolute time of base rate at minor time step */
  if (rtmIsMinorTimeStep(TesteCPP_M)) {
    TesteCPP_M->Timing.t[0] = rtsiGetT(&TesteCPP_M->solverInfo);
  }

  /* Sum: '<Root>/Sum' incorporates:
   *  Constant: '<Root>/Constant'
   *  TransferFcn: '<Root>/Transfer Fcn'
   */
  rtb_Sum = TesteCPP_P.Constant_Value - (TesteCPP_P.TransferFcn_C[0] *
    TesteCPP_X.TFXRobo[0] + TesteCPP_P.TransferFcn_C[1] * TesteCPP_X.TFXRobo[1]);

  /* Gain: '<S29>/Integral Gain' */
  TesteCPP_B.IntegralGain = TesteCPP_P.PIDController_I * rtb_Sum;

  /* Gain: '<S35>/Filter Coefficient' incorporates:
   *  Gain: '<S26>/Derivative Gain'
   *  Integrator: '<S27>/Filter'
   *  Sum: '<S27>/SumD'
   */
  TesteCPP_B.FilterCoefficient = (TesteCPP_P.PIDController_D * rtb_Sum -
    TesteCPP_X.Filter_CSTATE) * TesteCPP_P.PIDController_N;

  /* Sum: '<S41>/Sum' incorporates:
   *  Gain: '<S37>/Proportional Gain'
   *  Integrator: '<S32>/Integrator'
   */
  rtb_Sum = (TesteCPP_P.PIDController_P * rtb_Sum + TesteCPP_X.Integrator_CSTATE)
    + TesteCPP_B.FilterCoefficient;

  /* Saturate: '<S39>/Saturation' */
  if (rtb_Sum > TesteCPP_P.PIDController_UpperSaturationLi) {
    TesteCPP_B.Saturation = TesteCPP_P.PIDController_UpperSaturationLi;
  } else if (rtb_Sum < TesteCPP_P.PIDController_LowerSaturationLi) {
    TesteCPP_B.Saturation = TesteCPP_P.PIDController_LowerSaturationLi;
  } else {
    TesteCPP_B.Saturation = rtb_Sum;
  }

  /* End of Saturate: '<S39>/Saturation' */

  /* Sum: '<Root>/Sum1' incorporates:
   *  Constant: '<Root>/Constant1'
   *  TransferFcn: '<Root>/Transfer Fcn1'
   */
  rtb_Sum = TesteCPP_P.Constant1_Value - (TesteCPP_P.TransferFcn1_C[0] *
    TesteCPP_X.TransferFcn1_CSTATE[0] + TesteCPP_P.TransferFcn1_C[1] *
    TesteCPP_X.TransferFcn1_CSTATE[1]);

  /* Gain: '<S73>/Integral Gain' */
  TesteCPP_B.IntegralGain_d = TesteCPP_P.PIDController1_I * rtb_Sum;

  /* Gain: '<S79>/Filter Coefficient' incorporates:
   *  Gain: '<S70>/Derivative Gain'
   *  Integrator: '<S71>/Filter'
   *  Sum: '<S71>/SumD'
   */
  TesteCPP_B.FilterCoefficient_d = (TesteCPP_P.PIDController1_D * rtb_Sum -
    TesteCPP_X.Filter_CSTATE_l) * TesteCPP_P.PIDController1_N;

  /* Sum: '<S85>/Sum' incorporates:
   *  Gain: '<S81>/Proportional Gain'
   *  Integrator: '<S76>/Integrator'
   */
  rtb_Sum = (TesteCPP_P.PIDController1_P * rtb_Sum +
             TesteCPP_X.Integrator_CSTATE_c) + TesteCPP_B.FilterCoefficient_d;

  /* Saturate: '<S83>/Saturation' */
  if (rtb_Sum > TesteCPP_P.PIDController1_UpperSaturationL) {
    TesteCPP_B.Saturation_n = TesteCPP_P.PIDController1_UpperSaturationL;
  } else if (rtb_Sum < TesteCPP_P.PIDController1_LowerSaturationL) {
    TesteCPP_B.Saturation_n = TesteCPP_P.PIDController1_LowerSaturationL;
  } else {
    TesteCPP_B.Saturation_n = rtb_Sum;
  }

  /* End of Saturate: '<S83>/Saturation' */
  if (rtmIsMajorTimeStep(TesteCPP_M)) {
    /* Matfile logging */
    rt_UpdateTXYLogVars(TesteCPP_M->rtwLogInfo, (TesteCPP_M->Timing.t));
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(TesteCPP_M)) {
    /* signal main to stop simulation */
    {                                  /* Sample time: [0.0s, 0.0s] */
      if ((rtmGetTFinal(TesteCPP_M)!=-1) &&
          !((rtmGetTFinal(TesteCPP_M)-(((TesteCPP_M->Timing.clockTick1+
               TesteCPP_M->Timing.clockTickH1* 4294967296.0)) * 0.2)) >
            (((TesteCPP_M->Timing.clockTick1+TesteCPP_M->Timing.clockTickH1*
               4294967296.0)) * 0.2) * (DBL_EPSILON))) {
        rtmSetErrorStatus(TesteCPP_M, "Simulation finished");
      }
    }

    rt_ertODEUpdateContinuousStates(&TesteCPP_M->solverInfo);

    /* Update absolute time for base rate */
    /* The "clockTick0" counts the number of times the code of this task has
     * been executed. The absolute time is the multiplication of "clockTick0"
     * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
     * overflow during the application lifespan selected.
     * Timer of this task consists of two 32 bit unsigned integers.
     * The two integers represent the low bits Timing.clockTick0 and the high bits
     * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
     */
    if (!(++TesteCPP_M->Timing.clockTick0)) {
      ++TesteCPP_M->Timing.clockTickH0;
    }

    TesteCPP_M->Timing.t[0] = rtsiGetSolverStopTime(&TesteCPP_M->solverInfo);

    {
      /* Update absolute timer for sample time: [0.2s, 0.0s] */
      /* The "clockTick1" counts the number of times the code of this task has
       * been executed. The resolution of this integer timer is 0.2, which is the step size
       * of the task. Size of "clockTick1" ensures timer will not overflow during the
       * application lifespan selected.
       * Timer of this task consists of two 32 bit unsigned integers.
       * The two integers represent the low bits Timing.clockTick1 and the high bits
       * Timing.clockTickH1. When the low bit overflows to 0, the high bits increment.
       */
      TesteCPP_M->Timing.clockTick1++;
      if (!TesteCPP_M->Timing.clockTick1) {
        TesteCPP_M->Timing.clockTickH1++;
      }
    }
  }                                    /* end MajorTimeStep */
}

/* Derivatives for root system: '<Root>' */
void TesteCPP_derivatives(void)
{
  XDot_TesteCPP_T *_rtXdot;
  _rtXdot = ((XDot_TesteCPP_T *) TesteCPP_M->derivs);

  /* Derivatives for TransferFcn: '<Root>/Transfer Fcn' */
  _rtXdot->TFXRobo[0] = 0.0;
  _rtXdot->TFXRobo[0] += TesteCPP_P.TransferFcn_A[0] * TesteCPP_X.TFXRobo[0];
  _rtXdot->TFXRobo[1] = 0.0;
  _rtXdot->TFXRobo[0] += TesteCPP_P.TransferFcn_A[1] * TesteCPP_X.TFXRobo[1];
  _rtXdot->TFXRobo[1] += TesteCPP_X.TFXRobo[0];
  _rtXdot->TFXRobo[0] += TesteCPP_B.Saturation;

  /* Derivatives for Integrator: '<S27>/Filter' */
  _rtXdot->Filter_CSTATE = TesteCPP_B.FilterCoefficient;

  /* Derivatives for Integrator: '<S32>/Integrator' */
  _rtXdot->Integrator_CSTATE = TesteCPP_B.IntegralGain;

  /* Derivatives for TransferFcn: '<Root>/Transfer Fcn1' */
  _rtXdot->TransferFcn1_CSTATE[0] = 0.0;
  _rtXdot->TransferFcn1_CSTATE[0] += TesteCPP_P.TransferFcn1_A[0] *
    TesteCPP_X.TransferFcn1_CSTATE[0];
  _rtXdot->TransferFcn1_CSTATE[1] = 0.0;
  _rtXdot->TransferFcn1_CSTATE[0] += TesteCPP_P.TransferFcn1_A[1] *
    TesteCPP_X.TransferFcn1_CSTATE[1];
  _rtXdot->TransferFcn1_CSTATE[1] += TesteCPP_X.TransferFcn1_CSTATE[0];
  _rtXdot->TransferFcn1_CSTATE[0] += TesteCPP_B.Saturation_n;

  /* Derivatives for Integrator: '<S71>/Filter' */
  _rtXdot->Filter_CSTATE_l = TesteCPP_B.FilterCoefficient_d;

  /* Derivatives for Integrator: '<S76>/Integrator' */
  _rtXdot->Integrator_CSTATE_c = TesteCPP_B.IntegralGain_d;
}

/* Model initialize function */
void TesteCPP_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize real-time model */
  (void) memset((void *)TesteCPP_M, 0,
                sizeof(RT_MODEL_TesteCPP_T));

  {
    /* Setup solver object */
    rtsiSetSimTimeStepPtr(&TesteCPP_M->solverInfo,
                          &TesteCPP_M->Timing.simTimeStep);
    rtsiSetTPtr(&TesteCPP_M->solverInfo, &rtmGetTPtr(TesteCPP_M));
    rtsiSetStepSizePtr(&TesteCPP_M->solverInfo, &TesteCPP_M->Timing.stepSize0);
    rtsiSetdXPtr(&TesteCPP_M->solverInfo, &TesteCPP_M->derivs);
    rtsiSetContStatesPtr(&TesteCPP_M->solverInfo, (real_T **)
                         &TesteCPP_M->contStates);
    rtsiSetNumContStatesPtr(&TesteCPP_M->solverInfo,
      &TesteCPP_M->Sizes.numContStates);
    rtsiSetNumPeriodicContStatesPtr(&TesteCPP_M->solverInfo,
      &TesteCPP_M->Sizes.numPeriodicContStates);
    rtsiSetPeriodicContStateIndicesPtr(&TesteCPP_M->solverInfo,
      &TesteCPP_M->periodicContStateIndices);
    rtsiSetPeriodicContStateRangesPtr(&TesteCPP_M->solverInfo,
      &TesteCPP_M->periodicContStateRanges);
    rtsiSetErrorStatusPtr(&TesteCPP_M->solverInfo, (&rtmGetErrorStatus
      (TesteCPP_M)));
    rtsiSetRTModelPtr(&TesteCPP_M->solverInfo, TesteCPP_M);
  }

  rtsiSetSimTimeStep(&TesteCPP_M->solverInfo, MAJOR_TIME_STEP);
  TesteCPP_M->intgData.y = TesteCPP_M->odeY;
  TesteCPP_M->intgData.f[0] = TesteCPP_M->odeF[0];
  TesteCPP_M->intgData.f[1] = TesteCPP_M->odeF[1];
  TesteCPP_M->intgData.f[2] = TesteCPP_M->odeF[2];
  TesteCPP_M->contStates = ((X_TesteCPP_T *) &TesteCPP_X);
  rtsiSetSolverData(&TesteCPP_M->solverInfo, (void *)&TesteCPP_M->intgData);
  rtsiSetSolverName(&TesteCPP_M->solverInfo,"ode3");
  rtmSetTPtr(TesteCPP_M, &TesteCPP_M->Timing.tArray[0]);
  rtmSetTFinal(TesteCPP_M, 10.0);
  TesteCPP_M->Timing.stepSize0 = 0.2;

  /* Setup for data logging */
  {
    static RTWLogInfo rt_DataLoggingInfo;
    rt_DataLoggingInfo.loggingInterval = NULL;
    TesteCPP_M->rtwLogInfo = &rt_DataLoggingInfo;
  }

  /* Setup for data logging */
  {
    rtliSetLogXSignalInfo(TesteCPP_M->rtwLogInfo, (NULL));
    rtliSetLogXSignalPtrs(TesteCPP_M->rtwLogInfo, (NULL));
    rtliSetLogT(TesteCPP_M->rtwLogInfo, "tout");
    rtliSetLogX(TesteCPP_M->rtwLogInfo, "");
    rtliSetLogXFinal(TesteCPP_M->rtwLogInfo, "");
    rtliSetLogVarNameModifier(TesteCPP_M->rtwLogInfo, "rt_");
    rtliSetLogFormat(TesteCPP_M->rtwLogInfo, 4);
    rtliSetLogMaxRows(TesteCPP_M->rtwLogInfo, 0);
    rtliSetLogDecimation(TesteCPP_M->rtwLogInfo, 1);
    rtliSetLogY(TesteCPP_M->rtwLogInfo, "");
    rtliSetLogYSignalInfo(TesteCPP_M->rtwLogInfo, (NULL));
    rtliSetLogYSignalPtrs(TesteCPP_M->rtwLogInfo, (NULL));
  }

  /* block I/O */
  (void) memset(((void *) &TesteCPP_B), 0,
                sizeof(B_TesteCPP_T));

  /* states (continuous) */
  {
    (void) memset((void *)&TesteCPP_X, 0,
                  sizeof(X_TesteCPP_T));
  }

  /* Matfile logging */
  rt_StartDataLoggingWithStartTime(TesteCPP_M->rtwLogInfo, 0.0, rtmGetTFinal
    (TesteCPP_M), TesteCPP_M->Timing.stepSize0, (&rtmGetErrorStatus(TesteCPP_M)));

  /* InitializeConditions for Integrator: '<S27>/Filter' */
  TesteCPP_X.Filter_CSTATE = TesteCPP_P.PIDController_InitialConditionF;

  /* InitializeConditions for Integrator: '<S32>/Integrator' */
  TesteCPP_X.Integrator_CSTATE = TesteCPP_P.PIDController_InitialConditio_l;

  /* InitializeConditions for TransferFcn: '<Root>/Transfer Fcn' */
  TesteCPP_X.TFXRobo[0] = 0.0;

  /* InitializeConditions for TransferFcn: '<Root>/Transfer Fcn1' */
  TesteCPP_X.TransferFcn1_CSTATE[0] = 0.0;

  /* InitializeConditions for TransferFcn: '<Root>/Transfer Fcn' */
  TesteCPP_X.TFXRobo[1] = 0.0;

  /* InitializeConditions for TransferFcn: '<Root>/Transfer Fcn1' */
  TesteCPP_X.TransferFcn1_CSTATE[1] = 0.0;

  /* InitializeConditions for Integrator: '<S71>/Filter' */
  TesteCPP_X.Filter_CSTATE_l = TesteCPP_P.PIDController1_InitialCondition;

  /* InitializeConditions for Integrator: '<S76>/Integrator' */
  TesteCPP_X.Integrator_CSTATE_c = TesteCPP_P.PIDController1_InitialConditi_i;
}

/* Model terminate function */
void TesteCPP_terminate(void)
{
  /* (no terminate code required) */
}
