/*
 * rlSimplePendulumModel_data.c
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "rlSimplePendulumModel".
 *
 * Model version              : 12.0
 * Simulink Coder version : 24.2 (R2024b) 21-Jun-2024
 * C source code generated on : Tue Jan 13 20:45:17 2026
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: 32-bit Generic
 * Emulation hardware selection:
 *    Differs from embedded hardware (MATLAB Host)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "rlSimplePendulumModel.h"

/* Block parameters (default storage) */
P_rlSimplePendulumModel_T rlSimplePendulumModel_P = {
  /* Variable: I
   * Referenced by: '<S5>/I^-1'
   */
  0.0,

  /* Variable: c
   * Referenced by: '<S5>/c'
   */
  0.0,

  /* Variable: g
   * Referenced by: '<S5>/mgl'
   */
  9.81,

  /* Variable: l
   * Referenced by:
   *   '<S5>/mgl'
   *   '<S6>/L'
   *   '<S6>/L1'
   */
  1.0,

  /* Variable: m
   * Referenced by:
   *   '<S5>/I^-1'
   *   '<S5>/mgl'
   */
  1.0,

  /* Variable: max_tau
   * Referenced by: '<Root>/Saturation'
   */
  2.0,

  /* Variable: theta0
   * Referenced by: '<S5>/Integrator, Second-Order'
   */
  0.0,

  /* Variable: theta_dot0
   * Referenced by: '<S5>/Integrator, Second-Order'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S3>/Constant2'
   */
  0.0,

  /* Expression: 0.1
   * Referenced by: '<S3>/Gain1'
   */
  0.1,

  /* Expression: 0
   * Referenced by: '<S3>/Unit Delay'
   */
  0.0,

  /* Expression: 1e-3
   * Referenced by: '<S3>/Gain2'
   */
  0.001,

  /* Expression: 1
   * Referenced by: '<S3>/Gain3'
   */
  1.0
};
