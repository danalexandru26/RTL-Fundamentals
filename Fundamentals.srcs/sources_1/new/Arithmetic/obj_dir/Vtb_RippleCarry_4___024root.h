// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_RippleCarry_4.h for the primary calling header

#ifndef VERILATED_VTB_RIPPLECARRY_4___024ROOT_H_
#define VERILATED_VTB_RIPPLECARRY_4___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_RippleCarry_4__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_RippleCarry_4___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*3:0*/ tb_RippleCarry_4__DOT__a;
    ::CData/*3:0*/ tb_RippleCarry_4__DOT__b;
    ::CData/*0:0*/ tb_RippleCarry_4__DOT__cin;
    ::CData/*3:0*/ tb_RippleCarry_4__DOT__dut__DOT__s;
    ::CData/*0:0*/ tb_RippleCarry_4__DOT__dut__DOT__cout;
    ::CData/*0:0*/ tb_RippleCarry_4__DOT__dut__DOT__ovf;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_RippleCarry_4__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_RippleCarry_4___024root(Vtb_RippleCarry_4__Syms* symsp, const char* namep);
    ~Vtb_RippleCarry_4___024root();
    VL_UNCOPYABLE(Vtb_RippleCarry_4___024root);
    VL_UNMOVABLE(Vtb_RippleCarry_4___024root);

    // INTERNAL METHODS
};


#endif  // guard
