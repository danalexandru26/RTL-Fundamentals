// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_FullAdder.h for the primary calling header

#include "Vtb_FullAdder__pch.h"

void Vtb_FullAdder___024root___ctor_var_reset(Vtb_FullAdder___024root* vlSelf);

void Vtb_FullAdder___024root__ctor(Vtb_FullAdder___024root* vlSelf, Vtb_FullAdder__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vtb_FullAdder___024root___ctor_var_reset(vlSelf);
}

Vtb_FullAdder___024root::Vtb_FullAdder___024root(Vtb_FullAdder__Syms* symsp, const char* namep) {
    Vtb_FullAdder___024root__ctor(this, symsp, namep);
}

void Vtb_FullAdder___024root__dtor(Vtb_FullAdder___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_FullAdder___024root::~Vtb_FullAdder___024root() {
    Vtb_FullAdder___024root__dtor(this);
}
