/*
 * ControlePosicao.h
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "ControlePosicao".
 *
 * Model version              : 1.107
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C++ source code generated on : Sun Jan 19 19:14:32 2020
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Linux 64)
 * Code generation objective: Execution efficiency
 * Validation result: All passed
 */

#ifndef RTW_HEADER_ControlePosicao_h_
#define RTW_HEADER_ControlePosicao_h_
#include <string.h>
#include <stddef.h>
#ifndef ControlePosicao_COMMON_INCLUDES_
# define ControlePosicao_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* ControlePosicao_COMMON_INCLUDES_ */

#include "ControlePosicao_types.h"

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
  real_T Integrator_DSTATE;            /* '<S79>/Integrator' */
  real_T Filter_DSTATE;                /* '<S74>/Filter' */
  real_T TFPosicaoX_states[2];         /* '<Root>/TFPosicaoX' */
  real_T Integrator_DSTATE_i;          /* '<S123>/Integrator' */
  real_T Filter_DSTATE_b;              /* '<S118>/Filter' */
  real_T TFPosicaoY_states[2];         /* '<Root>/TFPosicaoY' */
  real_T Integrator_DSTATE_b;          /* '<S35>/Integrator' */
  real_T Filter_DSTATE_d;              /* '<S30>/Filter' */
  real_T TFPosicaoAngular_states[2];   /* '<Root>/TFPosicaoAngular' */
  int8_T Integrator_PrevResetState;    /* '<S79>/Integrator' */
  int8_T Filter_PrevResetState;        /* '<S74>/Filter' */
  int8_T Integrator_PrevResetState_p;  /* '<S123>/Integrator' */
  int8_T Filter_PrevResetState_o;      /* '<S118>/Filter' */
  int8_T Integrator_PrevResetState_m;  /* '<S35>/Integrator' */
  int8_T Filter_PrevResetState_p;      /* '<S30>/Filter' */
} DW_ControlePosicao_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T PosX;                         /* '<Root>/PosX' */
  real_T PosY;                         /* '<Root>/PosY' */
  real_T ReAlimX;                      /* '<Root>/ReAlimX' */
  real_T ReAlimY;                      /* '<Root>/ReAlimY' */
  real_T PosAngular;                   /* '<Root>/PosAngular' */
  real_T ReAlimAngular;                /* '<Root>/ReAlimAngular' */
} ExtU_ControlePosicao_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T SinalControleX;               /* '<Root>/SinalControleX' */
  real_T SinalControleY;               /* '<Root>/SinalControleY' */
  real_T PosRoboX;                     /* '<Root>/PosRoboX' */
  real_T PosRoboY;                     /* '<Root>/PosRoboY' */
  real_T ErroX;                        /* '<Root>/ErroX' */
  real_T ErroY;                        /* '<Root>/ErroY' */
  real_T SinalControleW;               /* '<Root>/SinalControleW' */
  real_T PosRoboAngular;               /* '<Root>/PosRoboAngular' */
  real_T ErroW;                        /* '<Root>/ErroW' */
} ExtY_ControlePosicao_T;

/* Real-time Model Data Structure */
struct tag_RTM_ControlePosicao_T {
  const char_T *errorStatus;
};

/* Class declaration for model ControlePosicao */
class ControlePosicaoModelClass {
  /* public data and function members */
 public:
  /* External inputs */
  ExtU_ControlePosicao_T ControlePosicao_U;

  /* External outputs */
  ExtY_ControlePosicao_T ControlePosicao_Y;

  /* model initialize function */
  void initialize();

  /* model step function */
  void step();

  /* model terminate function */
  void terminate();

  /* Constructor */
  ControlePosicaoModelClass();

  /* Destructor */
  ~ControlePosicaoModelClass();

  /* Real-Time Model get method */
  RT_MODEL_ControlePosicao_T * getRTM();

  /* private data and function members */
 private:
  /* Block states */
  DW_ControlePosicao_T ControlePosicao_DW;

  /* Real-Time Model */
  RT_MODEL_ControlePosicao_T ControlePosicao_M;
};

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Scope' : Unused code path elimination
 * Block '<Root>/Scope1' : Unused code path elimination
 * Block '<Root>/Scope2' : Unused code path elimination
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
 * '<Root>' : 'ControlePosicao'
 * '<S1>'   : 'ControlePosicao/ControladorAngular'
 * '<S2>'   : 'ControlePosicao/ControladorX'
 * '<S3>'   : 'ControlePosicao/ControladorY'
 * '<S4>'   : 'ControlePosicao/PID_Reset'
 * '<S5>'   : 'ControlePosicao/PID_Reset1'
 * '<S6>'   : 'ControlePosicao/ControladorAngular/Anti-windup'
 * '<S7>'   : 'ControlePosicao/ControladorAngular/D Gain'
 * '<S8>'   : 'ControlePosicao/ControladorAngular/Filter'
 * '<S9>'   : 'ControlePosicao/ControladorAngular/Filter ICs'
 * '<S10>'  : 'ControlePosicao/ControladorAngular/I Gain'
 * '<S11>'  : 'ControlePosicao/ControladorAngular/Ideal P Gain'
 * '<S12>'  : 'ControlePosicao/ControladorAngular/Ideal P Gain Fdbk'
 * '<S13>'  : 'ControlePosicao/ControladorAngular/Integrator'
 * '<S14>'  : 'ControlePosicao/ControladorAngular/Integrator ICs'
 * '<S15>'  : 'ControlePosicao/ControladorAngular/N Copy'
 * '<S16>'  : 'ControlePosicao/ControladorAngular/N Gain'
 * '<S17>'  : 'ControlePosicao/ControladorAngular/P Copy'
 * '<S18>'  : 'ControlePosicao/ControladorAngular/Parallel P Gain'
 * '<S19>'  : 'ControlePosicao/ControladorAngular/Reset Signal'
 * '<S20>'  : 'ControlePosicao/ControladorAngular/Saturation'
 * '<S21>'  : 'ControlePosicao/ControladorAngular/Saturation Fdbk'
 * '<S22>'  : 'ControlePosicao/ControladorAngular/Sum'
 * '<S23>'  : 'ControlePosicao/ControladorAngular/Sum Fdbk'
 * '<S24>'  : 'ControlePosicao/ControladorAngular/Tracking Mode'
 * '<S25>'  : 'ControlePosicao/ControladorAngular/Tracking Mode Sum'
 * '<S26>'  : 'ControlePosicao/ControladorAngular/postSat Signal'
 * '<S27>'  : 'ControlePosicao/ControladorAngular/preSat Signal'
 * '<S28>'  : 'ControlePosicao/ControladorAngular/Anti-windup/Disc. Clamping Parallel'
 * '<S29>'  : 'ControlePosicao/ControladorAngular/D Gain/Internal Parameters'
 * '<S30>'  : 'ControlePosicao/ControladorAngular/Filter/Disc. Forward Euler Filter'
 * '<S31>'  : 'ControlePosicao/ControladorAngular/Filter ICs/Internal IC - Filter'
 * '<S32>'  : 'ControlePosicao/ControladorAngular/I Gain/Internal Parameters'
 * '<S33>'  : 'ControlePosicao/ControladorAngular/Ideal P Gain/Passthrough'
 * '<S34>'  : 'ControlePosicao/ControladorAngular/Ideal P Gain Fdbk/Disabled'
 * '<S35>'  : 'ControlePosicao/ControladorAngular/Integrator/Discrete'
 * '<S36>'  : 'ControlePosicao/ControladorAngular/Integrator ICs/Internal IC'
 * '<S37>'  : 'ControlePosicao/ControladorAngular/N Copy/Disabled'
 * '<S38>'  : 'ControlePosicao/ControladorAngular/N Gain/Internal Parameters'
 * '<S39>'  : 'ControlePosicao/ControladorAngular/P Copy/Disabled'
 * '<S40>'  : 'ControlePosicao/ControladorAngular/Parallel P Gain/Internal Parameters'
 * '<S41>'  : 'ControlePosicao/ControladorAngular/Reset Signal/External Reset'
 * '<S42>'  : 'ControlePosicao/ControladorAngular/Saturation/Enabled'
 * '<S43>'  : 'ControlePosicao/ControladorAngular/Saturation Fdbk/Disabled'
 * '<S44>'  : 'ControlePosicao/ControladorAngular/Sum/Sum_PID'
 * '<S45>'  : 'ControlePosicao/ControladorAngular/Sum Fdbk/Disabled'
 * '<S46>'  : 'ControlePosicao/ControladorAngular/Tracking Mode/Disabled'
 * '<S47>'  : 'ControlePosicao/ControladorAngular/Tracking Mode Sum/Passthrough'
 * '<S48>'  : 'ControlePosicao/ControladorAngular/postSat Signal/Forward_Path'
 * '<S49>'  : 'ControlePosicao/ControladorAngular/preSat Signal/Forward_Path'
 * '<S50>'  : 'ControlePosicao/ControladorX/Anti-windup'
 * '<S51>'  : 'ControlePosicao/ControladorX/D Gain'
 * '<S52>'  : 'ControlePosicao/ControladorX/Filter'
 * '<S53>'  : 'ControlePosicao/ControladorX/Filter ICs'
 * '<S54>'  : 'ControlePosicao/ControladorX/I Gain'
 * '<S55>'  : 'ControlePosicao/ControladorX/Ideal P Gain'
 * '<S56>'  : 'ControlePosicao/ControladorX/Ideal P Gain Fdbk'
 * '<S57>'  : 'ControlePosicao/ControladorX/Integrator'
 * '<S58>'  : 'ControlePosicao/ControladorX/Integrator ICs'
 * '<S59>'  : 'ControlePosicao/ControladorX/N Copy'
 * '<S60>'  : 'ControlePosicao/ControladorX/N Gain'
 * '<S61>'  : 'ControlePosicao/ControladorX/P Copy'
 * '<S62>'  : 'ControlePosicao/ControladorX/Parallel P Gain'
 * '<S63>'  : 'ControlePosicao/ControladorX/Reset Signal'
 * '<S64>'  : 'ControlePosicao/ControladorX/Saturation'
 * '<S65>'  : 'ControlePosicao/ControladorX/Saturation Fdbk'
 * '<S66>'  : 'ControlePosicao/ControladorX/Sum'
 * '<S67>'  : 'ControlePosicao/ControladorX/Sum Fdbk'
 * '<S68>'  : 'ControlePosicao/ControladorX/Tracking Mode'
 * '<S69>'  : 'ControlePosicao/ControladorX/Tracking Mode Sum'
 * '<S70>'  : 'ControlePosicao/ControladorX/postSat Signal'
 * '<S71>'  : 'ControlePosicao/ControladorX/preSat Signal'
 * '<S72>'  : 'ControlePosicao/ControladorX/Anti-windup/Disc. Clamping Parallel'
 * '<S73>'  : 'ControlePosicao/ControladorX/D Gain/Internal Parameters'
 * '<S74>'  : 'ControlePosicao/ControladorX/Filter/Disc. Forward Euler Filter'
 * '<S75>'  : 'ControlePosicao/ControladorX/Filter ICs/Internal IC - Filter'
 * '<S76>'  : 'ControlePosicao/ControladorX/I Gain/Internal Parameters'
 * '<S77>'  : 'ControlePosicao/ControladorX/Ideal P Gain/Passthrough'
 * '<S78>'  : 'ControlePosicao/ControladorX/Ideal P Gain Fdbk/Disabled'
 * '<S79>'  : 'ControlePosicao/ControladorX/Integrator/Discrete'
 * '<S80>'  : 'ControlePosicao/ControladorX/Integrator ICs/Internal IC'
 * '<S81>'  : 'ControlePosicao/ControladorX/N Copy/Disabled'
 * '<S82>'  : 'ControlePosicao/ControladorX/N Gain/Internal Parameters'
 * '<S83>'  : 'ControlePosicao/ControladorX/P Copy/Disabled'
 * '<S84>'  : 'ControlePosicao/ControladorX/Parallel P Gain/Internal Parameters'
 * '<S85>'  : 'ControlePosicao/ControladorX/Reset Signal/External Reset'
 * '<S86>'  : 'ControlePosicao/ControladorX/Saturation/Enabled'
 * '<S87>'  : 'ControlePosicao/ControladorX/Saturation Fdbk/Disabled'
 * '<S88>'  : 'ControlePosicao/ControladorX/Sum/Sum_PID'
 * '<S89>'  : 'ControlePosicao/ControladorX/Sum Fdbk/Disabled'
 * '<S90>'  : 'ControlePosicao/ControladorX/Tracking Mode/Disabled'
 * '<S91>'  : 'ControlePosicao/ControladorX/Tracking Mode Sum/Passthrough'
 * '<S92>'  : 'ControlePosicao/ControladorX/postSat Signal/Forward_Path'
 * '<S93>'  : 'ControlePosicao/ControladorX/preSat Signal/Forward_Path'
 * '<S94>'  : 'ControlePosicao/ControladorY/Anti-windup'
 * '<S95>'  : 'ControlePosicao/ControladorY/D Gain'
 * '<S96>'  : 'ControlePosicao/ControladorY/Filter'
 * '<S97>'  : 'ControlePosicao/ControladorY/Filter ICs'
 * '<S98>'  : 'ControlePosicao/ControladorY/I Gain'
 * '<S99>'  : 'ControlePosicao/ControladorY/Ideal P Gain'
 * '<S100>' : 'ControlePosicao/ControladorY/Ideal P Gain Fdbk'
 * '<S101>' : 'ControlePosicao/ControladorY/Integrator'
 * '<S102>' : 'ControlePosicao/ControladorY/Integrator ICs'
 * '<S103>' : 'ControlePosicao/ControladorY/N Copy'
 * '<S104>' : 'ControlePosicao/ControladorY/N Gain'
 * '<S105>' : 'ControlePosicao/ControladorY/P Copy'
 * '<S106>' : 'ControlePosicao/ControladorY/Parallel P Gain'
 * '<S107>' : 'ControlePosicao/ControladorY/Reset Signal'
 * '<S108>' : 'ControlePosicao/ControladorY/Saturation'
 * '<S109>' : 'ControlePosicao/ControladorY/Saturation Fdbk'
 * '<S110>' : 'ControlePosicao/ControladorY/Sum'
 * '<S111>' : 'ControlePosicao/ControladorY/Sum Fdbk'
 * '<S112>' : 'ControlePosicao/ControladorY/Tracking Mode'
 * '<S113>' : 'ControlePosicao/ControladorY/Tracking Mode Sum'
 * '<S114>' : 'ControlePosicao/ControladorY/postSat Signal'
 * '<S115>' : 'ControlePosicao/ControladorY/preSat Signal'
 * '<S116>' : 'ControlePosicao/ControladorY/Anti-windup/Disc. Clamping Parallel'
 * '<S117>' : 'ControlePosicao/ControladorY/D Gain/Internal Parameters'
 * '<S118>' : 'ControlePosicao/ControladorY/Filter/Disc. Forward Euler Filter'
 * '<S119>' : 'ControlePosicao/ControladorY/Filter ICs/Internal IC - Filter'
 * '<S120>' : 'ControlePosicao/ControladorY/I Gain/Internal Parameters'
 * '<S121>' : 'ControlePosicao/ControladorY/Ideal P Gain/Passthrough'
 * '<S122>' : 'ControlePosicao/ControladorY/Ideal P Gain Fdbk/Disabled'
 * '<S123>' : 'ControlePosicao/ControladorY/Integrator/Discrete'
 * '<S124>' : 'ControlePosicao/ControladorY/Integrator ICs/Internal IC'
 * '<S125>' : 'ControlePosicao/ControladorY/N Copy/Disabled'
 * '<S126>' : 'ControlePosicao/ControladorY/N Gain/Internal Parameters'
 * '<S127>' : 'ControlePosicao/ControladorY/P Copy/Disabled'
 * '<S128>' : 'ControlePosicao/ControladorY/Parallel P Gain/Internal Parameters'
 * '<S129>' : 'ControlePosicao/ControladorY/Reset Signal/External Reset'
 * '<S130>' : 'ControlePosicao/ControladorY/Saturation/Enabled'
 * '<S131>' : 'ControlePosicao/ControladorY/Saturation Fdbk/Disabled'
 * '<S132>' : 'ControlePosicao/ControladorY/Sum/Sum_PID'
 * '<S133>' : 'ControlePosicao/ControladorY/Sum Fdbk/Disabled'
 * '<S134>' : 'ControlePosicao/ControladorY/Tracking Mode/Disabled'
 * '<S135>' : 'ControlePosicao/ControladorY/Tracking Mode Sum/Passthrough'
 * '<S136>' : 'ControlePosicao/ControladorY/postSat Signal/Forward_Path'
 * '<S137>' : 'ControlePosicao/ControladorY/preSat Signal/Forward_Path'
 * '<S138>' : 'ControlePosicao/PID_Reset/If Action Subsystem'
 * '<S139>' : 'ControlePosicao/PID_Reset/If Action Subsystem1'
 * '<S140>' : 'ControlePosicao/PID_Reset1/If Action Subsystem'
 * '<S141>' : 'ControlePosicao/PID_Reset1/If Action Subsystem1'
 */
#endif                                 /* RTW_HEADER_ControlePosicao_h_ */
