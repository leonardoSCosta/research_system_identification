/*
 * ControlePosicaoVelocidade.h
 *
 * Sponsored License - for use in support of a program or activity
 * sponsored by MathWorks.  Not for government, commercial or other
 * non-sponsored organizational use.
 *
 * Code generation for model "ControlePosicaoVelocidade".
 *
 * Model version              : 1.128
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C++ source code generated on : Tue Mar 10 13:25:05 2020
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Linux 64)
 * Code generation objective: Execution efficiency
 * Validation result: All passed
 */

#ifndef RTW_HEADER_ControlePosicaoVelocidade_h_
#define RTW_HEADER_ControlePosicaoVelocidade_h_
#include <string.h>
#include <stddef.h>
#ifndef ControlePosicaoVelocidade_COMMON_INCLUDES_
# define ControlePosicaoVelocidade_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                          /* ControlePosicaoVelocidade_COMMON_INCLUDES_ */

#include "ControlePosicaoVelocidade_types.h"

/* Shared type includes */
#include "multiword_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

/* Block signals (default storage) */
typedef struct {
  real_T Probe[2];                     /* '<S188>/Probe' */
} B_ControlePosicaoVelocidade_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Integrator_DSTATE;            /* '<S190>/Integrator' */
  real_T Integrator_DSTATE_e;          /* '<S81>/Integrator' */
  real_T Filter_DSTATE;                /* '<S76>/Filter' */
  real_T Integrator_DSTATE_c;          /* '<S125>/Integrator' */
  real_T TFPosicaoX_states[2];         /* '<Root>/TFPosicaoX' */
  real_T Integrator_DSTATE_i;          /* '<S169>/Integrator' */
  real_T Filter_DSTATE_b;              /* '<S164>/Filter' */
  real_T TFPosicaoY_states[2];         /* '<Root>/TFPosicaoY' */
  real_T Integrator_DSTATE_b;          /* '<S37>/Integrator' */
  real_T Filter_DSTATE_d;              /* '<S32>/Filter' */
  real_T TFPosicaoAngular_states[2];   /* '<Root>/TFPosicaoAngular' */
  int8_T Integrator_PrevResetState;    /* '<S190>/Integrator' */
  int8_T Integrator_PrevResetState_g;  /* '<S81>/Integrator' */
  int8_T Filter_PrevResetState;        /* '<S76>/Filter' */
  int8_T Integrator_PrevResetState_p;  /* '<S169>/Integrator' */
  int8_T Filter_PrevResetState_o;      /* '<S164>/Filter' */
  uint8_T Integrator_IC_LOADING;       /* '<S190>/Integrator' */
} DW_ControlePosicaoVelocidade_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T PosX;                         /* '<Root>/PosX' */
  real_T PosY;                         /* '<Root>/PosY' */
  real_T ReAlimX;                      /* '<Root>/ReAlimX' */
  real_T ReAlimY;                      /* '<Root>/ReAlimY' */
  real_T PosAngular;                   /* '<Root>/PosAngular' */
  real_T ReAlimAngular;                /* '<Root>/ReAlimAngular' */
} ExtU_ControlePosicaoVelocidad_T;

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
} ExtY_ControlePosicaoVelocidad_T;

/* Real-time Model Data Structure */
struct tag_RTM_ControlePosicaoVeloci_T {
  const char_T *errorStatus;
};

/* Class declaration for model ControlePosicaoVelocidade */
class ControlePosicaoVelocidadeModelClass {
  /* public data and function members */
 public:
  /* External inputs */
  ExtU_ControlePosicaoVelocidad_T ControlePosicaoVelocidade_U;

  /* External outputs */
  ExtY_ControlePosicaoVelocidad_T ControlePosicaoVelocidade_Y;

  /* model initialize function */
  void initialize();

  /* model step function */
  void step();

  /* model terminate function */
  void terminate();

  /* Constructor */
  ControlePosicaoVelocidadeModelClass();

  /* Destructor */
  ~ControlePosicaoVelocidadeModelClass();

  /* Real-Time Model get method */
  RT_MODEL_ControlePosicaoVeloc_T * getRTM();

  /* private data and function members */
 private:
  /* Block signals */
  B_ControlePosicaoVelocidade_T ControlePosicaoVelocidade_B;

  /* Block states */
  DW_ControlePosicaoVelocidade_T ControlePosicaoVelocidade_DW;

  /* Real-Time Model */
  RT_MODEL_ControlePosicaoVeloc_T ControlePosicaoVelocidade_M;
};

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S190>/Saturation' : Eliminated Saturate block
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
 * '<Root>' : 'ControlePosicaoVelocidade'
 * '<S1>'   : 'ControlePosicaoVelocidade/ControladorAngular'
 * '<S2>'   : 'ControlePosicaoVelocidade/ControladorPosicaoX'
 * '<S3>'   : 'ControlePosicaoVelocidade/ControladorVelocidadeX'
 * '<S4>'   : 'ControlePosicaoVelocidade/ControladorY'
 * '<S5>'   : 'ControlePosicaoVelocidade/PID_Reset'
 * '<S6>'   : 'ControlePosicaoVelocidade/PID_Reset1'
 * '<S7>'   : 'ControlePosicaoVelocidade/VelocidadeX'
 * '<S8>'   : 'ControlePosicaoVelocidade/ControladorAngular/Anti-windup'
 * '<S9>'   : 'ControlePosicaoVelocidade/ControladorAngular/D Gain'
 * '<S10>'  : 'ControlePosicaoVelocidade/ControladorAngular/Filter'
 * '<S11>'  : 'ControlePosicaoVelocidade/ControladorAngular/Filter ICs'
 * '<S12>'  : 'ControlePosicaoVelocidade/ControladorAngular/I Gain'
 * '<S13>'  : 'ControlePosicaoVelocidade/ControladorAngular/Ideal P Gain'
 * '<S14>'  : 'ControlePosicaoVelocidade/ControladorAngular/Ideal P Gain Fdbk'
 * '<S15>'  : 'ControlePosicaoVelocidade/ControladorAngular/Integrator'
 * '<S16>'  : 'ControlePosicaoVelocidade/ControladorAngular/Integrator ICs'
 * '<S17>'  : 'ControlePosicaoVelocidade/ControladorAngular/N Copy'
 * '<S18>'  : 'ControlePosicaoVelocidade/ControladorAngular/N Gain'
 * '<S19>'  : 'ControlePosicaoVelocidade/ControladorAngular/P Copy'
 * '<S20>'  : 'ControlePosicaoVelocidade/ControladorAngular/Parallel P Gain'
 * '<S21>'  : 'ControlePosicaoVelocidade/ControladorAngular/Reset Signal'
 * '<S22>'  : 'ControlePosicaoVelocidade/ControladorAngular/Saturation'
 * '<S23>'  : 'ControlePosicaoVelocidade/ControladorAngular/Saturation Fdbk'
 * '<S24>'  : 'ControlePosicaoVelocidade/ControladorAngular/Sum'
 * '<S25>'  : 'ControlePosicaoVelocidade/ControladorAngular/Sum Fdbk'
 * '<S26>'  : 'ControlePosicaoVelocidade/ControladorAngular/Tracking Mode'
 * '<S27>'  : 'ControlePosicaoVelocidade/ControladorAngular/Tracking Mode Sum'
 * '<S28>'  : 'ControlePosicaoVelocidade/ControladorAngular/postSat Signal'
 * '<S29>'  : 'ControlePosicaoVelocidade/ControladorAngular/preSat Signal'
 * '<S30>'  : 'ControlePosicaoVelocidade/ControladorAngular/Anti-windup/Disc. Clamping Parallel'
 * '<S31>'  : 'ControlePosicaoVelocidade/ControladorAngular/D Gain/Internal Parameters'
 * '<S32>'  : 'ControlePosicaoVelocidade/ControladorAngular/Filter/Disc. Forward Euler Filter'
 * '<S33>'  : 'ControlePosicaoVelocidade/ControladorAngular/Filter ICs/Internal IC - Filter'
 * '<S34>'  : 'ControlePosicaoVelocidade/ControladorAngular/I Gain/Internal Parameters'
 * '<S35>'  : 'ControlePosicaoVelocidade/ControladorAngular/Ideal P Gain/Passthrough'
 * '<S36>'  : 'ControlePosicaoVelocidade/ControladorAngular/Ideal P Gain Fdbk/Disabled'
 * '<S37>'  : 'ControlePosicaoVelocidade/ControladorAngular/Integrator/Discrete'
 * '<S38>'  : 'ControlePosicaoVelocidade/ControladorAngular/Integrator ICs/Internal IC'
 * '<S39>'  : 'ControlePosicaoVelocidade/ControladorAngular/N Copy/Disabled'
 * '<S40>'  : 'ControlePosicaoVelocidade/ControladorAngular/N Gain/Internal Parameters'
 * '<S41>'  : 'ControlePosicaoVelocidade/ControladorAngular/P Copy/Disabled'
 * '<S42>'  : 'ControlePosicaoVelocidade/ControladorAngular/Parallel P Gain/Internal Parameters'
 * '<S43>'  : 'ControlePosicaoVelocidade/ControladorAngular/Reset Signal/Disabled'
 * '<S44>'  : 'ControlePosicaoVelocidade/ControladorAngular/Saturation/Enabled'
 * '<S45>'  : 'ControlePosicaoVelocidade/ControladorAngular/Saturation Fdbk/Disabled'
 * '<S46>'  : 'ControlePosicaoVelocidade/ControladorAngular/Sum/Sum_PID'
 * '<S47>'  : 'ControlePosicaoVelocidade/ControladorAngular/Sum Fdbk/Disabled'
 * '<S48>'  : 'ControlePosicaoVelocidade/ControladorAngular/Tracking Mode/Disabled'
 * '<S49>'  : 'ControlePosicaoVelocidade/ControladorAngular/Tracking Mode Sum/Passthrough'
 * '<S50>'  : 'ControlePosicaoVelocidade/ControladorAngular/postSat Signal/Forward_Path'
 * '<S51>'  : 'ControlePosicaoVelocidade/ControladorAngular/preSat Signal/Forward_Path'
 * '<S52>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Anti-windup'
 * '<S53>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/D Gain'
 * '<S54>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Filter'
 * '<S55>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Filter ICs'
 * '<S56>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/I Gain'
 * '<S57>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Ideal P Gain'
 * '<S58>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Ideal P Gain Fdbk'
 * '<S59>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Integrator'
 * '<S60>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Integrator ICs'
 * '<S61>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/N Copy'
 * '<S62>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/N Gain'
 * '<S63>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/P Copy'
 * '<S64>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Parallel P Gain'
 * '<S65>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Reset Signal'
 * '<S66>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Saturation'
 * '<S67>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Saturation Fdbk'
 * '<S68>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Sum'
 * '<S69>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Sum Fdbk'
 * '<S70>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Tracking Mode'
 * '<S71>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Tracking Mode Sum'
 * '<S72>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/postSat Signal'
 * '<S73>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/preSat Signal'
 * '<S74>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Anti-windup/Disc. Clamping Parallel'
 * '<S75>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/D Gain/Internal Parameters'
 * '<S76>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Filter/Disc. Forward Euler Filter'
 * '<S77>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Filter ICs/Internal IC - Filter'
 * '<S78>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/I Gain/Internal Parameters'
 * '<S79>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Ideal P Gain/Passthrough'
 * '<S80>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Ideal P Gain Fdbk/Disabled'
 * '<S81>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Integrator/Discrete'
 * '<S82>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Integrator ICs/Internal IC'
 * '<S83>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/N Copy/Disabled'
 * '<S84>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/N Gain/Internal Parameters'
 * '<S85>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/P Copy/Disabled'
 * '<S86>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Parallel P Gain/Internal Parameters'
 * '<S87>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Reset Signal/External Reset'
 * '<S88>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Saturation/Enabled'
 * '<S89>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Saturation Fdbk/Disabled'
 * '<S90>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Sum/Sum_PID'
 * '<S91>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Sum Fdbk/Disabled'
 * '<S92>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Tracking Mode/Disabled'
 * '<S93>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/Tracking Mode Sum/Passthrough'
 * '<S94>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/postSat Signal/Forward_Path'
 * '<S95>'  : 'ControlePosicaoVelocidade/ControladorPosicaoX/preSat Signal/Forward_Path'
 * '<S96>'  : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Anti-windup'
 * '<S97>'  : 'ControlePosicaoVelocidade/ControladorVelocidadeX/D Gain'
 * '<S98>'  : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Filter'
 * '<S99>'  : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Filter ICs'
 * '<S100>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/I Gain'
 * '<S101>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Ideal P Gain'
 * '<S102>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Ideal P Gain Fdbk'
 * '<S103>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Integrator'
 * '<S104>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Integrator ICs'
 * '<S105>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/N Copy'
 * '<S106>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/N Gain'
 * '<S107>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/P Copy'
 * '<S108>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Parallel P Gain'
 * '<S109>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Reset Signal'
 * '<S110>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Saturation'
 * '<S111>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Saturation Fdbk'
 * '<S112>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Sum'
 * '<S113>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Sum Fdbk'
 * '<S114>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Tracking Mode'
 * '<S115>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Tracking Mode Sum'
 * '<S116>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/postSat Signal'
 * '<S117>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/preSat Signal'
 * '<S118>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Anti-windup/Disc. Clamping Parallel'
 * '<S119>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/D Gain/Disabled'
 * '<S120>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Filter/Disabled'
 * '<S121>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Filter ICs/Disabled'
 * '<S122>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/I Gain/Internal Parameters'
 * '<S123>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Ideal P Gain/Passthrough'
 * '<S124>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Ideal P Gain Fdbk/Disabled'
 * '<S125>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Integrator/Discrete'
 * '<S126>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Integrator ICs/Internal IC'
 * '<S127>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/N Copy/Disabled wSignal Specification'
 * '<S128>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/N Gain/Disabled'
 * '<S129>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/P Copy/Disabled'
 * '<S130>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Parallel P Gain/Internal Parameters'
 * '<S131>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Reset Signal/Disabled'
 * '<S132>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Saturation/Enabled'
 * '<S133>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Saturation Fdbk/Disabled'
 * '<S134>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Sum/Sum_PI'
 * '<S135>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Sum Fdbk/Disabled'
 * '<S136>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Tracking Mode/Disabled'
 * '<S137>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/Tracking Mode Sum/Passthrough'
 * '<S138>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/postSat Signal/Forward_Path'
 * '<S139>' : 'ControlePosicaoVelocidade/ControladorVelocidadeX/preSat Signal/Forward_Path'
 * '<S140>' : 'ControlePosicaoVelocidade/ControladorY/Anti-windup'
 * '<S141>' : 'ControlePosicaoVelocidade/ControladorY/D Gain'
 * '<S142>' : 'ControlePosicaoVelocidade/ControladorY/Filter'
 * '<S143>' : 'ControlePosicaoVelocidade/ControladorY/Filter ICs'
 * '<S144>' : 'ControlePosicaoVelocidade/ControladorY/I Gain'
 * '<S145>' : 'ControlePosicaoVelocidade/ControladorY/Ideal P Gain'
 * '<S146>' : 'ControlePosicaoVelocidade/ControladorY/Ideal P Gain Fdbk'
 * '<S147>' : 'ControlePosicaoVelocidade/ControladorY/Integrator'
 * '<S148>' : 'ControlePosicaoVelocidade/ControladorY/Integrator ICs'
 * '<S149>' : 'ControlePosicaoVelocidade/ControladorY/N Copy'
 * '<S150>' : 'ControlePosicaoVelocidade/ControladorY/N Gain'
 * '<S151>' : 'ControlePosicaoVelocidade/ControladorY/P Copy'
 * '<S152>' : 'ControlePosicaoVelocidade/ControladorY/Parallel P Gain'
 * '<S153>' : 'ControlePosicaoVelocidade/ControladorY/Reset Signal'
 * '<S154>' : 'ControlePosicaoVelocidade/ControladorY/Saturation'
 * '<S155>' : 'ControlePosicaoVelocidade/ControladorY/Saturation Fdbk'
 * '<S156>' : 'ControlePosicaoVelocidade/ControladorY/Sum'
 * '<S157>' : 'ControlePosicaoVelocidade/ControladorY/Sum Fdbk'
 * '<S158>' : 'ControlePosicaoVelocidade/ControladorY/Tracking Mode'
 * '<S159>' : 'ControlePosicaoVelocidade/ControladorY/Tracking Mode Sum'
 * '<S160>' : 'ControlePosicaoVelocidade/ControladorY/postSat Signal'
 * '<S161>' : 'ControlePosicaoVelocidade/ControladorY/preSat Signal'
 * '<S162>' : 'ControlePosicaoVelocidade/ControladorY/Anti-windup/Disc. Clamping Parallel'
 * '<S163>' : 'ControlePosicaoVelocidade/ControladorY/D Gain/Internal Parameters'
 * '<S164>' : 'ControlePosicaoVelocidade/ControladorY/Filter/Disc. Forward Euler Filter'
 * '<S165>' : 'ControlePosicaoVelocidade/ControladorY/Filter ICs/Internal IC - Filter'
 * '<S166>' : 'ControlePosicaoVelocidade/ControladorY/I Gain/Internal Parameters'
 * '<S167>' : 'ControlePosicaoVelocidade/ControladorY/Ideal P Gain/Passthrough'
 * '<S168>' : 'ControlePosicaoVelocidade/ControladorY/Ideal P Gain Fdbk/Disabled'
 * '<S169>' : 'ControlePosicaoVelocidade/ControladorY/Integrator/Discrete'
 * '<S170>' : 'ControlePosicaoVelocidade/ControladorY/Integrator ICs/Internal IC'
 * '<S171>' : 'ControlePosicaoVelocidade/ControladorY/N Copy/Disabled'
 * '<S172>' : 'ControlePosicaoVelocidade/ControladorY/N Gain/Internal Parameters'
 * '<S173>' : 'ControlePosicaoVelocidade/ControladorY/P Copy/Disabled'
 * '<S174>' : 'ControlePosicaoVelocidade/ControladorY/Parallel P Gain/Internal Parameters'
 * '<S175>' : 'ControlePosicaoVelocidade/ControladorY/Reset Signal/External Reset'
 * '<S176>' : 'ControlePosicaoVelocidade/ControladorY/Saturation/Enabled'
 * '<S177>' : 'ControlePosicaoVelocidade/ControladorY/Saturation Fdbk/Disabled'
 * '<S178>' : 'ControlePosicaoVelocidade/ControladorY/Sum/Sum_PID'
 * '<S179>' : 'ControlePosicaoVelocidade/ControladorY/Sum Fdbk/Disabled'
 * '<S180>' : 'ControlePosicaoVelocidade/ControladorY/Tracking Mode/Disabled'
 * '<S181>' : 'ControlePosicaoVelocidade/ControladorY/Tracking Mode Sum/Passthrough'
 * '<S182>' : 'ControlePosicaoVelocidade/ControladorY/postSat Signal/Forward_Path'
 * '<S183>' : 'ControlePosicaoVelocidade/ControladorY/preSat Signal/Forward_Path'
 * '<S184>' : 'ControlePosicaoVelocidade/PID_Reset/If Action Subsystem'
 * '<S185>' : 'ControlePosicaoVelocidade/PID_Reset/If Action Subsystem1'
 * '<S186>' : 'ControlePosicaoVelocidade/PID_Reset1/If Action Subsystem'
 * '<S187>' : 'ControlePosicaoVelocidade/PID_Reset1/If Action Subsystem1'
 * '<S188>' : 'ControlePosicaoVelocidade/VelocidadeX/Enable//disable time constant'
 * '<S189>' : 'ControlePosicaoVelocidade/VelocidadeX/Integrator (Discrete or Continuous)'
 * '<S190>' : 'ControlePosicaoVelocidade/VelocidadeX/Integrator (Discrete or Continuous)/Discrete'
 */
#endif                             /* RTW_HEADER_ControlePosicaoVelocidade_h_ */
