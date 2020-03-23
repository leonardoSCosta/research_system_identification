/*
 * ControlePosicaoVelocidade.cpp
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

#include "ControlePosicaoVelocidade.h"
#include "ControlePosicaoVelocidade_private.h"

/*
 * Output and update for action system:
 *    '<S5>/If Action Subsystem'
 *    '<S5>/If Action Subsystem1'
 *    '<S6>/If Action Subsystem'
 *    '<S6>/If Action Subsystem1'
 */
void ControlePosic_IfActionSubsystem(real_T rtu_In1, real_T *rty_Out1)
{
  /* Inport: '<S184>/In1' */
  *rty_Out1 = rtu_In1;
}

/* Model step function */
void ControlePosicaoVelocidadeModelClass::step()
{
  real_T rtb_Integrator_l;
  real_T rtb_Sum;
  real_T rtb_Merge;
  real_T rtb_FilterCoefficient;
  real_T rtb_Filter_e;
  real_T rtb_Filter_h;
  real_T rtb_Integrator_fx;
  real_T rtb_Integrator_d2;
  boolean_T rtb_NotEqual;
  int8_T rtb_DataTypeConv1;
  boolean_T rtb_Equal1;
  boolean_T rtb_NotEqual_o;
  real_T rtb_PosRoboX;
  real_T rtb_FilterCoefficient_l;
  real_T rtb_PosRoboY;
  real_T rtb_Switch_f;

  /* Gain: '<S188>/Minimum sampling to time constant ratio' */
  rtb_Integrator_d2 = 10.0 * ControlePosicaoVelocidade_B.Probe[0];

  /* DiscreteIntegrator: '<S190>/Integrator' incorporates:
   *  Inport: '<Root>/ReAlimX'
   */
  if (ControlePosicaoVelocidade_DW.Integrator_IC_LOADING != 0) {
    ControlePosicaoVelocidade_DW.Integrator_DSTATE =
      ControlePosicaoVelocidade_U.ReAlimX;
  }

  if (ControlePosicaoVelocidade_DW.Integrator_PrevResetState != 0) {
    ControlePosicaoVelocidade_DW.Integrator_DSTATE =
      ControlePosicaoVelocidade_U.ReAlimX;
  }

  /* MinMax: '<S188>/MinMax' */
  if (rtb_Integrator_d2 <= 0.15) {
    rtb_Integrator_d2 = 0.15;
  }

  /* End of MinMax: '<S188>/MinMax' */

  /* Product: '<S7>/1//T' incorporates:
   *  DiscreteIntegrator: '<S190>/Integrator'
   *  Inport: '<Root>/ReAlimX'
   *  Sum: '<S7>/Sum1'
   */
  rtb_Integrator_l = 1.0 / rtb_Integrator_d2 *
    (ControlePosicaoVelocidade_U.ReAlimX -
     ControlePosicaoVelocidade_DW.Integrator_DSTATE);

  /* Sum: '<Root>/Sum2' incorporates:
   *  Inport: '<Root>/PosX'
   *  Inport: '<Root>/ReAlimX'
   */
  rtb_Sum = ControlePosicaoVelocidade_U.PosX -
    ControlePosicaoVelocidade_U.ReAlimX;

  /* If: '<S5>/If' incorporates:
   *  Constant: '<S5>/Constant'
   *  Constant: '<S5>/Constant1'
   */
  if (rtb_Sum <= 0.001) {
    /* Outputs for IfAction SubSystem: '<S5>/If Action Subsystem' incorporates:
     *  ActionPort: '<S184>/Action Port'
     */
    ControlePosic_IfActionSubsystem(1.0, &rtb_Merge);

    /* End of Outputs for SubSystem: '<S5>/If Action Subsystem' */
  } else {
    /* Outputs for IfAction SubSystem: '<S5>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S185>/Action Port'
     */
    ControlePosic_IfActionSubsystem(0.0, &rtb_Merge);

    /* End of Outputs for SubSystem: '<S5>/If Action Subsystem1' */
  }

  /* End of If: '<S5>/If' */

  /* DiscreteIntegrator: '<S81>/Integrator' */
  if ((rtb_Merge > 0.0) &&
      (ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g <= 0)) {
    ControlePosicaoVelocidade_DW.Integrator_DSTATE_e = 0.0;
  }

  /* DiscreteIntegrator: '<S76>/Filter' */
  if ((rtb_Merge > 0.0) && (ControlePosicaoVelocidade_DW.Filter_PrevResetState <=
       0)) {
    ControlePosicaoVelocidade_DW.Filter_DSTATE = 0.0;
  }

  /* Gain: '<S84>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S76>/Filter'
   *  Gain: '<S75>/Derivative Gain'
   *  Sum: '<S76>/SumD'
   */
  rtb_FilterCoefficient = (11.0448827396645 * rtb_Sum -
    ControlePosicaoVelocidade_DW.Filter_DSTATE) * 39.2832091441651;

  /* Sum: '<S90>/Sum' incorporates:
   *  DiscreteIntegrator: '<S81>/Integrator'
   *  Gain: '<S86>/Proportional Gain'
   */
  rtb_Filter_e = (13.0877267183302 * rtb_Sum +
                  ControlePosicaoVelocidade_DW.Integrator_DSTATE_e) +
    rtb_FilterCoefficient;

  /* Gain: '<S7>/Gain' */
  rtb_Integrator_d2 = 1.00000001 * rtb_Integrator_l;

  /* Saturate: '<S88>/Saturation' */
  if (rtb_Filter_e > 1.75) {
    rtb_Filter_h = 1.75;
  } else if (rtb_Filter_e < -1.75) {
    rtb_Filter_h = -1.75;
  } else {
    rtb_Filter_h = rtb_Filter_e;
  }

  /* End of Saturate: '<S88>/Saturation' */

  /* Saturate: '<S7>/[A,B]' */
  if (rtb_Integrator_d2 > 5.0) {
    rtb_Integrator_d2 = 5.0;
  } else {
    if (rtb_Integrator_d2 < -5.0) {
      rtb_Integrator_d2 = -5.0;
    }
  }

  /* End of Saturate: '<S7>/[A,B]' */

  /* Sum: '<Root>/Sum' */
  rtb_Filter_h -= rtb_Integrator_d2;

  /* Sum: '<S134>/Sum' incorporates:
   *  DiscreteIntegrator: '<S125>/Integrator'
   *  Gain: '<S130>/Proportional Gain'
   */
  rtb_Integrator_fx = 0.5596049240953 * rtb_Filter_h +
    ControlePosicaoVelocidade_DW.Integrator_DSTATE_c;

  /* DeadZone: '<S118>/DeadZone' */
  if (rtb_Integrator_fx > 1.75) {
    rtb_Integrator_d2 = rtb_Integrator_fx - 1.75;
  } else if (rtb_Integrator_fx >= -1.75) {
    rtb_Integrator_d2 = 0.0;
  } else {
    rtb_Integrator_d2 = rtb_Integrator_fx - -1.75;
  }

  /* End of DeadZone: '<S118>/DeadZone' */

  /* RelationalOperator: '<S118>/NotEqual' incorporates:
   *  Gain: '<S118>/ZeroGain'
   */
  rtb_NotEqual = (0.0 != rtb_Integrator_d2);

  /* Signum: '<S118>/SignPreSat' */
  if (rtb_Integrator_d2 < 0.0) {
    rtb_Integrator_d2 = -1.0;
  } else {
    if (rtb_Integrator_d2 > 0.0) {
      rtb_Integrator_d2 = 1.0;
    }
  }

  /* End of Signum: '<S118>/SignPreSat' */

  /* Gain: '<S122>/Integral Gain' */
  rtb_Filter_h *= 1.17813657617885;

  /* Signum: '<S118>/SignPreIntegrator' */
  if (rtb_Filter_h < 0.0) {
    rtb_PosRoboX = -1.0;
  } else if (rtb_Filter_h > 0.0) {
    rtb_PosRoboX = 1.0;
  } else {
    rtb_PosRoboX = rtb_Filter_h;
  }

  /* End of Signum: '<S118>/SignPreIntegrator' */

  /* RelationalOperator: '<S118>/Equal1' incorporates:
   *  DataTypeConversion: '<S118>/DataTypeConv1'
   *  DataTypeConversion: '<S118>/DataTypeConv2'
   */
  rtb_Equal1 = (static_cast<int8_T>(rtb_Integrator_d2) == static_cast<int8_T>
                (rtb_PosRoboX));

  /* Saturate: '<S132>/Saturation' */
  if (rtb_Integrator_fx > 1.75) {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicaoVelocidade_Y.SinalControleX = 1.75;
  } else if (rtb_Integrator_fx < -1.75) {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicaoVelocidade_Y.SinalControleX = -1.75;
  } else {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicaoVelocidade_Y.SinalControleX = rtb_Integrator_fx;
  }

  /* End of Saturate: '<S132>/Saturation' */

  /* DeadZone: '<S74>/DeadZone' */
  if (rtb_Filter_e > 1.75) {
    rtb_Filter_e -= 1.75;
  } else if (rtb_Filter_e >= -1.75) {
    rtb_Filter_e = 0.0;
  } else {
    rtb_Filter_e -= -1.75;
  }

  /* End of DeadZone: '<S74>/DeadZone' */

  /* RelationalOperator: '<S74>/NotEqual' */
  rtb_NotEqual_o = (0.0 != rtb_Filter_e);

  /* Signum: '<S74>/SignPreSat' */
  if (rtb_Filter_e < 0.0) {
    rtb_Filter_e = -1.0;
  } else {
    if (rtb_Filter_e > 0.0) {
      rtb_Filter_e = 1.0;
    }
  }

  /* End of Signum: '<S74>/SignPreSat' */

  /* Gain: '<S78>/Integral Gain' */
  rtb_Integrator_d2 = 1.08034250293565 * rtb_Sum;

  /* Signum: '<S74>/SignPreIntegrator' */
  if (rtb_Integrator_d2 < 0.0) {
    rtb_Integrator_fx = -1.0;
  } else if (rtb_Integrator_d2 > 0.0) {
    rtb_Integrator_fx = 1.0;
  } else {
    rtb_Integrator_fx = rtb_Integrator_d2;
  }

  /* End of Signum: '<S74>/SignPreIntegrator' */

  /* Switch: '<S74>/Switch' incorporates:
   *  Constant: '<S74>/Constant1'
   *  DataTypeConversion: '<S74>/DataTypeConv1'
   *  DataTypeConversion: '<S74>/DataTypeConv2'
   *  Logic: '<S74>/AND3'
   *  RelationalOperator: '<S74>/Equal1'
   */
  if (rtb_NotEqual_o && (static_cast<int8_T>(rtb_Filter_e) == static_cast<int8_T>
                         (rtb_Integrator_fx))) {
    rtb_Integrator_fx = 0.0;
  } else {
    rtb_Integrator_fx = rtb_Integrator_d2;
  }

  /* End of Switch: '<S74>/Switch' */

  /* Outport: '<Root>/ErroX' */
  ControlePosicaoVelocidade_Y.ErroX = rtb_Sum;

  /* DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  rtb_PosRoboX = 0.000349407810544228 *
    ControlePosicaoVelocidade_DW.TFPosicaoX_states[1];

  /* Outport: '<Root>/PosRoboX' */
  ControlePosicaoVelocidade_Y.PosRoboX = rtb_PosRoboX;

  /* Sum: '<Root>/Sum3' incorporates:
   *  Inport: '<Root>/PosY'
   *  Inport: '<Root>/ReAlimY'
   */
  rtb_Integrator_d2 = ControlePosicaoVelocidade_U.PosY -
    ControlePosicaoVelocidade_U.ReAlimY;

  /* If: '<S6>/If' incorporates:
   *  Constant: '<S6>/Constant'
   *  Constant: '<S6>/Constant1'
   */
  if (rtb_Integrator_d2 <= 0.001) {
    /* Outputs for IfAction SubSystem: '<S6>/If Action Subsystem' incorporates:
     *  ActionPort: '<S186>/Action Port'
     */
    ControlePosic_IfActionSubsystem(1.0, &rtb_PosRoboX);

    /* End of Outputs for SubSystem: '<S6>/If Action Subsystem' */
  } else {
    /* Outputs for IfAction SubSystem: '<S6>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S187>/Action Port'
     */
    ControlePosic_IfActionSubsystem(0.0, &rtb_PosRoboX);

    /* End of Outputs for SubSystem: '<S6>/If Action Subsystem1' */
  }

  /* End of If: '<S6>/If' */

  /* DiscreteIntegrator: '<S169>/Integrator' */
  if ((rtb_PosRoboX > 0.0) &&
      (ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p <= 0)) {
    ControlePosicaoVelocidade_DW.Integrator_DSTATE_i = 0.0;
  }

  /* DiscreteIntegrator: '<S164>/Filter' */
  if ((rtb_PosRoboX > 0.0) &&
      (ControlePosicaoVelocidade_DW.Filter_PrevResetState_o <= 0)) {
    ControlePosicaoVelocidade_DW.Filter_DSTATE_b = 0.0;
  }

  /* Gain: '<S172>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S164>/Filter'
   *  Gain: '<S163>/Derivative Gain'
   *  Sum: '<S164>/SumD'
   */
  rtb_FilterCoefficient_l = (0.0252510897395415 * rtb_Integrator_d2 -
    ControlePosicaoVelocidade_DW.Filter_DSTATE_b) * 1.70599272259623;

  /* Sum: '<S178>/Sum' incorporates:
   *  DiscreteIntegrator: '<S169>/Integrator'
   *  Gain: '<S174>/Proportional Gain'
   */
  rtb_Filter_e = (2.62167273219043 * rtb_Integrator_d2 +
                  ControlePosicaoVelocidade_DW.Integrator_DSTATE_i) +
    rtb_FilterCoefficient_l;

  /* DeadZone: '<S162>/DeadZone' */
  if (rtb_Filter_e > 1.75) {
    rtb_Sum = rtb_Filter_e - 1.75;
  } else if (rtb_Filter_e >= -1.75) {
    rtb_Sum = 0.0;
  } else {
    rtb_Sum = rtb_Filter_e - -1.75;
  }

  /* End of DeadZone: '<S162>/DeadZone' */

  /* RelationalOperator: '<S162>/NotEqual' incorporates:
   *  Gain: '<S162>/ZeroGain'
   */
  rtb_NotEqual_o = (0.0 != rtb_Sum);

  /* Signum: '<S162>/SignPreSat' */
  if (rtb_Sum < 0.0) {
    rtb_Sum = -1.0;
  } else {
    if (rtb_Sum > 0.0) {
      rtb_Sum = 1.0;
    }
  }

  /* End of Signum: '<S162>/SignPreSat' */

  /* DataTypeConversion: '<S162>/DataTypeConv1' */
  rtb_DataTypeConv1 = static_cast<int8_T>(rtb_Sum);

  /* Gain: '<S166>/Integral Gain' */
  rtb_Sum = 0.0396327631747005 * rtb_Integrator_d2;

  /* Signum: '<S162>/SignPreIntegrator' */
  if (rtb_Sum < 0.0) {
    rtb_PosRoboY = -1.0;
  } else if (rtb_Sum > 0.0) {
    rtb_PosRoboY = 1.0;
  } else {
    rtb_PosRoboY = rtb_Sum;
  }

  /* End of Signum: '<S162>/SignPreIntegrator' */

  /* Switch: '<S162>/Switch' incorporates:
   *  Constant: '<S162>/Constant1'
   *  DataTypeConversion: '<S162>/DataTypeConv2'
   *  Logic: '<S162>/AND3'
   *  RelationalOperator: '<S162>/Equal1'
   */
  if (rtb_NotEqual_o && (rtb_DataTypeConv1 == static_cast<int8_T>(rtb_PosRoboY)))
  {
    rtb_Switch_f = 0.0;
  } else {
    rtb_Switch_f = rtb_Sum;
  }

  /* End of Switch: '<S162>/Switch' */

  /* Saturate: '<S176>/Saturation' */
  if (rtb_Filter_e > 1.75) {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicaoVelocidade_Y.SinalControleY = 1.75;
  } else if (rtb_Filter_e < -1.75) {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicaoVelocidade_Y.SinalControleY = -1.75;
  } else {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicaoVelocidade_Y.SinalControleY = rtb_Filter_e;
  }

  /* End of Saturate: '<S176>/Saturation' */

  /* Outport: '<Root>/ErroY' */
  ControlePosicaoVelocidade_Y.ErroY = rtb_Integrator_d2;

  /* Outport: '<Root>/PosRoboY' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoY'
   */
  ControlePosicaoVelocidade_Y.PosRoboY = 0.000637817571138752 *
    ControlePosicaoVelocidade_DW.TFPosicaoY_states[1];

  /* Sum: '<Root>/Sum1' incorporates:
   *  Inport: '<Root>/PosAngular'
   *  Inport: '<Root>/ReAlimAngular'
   */
  rtb_Integrator_d2 = ControlePosicaoVelocidade_U.PosAngular -
    ControlePosicaoVelocidade_U.ReAlimAngular;

  /* Gain: '<S40>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S32>/Filter'
   *  Gain: '<S31>/Derivative Gain'
   *  Sum: '<S32>/SumD'
   */
  rtb_PosRoboY = (0.648198669917731 * rtb_Integrator_d2 -
                  ControlePosicaoVelocidade_DW.Filter_DSTATE_d) *
    13.765961843175;

  /* Sum: '<S46>/Sum' incorporates:
   *  DiscreteIntegrator: '<S37>/Integrator'
   *  Gain: '<S42>/Proportional Gain'
   */
  rtb_Sum = (6.94202553376377 * rtb_Integrator_d2 +
             ControlePosicaoVelocidade_DW.Integrator_DSTATE_b) + rtb_PosRoboY;

  /* DeadZone: '<S30>/DeadZone' */
  if (rtb_Sum > 6.25) {
    rtb_Filter_e = rtb_Sum - 6.25;
  } else if (rtb_Sum >= -6.25) {
    rtb_Filter_e = 0.0;
  } else {
    rtb_Filter_e = rtb_Sum - -6.25;
  }

  /* End of DeadZone: '<S30>/DeadZone' */

  /* RelationalOperator: '<S30>/NotEqual' incorporates:
   *  Gain: '<S30>/ZeroGain'
   */
  rtb_NotEqual_o = (0.0 != rtb_Filter_e);

  /* Signum: '<S30>/SignPreSat' */
  if (rtb_Filter_e < 0.0) {
    rtb_Filter_e = -1.0;
  } else {
    if (rtb_Filter_e > 0.0) {
      rtb_Filter_e = 1.0;
    }
  }

  /* End of Signum: '<S30>/SignPreSat' */

  /* DataTypeConversion: '<S30>/DataTypeConv1' */
  rtb_DataTypeConv1 = static_cast<int8_T>(rtb_Filter_e);

  /* Gain: '<S34>/Integral Gain' */
  rtb_Filter_e = 0.436430943774027 * rtb_Integrator_d2;

  /* Saturate: '<S44>/Saturation' */
  if (rtb_Sum > 6.25) {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicaoVelocidade_Y.SinalControleW = 6.25;
  } else if (rtb_Sum < -6.25) {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicaoVelocidade_Y.SinalControleW = -6.25;
  } else {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicaoVelocidade_Y.SinalControleW = rtb_Sum;
  }

  /* End of Saturate: '<S44>/Saturation' */

  /* Outport: '<Root>/ErroW' */
  ControlePosicaoVelocidade_Y.ErroW = rtb_Integrator_d2;

  /* Outport: '<Root>/PosRoboAngular' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoAngular'
   */
  ControlePosicaoVelocidade_Y.PosRoboAngular = 0.00162307861372471 *
    ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[1];

  /* Update for DiscreteIntegrator: '<S190>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_IC_LOADING = 0U;
  ControlePosicaoVelocidade_DW.Integrator_DSTATE += 0.015 * rtb_Integrator_l;
  ControlePosicaoVelocidade_DW.Integrator_PrevResetState = 0;

  /* Update for DiscreteIntegrator: '<S81>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_e += 0.015 * rtb_Integrator_fx;
  if (rtb_Merge > 0.0) {
    ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g = 1;
  } else if (rtb_Merge < 0.0) {
    ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g = -1;
  } else if (rtb_Merge == 0.0) {
    ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g = 0;
  } else {
    ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g = 2;
  }

  /* End of Update for DiscreteIntegrator: '<S81>/Integrator' */

  /* Update for DiscreteIntegrator: '<S76>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE += 0.015 * rtb_FilterCoefficient;
  if (rtb_Merge > 0.0) {
    ControlePosicaoVelocidade_DW.Filter_PrevResetState = 1;
  } else if (rtb_Merge < 0.0) {
    ControlePosicaoVelocidade_DW.Filter_PrevResetState = -1;
  } else if (rtb_Merge == 0.0) {
    ControlePosicaoVelocidade_DW.Filter_PrevResetState = 0;
  } else {
    ControlePosicaoVelocidade_DW.Filter_PrevResetState = 2;
  }

  /* End of Update for DiscreteIntegrator: '<S76>/Filter' */

  /* Switch: '<S118>/Switch' incorporates:
   *  Constant: '<S118>/Constant1'
   *  Logic: '<S118>/AND3'
   */
  if (rtb_NotEqual && rtb_Equal1) {
    rtb_Filter_h = 0.0;
  }

  /* End of Switch: '<S118>/Switch' */

  /* Update for DiscreteIntegrator: '<S125>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_c += 0.015 * rtb_Filter_h;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoX' incorporates:
   *  Outport: '<Root>/SinalControleX'
   */
  rtb_Integrator_l = (ControlePosicaoVelocidade_Y.SinalControleX -
                      -1.97003408267869 *
                      ControlePosicaoVelocidade_DW.TFPosicaoX_states[0]) -
    0.970034082246672 * ControlePosicaoVelocidade_DW.TFPosicaoX_states[1];
  ControlePosicaoVelocidade_DW.TFPosicaoX_states[1] =
    ControlePosicaoVelocidade_DW.TFPosicaoX_states[0];
  ControlePosicaoVelocidade_DW.TFPosicaoX_states[0] = rtb_Integrator_l;

  /* Update for DiscreteIntegrator: '<S169>/Integrator' incorporates:
   *  DiscreteIntegrator: '<S164>/Filter'
   */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_i += 0.015 * rtb_Switch_f;
  if (rtb_PosRoboX > 0.0) {
    ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p = 1;
    ControlePosicaoVelocidade_DW.Filter_PrevResetState_o = 1;
  } else {
    if (rtb_PosRoboX < 0.0) {
      ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p = -1;
    } else if (rtb_PosRoboX == 0.0) {
      ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p = 0;
    } else {
      ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p = 2;
    }

    if (rtb_PosRoboX < 0.0) {
      ControlePosicaoVelocidade_DW.Filter_PrevResetState_o = -1;
    } else if (rtb_PosRoboX == 0.0) {
      ControlePosicaoVelocidade_DW.Filter_PrevResetState_o = 0;
    } else {
      ControlePosicaoVelocidade_DW.Filter_PrevResetState_o = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S169>/Integrator' */

  /* Update for DiscreteIntegrator: '<S164>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE_b += 0.015 *
    rtb_FilterCoefficient_l;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoY' incorporates:
   *  Outport: '<Root>/SinalControleY'
   */
  rtb_Integrator_l = (ControlePosicaoVelocidade_Y.SinalControleY -
                      -1.93989434819277 *
                      ControlePosicaoVelocidade_DW.TFPosicaoY_states[0]) -
    0.939900946935122 * ControlePosicaoVelocidade_DW.TFPosicaoY_states[1];
  ControlePosicaoVelocidade_DW.TFPosicaoY_states[1] =
    ControlePosicaoVelocidade_DW.TFPosicaoY_states[0];
  ControlePosicaoVelocidade_DW.TFPosicaoY_states[0] = rtb_Integrator_l;

  /* Signum: '<S30>/SignPreIntegrator' */
  if (rtb_Filter_e < 0.0) {
    rtb_Filter_h = -1.0;
  } else if (rtb_Filter_e > 0.0) {
    rtb_Filter_h = 1.0;
  } else {
    rtb_Filter_h = rtb_Filter_e;
  }

  /* End of Signum: '<S30>/SignPreIntegrator' */

  /* Switch: '<S30>/Switch' incorporates:
   *  Constant: '<S30>/Constant1'
   *  DataTypeConversion: '<S30>/DataTypeConv2'
   *  Logic: '<S30>/AND3'
   *  RelationalOperator: '<S30>/Equal1'
   */
  if (rtb_NotEqual_o && (rtb_DataTypeConv1 == static_cast<int8_T>(rtb_Filter_h)))
  {
    rtb_Filter_e = 0.0;
  }

  /* End of Switch: '<S30>/Switch' */

  /* Update for DiscreteIntegrator: '<S37>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_b += 0.015 * rtb_Filter_e;

  /* Update for DiscreteIntegrator: '<S32>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE_d += 0.015 * rtb_PosRoboY;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' incorporates:
   *  Outport: '<Root>/SinalControleW'
   */
  rtb_Integrator_l = (ControlePosicaoVelocidade_Y.SinalControleW -
                      -1.90090134081304 *
                      ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[0]) -
    0.900906322193617 * ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[1];
  ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[1] =
    ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[0];
  ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[0] = rtb_Integrator_l;
}

/* Model initialize function */
void ControlePosicaoVelocidadeModelClass::initialize()
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus((&ControlePosicaoVelocidade_M), (NULL));

  /* block I/O */
  (void) memset(((void *) &ControlePosicaoVelocidade_B), 0,
                sizeof(B_ControlePosicaoVelocidade_T));

  /* states (dwork) */
  (void) memset((void *)&ControlePosicaoVelocidade_DW, 0,
                sizeof(DW_ControlePosicaoVelocidade_T));

  /* external inputs */
  (void)memset(&ControlePosicaoVelocidade_U, 0, sizeof
               (ExtU_ControlePosicaoVelocidad_T));

  /* external outputs */
  (void) memset((void *)&ControlePosicaoVelocidade_Y, 0,
                sizeof(ExtY_ControlePosicaoVelocidad_T));

  /* Start for Probe: '<S188>/Probe' */
  ControlePosicaoVelocidade_B.Probe[0] = 0.015;
  ControlePosicaoVelocidade_B.Probe[1] = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S190>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_IC_LOADING = 1U;
  ControlePosicaoVelocidade_DW.Integrator_PrevResetState = 0;

  /* InitializeConditions for DiscreteIntegrator: '<S81>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_e = 0.0;
  ControlePosicaoVelocidade_DW.Integrator_PrevResetState_g = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S76>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE = 0.0;
  ControlePosicaoVelocidade_DW.Filter_PrevResetState = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S125>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_c = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S169>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_i = 0.0;
  ControlePosicaoVelocidade_DW.Integrator_PrevResetState_p = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S164>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE_b = 0.0;
  ControlePosicaoVelocidade_DW.Filter_PrevResetState_o = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S37>/Integrator' */
  ControlePosicaoVelocidade_DW.Integrator_DSTATE_b = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S32>/Filter' */
  ControlePosicaoVelocidade_DW.Filter_DSTATE_d = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  ControlePosicaoVelocidade_DW.TFPosicaoX_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  ControlePosicaoVelocidade_DW.TFPosicaoY_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' */
  ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  ControlePosicaoVelocidade_DW.TFPosicaoX_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  ControlePosicaoVelocidade_DW.TFPosicaoY_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' */
  ControlePosicaoVelocidade_DW.TFPosicaoAngular_states[1] = 0.0;
}

/* Model terminate function */
void ControlePosicaoVelocidadeModelClass::terminate()
{
  /* (no terminate code required) */
}

/* Constructor */
ControlePosicaoVelocidadeModelClass::ControlePosicaoVelocidadeModelClass()
{
  /* Currently there is no constructor body generated.*/
}

/* Destructor */
ControlePosicaoVelocidadeModelClass::~ControlePosicaoVelocidadeModelClass()
{
  /* Currently there is no destructor body generated.*/
}

/* Real-Time Model get method */
RT_MODEL_ControlePosicaoVeloc_T * ControlePosicaoVelocidadeModelClass::getRTM()
{
  return (&ControlePosicaoVelocidade_M);
}
