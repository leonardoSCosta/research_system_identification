/*
 * TesteCPP.h
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "TesteCPP".
 *
 * Model version              : 1.88
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C++ source code generated on : Fri Oct 18 17:41:10 2019
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Linux 64)
 * Code generation objective: Execution efficiency
 * Validation result: All passed
 */

#ifndef RTW_HEADER_TesteCPP_h_
#define RTW_HEADER_TesteCPP_h_
#include <string.h>
#include <stddef.h>
#ifndef TesteCPP_COMMON_INCLUDES_
# define TesteCPP_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* TesteCPP_COMMON_INCLUDES_ */

#include "TesteCPP_types.h"

/* Shared type includes */
#include "multiword_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Integrator_DSTATE;            /* '<S34>/Integrator' */
  real_T Filter_DSTATE;                /* '<S29>/Filter' */
  real_T TFPosicaoX_states[2];         /* '<Root>/TFPosicaoX' */
  real_T Integrator_DSTATE_i;          /* '<S78>/Integrator' */
  real_T Filter_DSTATE_b;              /* '<S73>/Filter' */
  real_T TFPosicaoY_states[2];         /* '<Root>/TFPosicaoY' */
  int8_T Integrator_PrevResetState;    /* '<S34>/Integrator' */
  int8_T Filter_PrevResetState;        /* '<S29>/Filter' */
  int8_T Integrator_PrevResetState_p;  /* '<S78>/Integrator' */
  int8_T Filter_PrevResetState_o;      /* '<S73>/Filter' */
} DW_TesteCPP_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T PosX;                         /* '<Root>/PosX' */
  real_T PosY;                         /* '<Root>/PosY' */
  real_T ReAlimX;                      /* '<Root>/ReAlimX' */
  real_T ReAlimY;                      /* '<Root>/ReAlimY' */
} ExtU_TesteCPP_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T SinalControleX;               /* '<Root>/SinalControleX' */
  real_T SinalControleY;               /* '<Root>/SinalControleY' */
  real_T PosRoboX;                     /* '<Root>/PosRoboX' */
  real_T PosRoboY;                     /* '<Root>/PosRoboY' */
  real_T ErroX;                        /* '<Root>/ErroX' */
  real_T ErroY;                        /* '<Root>/ErroY' */
} ExtY_TesteCPP_T;

/* Real-time Model Data Structure */
struct tag_RTM_TesteCPP_T {
  const char_T *errorStatus;
};

/* Class declaration for model TesteCPP */
class TesteCPPModelClass {
  /* public data and function members */
 public:
  /* External inputs */
  ExtU_TesteCPP_T TesteCPP_U;

  /* External outputs */
  ExtY_TesteCPP_T TesteCPP_Y;

  /* model initialize function */
  void initialize();

  /* model step function */
  void step();

  /* model terminate function */
  void terminate();

  /* Constructor */
  TesteCPPModelClass();

  /* Destructor */
  ~TesteCPPModelClass();

  /* Real-Time Model get method */
  RT_MODEL_TesteCPP_T * getRTM();

  /* private data and function members */
 private:
  /* Block states */
  DW_TesteCPP_T TesteCPP_DW;

  /* Real-Time Model */
  RT_MODEL_TesteCPP_T TesteCPP_M;
};

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Scope' : Unused code path elimination
 * Block '<Root>/Scope1' : Unused code path elimination
 */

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
 * '<S1>'   : 'TesteCPP/ControladorX'
 * '<S2>'   : 'TesteCPP/ControladorY'
 * '<S3>'   : 'TesteCPP/PID_Reset'
 * '<S4>'   : 'TesteCPP/PID_Reset1'
 * '<S5>'   : 'TesteCPP/ControladorX/Anti-windup'
 * '<S6>'   : 'TesteCPP/ControladorX/D Gain'
 * '<S7>'   : 'TesteCPP/ControladorX/Filter'
 * '<S8>'   : 'TesteCPP/ControladorX/Filter ICs'
 * '<S9>'   : 'TesteCPP/ControladorX/I Gain'
 * '<S10>'  : 'TesteCPP/ControladorX/Ideal P Gain'
 * '<S11>'  : 'TesteCPP/ControladorX/Ideal P Gain Fdbk'
 * '<S12>'  : 'TesteCPP/ControladorX/Integrator'
 * '<S13>'  : 'TesteCPP/ControladorX/Integrator ICs'
 * '<S14>'  : 'TesteCPP/ControladorX/N Copy'
 * '<S15>'  : 'TesteCPP/ControladorX/N Gain'
 * '<S16>'  : 'TesteCPP/ControladorX/P Copy'
 * '<S17>'  : 'TesteCPP/ControladorX/Parallel P Gain'
 * '<S18>'  : 'TesteCPP/ControladorX/Reset Signal'
 * '<S19>'  : 'TesteCPP/ControladorX/Saturation'
 * '<S20>'  : 'TesteCPP/ControladorX/Saturation Fdbk'
 * '<S21>'  : 'TesteCPP/ControladorX/Sum'
 * '<S22>'  : 'TesteCPP/ControladorX/Sum Fdbk'
 * '<S23>'  : 'TesteCPP/ControladorX/Tracking Mode'
 * '<S24>'  : 'TesteCPP/ControladorX/Tracking Mode Sum'
 * '<S25>'  : 'TesteCPP/ControladorX/postSat Signal'
 * '<S26>'  : 'TesteCPP/ControladorX/preSat Signal'
 * '<S27>'  : 'TesteCPP/ControladorX/Anti-windup/Disc. Clamping Parallel'
 * '<S28>'  : 'TesteCPP/ControladorX/D Gain/Internal Parameters'
 * '<S29>'  : 'TesteCPP/ControladorX/Filter/Disc. Forward Euler Filter'
 * '<S30>'  : 'TesteCPP/ControladorX/Filter ICs/Internal IC - Filter'
 * '<S31>'  : 'TesteCPP/ControladorX/I Gain/Internal Parameters'
 * '<S32>'  : 'TesteCPP/ControladorX/Ideal P Gain/Passthrough'
 * '<S33>'  : 'TesteCPP/ControladorX/Ideal P Gain Fdbk/Disabled'
 * '<S34>'  : 'TesteCPP/ControladorX/Integrator/Discrete'
 * '<S35>'  : 'TesteCPP/ControladorX/Integrator ICs/Internal IC'
 * '<S36>'  : 'TesteCPP/ControladorX/N Copy/Disabled'
 * '<S37>'  : 'TesteCPP/ControladorX/N Gain/Internal Parameters'
 * '<S38>'  : 'TesteCPP/ControladorX/P Copy/Disabled'
 * '<S39>'  : 'TesteCPP/ControladorX/Parallel P Gain/Internal Parameters'
 * '<S40>'  : 'TesteCPP/ControladorX/Reset Signal/External Reset'
 * '<S41>'  : 'TesteCPP/ControladorX/Saturation/Enabled'
 * '<S42>'  : 'TesteCPP/ControladorX/Saturation Fdbk/Disabled'
 * '<S43>'  : 'TesteCPP/ControladorX/Sum/Sum_PID'
 * '<S44>'  : 'TesteCPP/ControladorX/Sum Fdbk/Disabled'
 * '<S45>'  : 'TesteCPP/ControladorX/Tracking Mode/Disabled'
 * '<S46>'  : 'TesteCPP/ControladorX/Tracking Mode Sum/Passthrough'
 * '<S47>'  : 'TesteCPP/ControladorX/postSat Signal/Forward_Path'
 * '<S48>'  : 'TesteCPP/ControladorX/preSat Signal/Forward_Path'
 * '<S49>'  : 'TesteCPP/ControladorY/Anti-windup'
 * '<S50>'  : 'TesteCPP/ControladorY/D Gain'
 * '<S51>'  : 'TesteCPP/ControladorY/Filter'
 * '<S52>'  : 'TesteCPP/ControladorY/Filter ICs'
 * '<S53>'  : 'TesteCPP/ControladorY/I Gain'
 * '<S54>'  : 'TesteCPP/ControladorY/Ideal P Gain'
 * '<S55>'  : 'TesteCPP/ControladorY/Ideal P Gain Fdbk'
 * '<S56>'  : 'TesteCPP/ControladorY/Integrator'
 * '<S57>'  : 'TesteCPP/ControladorY/Integrator ICs'
 * '<S58>'  : 'TesteCPP/ControladorY/N Copy'
 * '<S59>'  : 'TesteCPP/ControladorY/N Gain'
 * '<S60>'  : 'TesteCPP/ControladorY/P Copy'
 * '<S61>'  : 'TesteCPP/ControladorY/Parallel P Gain'
 * '<S62>'  : 'TesteCPP/ControladorY/Reset Signal'
 * '<S63>'  : 'TesteCPP/ControladorY/Saturation'
 * '<S64>'  : 'TesteCPP/ControladorY/Saturation Fdbk'
 * '<S65>'  : 'TesteCPP/ControladorY/Sum'
 * '<S66>'  : 'TesteCPP/ControladorY/Sum Fdbk'
 * '<S67>'  : 'TesteCPP/ControladorY/Tracking Mode'
 * '<S68>'  : 'TesteCPP/ControladorY/Tracking Mode Sum'
 * '<S69>'  : 'TesteCPP/ControladorY/postSat Signal'
 * '<S70>'  : 'TesteCPP/ControladorY/preSat Signal'
 * '<S71>'  : 'TesteCPP/ControladorY/Anti-windup/Disc. Clamping Parallel'
 * '<S72>'  : 'TesteCPP/ControladorY/D Gain/Internal Parameters'
 * '<S73>'  : 'TesteCPP/ControladorY/Filter/Disc. Forward Euler Filter'
 * '<S74>'  : 'TesteCPP/ControladorY/Filter ICs/Internal IC - Filter'
 * '<S75>'  : 'TesteCPP/ControladorY/I Gain/Internal Parameters'
 * '<S76>'  : 'TesteCPP/ControladorY/Ideal P Gain/Passthrough'
 * '<S77>'  : 'TesteCPP/ControladorY/Ideal P Gain Fdbk/Disabled'
 * '<S78>'  : 'TesteCPP/ControladorY/Integrator/Discrete'
 * '<S79>'  : 'TesteCPP/ControladorY/Integrator ICs/Internal IC'
 * '<S80>'  : 'TesteCPP/ControladorY/N Copy/Disabled'
 * '<S81>'  : 'TesteCPP/ControladorY/N Gain/Internal Parameters'
 * '<S82>'  : 'TesteCPP/ControladorY/P Copy/Disabled'
 * '<S83>'  : 'TesteCPP/ControladorY/Parallel P Gain/Internal Parameters'
 * '<S84>'  : 'TesteCPP/ControladorY/Reset Signal/External Reset'
 * '<S85>'  : 'TesteCPP/ControladorY/Saturation/Enabled'
 * '<S86>'  : 'TesteCPP/ControladorY/Saturation Fdbk/Disabled'
 * '<S87>'  : 'TesteCPP/ControladorY/Sum/Sum_PID'
 * '<S88>'  : 'TesteCPP/ControladorY/Sum Fdbk/Disabled'
 * '<S89>'  : 'TesteCPP/ControladorY/Tracking Mode/Disabled'
 * '<S90>'  : 'TesteCPP/ControladorY/Tracking Mode Sum/Passthrough'
 * '<S91>'  : 'TesteCPP/ControladorY/postSat Signal/Forward_Path'
 * '<S92>'  : 'TesteCPP/ControladorY/preSat Signal/Forward_Path'
 * '<S93>'  : 'TesteCPP/PID_Reset/If Action Subsystem'
 * '<S94>'  : 'TesteCPP/PID_Reset/If Action Subsystem1'
 * '<S95>'  : 'TesteCPP/PID_Reset1/If Action Subsystem'
 * '<S96>'  : 'TesteCPP/PID_Reset1/If Action Subsystem1'
 */
#endif                                 /* RTW_HEADER_TesteCPP_h_ */
