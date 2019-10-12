//
// Sponsored License - for use in support of a program or activity
// sponsored by MathWorks.  Not for government, commercial or other
// non-sponsored organizational use.
//
// File: TesteCPP.h
//
// Code generated for Simulink model 'TesteCPP'.
//
// Model version                  : 1.7
// Simulink Coder version         : 9.1 (R2019a) 23-Nov-2018
// C/C++ source code generated on : Tue Oct  8 17:46:41 2019
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Linux 64)
// Code generation objectives:
//    1. Execution efficiency
//    2. RAM efficiency
// Validation result: Not run
//
#ifndef RTW_HEADER_TesteCPP_h_
#define RTW_HEADER_TesteCPP_h_
#ifndef TesteCPP_COMMON_INCLUDES_
# define TesteCPP_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 // TesteCPP_COMMON_INCLUDES_

// Macros for accessing real-time model data structure

// Class declaration for model TesteCPP
class TesteCPPModelClass {
  // public data and function members
 public:
  // model initialize function
  void initialize();

  // model step function
  void step();

  // Constructor
  TesteCPPModelClass();

  // Destructor
  ~TesteCPPModelClass();

  // private data and function members
 private:
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S26>/Derivative Gain' : Unused code path elimination
//  Block '<S27>/Filter' : Unused code path elimination
//  Block '<S27>/SumD' : Unused code path elimination
//  Block '<S29>/Integral Gain' : Unused code path elimination
//  Block '<S32>/Integrator' : Unused code path elimination
//  Block '<S35>/Filter Coefficient' : Unused code path elimination
//  Block '<S37>/Proportional Gain' : Unused code path elimination
//  Block '<S39>/Saturation' : Unused code path elimination
//  Block '<S41>/Sum' : Unused code path elimination
//  Block '<S70>/Derivative Gain' : Unused code path elimination
//  Block '<S71>/Filter' : Unused code path elimination
//  Block '<S71>/SumD' : Unused code path elimination
//  Block '<S73>/Integral Gain' : Unused code path elimination
//  Block '<S76>/Integrator' : Unused code path elimination
//  Block '<S79>/Filter Coefficient' : Unused code path elimination
//  Block '<S81>/Proportional Gain' : Unused code path elimination
//  Block '<S83>/Saturation' : Unused code path elimination
//  Block '<S85>/Sum' : Unused code path elimination
//  Block '<Root>/Pulse Generator' : Unused code path elimination
//  Block '<Root>/Pulse Generator1' : Unused code path elimination
//  Block '<Root>/Sum2' : Unused code path elimination
//  Block '<Root>/Sum3' : Unused code path elimination
//  Block '<Root>/Transfer Fcn2' : Unused code path elimination
//  Block '<Root>/Transfer Fcn3' : Unused code path elimination


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'TesteCPP'
//  '<S1>'   : 'TesteCPP/Discrete PID Controller'
//  '<S2>'   : 'TesteCPP/Discrete PID Controller1'
//  '<S3>'   : 'TesteCPP/Discrete PID Controller/Anti-windup'
//  '<S4>'   : 'TesteCPP/Discrete PID Controller/D Gain'
//  '<S5>'   : 'TesteCPP/Discrete PID Controller/Filter'
//  '<S6>'   : 'TesteCPP/Discrete PID Controller/Filter ICs'
//  '<S7>'   : 'TesteCPP/Discrete PID Controller/I Gain'
//  '<S8>'   : 'TesteCPP/Discrete PID Controller/Ideal P Gain'
//  '<S9>'   : 'TesteCPP/Discrete PID Controller/Ideal P Gain Fdbk'
//  '<S10>'  : 'TesteCPP/Discrete PID Controller/Integrator'
//  '<S11>'  : 'TesteCPP/Discrete PID Controller/Integrator ICs'
//  '<S12>'  : 'TesteCPP/Discrete PID Controller/N Copy'
//  '<S13>'  : 'TesteCPP/Discrete PID Controller/N Gain'
//  '<S14>'  : 'TesteCPP/Discrete PID Controller/P Copy'
//  '<S15>'  : 'TesteCPP/Discrete PID Controller/Parallel P Gain'
//  '<S16>'  : 'TesteCPP/Discrete PID Controller/Reset Signal'
//  '<S17>'  : 'TesteCPP/Discrete PID Controller/Saturation'
//  '<S18>'  : 'TesteCPP/Discrete PID Controller/Saturation Fdbk'
//  '<S19>'  : 'TesteCPP/Discrete PID Controller/Sum'
//  '<S20>'  : 'TesteCPP/Discrete PID Controller/Sum Fdbk'
//  '<S21>'  : 'TesteCPP/Discrete PID Controller/Tracking Mode'
//  '<S22>'  : 'TesteCPP/Discrete PID Controller/Tracking Mode Sum'
//  '<S23>'  : 'TesteCPP/Discrete PID Controller/postSat Signal'
//  '<S24>'  : 'TesteCPP/Discrete PID Controller/preSat Signal'
//  '<S25>'  : 'TesteCPP/Discrete PID Controller/Anti-windup/Passthrough'
//  '<S26>'  : 'TesteCPP/Discrete PID Controller/D Gain/Internal Parameters'
//  '<S27>'  : 'TesteCPP/Discrete PID Controller/Filter/Disc. Forward Euler Filter'
//  '<S28>'  : 'TesteCPP/Discrete PID Controller/Filter ICs/Internal IC - Filter'
//  '<S29>'  : 'TesteCPP/Discrete PID Controller/I Gain/Internal Parameters'
//  '<S30>'  : 'TesteCPP/Discrete PID Controller/Ideal P Gain/Passthrough'
//  '<S31>'  : 'TesteCPP/Discrete PID Controller/Ideal P Gain Fdbk/Disabled'
//  '<S32>'  : 'TesteCPP/Discrete PID Controller/Integrator/Discrete'
//  '<S33>'  : 'TesteCPP/Discrete PID Controller/Integrator ICs/Internal IC'
//  '<S34>'  : 'TesteCPP/Discrete PID Controller/N Copy/Disabled'
//  '<S35>'  : 'TesteCPP/Discrete PID Controller/N Gain/Internal Parameters'
//  '<S36>'  : 'TesteCPP/Discrete PID Controller/P Copy/Disabled'
//  '<S37>'  : 'TesteCPP/Discrete PID Controller/Parallel P Gain/Internal Parameters'
//  '<S38>'  : 'TesteCPP/Discrete PID Controller/Reset Signal/Disabled'
//  '<S39>'  : 'TesteCPP/Discrete PID Controller/Saturation/Enabled'
//  '<S40>'  : 'TesteCPP/Discrete PID Controller/Saturation Fdbk/Disabled'
//  '<S41>'  : 'TesteCPP/Discrete PID Controller/Sum/Sum_PID'
//  '<S42>'  : 'TesteCPP/Discrete PID Controller/Sum Fdbk/Disabled'
//  '<S43>'  : 'TesteCPP/Discrete PID Controller/Tracking Mode/Disabled'
//  '<S44>'  : 'TesteCPP/Discrete PID Controller/Tracking Mode Sum/Passthrough'
//  '<S45>'  : 'TesteCPP/Discrete PID Controller/postSat Signal/Forward_Path'
//  '<S46>'  : 'TesteCPP/Discrete PID Controller/preSat Signal/Forward_Path'
//  '<S47>'  : 'TesteCPP/Discrete PID Controller1/Anti-windup'
//  '<S48>'  : 'TesteCPP/Discrete PID Controller1/D Gain'
//  '<S49>'  : 'TesteCPP/Discrete PID Controller1/Filter'
//  '<S50>'  : 'TesteCPP/Discrete PID Controller1/Filter ICs'
//  '<S51>'  : 'TesteCPP/Discrete PID Controller1/I Gain'
//  '<S52>'  : 'TesteCPP/Discrete PID Controller1/Ideal P Gain'
//  '<S53>'  : 'TesteCPP/Discrete PID Controller1/Ideal P Gain Fdbk'
//  '<S54>'  : 'TesteCPP/Discrete PID Controller1/Integrator'
//  '<S55>'  : 'TesteCPP/Discrete PID Controller1/Integrator ICs'
//  '<S56>'  : 'TesteCPP/Discrete PID Controller1/N Copy'
//  '<S57>'  : 'TesteCPP/Discrete PID Controller1/N Gain'
//  '<S58>'  : 'TesteCPP/Discrete PID Controller1/P Copy'
//  '<S59>'  : 'TesteCPP/Discrete PID Controller1/Parallel P Gain'
//  '<S60>'  : 'TesteCPP/Discrete PID Controller1/Reset Signal'
//  '<S61>'  : 'TesteCPP/Discrete PID Controller1/Saturation'
//  '<S62>'  : 'TesteCPP/Discrete PID Controller1/Saturation Fdbk'
//  '<S63>'  : 'TesteCPP/Discrete PID Controller1/Sum'
//  '<S64>'  : 'TesteCPP/Discrete PID Controller1/Sum Fdbk'
//  '<S65>'  : 'TesteCPP/Discrete PID Controller1/Tracking Mode'
//  '<S66>'  : 'TesteCPP/Discrete PID Controller1/Tracking Mode Sum'
//  '<S67>'  : 'TesteCPP/Discrete PID Controller1/postSat Signal'
//  '<S68>'  : 'TesteCPP/Discrete PID Controller1/preSat Signal'
//  '<S69>'  : 'TesteCPP/Discrete PID Controller1/Anti-windup/Passthrough'
//  '<S70>'  : 'TesteCPP/Discrete PID Controller1/D Gain/Internal Parameters'
//  '<S71>'  : 'TesteCPP/Discrete PID Controller1/Filter/Disc. Forward Euler Filter'
//  '<S72>'  : 'TesteCPP/Discrete PID Controller1/Filter ICs/Internal IC - Filter'
//  '<S73>'  : 'TesteCPP/Discrete PID Controller1/I Gain/Internal Parameters'
//  '<S74>'  : 'TesteCPP/Discrete PID Controller1/Ideal P Gain/Passthrough'
//  '<S75>'  : 'TesteCPP/Discrete PID Controller1/Ideal P Gain Fdbk/Disabled'
//  '<S76>'  : 'TesteCPP/Discrete PID Controller1/Integrator/Discrete'
//  '<S77>'  : 'TesteCPP/Discrete PID Controller1/Integrator ICs/Internal IC'
//  '<S78>'  : 'TesteCPP/Discrete PID Controller1/N Copy/Disabled'
//  '<S79>'  : 'TesteCPP/Discrete PID Controller1/N Gain/Internal Parameters'
//  '<S80>'  : 'TesteCPP/Discrete PID Controller1/P Copy/Disabled'
//  '<S81>'  : 'TesteCPP/Discrete PID Controller1/Parallel P Gain/Internal Parameters'
//  '<S82>'  : 'TesteCPP/Discrete PID Controller1/Reset Signal/Disabled'
//  '<S83>'  : 'TesteCPP/Discrete PID Controller1/Saturation/Enabled'
//  '<S84>'  : 'TesteCPP/Discrete PID Controller1/Saturation Fdbk/Disabled'
//  '<S85>'  : 'TesteCPP/Discrete PID Controller1/Sum/Sum_PID'
//  '<S86>'  : 'TesteCPP/Discrete PID Controller1/Sum Fdbk/Disabled'
//  '<S87>'  : 'TesteCPP/Discrete PID Controller1/Tracking Mode/Disabled'
//  '<S88>'  : 'TesteCPP/Discrete PID Controller1/Tracking Mode Sum/Passthrough'
//  '<S89>'  : 'TesteCPP/Discrete PID Controller1/postSat Signal/Forward_Path'
//  '<S90>'  : 'TesteCPP/Discrete PID Controller1/preSat Signal/Forward_Path'

#endif                                 // RTW_HEADER_TesteCPP_h_

//
// File trailer for generated code.
//
// [EOF]
//
