/*
 * TesteCPP.h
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
  real_T Integrator_DSTATE;            /* '<S32>/Integrator' */
  real_T Filter_DSTATE;                /* '<S27>/Filter' */
  real_T TFPosicaoX_states[2];         /* '<Root>/TFPosicaoX' */
  real_T Integrator_DSTATE_i;          /* '<S76>/Integrator' */
  real_T Filter_DSTATE_b;              /* '<S71>/Filter' */
  real_T TFPosicaoY_states[2];         /* '<Root>/TFPosicaoY' */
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
 * '<S3>'   : 'TesteCPP/ControladorX/Anti-windup'
 * '<S4>'   : 'TesteCPP/ControladorX/D Gain'
 * '<S5>'   : 'TesteCPP/ControladorX/Filter'
 * '<S6>'   : 'TesteCPP/ControladorX/Filter ICs'
 * '<S7>'   : 'TesteCPP/ControladorX/I Gain'
 * '<S8>'   : 'TesteCPP/ControladorX/Ideal P Gain'
 * '<S9>'   : 'TesteCPP/ControladorX/Ideal P Gain Fdbk'
 * '<S10>'  : 'TesteCPP/ControladorX/Integrator'
 * '<S11>'  : 'TesteCPP/ControladorX/Integrator ICs'
 * '<S12>'  : 'TesteCPP/ControladorX/N Copy'
 * '<S13>'  : 'TesteCPP/ControladorX/N Gain'
 * '<S14>'  : 'TesteCPP/ControladorX/P Copy'
 * '<S15>'  : 'TesteCPP/ControladorX/Parallel P Gain'
 * '<S16>'  : 'TesteCPP/ControladorX/Reset Signal'
 * '<S17>'  : 'TesteCPP/ControladorX/Saturation'
 * '<S18>'  : 'TesteCPP/ControladorX/Saturation Fdbk'
 * '<S19>'  : 'TesteCPP/ControladorX/Sum'
 * '<S20>'  : 'TesteCPP/ControladorX/Sum Fdbk'
 * '<S21>'  : 'TesteCPP/ControladorX/Tracking Mode'
 * '<S22>'  : 'TesteCPP/ControladorX/Tracking Mode Sum'
 * '<S23>'  : 'TesteCPP/ControladorX/postSat Signal'
 * '<S24>'  : 'TesteCPP/ControladorX/preSat Signal'
 * '<S25>'  : 'TesteCPP/ControladorX/Anti-windup/Passthrough'
 * '<S26>'  : 'TesteCPP/ControladorX/D Gain/Internal Parameters'
 * '<S27>'  : 'TesteCPP/ControladorX/Filter/Disc. Forward Euler Filter'
 * '<S28>'  : 'TesteCPP/ControladorX/Filter ICs/Internal IC - Filter'
 * '<S29>'  : 'TesteCPP/ControladorX/I Gain/Internal Parameters'
 * '<S30>'  : 'TesteCPP/ControladorX/Ideal P Gain/Passthrough'
 * '<S31>'  : 'TesteCPP/ControladorX/Ideal P Gain Fdbk/Disabled'
 * '<S32>'  : 'TesteCPP/ControladorX/Integrator/Discrete'
 * '<S33>'  : 'TesteCPP/ControladorX/Integrator ICs/Internal IC'
 * '<S34>'  : 'TesteCPP/ControladorX/N Copy/Disabled'
 * '<S35>'  : 'TesteCPP/ControladorX/N Gain/Internal Parameters'
 * '<S36>'  : 'TesteCPP/ControladorX/P Copy/Disabled'
 * '<S37>'  : 'TesteCPP/ControladorX/Parallel P Gain/Internal Parameters'
 * '<S38>'  : 'TesteCPP/ControladorX/Reset Signal/Disabled'
 * '<S39>'  : 'TesteCPP/ControladorX/Saturation/Enabled'
 * '<S40>'  : 'TesteCPP/ControladorX/Saturation Fdbk/Disabled'
 * '<S41>'  : 'TesteCPP/ControladorX/Sum/Sum_PID'
 * '<S42>'  : 'TesteCPP/ControladorX/Sum Fdbk/Disabled'
 * '<S43>'  : 'TesteCPP/ControladorX/Tracking Mode/Disabled'
 * '<S44>'  : 'TesteCPP/ControladorX/Tracking Mode Sum/Passthrough'
 * '<S45>'  : 'TesteCPP/ControladorX/postSat Signal/Forward_Path'
 * '<S46>'  : 'TesteCPP/ControladorX/preSat Signal/Forward_Path'
 * '<S47>'  : 'TesteCPP/ControladorY/Anti-windup'
 * '<S48>'  : 'TesteCPP/ControladorY/D Gain'
 * '<S49>'  : 'TesteCPP/ControladorY/Filter'
 * '<S50>'  : 'TesteCPP/ControladorY/Filter ICs'
 * '<S51>'  : 'TesteCPP/ControladorY/I Gain'
 * '<S52>'  : 'TesteCPP/ControladorY/Ideal P Gain'
 * '<S53>'  : 'TesteCPP/ControladorY/Ideal P Gain Fdbk'
 * '<S54>'  : 'TesteCPP/ControladorY/Integrator'
 * '<S55>'  : 'TesteCPP/ControladorY/Integrator ICs'
 * '<S56>'  : 'TesteCPP/ControladorY/N Copy'
 * '<S57>'  : 'TesteCPP/ControladorY/N Gain'
 * '<S58>'  : 'TesteCPP/ControladorY/P Copy'
 * '<S59>'  : 'TesteCPP/ControladorY/Parallel P Gain'
 * '<S60>'  : 'TesteCPP/ControladorY/Reset Signal'
 * '<S61>'  : 'TesteCPP/ControladorY/Saturation'
 * '<S62>'  : 'TesteCPP/ControladorY/Saturation Fdbk'
 * '<S63>'  : 'TesteCPP/ControladorY/Sum'
 * '<S64>'  : 'TesteCPP/ControladorY/Sum Fdbk'
 * '<S65>'  : 'TesteCPP/ControladorY/Tracking Mode'
 * '<S66>'  : 'TesteCPP/ControladorY/Tracking Mode Sum'
 * '<S67>'  : 'TesteCPP/ControladorY/postSat Signal'
 * '<S68>'  : 'TesteCPP/ControladorY/preSat Signal'
 * '<S69>'  : 'TesteCPP/ControladorY/Anti-windup/Passthrough'
 * '<S70>'  : 'TesteCPP/ControladorY/D Gain/Internal Parameters'
 * '<S71>'  : 'TesteCPP/ControladorY/Filter/Disc. Forward Euler Filter'
 * '<S72>'  : 'TesteCPP/ControladorY/Filter ICs/Internal IC - Filter'
 * '<S73>'  : 'TesteCPP/ControladorY/I Gain/Internal Parameters'
 * '<S74>'  : 'TesteCPP/ControladorY/Ideal P Gain/Passthrough'
 * '<S75>'  : 'TesteCPP/ControladorY/Ideal P Gain Fdbk/Disabled'
 * '<S76>'  : 'TesteCPP/ControladorY/Integrator/Discrete'
 * '<S77>'  : 'TesteCPP/ControladorY/Integrator ICs/Internal IC'
 * '<S78>'  : 'TesteCPP/ControladorY/N Copy/Disabled'
 * '<S79>'  : 'TesteCPP/ControladorY/N Gain/Internal Parameters'
 * '<S80>'  : 'TesteCPP/ControladorY/P Copy/Disabled'
 * '<S81>'  : 'TesteCPP/ControladorY/Parallel P Gain/Internal Parameters'
 * '<S82>'  : 'TesteCPP/ControladorY/Reset Signal/Disabled'
 * '<S83>'  : 'TesteCPP/ControladorY/Saturation/Enabled'
 * '<S84>'  : 'TesteCPP/ControladorY/Saturation Fdbk/Disabled'
 * '<S85>'  : 'TesteCPP/ControladorY/Sum/Sum_PID'
 * '<S86>'  : 'TesteCPP/ControladorY/Sum Fdbk/Disabled'
 * '<S87>'  : 'TesteCPP/ControladorY/Tracking Mode/Disabled'
 * '<S88>'  : 'TesteCPP/ControladorY/Tracking Mode Sum/Passthrough'
 * '<S89>'  : 'TesteCPP/ControladorY/postSat Signal/Forward_Path'
 * '<S90>'  : 'TesteCPP/ControladorY/preSat Signal/Forward_Path'
 */
#endif                                 /* RTW_HEADER_TesteCPP_h_ */
