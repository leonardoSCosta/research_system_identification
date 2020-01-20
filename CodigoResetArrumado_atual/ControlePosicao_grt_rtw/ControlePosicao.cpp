/*
 * ControlePosicao.cpp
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

#include "ControlePosicao.h"
#include "ControlePosicao_private.h"

/*
 * Output and update for action system:
 *    '<S4>/If Action Subsystem'
 *    '<S4>/If Action Subsystem1'
 *    '<S5>/If Action Subsystem'
 *    '<S5>/If Action Subsystem1'
 */
void ControlePosic_IfActionSubsystem(real_T rtu_In1, real_T *rty_Out1)
{
  /* Inport: '<S138>/In1' */
  *rty_Out1 = rtu_In1;
}

/* Model step function */
void ControlePosicaoModelClass::step()
{
  real_T rtb_Merge;
  real_T rtb_Sum;
  real_T rtb_ErroW;
  real_T rtb_Filter_e;
  real_T rtb_Filter_h;
  real_T rtb_FilterCoefficient;
  real_T rtb_PosRoboY;
  real_T rtb_Integrator_az;
  real_T rtb_PosRoboX;
  real_T rtb_Integrator_c;
  boolean_T rtb_NotEqual_d;
  int8_T rtb_DataTypeConv1;
  int8_T rtb_DataTypeConv2;
  boolean_T rtb_Equal1_lz;
  boolean_T rtb_NotEqual_b;
  boolean_T rtb_NotEqual;

  /* Sum: '<Root>/Sum2' incorporates:
   *  Inport: '<Root>/PosX'
   *  Inport: '<Root>/ReAlimX'
   */
  rtb_Sum = ControlePosicao_U.PosX - ControlePosicao_U.ReAlimX;

  /* If: '<S4>/If' incorporates:
   *  Constant: '<S4>/Constant'
   *  Constant: '<S4>/Constant1'
   */
  if (rtb_Sum <= 0.001) {
    /* Outputs for IfAction SubSystem: '<S4>/If Action Subsystem' incorporates:
     *  ActionPort: '<S138>/Action Port'
     */
    ControlePosic_IfActionSubsystem(1.0, &rtb_Merge);

    /* End of Outputs for SubSystem: '<S4>/If Action Subsystem' */
  } else {
    /* Outputs for IfAction SubSystem: '<S4>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S139>/Action Port'
     */
    ControlePosic_IfActionSubsystem(0.0, &rtb_Merge);

    /* End of Outputs for SubSystem: '<S4>/If Action Subsystem1' */
  }

  /* End of If: '<S4>/If' */

  /* DiscreteIntegrator: '<S79>/Integrator' */
  if ((rtb_Merge > 0.0) && (ControlePosicao_DW.Integrator_PrevResetState <= 0))
  {
    ControlePosicao_DW.Integrator_DSTATE = 0.0;
  }

  /* DiscreteIntegrator: '<S74>/Filter' */
  if ((rtb_Merge > 0.0) && (ControlePosicao_DW.Filter_PrevResetState <= 0)) {
    ControlePosicao_DW.Filter_DSTATE = 0.0;
  }

  /* Gain: '<S82>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S74>/Filter'
   *  Gain: '<S73>/Derivative Gain'
   *  Sum: '<S74>/SumD'
   */
  rtb_FilterCoefficient = (0.102966199285408 * rtb_Sum -
    ControlePosicao_DW.Filter_DSTATE) * 1.22722477558936;

  /* Sum: '<S88>/Sum' incorporates:
   *  DiscreteIntegrator: '<S79>/Integrator'
   *  Gain: '<S84>/Proportional Gain'
   */
  rtb_Filter_h = (1.80266580450494 * rtb_Sum +
                  ControlePosicao_DW.Integrator_DSTATE) + rtb_FilterCoefficient;

  /* DeadZone: '<S72>/DeadZone' */
  if (rtb_Filter_h > 1.75) {
    rtb_Integrator_c = rtb_Filter_h - 1.75;
  } else if (rtb_Filter_h >= -1.75) {
    rtb_Integrator_c = 0.0;
  } else {
    rtb_Integrator_c = rtb_Filter_h - -1.75;
  }

  /* End of DeadZone: '<S72>/DeadZone' */

  /* RelationalOperator: '<S72>/NotEqual' incorporates:
   *  Gain: '<S72>/ZeroGain'
   */
  rtb_NotEqual = (0.0 != rtb_Integrator_c);

  /* Signum: '<S72>/SignPreSat' */
  if (rtb_Integrator_c < 0.0) {
    rtb_Integrator_c = -1.0;
  } else {
    if (rtb_Integrator_c > 0.0) {
      rtb_Integrator_c = 1.0;
    }
  }

  /* End of Signum: '<S72>/SignPreSat' */

  /* DataTypeConversion: '<S72>/DataTypeConv1' */
  rtb_DataTypeConv2 = static_cast<int8_T>(rtb_Integrator_c);

  /* Gain: '<S76>/Integral Gain' */
  rtb_Integrator_c = 0.0195239502119297 * rtb_Sum;

  /* Saturate: '<S86>/Saturation' */
  if (rtb_Filter_h > 1.75) {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicao_Y.SinalControleX = 1.75;
  } else if (rtb_Filter_h < -1.75) {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicao_Y.SinalControleX = -1.75;
  } else {
    /* Outport: '<Root>/SinalControleX' */
    ControlePosicao_Y.SinalControleX = rtb_Filter_h;
  }

  /* End of Saturate: '<S86>/Saturation' */

  /* Outport: '<Root>/ErroX' */
  ControlePosicao_Y.ErroX = rtb_Sum;

  /* Outport: '<Root>/PosRoboX' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoX'
   */
  ControlePosicao_Y.PosRoboX = 0.000349407810544228 *
    ControlePosicao_DW.TFPosicaoX_states[1];

  /* Sum: '<Root>/Sum3' incorporates:
   *  Inport: '<Root>/PosY'
   *  Inport: '<Root>/ReAlimY'
   */
  rtb_Filter_e = ControlePosicao_U.PosY - ControlePosicao_U.ReAlimY;

  /* If: '<S5>/If' incorporates:
   *  Constant: '<S5>/Constant'
   *  Constant: '<S5>/Constant1'
   */
  if (rtb_Filter_e <= 0.001) {
    /* Outputs for IfAction SubSystem: '<S5>/If Action Subsystem' incorporates:
     *  ActionPort: '<S140>/Action Port'
     */
    ControlePosic_IfActionSubsystem(1.0, &rtb_Filter_h);

    /* End of Outputs for SubSystem: '<S5>/If Action Subsystem' */
  } else {
    /* Outputs for IfAction SubSystem: '<S5>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S141>/Action Port'
     */
    ControlePosic_IfActionSubsystem(0.0, &rtb_Filter_h);

    /* End of Outputs for SubSystem: '<S5>/If Action Subsystem1' */
  }

  /* End of If: '<S5>/If' */

  /* DiscreteIntegrator: '<S123>/Integrator' */
  if ((rtb_Filter_h > 0.0) && (ControlePosicao_DW.Integrator_PrevResetState_p <=
       0)) {
    ControlePosicao_DW.Integrator_DSTATE_i = 0.0;
  }

  /* DiscreteIntegrator: '<S118>/Filter' */
  if ((rtb_Filter_h > 0.0) && (ControlePosicao_DW.Filter_PrevResetState_o <= 0))
  {
    ControlePosicao_DW.Filter_DSTATE_b = 0.0;
  }

  /* Gain: '<S126>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S118>/Filter'
   *  Gain: '<S117>/Derivative Gain'
   *  Sum: '<S118>/SumD'
   */
  rtb_PosRoboX = (0.0252510897395415 * rtb_Filter_e -
                  ControlePosicao_DW.Filter_DSTATE_b) * 1.70599272259623;

  /* Sum: '<S132>/Sum' incorporates:
   *  DiscreteIntegrator: '<S123>/Integrator'
   *  Gain: '<S128>/Proportional Gain'
   */
  rtb_Sum = (2.62167273219043 * rtb_Filter_e +
             ControlePosicao_DW.Integrator_DSTATE_i) + rtb_PosRoboX;

  /* DeadZone: '<S116>/DeadZone' */
  if (rtb_Sum > 1.75) {
    rtb_Integrator_az = rtb_Sum - 1.75;
  } else if (rtb_Sum >= -1.75) {
    rtb_Integrator_az = 0.0;
  } else {
    rtb_Integrator_az = rtb_Sum - -1.75;
  }

  /* End of DeadZone: '<S116>/DeadZone' */

  /* RelationalOperator: '<S116>/NotEqual' incorporates:
   *  Gain: '<S116>/ZeroGain'
   */
  rtb_NotEqual_b = (0.0 != rtb_Integrator_az);

  /* Signum: '<S116>/SignPreSat' */
  if (rtb_Integrator_az < 0.0) {
    rtb_Integrator_az = -1.0;
  } else {
    if (rtb_Integrator_az > 0.0) {
      rtb_Integrator_az = 1.0;
    }
  }

  /* End of Signum: '<S116>/SignPreSat' */

  /* DataTypeConversion: '<S116>/DataTypeConv1' */
  rtb_DataTypeConv1 = static_cast<int8_T>(rtb_Integrator_az);

  /* Gain: '<S120>/Integral Gain' */
  rtb_Integrator_az = 0.0396327631747005 * rtb_Filter_e;

  /* Signum: '<S116>/SignPreIntegrator' */
  if (rtb_Integrator_az < 0.0) {
    rtb_PosRoboY = -1.0;
  } else if (rtb_Integrator_az > 0.0) {
    rtb_PosRoboY = 1.0;
  } else {
    rtb_PosRoboY = rtb_Integrator_az;
  }

  /* End of Signum: '<S116>/SignPreIntegrator' */

  /* RelationalOperator: '<S116>/Equal1' incorporates:
   *  DataTypeConversion: '<S116>/DataTypeConv2'
   */
  rtb_Equal1_lz = (rtb_DataTypeConv1 == static_cast<int8_T>(rtb_PosRoboY));

  /* Saturate: '<S130>/Saturation' */
  if (rtb_Sum > 1.75) {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicao_Y.SinalControleY = 1.75;
  } else if (rtb_Sum < -1.75) {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicao_Y.SinalControleY = -1.75;
  } else {
    /* Outport: '<Root>/SinalControleY' */
    ControlePosicao_Y.SinalControleY = rtb_Sum;
  }

  /* End of Saturate: '<S130>/Saturation' */

  /* Outport: '<Root>/ErroY' */
  ControlePosicao_Y.ErroY = rtb_Filter_e;

  /* Outport: '<Root>/PosRoboY' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoY'
   */
  ControlePosicao_Y.PosRoboY = 0.000637817571138752 *
    ControlePosicao_DW.TFPosicaoY_states[1];

  /* Sum: '<Root>/Sum1' incorporates:
   *  Inport: '<Root>/PosAngular'
   *  Inport: '<Root>/ReAlimAngular'
   */
  rtb_ErroW = ControlePosicao_U.PosAngular - ControlePosicao_U.ReAlimAngular;

  /* Gain: '<S38>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S30>/Filter'
   *  Gain: '<S29>/Derivative Gain'
   *  Sum: '<S30>/SumD'
   */
  rtb_PosRoboY = (0.648198669917731 * rtb_ErroW -
                  ControlePosicao_DW.Filter_DSTATE_d) * 13.765961843175;

  /* Sum: '<S44>/Sum' incorporates:
   *  DiscreteIntegrator: '<S35>/Integrator'
   *  Gain: '<S40>/Proportional Gain'
   */
  rtb_Sum = (6.94202553376377 * rtb_ErroW +
             ControlePosicao_DW.Integrator_DSTATE_b) + rtb_PosRoboY;

  /* DeadZone: '<S28>/DeadZone' */
  if (rtb_Sum > 6.25) {
    rtb_Filter_e = rtb_Sum - 6.25;
  } else if (rtb_Sum >= -6.25) {
    rtb_Filter_e = 0.0;
  } else {
    rtb_Filter_e = rtb_Sum - -6.25;
  }

  /* End of DeadZone: '<S28>/DeadZone' */

  /* RelationalOperator: '<S28>/NotEqual' incorporates:
   *  Gain: '<S28>/ZeroGain'
   */
  rtb_NotEqual_d = (0.0 != rtb_Filter_e);

  /* Signum: '<S28>/SignPreSat' */
  if (rtb_Filter_e < 0.0) {
    rtb_Filter_e = -1.0;
  } else {
    if (rtb_Filter_e > 0.0) {
      rtb_Filter_e = 1.0;
    }
  }

  /* End of Signum: '<S28>/SignPreSat' */

  /* DataTypeConversion: '<S28>/DataTypeConv1' */
  rtb_DataTypeConv1 = static_cast<int8_T>(rtb_Filter_e);

  /* Gain: '<S32>/Integral Gain' */
  rtb_Filter_e = 0.436430943774027 * rtb_ErroW;

  /* Saturate: '<S42>/Saturation' */
  if (rtb_Sum > 6.25) {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicao_Y.SinalControleW = 6.25;
  } else if (rtb_Sum < -6.25) {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicao_Y.SinalControleW = -6.25;
  } else {
    /* Outport: '<Root>/SinalControleW' */
    ControlePosicao_Y.SinalControleW = rtb_Sum;
  }

  /* End of Saturate: '<S42>/Saturation' */

  /* Outport: '<Root>/ErroW' */
  ControlePosicao_Y.ErroW = rtb_ErroW;

  /* Outport: '<Root>/PosRoboAngular' incorporates:
   *  DiscreteTransferFcn: '<Root>/TFPosicaoAngular'
   */
  ControlePosicao_Y.PosRoboAngular = 0.00162307861372471 *
    ControlePosicao_DW.TFPosicaoAngular_states[1];

  /* Signum: '<S72>/SignPreIntegrator' */
  if (rtb_Integrator_c < 0.0) {
    rtb_Sum = -1.0;
  } else if (rtb_Integrator_c > 0.0) {
    rtb_Sum = 1.0;
  } else {
    rtb_Sum = rtb_Integrator_c;
  }

  /* End of Signum: '<S72>/SignPreIntegrator' */

  /* Switch: '<S72>/Switch' incorporates:
   *  Constant: '<S72>/Constant1'
   *  DataTypeConversion: '<S72>/DataTypeConv2'
   *  Logic: '<S72>/AND3'
   *  RelationalOperator: '<S72>/Equal1'
   */
  if (rtb_NotEqual && (rtb_DataTypeConv2 == static_cast<int8_T>(rtb_Sum))) {
    rtb_Integrator_c = 0.0;
  }

  /* End of Switch: '<S72>/Switch' */

  /* Update for DiscreteIntegrator: '<S79>/Integrator' */
  ControlePosicao_DW.Integrator_DSTATE += 0.015 * rtb_Integrator_c;
  if (rtb_Merge > 0.0) {
    ControlePosicao_DW.Integrator_PrevResetState = 1;
  } else if (rtb_Merge < 0.0) {
    ControlePosicao_DW.Integrator_PrevResetState = -1;
  } else if (rtb_Merge == 0.0) {
    ControlePosicao_DW.Integrator_PrevResetState = 0;
  } else {
    ControlePosicao_DW.Integrator_PrevResetState = 2;
  }

  /* End of Update for DiscreteIntegrator: '<S79>/Integrator' */

  /* Update for DiscreteIntegrator: '<S74>/Filter' */
  ControlePosicao_DW.Filter_DSTATE += 0.015 * rtb_FilterCoefficient;
  if (rtb_Merge > 0.0) {
    ControlePosicao_DW.Filter_PrevResetState = 1;
  } else if (rtb_Merge < 0.0) {
    ControlePosicao_DW.Filter_PrevResetState = -1;
  } else if (rtb_Merge == 0.0) {
    ControlePosicao_DW.Filter_PrevResetState = 0;
  } else {
    ControlePosicao_DW.Filter_PrevResetState = 2;
  }

  /* End of Update for DiscreteIntegrator: '<S74>/Filter' */

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoX' incorporates:
   *  Outport: '<Root>/SinalControleX'
   */
  rtb_Sum = (ControlePosicao_Y.SinalControleX - -1.97003408267869 *
             ControlePosicao_DW.TFPosicaoX_states[0]) - 0.970034082246672 *
    ControlePosicao_DW.TFPosicaoX_states[1];
  ControlePosicao_DW.TFPosicaoX_states[1] =
    ControlePosicao_DW.TFPosicaoX_states[0];
  ControlePosicao_DW.TFPosicaoX_states[0] = rtb_Sum;

  /* Switch: '<S116>/Switch' incorporates:
   *  Constant: '<S116>/Constant1'
   *  Logic: '<S116>/AND3'
   */
  if (rtb_NotEqual_b && rtb_Equal1_lz) {
    rtb_Integrator_az = 0.0;
  }

  /* End of Switch: '<S116>/Switch' */

  /* Update for DiscreteIntegrator: '<S123>/Integrator' incorporates:
   *  DiscreteIntegrator: '<S118>/Filter'
   */
  ControlePosicao_DW.Integrator_DSTATE_i += 0.015 * rtb_Integrator_az;
  if (rtb_Filter_h > 0.0) {
    ControlePosicao_DW.Integrator_PrevResetState_p = 1;
    ControlePosicao_DW.Filter_PrevResetState_o = 1;
  } else {
    if (rtb_Filter_h < 0.0) {
      ControlePosicao_DW.Integrator_PrevResetState_p = -1;
    } else if (rtb_Filter_h == 0.0) {
      ControlePosicao_DW.Integrator_PrevResetState_p = 0;
    } else {
      ControlePosicao_DW.Integrator_PrevResetState_p = 2;
    }

    if (rtb_Filter_h < 0.0) {
      ControlePosicao_DW.Filter_PrevResetState_o = -1;
    } else if (rtb_Filter_h == 0.0) {
      ControlePosicao_DW.Filter_PrevResetState_o = 0;
    } else {
      ControlePosicao_DW.Filter_PrevResetState_o = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S123>/Integrator' */

  /* Update for DiscreteIntegrator: '<S118>/Filter' */
  ControlePosicao_DW.Filter_DSTATE_b += 0.015 * rtb_PosRoboX;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoY' incorporates:
   *  Outport: '<Root>/SinalControleY'
   */
  rtb_Sum = (ControlePosicao_Y.SinalControleY - -1.93989434819277 *
             ControlePosicao_DW.TFPosicaoY_states[0]) - 0.939900946935122 *
    ControlePosicao_DW.TFPosicaoY_states[1];
  ControlePosicao_DW.TFPosicaoY_states[1] =
    ControlePosicao_DW.TFPosicaoY_states[0];
  ControlePosicao_DW.TFPosicaoY_states[0] = rtb_Sum;

  /* Signum: '<S28>/SignPreIntegrator' */
  if (rtb_Filter_e < 0.0) {
    rtb_Merge = -1.0;
  } else if (rtb_Filter_e > 0.0) {
    rtb_Merge = 1.0;
  } else {
    rtb_Merge = rtb_Filter_e;
  }

  /* End of Signum: '<S28>/SignPreIntegrator' */

  /* Switch: '<S28>/Switch' incorporates:
   *  Constant: '<S28>/Constant1'
   *  DataTypeConversion: '<S28>/DataTypeConv2'
   *  Logic: '<S28>/AND3'
   *  RelationalOperator: '<S28>/Equal1'
   */
  if (rtb_NotEqual_d && (rtb_DataTypeConv1 == static_cast<int8_T>(rtb_Merge))) {
    rtb_Filter_e = 0.0;
  }

  /* End of Switch: '<S28>/Switch' */

  /* Update for DiscreteIntegrator: '<S35>/Integrator' */
  ControlePosicao_DW.Integrator_DSTATE_b += 0.015 * rtb_Filter_e;
  ControlePosicao_DW.Integrator_PrevResetState_m = 0;

  /* Update for DiscreteIntegrator: '<S30>/Filter' */
  ControlePosicao_DW.Filter_DSTATE_d += 0.015 * rtb_PosRoboY;
  ControlePosicao_DW.Filter_PrevResetState_p = 0;

  /* Update for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' incorporates:
   *  Outport: '<Root>/SinalControleW'
   */
  rtb_Sum = (ControlePosicao_Y.SinalControleW - -1.90090134081304 *
             ControlePosicao_DW.TFPosicaoAngular_states[0]) - 0.900906322193617 *
    ControlePosicao_DW.TFPosicaoAngular_states[1];
  ControlePosicao_DW.TFPosicaoAngular_states[1] =
    ControlePosicao_DW.TFPosicaoAngular_states[0];
  ControlePosicao_DW.TFPosicaoAngular_states[0] = rtb_Sum;
}

/* Model initialize function */
void ControlePosicaoModelClass::initialize()
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus((&ControlePosicao_M), (NULL));

  /* states (dwork) */
  (void) memset((void *)&ControlePosicao_DW, 0,
                sizeof(DW_ControlePosicao_T));

  /* external inputs */
  (void)memset(&ControlePosicao_U, 0, sizeof(ExtU_ControlePosicao_T));

  /* external outputs */
  (void) memset((void *)&ControlePosicao_Y, 0,
                sizeof(ExtY_ControlePosicao_T));

  /* InitializeConditions for DiscreteIntegrator: '<S79>/Integrator' */
  ControlePosicao_DW.Integrator_DSTATE = 0.0;
  ControlePosicao_DW.Integrator_PrevResetState = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S74>/Filter' */
  ControlePosicao_DW.Filter_DSTATE = 0.0;
  ControlePosicao_DW.Filter_PrevResetState = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S123>/Integrator' */
  ControlePosicao_DW.Integrator_DSTATE_i = 0.0;
  ControlePosicao_DW.Integrator_PrevResetState_p = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S118>/Filter' */
  ControlePosicao_DW.Filter_DSTATE_b = 0.0;
  ControlePosicao_DW.Filter_PrevResetState_o = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S35>/Integrator' */
  ControlePosicao_DW.Integrator_DSTATE_b = 0.0;
  ControlePosicao_DW.Integrator_PrevResetState_m = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S30>/Filter' */
  ControlePosicao_DW.Filter_DSTATE_d = 0.0;
  ControlePosicao_DW.Filter_PrevResetState_p = 2;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  ControlePosicao_DW.TFPosicaoX_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  ControlePosicao_DW.TFPosicaoY_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' */
  ControlePosicao_DW.TFPosicaoAngular_states[0] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoX' */
  ControlePosicao_DW.TFPosicaoX_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoY' */
  ControlePosicao_DW.TFPosicaoY_states[1] = 0.0;

  /* InitializeConditions for DiscreteTransferFcn: '<Root>/TFPosicaoAngular' */
  ControlePosicao_DW.TFPosicaoAngular_states[1] = 0.0;
}

/* Model terminate function */
void ControlePosicaoModelClass::terminate()
{
  /* (no terminate code required) */
}

/* Constructor */
ControlePosicaoModelClass::ControlePosicaoModelClass()
{
  /* Currently there is no constructor body generated.*/
}

/* Destructor */
ControlePosicaoModelClass::~ControlePosicaoModelClass()
{
  /* Currently there is no destructor body generated.*/
}

/* Real-Time Model get method */
RT_MODEL_ControlePosicao_T * ControlePosicaoModelClass::getRTM()
{
  return (&ControlePosicao_M);
}
