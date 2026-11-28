// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtb_mul16_smoke__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtb_mul16_smoke__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtb_mul16_smoke__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Instance{"tb_mul16_smoke"},
    /*2*/ VlRtmdHierRow::Push{"tb_mul16_smoke", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*3*/ VlRtmdHierRow::Var{"W", 0, 0, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"clk", 1, 1, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"rst", 1, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__rst), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"req_valid", 1, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__req_valid), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"req_ready", 1, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"a", 2, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"b", 2, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"resp_valid", 1, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Var{"resp_ready", 1, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__resp_ready), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*12*/ VlRtmdHierRow::Var{"p", 3, 3, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__p), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*13*/ VlRtmdHierRow::Var{"expected", 3, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__expected), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*14*/ VlRtmdHierRow::Var{"errors", 4, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__errors), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*15*/ VlRtmdHierRow::Var{"n", 4, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*16*/ VlRtmdHierRow::Var{"r1", 5, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__r1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"r2", 5, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__r2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Instance{"dut"},
    /*19*/ VlRtmdHierRow::Push{"mul16", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*20*/ VlRtmdHierRow::Var{"W", 6, 0, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*21*/ VlRtmdHierRow::Var{"clk", 7, 1, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*22*/ VlRtmdHierRow::Var{"rst", 7, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__rst), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*23*/ VlRtmdHierRow::Var{"req_valid", 7, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__req_valid), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Var{"req_ready", 8, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*25*/ VlRtmdHierRow::Var{"a", 9, 4, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT____Vcellinp__dut__a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*26*/ VlRtmdHierRow::Var{"b", 10, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*27*/ VlRtmdHierRow::Var{"resp_valid", 8, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*28*/ VlRtmdHierRow::Var{"resp_ready", 7, 2, VL_RTMD_OFFSETOF(Vtb_mul16_smoke___024root, vlInst.TOP, tb_mul16_smoke__DOT__resp_ready), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*29*/ VlRtmdHierRow::Var{"p", 11, 0, 3, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*30*/ VlRtmdHierRow::Pop{}, // pop #19
    /*31*/ VlRtmdHierRow::Push{"nhan", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*32*/ VlRtmdHierRow::Pop{}, // pop #31
    /*33*/ VlRtmdHierRow::Pop{}, // pop #2
    /*34*/ VlRtmdHierRow::Instance{"$unit"},
    /*35*/ VlRtmdHierRow::Push{"$unit", VlRtmdHierRow::Push::Kind::PACKAGE, 0}, // push
    /*36*/ VlRtmdHierRow::Pop{}, // pop #35
    /*37*/ VlRtmdHierRow::Pop{}, // pop #0
};

#undef VL_RTMD_OFFSETOF

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
