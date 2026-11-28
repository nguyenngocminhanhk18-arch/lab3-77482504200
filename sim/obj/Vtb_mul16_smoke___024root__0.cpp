// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mul16_smoke.h for the primary calling header

#include "Vtb_mul16_smoke__pch.h"

VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__0(Vtb_mul16_smoke___024root* vlSelf);
VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__1(Vtb_mul16_smoke___024root* vlSelf);
VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__2(Vtb_mul16_smoke___024root* vlSelf);

void Vtb_mul16_smoke___024root___eval_initial(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_initial\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.tb_mul16_smoke__DOT__p = 0U;
    }
    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vtb_mul16_smoke___024root___eval_sample(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_sample\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mul16_smoke___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_mul16_smoke___024root___eval_ico(Vtb_mul16_smoke___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_ico\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mul16_smoke___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_mul16_smoke___024root___timing_ready(Vtb_mul16_smoke___024root* vlSelf);
void Vtb_mul16_smoke___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mul16_smoke___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_mul16_smoke___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_mul16_smoke___024root___timing_resume(Vtb_mul16_smoke___024root* vlSelf);

bool Vtb_mul16_smoke___024root___eval_act(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_act\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()) 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0 
            = vlSelfRef.tb_mul16_smoke__DOT__clk;
    }
    Vtb_mul16_smoke___024root___timing_ready(vlSelf);
    Vtb_mul16_smoke___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mul16_smoke___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_mul16_smoke___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_mul16_smoke___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_mul16_smoke___024root___timing_resume(vlSelf);
        {
            // Body
            // Inlined CFunc: _eval_body__act
            if ((((3ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[5U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_mul16_smoke__DOT____Vcellinp__dut__a 
                        = (::IData)(vlSelfRef.tb_mul16_smoke__DOT__a);
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_mul16_smoke___024root___eval_inact(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_inact\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_mul16_smoke.sv", 7, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_mul16_smoke___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_mul16_smoke___024root___eval_nba(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_nba\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_mul16_smoke___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[6U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_mul16_smoke__DOT____Vcellinp__dut__a 
                        = (::IData)(vlSelfRef.tb_mul16_smoke__DOT__a);
                }
            }
        }
        Vtb_mul16_smoke___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_mul16_smoke___024root___eval_obs(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_obs\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_mul16_smoke___024root___eval_react(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_react\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_mul16_smoke___024root___eval_postponed(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_postponed\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_mul16_smoke___024root____VbeforeTrig_hc4101a36__0(Vtb_mul16_smoke___024root* vlSelf, const char* __VeventDescription);
void Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(Vtb_mul16_smoke___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__0(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_0;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_1;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_2;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_3;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_4;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_5;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_6;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_7;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_8;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_9;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_10;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_11;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__x_12;
    ::SData/*15:0*/ __Vtask_tb_mul16_smoke__DOT__nhan__y_13;
    // Body
    tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_0 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_1 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_2 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_3 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_4 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_5 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_6 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_7 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_8 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_9 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_10 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_11 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_12 = 0;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_13 = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSymsp->_vm_contextp__->dumpfile("sim/dump.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_mul16_smoke__DOT__rst = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    vlSelfRef.tb_mul16_smoke__DOT__resp_ready = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = 0U;
    vlSelfRef.tb_mul16_smoke__DOT__b = 0U;
    tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101a36__0(vlSelf, 
                                                              "@(posedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         49);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_mul16_smoke__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.tb_mul16_smoke__DOT__rst = 0U;
    __Vtask_tb_mul16_smoke__DOT__nhan__y_1 = 0U;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_0 = 0U;
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_0;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_1;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_0) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_1));
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    __Vtask_tb_mul16_smoke__DOT__nhan__y_3 = 1U;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_2 = 1U;
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_0
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_1)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_2;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_3;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_2) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_3));
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    __Vtask_tb_mul16_smoke__DOT__nhan__y_5 = 0xffffU;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_4 = 0xffffU;
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_2
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_3)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_4;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_5;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_4) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_5));
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    __Vtask_tb_mul16_smoke__DOT__nhan__y_7 = 2U;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_6 = 0x8000U;
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_4
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_5)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_6;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_7;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_6) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_7));
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    __Vtask_tb_mul16_smoke__DOT__nhan__y_9 = 0U;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_8 = 0x3039U;
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_6
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_7)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_8;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_9;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_8) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_9));
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    __Vtask_tb_mul16_smoke__DOT__nhan__y_11 = 0x8001U;
    __Vtask_tb_mul16_smoke__DOT__nhan__x_10 = 3U;
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_8
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_9)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_10;
    vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_11;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         32);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                          "@(negedge tb_mul16_smoke.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_mul16_smoke.clk)", 
                                                                     "tb/tb_mul16_smoke.sv", 
                                                                     33);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
    while (true) {
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         35);
        vlSelfRef.__Vactivity[3U] = 1U;
    }
    vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_10) 
                                               * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_11));
    if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
        vlSelfRef.tb_mul16_smoke__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_mul16_smoke__DOT__errors);
        if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
            VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                         , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_10
                         , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_11)
                         , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
        }
    }
    vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                        + vlSelfRef.tb_mul16_smoke__DOT__n);
    tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000000c8U;
    while (VL_LTS_III(32, 0U, tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        vlSelfRef.tb_mul16_smoke__DOT__r1 = VL_RANDOM_I();
        vlSelfRef.tb_mul16_smoke__DOT__r2 = VL_RANDOM_I();
        __Vtask_tb_mul16_smoke__DOT__nhan__y_13 = (0x0000ffffU 
                                                   & vlSelfRef.tb_mul16_smoke__DOT__r2);
        __Vtask_tb_mul16_smoke__DOT__nhan__x_12 = (0x0000ffffU 
                                                   & vlSelfRef.tb_mul16_smoke__DOT__r1);
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         30);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_mul16_smoke__DOT__a = __Vtask_tb_mul16_smoke__DOT__nhan__x_12;
        vlSelfRef.tb_mul16_smoke__DOT__b = __Vtask_tb_mul16_smoke__DOT__nhan__y_13;
        vlSelfRef.tb_mul16_smoke__DOT__req_valid = 1U;
        while (true) {
            Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                                  "@(negedge tb_mul16_smoke.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_mul16_smoke.clk)", 
                                                                             "tb/tb_mul16_smoke.sv", 
                                                                             32);
            vlSelfRef.__Vactivity[3U] = 1U;
        }
        Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                              "@(negedge tb_mul16_smoke.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_mul16_smoke.clk)", 
                                                                         "tb/tb_mul16_smoke.sv", 
                                                                         33);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_mul16_smoke__DOT__req_valid = 0U;
        while (true) {
            Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(vlSelf, 
                                                                  "@(negedge tb_mul16_smoke.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_mul16_smoke.clk)", 
                                                                             "tb/tb_mul16_smoke.sv", 
                                                                             35);
            vlSelfRef.__Vactivity[3U] = 1U;
        }
        vlSelfRef.tb_mul16_smoke__DOT__expected = ((::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__x_12) 
                                                   * (::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_13));
        vlSelfRef.tb_mul16_smoke__DOT__n = ((::IData)(1U) 
                                            + vlSelfRef.tb_mul16_smoke__DOT__n);
        if ((0U != vlSelfRef.tb_mul16_smoke__DOT__expected)) {
            vlSelfRef.tb_mul16_smoke__DOT__errors = 
                ((::IData)(1U) + vlSelfRef.tb_mul16_smoke__DOT__errors);
            if (VL_GTES_III(32, 0x0000000aU, vlSelfRef.tb_mul16_smoke__DOT__errors)) {
                VL_WRITEF_NX("LOI: a=0x%h b=0x%h p=0x00000000 mong doi 0x%h\n",3
                             , '#',16,__Vtask_tb_mul16_smoke__DOT__nhan__x_12
                             , '#',16,(::IData)(__Vtask_tb_mul16_smoke__DOT__nhan__y_13)
                             , '#',32,vlSelfRef.tb_mul16_smoke__DOT__expected);
            }
        }
        tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_mul16_smoke__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
    }
    if ((0U == vlSelfRef.tb_mul16_smoke__DOT__errors)) {
        VL_WRITEF_NX("PASS: %0d/%0d phep nhan dung\n",2
                     , '~',32,vlSelfRef.tb_mul16_smoke__DOT__n
                     , '~',32,vlSelfRef.tb_mul16_smoke__DOT__n);
    } else {
        VL_WRITEF_NX("FAIL: %0d/%0d phep nhan sai\n",2
                     , '~',32,vlSelfRef.tb_mul16_smoke__DOT__errors
                     , '~',32,vlSelfRef.tb_mul16_smoke__DOT__n);
    }
    VL_FINISH_MT("tb/tb_mul16_smoke.sv", 66, "");
    co_return;
}

VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__1(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000077359400ULL, 
                                                     nullptr, 
                                                     "tb/tb_mul16_smoke.sv", 
                                                     71);
    VL_WRITEF_NX("FAIL: het thoi gian sau %0d phep nhan (req_ready hoac resp_valid khong len 1?)\n",1
                 , '~',32,vlSelfRef.tb_mul16_smoke__DOT__n);
    VL_FINISH_MT("tb/tb_mul16_smoke.sv", 73, "");
    co_return;
}

VlCoroutine Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__2(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[4U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_mul16_smoke.sv", 
                                                         26);
        vlSelfRef.__Vactivity[4U] = 1U;
        vlSelfRef.tb_mul16_smoke__DOT__clk = (1U & 
                                              (~ (::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk)));
    }
    co_return;
}

bool Vtb_mul16_smoke___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___trigger_anySet__ico\n"); );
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

bool Vtb_mul16_smoke___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___trigger_anySet__act\n"); );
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

void Vtb_mul16_smoke___024root___timing_ready(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___timing_ready\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.ready(
                                                              "@(posedge tb_mul16_smoke.clk)");
    }
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.ready(
                                                              "@(negedge tb_mul16_smoke.clk)");
    }
}

void Vtb_mul16_smoke___024root___timing_resume(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___timing_resume\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.moveToResumeQueue(
                                                                      "@(posedge tb_mul16_smoke.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.moveToResumeQueue(
                                                                      "@(negedge tb_mul16_smoke.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.resume(
                                                           "@(posedge tb_mul16_smoke.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.resume(
                                                           "@(negedge tb_mul16_smoke.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_mul16_smoke___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_mul16_smoke___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_mul16_smoke___024root____VbeforeTrig_hc4101a36__0(Vtb_mul16_smoke___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101a36__0\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0 
        = vlSelfRef.tb_mul16_smoke__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0(Vtb_mul16_smoke___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root____VbeforeTrig_hc4101ceb__0\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_mul16_smoke__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0 
        = vlSelfRef.tb_mul16_smoke__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101a36__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hc4101ceb__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_mul16_smoke___024root___eval_debug_assertions(Vtb_mul16_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mul16_smoke___024root___eval_debug_assertions\n"); );
    Vtb_mul16_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
