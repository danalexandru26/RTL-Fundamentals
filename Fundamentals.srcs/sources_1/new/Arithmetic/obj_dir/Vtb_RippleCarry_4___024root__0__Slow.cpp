// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_RippleCarry_4.h for the primary calling header

#include "Vtb_RippleCarry_4__pch.h"

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_static(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_static\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_RippleCarry_4__DOT__a = 0U;
        vlSelfRef.tb_RippleCarry_4__DOT__b = 0U;
        vlSelfRef.tb_RippleCarry_4__DOT__cin = 0U;
        vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__s = 0U;
        vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__cout = 0U;
        vlSelfRef.tb_RippleCarry_4__DOT__dut__DOT__ovf = 0U;
    }
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_RippleCarry_4___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vtb_RippleCarry_4___024root___eval_stl(Vtb_RippleCarry_4___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_stl\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_RippleCarry_4___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_RippleCarry_4___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__stl(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__stl\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_RippleCarry_4___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__ico(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__ico\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_RippleCarry_4___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__act(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__act\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_RippleCarry_4___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__nba(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__nba\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_RippleCarry_4___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__obs(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__obs\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_dump_triggers__react(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_dump_triggers__react\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___eval_final(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___eval_final\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_RippleCarry_4___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_RippleCarry_4___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___trigger_anySet__stl\n"); );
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

bool Vtb_RippleCarry_4___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_RippleCarry_4___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_RippleCarry_4___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_RippleCarry_4___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_RippleCarry_4___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_RippleCarry_4___024root___ctor_var_reset(Vtb_RippleCarry_4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_RippleCarry_4___024root___ctor_var_reset\n"); );
    Vtb_RippleCarry_4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_RippleCarry_4__DOT__dut__DOT__s = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10931405642916468713ull);
    vlSelf->tb_RippleCarry_4__DOT__dut__DOT__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7528578295415237096ull);
    vlSelf->tb_RippleCarry_4__DOT__dut__DOT__ovf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18151297890351468588ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
