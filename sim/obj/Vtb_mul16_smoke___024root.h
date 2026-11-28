// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_mul16_smoke.h for the primary calling header

#ifndef VERILATED_VTB_MUL16_SMOKE___024ROOT_H_
#define VERILATED_VTB_MUL16_SMOKE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_mul16_smoke__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_mul16_smoke___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_mul16_smoke__DOT__clk;
    ::CData/*0:0*/ tb_mul16_smoke__DOT__rst;
    ::CData/*0:0*/ tb_mul16_smoke__DOT__req_valid;
    ::CData/*0:0*/ tb_mul16_smoke__DOT__resp_ready;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_mul16_smoke__DOT__clk__0;
    ::SData/*15:0*/ tb_mul16_smoke__DOT__a;
    ::SData/*15:0*/ tb_mul16_smoke__DOT__b;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__p;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__expected;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__errors;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__n;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__r1;
    ::IData/*31:0*/ tb_mul16_smoke__DOT__r2;
    ::IData/*16:0*/ tb_mul16_smoke__DOT____Vcellinp__dut__a;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 7> __Vactivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hc4101a36__0;
            ::VlTriggerScheduler __VtrigSched_hc4101ceb__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_mul16_smoke__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_mul16_smoke___024root(Vtb_mul16_smoke__Syms* symsp, const char* namep);
    ~Vtb_mul16_smoke___024root();
    VL_UNCOPYABLE(Vtb_mul16_smoke___024root);
    VL_UNMOVABLE(Vtb_mul16_smoke___024root);

    // INTERNAL METHODS
};


#endif  // guard
