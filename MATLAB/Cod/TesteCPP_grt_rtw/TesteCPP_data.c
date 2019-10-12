/*
 * TesteCPP_data.c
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

/* Block parameters (default storage) */
P_TesteCPP_T TesteCPP_P = {
  /* Mask Parameter: PIDController_D
   * Referenced by: '<S26>/Derivative Gain'
   */
  -0.0686159145757515,

  /* Mask Parameter: PIDController1_D
   * Referenced by: '<S70>/Derivative Gain'
   */
  0.0,

  /* Mask Parameter: PIDController_I
   * Referenced by: '<S29>/Integral Gain'
   */
  1.14715318178071,

  /* Mask Parameter: PIDController1_I
   * Referenced by: '<S73>/Integral Gain'
   */
  1.11330426884818,

  /* Mask Parameter: PIDController_InitialConditionF
   * Referenced by: '<S27>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController1_InitialCondition
   * Referenced by: '<S71>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController_InitialConditio_l
   * Referenced by: '<S32>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController1_InitialConditi_i
   * Referenced by: '<S76>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController_LowerSaturationLi
   * Referenced by: '<S39>/Saturation'
   */
  -4.0,

  /* Mask Parameter: PIDController1_LowerSaturationL
   * Referenced by: '<S83>/Saturation'
   */
  -4.0,

  /* Mask Parameter: PIDController_N
   * Referenced by: '<S35>/Filter Coefficient'
   */
  1.14241737151903,

  /* Mask Parameter: PIDController1_N
   * Referenced by: '<S79>/Filter Coefficient'
   */
  100.0,

  /* Mask Parameter: PIDController_P
   * Referenced by: '<S37>/Proportional Gain'
   */
  0.780465533692083,

  /* Mask Parameter: PIDController1_P
   * Referenced by: '<S81>/Proportional Gain'
   */
  0.85714791965314,

  /* Mask Parameter: PIDController_UpperSaturationLi
   * Referenced by: '<S39>/Saturation'
   */
  4.0,

  /* Mask Parameter: PIDController1_UpperSaturationL
   * Referenced by: '<S83>/Saturation'
   */
  4.0,

  /* Expression: 1
   * Referenced by: '<Root>/Constant'
   */
  1.0,

  /* Computed Parameter: TransferFcn_A
   * Referenced by: '<Root>/Transfer Fcn'
   */
  { -5.134, -4.156 },

  /* Computed Parameter: TransferFcn_C
   * Referenced by: '<Root>/Transfer Fcn'
   */
  { 0.0, 4.089 },

  /* Expression: 1
   * Referenced by: '<Root>/Constant1'
   */
  1.0,

  /* Computed Parameter: TransferFcn1_A
   * Referenced by: '<Root>/Transfer Fcn1'
   */
  { -3.332, -2.663 },

  /* Computed Parameter: TransferFcn1_C
   * Referenced by: '<Root>/Transfer Fcn1'
   */
  { 0.0, 2.598 }
};
