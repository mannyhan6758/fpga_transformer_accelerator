// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmac_int8_tb.h for the primary calling header

#include "Vmac_int8_tb__pch.h"

VlCoroutine Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__0(Vmac_int8_tb___024root* vlSelf);
VlCoroutine Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__1(Vmac_int8_tb___024root* vlSelf);

void Vmac_int8_tb___024root___eval_initial(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_initial\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__0(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_int8_tb__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "tb/mac_int8_tb.sv", 
                                             21);
        vlSelfRef.mac_int8_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.mac_int8_tb__DOT__clk)));
    }
    co_return;
}

void Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(Vmac_int8_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__1(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_int8_tb__DOT__a = 3U;
    vlSelfRef.mac_int8_tb__DOT__b = 4U;
    vlSelfRef.mac_int8_tb__DOT__c = 5U;
    Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(vlSelf, 
                                                       "@(posedge mac_int8_tb.clk)");
    co_await vlSelfRef.__VtrigSched_hce3c1557__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mac_int8_tb.clk)", 
                                                         "tb/mac_int8_tb.sv", 
                                                         31);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb/mac_int8_tb.sv", 
                                         32);
    if ((0x00000011U != vlSelfRef.mac_int8_tb__DOT__y)) {
        VL_WRITEF_NX("FAIL Test 1: expected 17, got %0d\n",1
                     , '~',32,vlSelfRef.mac_int8_tb__DOT__y);
    } else {
        VL_WRITEF_NX("PASS Test 1\n",0);
    }
    vlSelfRef.mac_int8_tb__DOT__a = 0xfdU;
    vlSelfRef.mac_int8_tb__DOT__b = 4U;
    vlSelfRef.mac_int8_tb__DOT__c = 5U;
    Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(vlSelf, 
                                                       "@(posedge mac_int8_tb.clk)");
    co_await vlSelfRef.__VtrigSched_hce3c1557__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mac_int8_tb.clk)", 
                                                         "tb/mac_int8_tb.sv", 
                                                         44);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb/mac_int8_tb.sv", 
                                         45);
    if ((0xfffffff9U != vlSelfRef.mac_int8_tb__DOT__y)) {
        VL_WRITEF_NX("FAIL Test 2: expected -7, got %0d\n",1
                     , '~',32,vlSelfRef.mac_int8_tb__DOT__y);
    } else {
        VL_WRITEF_NX("PASS Test 2\n",0);
    }
    vlSelfRef.mac_int8_tb__DOT__a = 0x7fU;
    vlSelfRef.mac_int8_tb__DOT__b = 0x7fU;
    vlSelfRef.mac_int8_tb__DOT__c = 0U;
    Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(vlSelf, 
                                                       "@(posedge mac_int8_tb.clk)");
    co_await vlSelfRef.__VtrigSched_hce3c1557__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mac_int8_tb.clk)", 
                                                         "tb/mac_int8_tb.sv", 
                                                         57);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb/mac_int8_tb.sv", 
                                         58);
    if ((0x00003f01U != vlSelfRef.mac_int8_tb__DOT__y)) {
        VL_WRITEF_NX("FAIL Test 3: expected 16129, got %0d\n",1
                     , '~',32,vlSelfRef.mac_int8_tb__DOT__y);
    } else {
        VL_WRITEF_NX("PASS Test 3\n",0);
    }
    vlSelfRef.mac_int8_tb__DOT__a = 0x80U;
    vlSelfRef.mac_int8_tb__DOT__b = 0x7fU;
    vlSelfRef.mac_int8_tb__DOT__c = 0U;
    Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(vlSelf, 
                                                       "@(posedge mac_int8_tb.clk)");
    co_await vlSelfRef.__VtrigSched_hce3c1557__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mac_int8_tb.clk)", 
                                                         "tb/mac_int8_tb.sv", 
                                                         70);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb/mac_int8_tb.sv", 
                                         71);
    if ((0xffffc080U != vlSelfRef.mac_int8_tb__DOT__y)) {
        VL_WRITEF_NX("FAIL Test 4: expected -16256, got %0d\n",1
                     , '~',32,vlSelfRef.mac_int8_tb__DOT__y);
    } else {
        VL_WRITEF_NX("PASS Test 4\n",0);
    }
    VL_WRITEF_NX("Simulation complete.\n",0);
    VL_FINISH_MT("tb/mac_int8_tb.sv", 79, "");
    co_return;
}

bool Vmac_int8_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vmac_int8_tb___024root___timing_ready(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___timing_ready\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hce3c1557__0.ready("@(posedge mac_int8_tb.clk)");
    }
}

void Vmac_int8_tb___024root___timing_resume(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___timing_resume\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hce3c1557__0.moveToResumeQueue(
                                                          "@(posedge mac_int8_tb.clk)");
    vlSelfRef.__VtrigSched_hce3c1557__0.resume("@(posedge mac_int8_tb.clk)");
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmac_int8_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_int8_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmac_int8_tb___024root___eval_phase__act(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_phase__act\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.mac_int8_tb__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_int8_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__mac_int8_tb__DOT__clk__0 
            = vlSelfRef.mac_int8_tb__DOT__clk;
    }
    Vmac_int8_tb___024root___timing_ready(vlSelf);
    Vmac_int8_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmac_int8_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmac_int8_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmac_int8_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmac_int8_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vmac_int8_tb___024root___eval_phase__inact(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_phase__inact\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/mac_int8_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmac_int8_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmac_int8_tb___024root___eval_phase__nba(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_phase__nba\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmac_int8_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.mac_int8_tb__DOT__y = 
                        (VL_MULS_III(32, VL_EXTENDS_II(32,8, (IData)(vlSelfRef.mac_int8_tb__DOT__a)), 
                                     VL_EXTENDS_II(32,8, (IData)(vlSelfRef.mac_int8_tb__DOT__b))) 
                         + vlSelfRef.mac_int8_tb__DOT__c);
                }
            }
        }
        Vmac_int8_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vmac_int8_tb___024root___eval(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vmac_int8_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("tb/mac_int8_tb.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("tb/mac_int8_tb.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vmac_int8_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("tb/mac_int8_tb.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vmac_int8_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vmac_int8_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vmac_int8_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0(Vmac_int8_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root____VbeforeTrig_hce3c1557__0\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.mac_int8_tb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_int8_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__mac_int8_tb__DOT__clk__0 
        = vlSelfRef.mac_int8_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hce3c1557__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hce3c1557__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hce3c1557__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hce3c1557__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmac_int8_tb___024root___eval_debug_assertions(Vmac_int8_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_int8_tb___024root___eval_debug_assertions\n"); );
    Vmac_int8_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
