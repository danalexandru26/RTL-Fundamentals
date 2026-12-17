// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_FullAdder.h for the primary calling header

#ifndef VERILATED_VTB_FULLADDER___024ROOT_H_
#define VERILATED_VTB_FULLADDER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_FullAdder__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_FullAdder___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_FullAdder__DOT__a;
    ::CData/*0:0*/ tb_FullAdder__DOT__b;
    ::CData/*0:0*/ tb_FullAdder__DOT__cin;
    ::CData/*0:0*/ tb_FullAdder__DOT__dut__DOT__s;
    ::CData/*0:0*/ tb_FullAdder__DOT__dut__DOT__cout;
    ::IData/*31:0*/ tb_FullAdder__DOT__errorCounter;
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
    Vtb_FullAdder__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_FullAdder___024root(Vtb_FullAdder__Syms* symsp, const char* namep);
    ~Vtb_FullAdder___024root();
    VL_UNCOPYABLE(Vtb_FullAdder___024root);
    VL_UNMOVABLE(Vtb_FullAdder___024root);

    // INTERNAL METHODS
};


#endif  // guard
