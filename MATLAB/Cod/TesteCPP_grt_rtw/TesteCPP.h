/*
 * TesteCPP.h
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

#ifndef RTW_HEADER_TesteCPP_h_
#define RTW_HEADER_TesteCPP_h_
#include <float.h>
#include <string.h>
#include <stddef.h>
#ifndef TesteCPP_COMMON_INCLUDES_
# define TesteCPP_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "rt_logging.h"
#endif                                 /* TesteCPP_COMMON_INCLUDES_ */

#include "TesteCPP_types.h"

/* Shared type includes */
#include "multiword_types.h"
#include "rt_nonfinite.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetContStateDisabled
# define rtmGetContStateDisabled(rtm)  ((rtm)->contStateDisabled)
#endif

#ifndef rtmSetContStateDisabled
# define rtmSetContStateDisabled(rtm, val) ((rtm)->contStateDisabled = (val))
#endif

#ifndef rtmGetContStates
# define rtmGetContStates(rtm)         ((rtm)->contStates)
#endif

#ifndef rtmSetContStates
# define rtmSetContStates(rtm, val)    ((rtm)->contStates = (val))
#endif

#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
# define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
# define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
# define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
# define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetFinalTime
# define rtmGetFinalTime(rtm)          ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetIntgData
# define rtmGetIntgData(rtm)           ((rtm)->intgData)
#endif

#ifndef rtmSetIntgData
# define rtmSetIntgData(rtm, val)      ((rtm)->intgData = (val))
#endif

#ifndef rtmGetOdeF
# define rtmGetOdeF(rtm)               ((rtm)->odeF)
#endif

#ifndef rtmSetOdeF
# define rtmSetOdeF(rtm, val)          ((rtm)->odeF = (val))
#endif

#ifndef rtmGetOdeY
# define rtmGetOdeY(rtm)               ((rtm)->odeY)
#endif

#ifndef rtmSetOdeY
# define rtmSetOdeY(rtm, val)          ((rtm)->odeY = (val))
#endif

#ifndef rtmGetPeriodicContStateIndices
# define rtmGetPeriodicContStateIndices(rtm) ((rtm)->periodicContStateIndices)
#endif

#ifndef rtmSetPeriodicContStateIndices
# define rtmSetPeriodicContStateIndices(rtm, val) ((rtm)->periodicContStateIndices = (val))
#endif

#ifndef rtmGetPeriodicContStateRanges
# define rtmGetPeriodicContStateRanges(rtm) ((rtm)->periodicContStateRanges)
#endif

#ifndef rtmSetPeriodicContStateRanges
# define rtmSetPeriodicContStateRanges(rtm, val) ((rtm)->periodicContStateRanges = (val))
#endif

#ifndef rtmGetRTWLogInfo
# define rtmGetRTWLogInfo(rtm)         ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetZCCacheNeedsReset
# define rtmGetZCCacheNeedsReset(rtm)  ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
# define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGetdX
# define rtmGetdX(rtm)                 ((rtm)->derivs)
#endif

#ifndef rtmSetdX
# define rtmSetdX(rtm, val)            ((rtm)->derivs = (val))
#endif

#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
# define rtmGetStopRequested(rtm)      ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
# define rtmSetStopRequested(rtm, val) ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
# define rtmGetStopRequestedPtr(rtm)   (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
# define rtmGetT(rtm)                  (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTFinal
# define rtmGetTFinal(rtm)             ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
# define rtmGetTPtr(rtm)               ((rtm)->Timing.t)
#endif

/* Block signals (default storage) */
typedef struct {
  real_T IntegralGain;                 /* '<S29>/Integral Gain' */
  real_T FilterCoefficient;            /* '<S35>/Filter Coefficient' */
  real_T Saturation;                   /* '<S39>/Saturation' */
  real_T IntegralGain_d;               /* '<S73>/Integral Gain' */
  real_T FilterCoefficient_d;          /* '<S79>/Filter Coefficient' */
  real_T Saturation_n;                 /* '<S83>/Saturation' */
} B_TesteCPP_T;

/* Continuous states (default storage) */
typedef struct {
  real_T TFXRobo[2];                   /* '<Root>/Transfer Fcn' */
  real_T Filter_CSTATE;                /* '<S27>/Filter' */
  real_T Integrator_CSTATE;            /* '<S32>/Integrator' */
  real_T TransferFcn1_CSTATE[2];       /* '<Root>/Transfer Fcn1' */
  real_T Filter_CSTATE_l;              /* '<S71>/Filter' */
  real_T Integrator_CSTATE_c;          /* '<S76>/Integrator' */
} X_TesteCPP_T;

/* State derivatives (default storage) */
typedef struct {
  real_T TFXRobo[2];                   /* '<Root>/Transfer Fcn' */
  real_T Filter_CSTATE;                /* '<S27>/Filter' */
  real_T Integrator_CSTATE;            /* '<S32>/Integrator' */
  real_T TransferFcn1_CSTATE[2];       /* '<Root>/Transfer Fcn1' */
  real_T Filter_CSTATE_l;              /* '<S71>/Filter' */
  real_T Integrator_CSTATE_c;          /* '<S76>/Integrator' */
} XDot_TesteCPP_T;

/* State disabled  */
typedef struct {
  boolean_T TFXRobo[2];                /* '<Root>/Transfer Fcn' */
  boolean_T Filter_CSTATE;             /* '<S27>/Filter' */
  boolean_T Integrator_CSTATE;         /* '<S32>/Integrator' */
  boolean_T TransferFcn1_CSTATE[2];    /* '<Root>/Transfer Fcn1' */
  boolean_T Filter_CSTATE_l;           /* '<S71>/Filter' */
  boolean_T Integrator_CSTATE_c;       /* '<S76>/Integrator' */
} XDis_TesteCPP_T;

#ifndef ODE3_INTG
#define ODE3_INTG

/* ODE3 Integration Data */
typedef struct {
  real_T *y;                           /* output */
  real_T *f[3];                        /* derivatives */
} ODE3_IntgData;

#endif

/* Parameters (default storage) */
struct P_TesteCPP_T_ {
  real_T PIDController_D;              /* Mask Parameter: PIDController_D
                                        * Referenced by: '<S26>/Derivative Gain'
                                        */
  real_T PIDController1_D;             /* Mask Parameter: PIDController1_D
                                        * Referenced by: '<S70>/Derivative Gain'
                                        */
  real_T PIDController_I;              /* Mask Parameter: PIDController_I
                                        * Referenced by: '<S29>/Integral Gain'
                                        */
  real_T PIDController1_I;             /* Mask Parameter: PIDController1_I
                                        * Referenced by: '<S73>/Integral Gain'
                                        */
  real_T PIDController_InitialConditionF;
                              /* Mask Parameter: PIDController_InitialConditionF
                               * Referenced by: '<S27>/Filter'
                               */
  real_T PIDController1_InitialCondition;
                              /* Mask Parameter: PIDController1_InitialCondition
                               * Referenced by: '<S71>/Filter'
                               */
  real_T PIDController_InitialConditio_l;
                              /* Mask Parameter: PIDController_InitialConditio_l
                               * Referenced by: '<S32>/Integrator'
                               */
  real_T PIDController1_InitialConditi_i;
                              /* Mask Parameter: PIDController1_InitialConditi_i
                               * Referenced by: '<S76>/Integrator'
                               */
  real_T PIDController_LowerSaturationLi;
                              /* Mask Parameter: PIDController_LowerSaturationLi
                               * Referenced by: '<S39>/Saturation'
                               */
  real_T PIDController1_LowerSaturationL;
                              /* Mask Parameter: PIDController1_LowerSaturationL
                               * Referenced by: '<S83>/Saturation'
                               */
  real_T PIDController_N;              /* Mask Parameter: PIDController_N
                                        * Referenced by: '<S35>/Filter Coefficient'
                                        */
  real_T PIDController1_N;             /* Mask Parameter: PIDController1_N
                                        * Referenced by: '<S79>/Filter Coefficient'
                                        */
  real_T PIDController_P;              /* Mask Parameter: PIDController_P
                                        * Referenced by: '<S37>/Proportional Gain'
                                        */
  real_T PIDController1_P;             /* Mask Parameter: PIDController1_P
                                        * Referenced by: '<S81>/Proportional Gain'
                                        */
  real_T PIDController_UpperSaturationLi;
                              /* Mask Parameter: PIDController_UpperSaturationLi
                               * Referenced by: '<S39>/Saturation'
                               */
  real_T PIDController1_UpperSaturationL;
                              /* Mask Parameter: PIDController1_UpperSaturationL
                               * Referenced by: '<S83>/Saturation'
                               */
  real_T Constant_Value;               /* Expression: 1
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T TransferFcn_A[2];             /* Computed Parameter: TransferFcn_A
                                        * Referenced by: '<Root>/Transfer Fcn'
                                        */
  real_T TransferFcn_C[2];             /* Computed Parameter: TransferFcn_C
                                        * Referenced by: '<Root>/Transfer Fcn'
                                        */
  real_T Constant1_Value;              /* Expression: 1
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T TransferFcn1_A[2];            /* Computed Parameter: TransferFcn1_A
                                        * Referenced by: '<Root>/Transfer Fcn1'
                                        */
  real_T TransferFcn1_C[2];            /* Computed Parameter: TransferFcn1_C
                                        * Referenced by: '<Root>/Transfer Fcn1'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_TesteCPP_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;
  RTWSolverInfo solverInfo;
  X_TesteCPP_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  boolean_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T odeY[8];
  real_T odeF[3][8];
  ODE3_IntgData intgData;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numSampTimes;
  } Sizes;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    time_T tFinal;
    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *t;
    time_T tArray[2];
  } Timing;
};

/* Block parameters (default storage) */
extern P_TesteCPP_T TesteCPP_P;

/* Block signals (default storage) */
extern B_TesteCPP_T TesteCPP_B;

/* Continuous states (default storage) */
extern X_TesteCPP_T TesteCPP_X;

/* Model entry point functions */
extern void TesteCPP_initialize(void);
extern void TesteCPP_step(void);
extern void TesteCPP_terminate(void);

/* Real-time Model object */
extern RT_MODEL_TesteCPP_T *const TesteCPP_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'TesteCPP'
 * '<S1>'   : 'TesteCPP/PID Controller'
 * '<S2>'   : 'TesteCPP/PID Controller1'
 * '<S3>'   : 'TesteCPP/PID Controller/Anti-windup'
 * '<S4>'   : 'TesteCPP/PID Controller/D Gain'
 * '<S5>'   : 'TesteCPP/PID Controller/Filter'
 * '<S6>'   : 'TesteCPP/PID Controller/Filter ICs'
 * '<S7>'   : 'TesteCPP/PID Controller/I Gain'
 * '<S8>'   : 'TesteCPP/PID Controller/Ideal P Gain'
 * '<S9>'   : 'TesteCPP/PID Controller/Ideal P Gain Fdbk'
 * '<S10>'  : 'TesteCPP/PID Controller/Integrator'
 * '<S11>'  : 'TesteCPP/PID Controller/Integrator ICs'
 * '<S12>'  : 'TesteCPP/PID Controller/N Copy'
 * '<S13>'  : 'TesteCPP/PID Controller/N Gain'
 * '<S14>'  : 'TesteCPP/PID Controller/P Copy'
 * '<S15>'  : 'TesteCPP/PID Controller/Parallel P Gain'
 * '<S16>'  : 'TesteCPP/PID Controller/Reset Signal'
 * '<S17>'  : 'TesteCPP/PID Controller/Saturation'
 * '<S18>'  : 'TesteCPP/PID Controller/Saturation Fdbk'
 * '<S19>'  : 'TesteCPP/PID Controller/Sum'
 * '<S20>'  : 'TesteCPP/PID Controller/Sum Fdbk'
 * '<S21>'  : 'TesteCPP/PID Controller/Tracking Mode'
 * '<S22>'  : 'TesteCPP/PID Controller/Tracking Mode Sum'
 * '<S23>'  : 'TesteCPP/PID Controller/postSat Signal'
 * '<S24>'  : 'TesteCPP/PID Controller/preSat Signal'
 * '<S25>'  : 'TesteCPP/PID Controller/Anti-windup/Passthrough'
 * '<S26>'  : 'TesteCPP/PID Controller/D Gain/Internal Parameters'
 * '<S27>'  : 'TesteCPP/PID Controller/Filter/Cont. Filter'
 * '<S28>'  : 'TesteCPP/PID Controller/Filter ICs/Internal IC - Filter'
 * '<S29>'  : 'TesteCPP/PID Controller/I Gain/Internal Parameters'
 * '<S30>'  : 'TesteCPP/PID Controller/Ideal P Gain/Passthrough'
 * '<S31>'  : 'TesteCPP/PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S32>'  : 'TesteCPP/PID Controller/Integrator/Continuous'
 * '<S33>'  : 'TesteCPP/PID Controller/Integrator ICs/Internal IC'
 * '<S34>'  : 'TesteCPP/PID Controller/N Copy/Disabled'
 * '<S35>'  : 'TesteCPP/PID Controller/N Gain/Internal Parameters'
 * '<S36>'  : 'TesteCPP/PID Controller/P Copy/Disabled'
 * '<S37>'  : 'TesteCPP/PID Controller/Parallel P Gain/Internal Parameters'
 * '<S38>'  : 'TesteCPP/PID Controller/Reset Signal/Disabled'
 * '<S39>'  : 'TesteCPP/PID Controller/Saturation/Enabled'
 * '<S40>'  : 'TesteCPP/PID Controller/Saturation Fdbk/Disabled'
 * '<S41>'  : 'TesteCPP/PID Controller/Sum/Sum_PID'
 * '<S42>'  : 'TesteCPP/PID Controller/Sum Fdbk/Disabled'
 * '<S43>'  : 'TesteCPP/PID Controller/Tracking Mode/Disabled'
 * '<S44>'  : 'TesteCPP/PID Controller/Tracking Mode Sum/Passthrough'
 * '<S45>'  : 'TesteCPP/PID Controller/postSat Signal/Forward_Path'
 * '<S46>'  : 'TesteCPP/PID Controller/preSat Signal/Forward_Path'
 * '<S47>'  : 'TesteCPP/PID Controller1/Anti-windup'
 * '<S48>'  : 'TesteCPP/PID Controller1/D Gain'
 * '<S49>'  : 'TesteCPP/PID Controller1/Filter'
 * '<S50>'  : 'TesteCPP/PID Controller1/Filter ICs'
 * '<S51>'  : 'TesteCPP/PID Controller1/I Gain'
 * '<S52>'  : 'TesteCPP/PID Controller1/Ideal P Gain'
 * '<S53>'  : 'TesteCPP/PID Controller1/Ideal P Gain Fdbk'
 * '<S54>'  : 'TesteCPP/PID Controller1/Integrator'
 * '<S55>'  : 'TesteCPP/PID Controller1/Integrator ICs'
 * '<S56>'  : 'TesteCPP/PID Controller1/N Copy'
 * '<S57>'  : 'TesteCPP/PID Controller1/N Gain'
 * '<S58>'  : 'TesteCPP/PID Controller1/P Copy'
 * '<S59>'  : 'TesteCPP/PID Controller1/Parallel P Gain'
 * '<S60>'  : 'TesteCPP/PID Controller1/Reset Signal'
 * '<S61>'  : 'TesteCPP/PID Controller1/Saturation'
 * '<S62>'  : 'TesteCPP/PID Controller1/Saturation Fdbk'
 * '<S63>'  : 'TesteCPP/PID Controller1/Sum'
 * '<S64>'  : 'TesteCPP/PID Controller1/Sum Fdbk'
 * '<S65>'  : 'TesteCPP/PID Controller1/Tracking Mode'
 * '<S66>'  : 'TesteCPP/PID Controller1/Tracking Mode Sum'
 * '<S67>'  : 'TesteCPP/PID Controller1/postSat Signal'
 * '<S68>'  : 'TesteCPP/PID Controller1/preSat Signal'
 * '<S69>'  : 'TesteCPP/PID Controller1/Anti-windup/Passthrough'
 * '<S70>'  : 'TesteCPP/PID Controller1/D Gain/Internal Parameters'
 * '<S71>'  : 'TesteCPP/PID Controller1/Filter/Cont. Filter'
 * '<S72>'  : 'TesteCPP/PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S73>'  : 'TesteCPP/PID Controller1/I Gain/Internal Parameters'
 * '<S74>'  : 'TesteCPP/PID Controller1/Ideal P Gain/Passthrough'
 * '<S75>'  : 'TesteCPP/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S76>'  : 'TesteCPP/PID Controller1/Integrator/Continuous'
 * '<S77>'  : 'TesteCPP/PID Controller1/Integrator ICs/Internal IC'
 * '<S78>'  : 'TesteCPP/PID Controller1/N Copy/Disabled'
 * '<S79>'  : 'TesteCPP/PID Controller1/N Gain/Internal Parameters'
 * '<S80>'  : 'TesteCPP/PID Controller1/P Copy/Disabled'
 * '<S81>'  : 'TesteCPP/PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S82>'  : 'TesteCPP/PID Controller1/Reset Signal/Disabled'
 * '<S83>'  : 'TesteCPP/PID Controller1/Saturation/Enabled'
 * '<S84>'  : 'TesteCPP/PID Controller1/Saturation Fdbk/Disabled'
 * '<S85>'  : 'TesteCPP/PID Controller1/Sum/Sum_PID'
 * '<S86>'  : 'TesteCPP/PID Controller1/Sum Fdbk/Disabled'
 * '<S87>'  : 'TesteCPP/PID Controller1/Tracking Mode/Disabled'
 * '<S88>'  : 'TesteCPP/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S89>'  : 'TesteCPP/PID Controller1/postSat Signal/Forward_Path'
 * '<S90>'  : 'TesteCPP/PID Controller1/preSat Signal/Forward_Path'
 */
#endif                                 /* RTW_HEADER_TesteCPP_h_ */
