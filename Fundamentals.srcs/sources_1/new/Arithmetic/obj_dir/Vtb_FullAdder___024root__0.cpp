// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_FullAdder.h for the primary calling header

#include "Vtb_FullAdder__pch.h"

VlCoroutine Vtb_FullAdder___024root___eval_initial__TOP__Vtiming__0(Vtb_FullAdder___024root* vlSelf);

void Vtb_FullAdder___024root___eval_initial(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_initial\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_FullAdder___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_FullAdder___024root___eval_sample(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_sample\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_FullAdder___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_FullAdder___024root___eval_ico(Vtb_FullAdder___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_ico\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_FullAdder___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_FullAdder___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_FullAdder___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_FullAdder___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtb_FullAdder___024root___eval_act(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_act\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_FullAdder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_FullAdder___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_FullAdder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_FullAdder___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    ::CData/*0:0*/ __Vinline_0__eval_body__act___Vinline_1__act_comb__TOP__0___Vdfg_Regularize_2;
                    __Vinline_0__eval_body__act___Vinline_1__act_comb__TOP__0___Vdfg_Regularize_2 = 0;
                    __Vinline_0__eval_body__act___Vinline_1__act_comb__TOP__0___Vdfg_Regularize_2 
                        = ((::IData)(vlSelfRef.tb_FullAdder__DOT__a) 
                           ^ (::IData)(vlSelfRef.tb_FullAdder__DOT__b));
                    vlSelfRef.tb_FullAdder__DOT__dut__DOT__s 
                        = ((::IData)(vlSelfRef.tb_FullAdder__DOT__cin) 
                           ^ (::IData)(__Vinline_0__eval_body__act___Vinline_1__act_comb__TOP__0___Vdfg_Regularize_2));
                    vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout 
                        = (((::IData)(vlSelfRef.tb_FullAdder__DOT__a) 
                            & (::IData)(vlSelfRef.tb_FullAdder__DOT__b)) 
                           | ((::IData)(vlSelfRef.tb_FullAdder__DOT__cin) 
                              & (::IData)(__Vinline_0__eval_body__act___Vinline_1__act_comb__TOP__0___Vdfg_Regularize_2)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_FullAdder___024root___eval_inact(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_inact\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb_FullAdder.sv", 6, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_FullAdder___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_FullAdder___024root___eval_nba(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_nba\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_FullAdder___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    ::CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_2__act_comb__TOP__0___Vdfg_Regularize_2;
                    __Vinline_0__eval_body__nba___Vinline_2__act_comb__TOP__0___Vdfg_Regularize_2 = 0;
                    __Vinline_0__eval_body__nba___Vinline_2__act_comb__TOP__0___Vdfg_Regularize_2 
                        = ((::IData)(vlSelfRef.tb_FullAdder__DOT__a) 
                           ^ (::IData)(vlSelfRef.tb_FullAdder__DOT__b));
                    vlSelfRef.tb_FullAdder__DOT__dut__DOT__s 
                        = ((::IData)(vlSelfRef.tb_FullAdder__DOT__cin) 
                           ^ (::IData)(__Vinline_0__eval_body__nba___Vinline_2__act_comb__TOP__0___Vdfg_Regularize_2));
                    vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout 
                        = (((::IData)(vlSelfRef.tb_FullAdder__DOT__a) 
                            & (::IData)(vlSelfRef.tb_FullAdder__DOT__b)) 
                           | ((::IData)(vlSelfRef.tb_FullAdder__DOT__cin) 
                              & (::IData)(__Vinline_0__eval_body__nba___Vinline_2__act_comb__TOP__0___Vdfg_Regularize_2)));
                }
            }
        }
        Vtb_FullAdder___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_FullAdder___024root___eval_obs(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_obs\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_FullAdder___024root___eval_react(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_react\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_FullAdder___024root___eval_postponed(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_postponed\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_FullAdder___024root___eval_initial__TOP__Vtiming__0(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_7__carry_sum_0;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_7__carry_sum_0 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_6__carry_sum_1;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_6__carry_sum_1 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_5__carry_sum_2;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_5__carry_sum_2 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_4__carry_sum_3;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_4__carry_sum_3 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_3__carry_sum_4;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_3__carry_sum_4 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_2__carry_sum_5;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_2__carry_sum_5 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_1__carry_sum_6;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_1__carry_sum_6 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_0__carry_sum_7;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_0__carry_sum_7 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_0 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_1;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_1 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_2;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_2 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_3;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_3 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_4;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_4 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_8;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_8 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_9;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_9 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_10;
    __Vtask_tb_FullAdder__DOT__verify__sum_10 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_5;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_5 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_6;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_6 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_7;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_7 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_8;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_8 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_9;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_9 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_11;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_11 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_12;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_12 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_13;
    __Vtask_tb_FullAdder__DOT__verify__sum_13 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_10;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_10 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_11;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_11 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_12;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_12 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_13;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_13 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_14;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_14 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_14;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_14 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_15;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_15 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_16;
    __Vtask_tb_FullAdder__DOT__verify__sum_16 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_15;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_15 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_16;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_16 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_17;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_17 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_18;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_18 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_19;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_19 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_17;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_17 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_18;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_18 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_19;
    __Vtask_tb_FullAdder__DOT__verify__sum_19 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_20;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_20 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_21;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_21 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_22;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_22 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_23;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_23 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_24;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_24 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_20;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_20 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_21;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_21 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_22;
    __Vtask_tb_FullAdder__DOT__verify__sum_22 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_25;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_25 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_26;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_26 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_27;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_27 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_28;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_28 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_29;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_29 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_23;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_23 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_24;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_24 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_25;
    __Vtask_tb_FullAdder__DOT__verify__sum_25 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_30;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_30 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_31;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_31 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_32;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_32 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_33;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_33 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_34;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_34 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_26;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_26 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_27;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_27 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_28;
    __Vtask_tb_FullAdder__DOT__verify__sum_28 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_35;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_35 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_36;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_36 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_37;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_37 = 0;
    ::CData/*0:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_38;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_38 = 0;
    ::CData/*1:0*/ __Vfunc_tb_FullAdder__DOT__carry_sum__sum_39;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_39 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_logic_29;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_29 = 0;
    ::CData/*0:0*/ __Vtask_tb_FullAdder__DOT__verify__s_carry_30;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_30 = 0;
    ::CData/*1:0*/ __Vtask_tb_FullAdder__DOT__verify__sum_31;
    __Vtask_tb_FullAdder__DOT__verify__sum_31 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("adder_wave.vcd"s);
    VL_PRINTF_MT("-Info: tb_FullAdder.sv:75: $dumpvar ignored, as Verilated without --trace\n");
    vlSelfRef.tb_FullAdder__DOT__a = 0U;
    vlSelfRef.tb_FullAdder__DOT__b = 0U;
    vlSelfRef.tb_FullAdder__DOT__cin = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     42);
    vlSelfRef.tb_FullAdder__DOT__a = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     47);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_3 = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_2 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_1 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_0 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_4 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_4 = (3U 
                                                   & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_1) 
                                                       + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_2)) 
                                                      + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_3)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_0 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_4;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_0__carry_sum_7 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_0;
    __Vtask_tb_FullAdder__DOT__verify__sum_10 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_0__carry_sum_7;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_9 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_8 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_10) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_9) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_8)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     51);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_8 = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_7 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_6 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_5 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_9 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_9 = (3U 
                                                   & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_6) 
                                                       + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_7)) 
                                                      + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_8)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_5 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_9;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_1__carry_sum_6 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_5;
    __Vtask_tb_FullAdder__DOT__verify__sum_13 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_1__carry_sum_6;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_12 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_11 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_13) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_12) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_11)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__cin = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     54);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_13 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_12 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_11 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_10 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_14 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_14 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_11) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_12)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_13)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_10 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_14;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_2__carry_sum_5 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_10;
    __Vtask_tb_FullAdder__DOT__verify__sum_16 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_2__carry_sum_5;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_15 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_14 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_16) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_15) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_14)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__b = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     57);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_18 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_17 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_16 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_15 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_19 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_19 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_16) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_17)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_18)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_15 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_19;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_3__carry_sum_4 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_15;
    __Vtask_tb_FullAdder__DOT__verify__sum_19 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_3__carry_sum_4;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_18 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_17 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_19) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_18) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_17)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__cin = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     60);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_23 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_22 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_21 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_20 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_24 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_24 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_21) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_22)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_23)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_20 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_24;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_4__carry_sum_3 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_20;
    __Vtask_tb_FullAdder__DOT__verify__sum_22 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_4__carry_sum_3;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_21 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_20 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_22) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_21) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_20)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__b = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     63);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_28 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_27 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_26 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_25 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_29 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_29 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_26) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_27)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_28)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_25 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_29;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_5__carry_sum_2 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_25;
    __Vtask_tb_FullAdder__DOT__verify__sum_25 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_5__carry_sum_2;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_24 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_23 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_25) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_24) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_23)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__a = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     66);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_33 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_32 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_31 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_30 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_34 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_34 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_31) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_32)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_33)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_30 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_34;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_6__carry_sum_1 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_30;
    __Vtask_tb_FullAdder__DOT__verify__sum_28 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_6__carry_sum_1;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_27 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_26 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_28) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_27) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_26)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    vlSelfRef.tb_FullAdder__DOT__cin = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     69);
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_38 
        = vlSelfRef.tb_FullAdder__DOT__cin;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_b_37 = vlSelfRef.tb_FullAdder__DOT__b;
    __Vfunc_tb_FullAdder__DOT__carry_sum__f_a_36 = vlSelfRef.tb_FullAdder__DOT__a;
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_35 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_39 = 0;
    __Vfunc_tb_FullAdder__DOT__carry_sum__sum_39 = 
        (3U & (((::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_a_36) 
                + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_b_37)) 
               + (::IData)(__Vfunc_tb_FullAdder__DOT__carry_sum__f_cin_38)));
    __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_35 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__sum_39;
    __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_7__carry_sum_0 
        = __Vfunc_tb_FullAdder__DOT__carry_sum__Vfuncout_35;
    __Vtask_tb_FullAdder__DOT__verify__sum_31 = __Vtask_tb_FullAdder__DOT__stimulus____VlefCall_7__carry_sum_0;
    __Vtask_tb_FullAdder__DOT__verify__s_carry_30 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout;
    __Vtask_tb_FullAdder__DOT__verify__s_logic_29 = vlSelfRef.tb_FullAdder__DOT__dut__DOT__s;
    if (((::IData)(__Vtask_tb_FullAdder__DOT__verify__sum_31) 
         != (((::IData)(__Vtask_tb_FullAdder__DOT__verify__s_carry_30) 
              << 1U) | (::IData)(__Vtask_tb_FullAdder__DOT__verify__s_logic_29)))) {
        vlSelfRef.tb_FullAdder__DOT__errorCounter = 
            ((::IData)(1U) + vlSelfRef.tb_FullAdder__DOT__errorCounter);
        VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    } else {
        VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b\n",4
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__a
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__b)
                     , '#',1,vlSelfRef.tb_FullAdder__DOT__dut__DOT__s
                     , '#',1,(::IData)(vlSelfRef.tb_FullAdder__DOT__dut__DOT__cout));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000186a0ULL, 
                                                     nullptr, 
                                                     "tb_FullAdder.sv", 
                                                     79);
    VL_FINISH_MT("tb_FullAdder.sv", 80, "");
    co_return;
}

bool Vtb_FullAdder___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_FullAdder___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_FullAdder___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_FullAdder___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtb_FullAdder___024root___eval_debug_assertions(Vtb_FullAdder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_FullAdder___024root___eval_debug_assertions\n"); );
    Vtb_FullAdder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
