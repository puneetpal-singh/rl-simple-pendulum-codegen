/*
 * rlSimplePendulumModel_types.h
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

#ifndef rlSimplePendulumModel_types_h_
#define rlSimplePendulumModel_types_h_
#include "rtwtypes.h"

/* Custom Type definition for MATLAB Function: '<S1>/PolicyWrapper' */
#ifndef struct_tag_xviDWIkgrKK5ptWTEU1YkF
#define struct_tag_xviDWIkgrKK5ptWTEU1YkF

struct tag_xviDWIkgrKK5ptWTEU1YkF
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
};

#endif                                 /* struct_tag_xviDWIkgrKK5ptWTEU1YkF */

#ifndef typedef_rl_codegen_model_DLNetworkMod_T
#define typedef_rl_codegen_model_DLNetworkMod_T

typedef struct tag_xviDWIkgrKK5ptWTEU1YkF rl_codegen_model_DLNetworkMod_T;

#endif                             /* typedef_rl_codegen_model_DLNetworkMod_T */

#ifndef struct_tag_CCFnAGX5Y6QU8EAWUFvJHH
#define struct_tag_CCFnAGX5Y6QU8EAWUFvJHH

struct tag_CCFnAGX5Y6QU8EAWUFvJHH
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  rl_codegen_model_DLNetworkMod_T *Model_;
};

#endif                                 /* struct_tag_CCFnAGX5Y6QU8EAWUFvJHH */

#ifndef typedef_rl_codegen_policy_rlMaxQPolic_T
#define typedef_rl_codegen_policy_rlMaxQPolic_T

typedef struct tag_CCFnAGX5Y6QU8EAWUFvJHH rl_codegen_policy_rlMaxQPolic_T;

#endif                             /* typedef_rl_codegen_policy_rlMaxQPolic_T */

#ifndef struct_tag_hixMw6dVJCFZhuDR42Li5B
#define struct_tag_hixMw6dVJCFZhuDR42Li5B

struct tag_hixMw6dVJCFZhuDR42Li5B
{
  real32_T Data[3];
};

#endif                                 /* struct_tag_hixMw6dVJCFZhuDR42Li5B */

#ifndef typedef_dlarray_rlSimplePendulumModel_T
#define typedef_dlarray_rlSimplePendulumModel_T

typedef struct tag_hixMw6dVJCFZhuDR42Li5B dlarray_rlSimplePendulumModel_T;

#endif                             /* typedef_dlarray_rlSimplePendulumModel_T */

#ifndef SS_UINT64
#define SS_UINT64                      19
#endif

#ifndef SS_INT64
#define SS_INT64                       20
#endif

/* Parameters (default storage) */
typedef struct P_rlSimplePendulumModel_T_ P_rlSimplePendulumModel_T;

/* Forward declaration for rtModel */
typedef struct tag_RTM_rlSimplePendulumModel_T RT_MODEL_rlSimplePendulumMode_T;

#endif                                 /* rlSimplePendulumModel_types_h_ */
