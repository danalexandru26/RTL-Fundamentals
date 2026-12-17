// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_RippleCarry_4.h for the primary calling header

#include "Vtb_RippleCarry_4__pch.h"

void Vtb_RippleCarry_4___024root___ctor_var_reset(Vtb_RippleCarry_4___024root* vlSelf);

void Vtb_RippleCarry_4___024root__ctor(Vtb_RippleCarry_4___024root* vlSelf, Vtb_RippleCarry_4__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vtb_RippleCarry_4___024root___ctor_var_reset(vlSelf);
}

Vtb_RippleCarry_4___024root::Vtb_RippleCarry_4___024root(Vtb_RippleCarry_4__Syms* symsp, const char* namep) {
    Vtb_RippleCarry_4___024root__ctor(this, symsp, namep);
}

void Vtb_RippleCarry_4___024root__dtor(Vtb_RippleCarry_4___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_RippleCarry_4___024root::~Vtb_RippleCarry_4___024root() {
    Vtb_RippleCarry_4___024root__dtor(this);
}
