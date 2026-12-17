// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_RippleCarry_4.h for the primary calling header

#include "Vtb_RippleCarry_4__pch.h"

VlCoroutine Vtb_RippleCarry_4___024root___eval_initial__TOP__Vtiming__0(Vtb_RippleCarry_4___024root* vlSelf);

void Vtb_RippleCarry_4___024root___eval_initial(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_initial\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_RippleCarry_4___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_RippleCarry_4___024root___eval_sample(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_sample\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_RippleCarry_4___024root___eval_ico(Vtb_RippleCarry_4___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_ico\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_RippleCarry_4___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_RippleCarry_4___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_RippleCarry_4___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtb_RippleCarry_4___024root___eval_act(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_act\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_RippleCarry_4___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_RippleCarry_4___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_RippleCarry_4___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_RippleCarry_4___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout 
                        = (1U & (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                  + ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__cin) 
                                     + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b))) 
                                 >> 4U));
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s 
                        = (0x0000000fU & (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                           + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b)) 
                                          + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__cin)));
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__ovf 
                        = (1U & ((((~ ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                       >> 3U)) & (~ 
                                                  ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b) 
                                                   >> 3U))) 
                                  | (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                      & (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b)) 
                                     >> 3U)) & (~ ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s) 
                                                   >> 3U))));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_RippleCarry_4___024root___eval_inact(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_inact\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb_RippleCarry_4.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_RippleCarry_4___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_RippleCarry_4___024root___eval_nba(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_nba\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_RippleCarry_4___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout 
                        = (1U & (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                  + ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__cin) 
                                     + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b))) 
                                 >> 4U));
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s 
                        = (0x0000000fU & (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                           + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b)) 
                                          + (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__cin)));
                    vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__ovf 
                        = (1U & ((((~ ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                       >> 3U)) & (~ 
                                                  ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b) 
                                                   >> 3U))) 
                                  | (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__a) 
                                      & (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__b)) 
                                     >> 3U)) & (~ ((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s) 
                                                   >> 3U))));
                }
            }
        }
        Vtb_RippleCarry_4___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_RippleCarry_4___024root___eval_obs(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_obs\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_RippleCarry_4___024root___eval_react(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_react\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_RippleCarry_4___024root___eval_postponed(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_postponed\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_RippleCarry_4___024root___eval_initial__TOP__Vtiming__0(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0;
    __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0 = 0;
    ::CData/*3:0*/ __Vtask_tb_RippleCarry_4__DOT__verify__s_a_1;
    __Vtask_tb_RippleCarry_4__DOT__verify__s_a_1 = 0;
    ::CData/*3:0*/ __Vtask_tb_RippleCarry_4__DOT__verify__s_b_2;
    __Vtask_tb_RippleCarry_4__DOT__verify__s_b_2 = 0;
    ::CData/*0:0*/ __Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3;
    __Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3 = 0;
    ::CData/*4:0*/ __Vtask_tb_RippleCarry_4__DOT__verify__c_s_4;
    __Vtask_tb_RippleCarry_4__DOT__verify__c_s_4 = 0;
    ::CData/*0:0*/ __Vtask_tb_RippleCarry_4__DOT__verify__s_ovf_5;
    __Vtask_tb_RippleCarry_4__DOT__verify__s_ovf_5 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("rippleAdder4_wave.vcd"s);
    VL_PRINTF_MT("-Info: tb_RippleCarry_4.sv:48: $dumpvar ignored, as Verilated without --trace\n");
    __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0 = 0U;
    while (VL_GTS_III(32, 0x00000200U, __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0)) {
        vlSelfRef.tb_RippleCarry_4__DOT__a = (0x0000000fU 
                                              & (__Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0 
                                                 >> 5U));
        vlSelfRef.tb_RippleCarry_4__DOT__b = (0x0000000fU 
                                              & (__Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0 
                                                 >> 1U));
        vlSelfRef.tb_RippleCarry_4__DOT__cin = (1U 
                                                & __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0);
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                         nullptr, 
                                                         "tb_RippleCarry_4.sv", 
                                                         42);
        __Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3 
            = vlSelfRef.tb_RippleCarry_4__DOT__cin;
        __Vtask_tb_RippleCarry_4__DOT__verify__s_b_2 
            = vlSelfRef.tb_RippleCarry_4__DOT__b;
        __Vtask_tb_RippleCarry_4__DOT__verify__s_a_1 
            = vlSelfRef.tb_RippleCarry_4__DOT__a;
        __Vtask_tb_RippleCarry_4__DOT__verify__c_s_4 
            = (0x0000001fU & (((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_a_1) 
                               + (::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_b_2)) 
                              + (::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3)));
        __Vtask_tb_RippleCarry_4__DOT__verify__s_ovf_5 = 0;
        if (((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__c_s_4) 
             != (((::IData)(vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout) 
                  << 4U) | (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s)))) {
            VL_WRITEF_NX("Sum mismatch. Operands: a = %b b = %b cin = %b. Outputs: s = %b cout = %b\n",5
                         , '#',4,__Vtask_tb_RippleCarry_4__DOT__verify__s_a_1
                         , '#',4,(::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_b_2)
                         , '#',1,__Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3
                         , '#',5,(::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__c_s_4)
                         , '#',1,vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout);
        } else {
            VL_WRITEF_NX("Sum correct. Operands: a = %b b = %b cin = %b. Outputs: s = %b cout = %b\n",5
                         , '#',4,__Vtask_tb_RippleCarry_4__DOT__verify__s_a_1
                         , '#',4,(::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_b_2)
                         , '#',1,__Vtask_tb_RippleCarry_4__DOT__verify__s_cin_3
                         , '#',5,(::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__c_s_4)
                         , '#',1,vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout);
            __Vtask_tb_RippleCarry_4__DOT__verify__s_ovf_5 
                = (1U & ((~ ((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__c_s_4) 
                             >> 3U)) & ((((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_a_1) 
                                          & (::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_b_2)) 
                                         >> 3U) | (
                                                   (~ 
                                                    ((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_a_1) 
                                                     >> 3U)) 
                                                   & (~ 
                                                      ((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_b_2) 
                                                       >> 3U))))));
            if (((::IData)(__Vtask_tb_RippleCarry_4__DOT__verify__s_ovf_5) 
                 != (::IData)(vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__ovf))) {
                VL_WRITEF_NX("Overflow mismatch\n",0);
            } else {
                VL_WRITEF_NX("Overflow correct\n",0);
            }
        }
        __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0 
            = ((::IData)(1U) + __Vtask_tb_RippleCarry_4__DOT__stimulus__unnamedblk1__DOT__i_0);
    }
    VL_FINISH_MT("tb_RippleCarry_4.sv", 51, "");
    co_return;
}

bool Vtb_RippleCarry_4___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___trigger_anySet__ico\n"); );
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

bool Vtb_RippleCarry_4___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___trigger_anySet__act\n"); );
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

void Vtb_RippleCarry_4___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_RippleCarry_4___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___trigger_clear__act\n"); );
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
void Vtb_RippleCarry_4___024root___eval_debug_assertions(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_debug_assertions\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
