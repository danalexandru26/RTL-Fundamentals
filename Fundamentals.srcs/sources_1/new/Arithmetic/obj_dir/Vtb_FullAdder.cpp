// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_FullAdder__pch.h"

//============================================================
// Constructors

Vtb_FullAdder::Vtb_FullAdder(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_FullAdder{_vcontextp__, _vcname__, true} {}

Vtb_FullAdder::Vtb_FullAdder(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_FullAdder__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_FullAdder::Vtb_FullAdder(const char* _vcname__)
    : Vtb_FullAdder(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_FullAdder::~Vtb_FullAdder() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_FullAdder___024root___eval_debug_assertions(Vtb_FullAdder___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_static(Vtb_FullAdder___024root* vlSelf);
void Vtb_FullAdder___024root___eval_initial(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD bool Vtb_FullAdder___024root___eval_stl(Vtb_FullAdder___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_FullAdder___024root___eval_sample(Vtb_FullAdder___024root* vlSelf);
bool Vtb_FullAdder___024root___eval_ico(Vtb_FullAdder___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_FullAdder___024root___eval_act(Vtb_FullAdder___024root* vlSelf);
bool Vtb_FullAdder___024root___eval_inact(Vtb_FullAdder___024root* vlSelf);
bool Vtb_FullAdder___024root___eval_nba(Vtb_FullAdder___024root* vlSelf);
bool Vtb_FullAdder___024root___eval_obs(Vtb_FullAdder___024root* vlSelf);
bool Vtb_FullAdder___024root___eval_react(Vtb_FullAdder___024root* vlSelf);
void Vtb_FullAdder___024root___eval_postponed(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_final(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__stl(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__ico(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__act(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__nba(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__obs(Vtb_FullAdder___024root* vlSelf);
VL_ATTR_COLD void Vtb_FullAdder___024root___eval_dump_triggers__react(Vtb_FullAdder___024root* vlSelf);

void Vtb_FullAdder::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_FullAdder::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_FullAdder::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_FullAdder___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_FullAdder::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_FullAdder::evalStatic() {
    Vtb_FullAdder___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_FullAdder::evalInitial() {
    Vtb_FullAdder___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalStl(bool firstIteration) {
    return Vtb_FullAdder___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_FullAdder::evalSample() {
    Vtb_FullAdder___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalIco(bool firstIteration) {
    return Vtb_FullAdder___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_FullAdder::evalAct() {
    return Vtb_FullAdder___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalInact() {
    return Vtb_FullAdder___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalNba() {
    return Vtb_FullAdder___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalObs() {
    return Vtb_FullAdder___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_FullAdder::evalReact() {
    return Vtb_FullAdder___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_FullAdder::evalPostponed() {
    Vtb_FullAdder___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_FullAdder::evalFinal() {
    Vtb_FullAdder___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersStl() {
    Vtb_FullAdder___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersIco() {
    Vtb_FullAdder___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersAct() {
    Vtb_FullAdder___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersNba() {
    Vtb_FullAdder___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersObs() {
    Vtb_FullAdder___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_FullAdder::dumpTriggersReact() {
    Vtb_FullAdder___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtb_FullAdder::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_FullAdder::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_FullAdder::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_FullAdder::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_FullAdder::hierName() const { return vlSymsp->name(); }
const char* Vtb_FullAdder::modelName() const { return "Vtb_FullAdder"; }
unsigned Vtb_FullAdder::threads() const { return 1; }
void Vtb_FullAdder::prepareClone() const { contextp()->prepareClone(); }
void Vtb_FullAdder::atClone() const {
    contextp()->threadPoolpOnClone();
}
