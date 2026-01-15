/*
 * rlSimplePendulumModel_private.h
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

#ifndef rlSimplePendulumModel_private_h_
#define rlSimplePendulumModel_private_h_
#include "rtwtypes.h"
#include "builtin_typeid_types.h"
#include "multiword_types.h"
#include "rlSimplePendulumModel_types.h"
#include "rlSimplePendulumModel.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"

/* Private macros used by the generated code to access rtModel */
#ifndef rtmIsMajorTimeStep
#define rtmIsMajorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MAJOR_TIME_STEP)
#endif

#ifndef rtmIsMinorTimeStep
#define rtmIsMinorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MINOR_TIME_STEP)
#endif

#ifndef rtmSetTFinal
#define rtmSetTFinal(rtm, val)         ((rtm)->Timing.tFinal = (val))
#endif

#ifndef rtmSetTPtr
#define rtmSetTPtr(rtm, val)           ((rtm)->Timing.t = (val))
#endif

extern real_T rt_atan2d_snf(real_T u0, real_T u1);
extern void microKernel14(int32_T K, const real32_T *A, int32_T LDA, const
  real32_T *B, real32_T *C);
extern void microKernel13(int32_T K, const real32_T *A, int32_T LDA, const
  real32_T *B, real32_T *C);
extern void microKernel12(int32_T K, const real32_T *A, int32_T LDA, const
  real32_T *B, int32_T LDB, real32_T *C, int32_T LDC);
extern void microKernel11(int32_T K, const real32_T *A, int32_T LDA, const
  real32_T *B, int32_T LDB, real32_T *C, int32_T LDC);
extern void macroKernel1(int32_T M, int32_T K, int32_T N, const real32_T *A,
  int32_T LDA, const real32_T *B, int32_T LDB, real32_T *C, int32_T LDC);
extern void matrixMultiply1(int32_T M, int32_T K, int32_T N, int32_T blockSizeM,
  int32_T blockSizeK, int32_T blockSizeN, const real32_T *A, const real32_T *B,
  real32_T *C);
extern int32_T div_s32_floor(int32_T numerator, int32_T denominator);

/* private model entry point functions */
extern void rlSimplePendulumModel_derivatives(void);

#endif                                 /* rlSimplePendulumModel_private_h_ */
