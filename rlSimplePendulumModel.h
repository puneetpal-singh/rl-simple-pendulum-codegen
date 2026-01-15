/*
 * rlSimplePendulumModel.h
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

#ifndef rlSimplePendulumModel_h_
#define rlSimplePendulumModel_h_
#ifndef rlSimplePendulumModel_COMMON_INCLUDES_
#define rlSimplePendulumModel_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "rt_logging.h"
#endif                              /* rlSimplePendulumModel_COMMON_INCLUDES_ */

#include "rlSimplePendulumModel_types.h"
#include "rtGetNaN.h"
#include <float.h>
#include <string.h>
#include <stddef.h>
#include "rt_nonfinite.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetContStateDisabled
#define rtmGetContStateDisabled(rtm)   ((rtm)->contStateDisabled)
#endif

#ifndef rtmSetContStateDisabled
#define rtmSetContStateDisabled(rtm, val) ((rtm)->contStateDisabled = (val))
#endif

#ifndef rtmGetContStates
#define rtmGetContStates(rtm)          ((rtm)->contStates)
#endif

#ifndef rtmSetContStates
#define rtmSetContStates(rtm, val)     ((rtm)->contStates = (val))
#endif

#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
#define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
#define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetIntgData
#define rtmGetIntgData(rtm)            ((rtm)->intgData)
#endif

#ifndef rtmSetIntgData
#define rtmSetIntgData(rtm, val)       ((rtm)->intgData = (val))
#endif

#ifndef rtmGetOdeF
#define rtmGetOdeF(rtm)                ((rtm)->odeF)
#endif

#ifndef rtmSetOdeF
#define rtmSetOdeF(rtm, val)           ((rtm)->odeF = (val))
#endif

#ifndef rtmGetOdeY
#define rtmGetOdeY(rtm)                ((rtm)->odeY)
#endif

#ifndef rtmSetOdeY
#define rtmSetOdeY(rtm, val)           ((rtm)->odeY = (val))
#endif

#ifndef rtmGetPeriodicContStateIndices
#define rtmGetPeriodicContStateIndices(rtm) ((rtm)->periodicContStateIndices)
#endif

#ifndef rtmSetPeriodicContStateIndices
#define rtmSetPeriodicContStateIndices(rtm, val) ((rtm)->periodicContStateIndices = (val))
#endif

#ifndef rtmGetPeriodicContStateRanges
#define rtmGetPeriodicContStateRanges(rtm) ((rtm)->periodicContStateRanges)
#endif

#ifndef rtmSetPeriodicContStateRanges
#define rtmSetPeriodicContStateRanges(rtm, val) ((rtm)->periodicContStateRanges = (val))
#endif

#ifndef rtmGetRTWLogInfo
#define rtmGetRTWLogInfo(rtm)          ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetZCCacheNeedsReset
#define rtmGetZCCacheNeedsReset(rtm)   ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
#define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGetdX
#define rtmGetdX(rtm)                  ((rtm)->derivs)
#endif

#ifndef rtmSetdX
#define rtmSetdX(rtm, val)             ((rtm)->derivs = (val))
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
#endif

#ifndef rtmGetTStart
#define rtmGetTStart(rtm)              ((rtm)->Timing.tStart)
#endif

/* Block signals (default storage) */
typedef struct {
  real_T theta_dot;                    /* '<S5>/Integrator, Second-Order' */
  real_T L1;                           /* '<S6>/L1' */
  real_T L;                            /* '<S6>/L' */
  real_T TrigonometricFunction2;       /* '<S8>/Trigonometric Function2' */
  real_T TrigonometricFunction1;       /* '<S8>/Trigonometric Function1' */
  real_T tau_limited;                  /* '<Root>/Saturation' */
  real_T Gain2;                        /* '<S3>/Gain2' */
  real_T theta_ddot;                   /* '<S5>/I^-1' */
} B_rlSimplePendulumModel_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  rl_codegen_policy_rlMaxQPolic_T policy;/* '<S1>/PolicyWrapper' */
  rl_codegen_model_DLNetworkMod_T gobj_1;/* '<S1>/PolicyWrapper' */
  real_T UnitDelay_DSTATE;             /* '<S3>/Unit Delay' */
  int_T IntegratorSecondOrder_MODE;    /* '<S5>/Integrator, Second-Order' */
  boolean_T IntegratorSecondOrder_DWORK1;/* '<S5>/Integrator, Second-Order' */
  boolean_T policy_not_empty;          /* '<S1>/PolicyWrapper' */
} DW_rlSimplePendulumModel_T;

/* Continuous states (default storage) */
typedef struct {
  real_T theta[2];                     /* '<S5>/Integrator, Second-Order' */
} X_rlSimplePendulumModel_T;

/* State derivatives (default storage) */
typedef struct {
  real_T theta[2];                     /* '<S5>/Integrator, Second-Order' */
} XDot_rlSimplePendulumModel_T;

/* State disabled  */
typedef struct {
  boolean_T theta[2];                  /* '<S5>/Integrator, Second-Order' */
} XDis_rlSimplePendulumModel_T;

#ifndef ODE3_INTG
#define ODE3_INTG

/* ODE3 Integration Data */
typedef struct {
  real_T *y;                           /* output */
  real_T *f[3];                        /* derivatives */
} ODE3_IntgData;

#endif

/* Parameters (default storage) */
struct P_rlSimplePendulumModel_T_ {
  real_T I;                            /* Variable: I
                                        * Referenced by: '<S5>/I^-1'
                                        */
  real_T c;                            /* Variable: c
                                        * Referenced by: '<S5>/c'
                                        */
  real_T g;                            /* Variable: g
                                        * Referenced by: '<S5>/mgl'
                                        */
  real_T l;                            /* Variable: l
                                        * Referenced by:
                                        *   '<S5>/mgl'
                                        *   '<S6>/L'
                                        *   '<S6>/L1'
                                        */
  real_T m;                            /* Variable: m
                                        * Referenced by:
                                        *   '<S5>/I^-1'
                                        *   '<S5>/mgl'
                                        */
  real_T max_tau;                      /* Variable: max_tau
                                        * Referenced by: '<Root>/Saturation'
                                        */
  real_T theta0;                       /* Variable: theta0
                                        * Referenced by: '<S5>/Integrator, Second-Order'
                                        */
  real_T theta_dot0;                   /* Variable: theta_dot0
                                        * Referenced by: '<S5>/Integrator, Second-Order'
                                        */
  real_T Constant2_Value;              /* Expression: 0
                                        * Referenced by: '<S3>/Constant2'
                                        */
  real_T Gain1_Gain;                   /* Expression: 0.1
                                        * Referenced by: '<S3>/Gain1'
                                        */
  real_T UnitDelay_InitialCondition;   /* Expression: 0
                                        * Referenced by: '<S3>/Unit Delay'
                                        */
  real_T Gain2_Gain;                   /* Expression: 1e-3
                                        * Referenced by: '<S3>/Gain2'
                                        */
  real_T Gain3_Gain;                   /* Expression: 1
                                        * Referenced by: '<S3>/Gain3'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_rlSimplePendulumModel_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;
  RTWSolverInfo solverInfo;
  X_rlSimplePendulumModel_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  XDis_rlSimplePendulumModel_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T odeY[2];
  real_T odeF[3][2];
  ODE3_IntgData intgData;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numSampTimes;
  } Sizes;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    time_T tStart;
    time_T tFinal;
    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *t;
    time_T tArray[2];
  } Timing;
};

/* Block parameters (default storage) */
extern P_rlSimplePendulumModel_T rlSimplePendulumModel_P;

/* Block signals (default storage) */
extern B_rlSimplePendulumModel_T rlSimplePendulumModel_B;

/* Continuous states (default storage) */
extern X_rlSimplePendulumModel_T rlSimplePendulumModel_X;

/* Disabled states (default storage) */
extern XDis_rlSimplePendulumModel_T rlSimplePendulumModel_XDis;

/* Block states (default storage) */
extern DW_rlSimplePendulumModel_T rlSimplePendulumModel_DW;

/* Model entry point functions */
extern void rlSimplePendulumModel_initialize(void);
extern void rlSimplePendulumModel_step(void);
extern void rlSimplePendulumModel_terminate(void);

/* Real-time Model object */
extern RT_MODEL_rlSimplePendulumMode_T *const rlSimplePendulumModel_M;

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
 * '<Root>' : 'rlSimplePendulumModel'
 * '<S1>'   : 'rlSimplePendulumModel/Policy'
 * '<S2>'   : 'rlSimplePendulumModel/angle_wrap'
 * '<S3>'   : 'rlSimplePendulumModel/calculate reward'
 * '<S4>'   : 'rlSimplePendulumModel/create observations'
 * '<S5>'   : 'rlSimplePendulumModel/pendulum'
 * '<S6>'   : 'rlSimplePendulumModel/visualizer'
 * '<S7>'   : 'rlSimplePendulumModel/Policy/PolicyWrapper'
 * '<S8>'   : 'rlSimplePendulumModel/create observations/sin//cos'
 * '<S9>'   : 'rlSimplePendulumModel/visualizer/MATLAB Function'
 */
#endif                                 /* rlSimplePendulumModel_h_ */
