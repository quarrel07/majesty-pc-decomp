// What the parser of the script language does around its rules, before MyParser takes it over: it only traces.
// (Three of the exit functions trace an entry: the program does.)
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "gplbcc/gplparser.h"

// FUNCTION v901 0x00405360
GplParser::~GplParser()
{
}

// FUNCTION v901 0x004053b0
void GplParser::enterScript(const CYString &)
{
    tracein("script");
}

// FUNCTION v901 0x004053c0
void GplParser::exitScript()
{
    traceout("script");
}

// FUNCTION v901 0x004053d0
void GplParser::enterExpressionDefinition()
{
    tracein("expression_def");
}

// FUNCTION v901 0x004053e0
void GplParser::exitExpressionDefinition()
{
    tracein("expression_def");
}

// FUNCTION v901 0x004053f0
void GplParser::enterFunction()
{
    tracein("function");
}

// FUNCTION v901 0x00405400
void GplParser::exitFunction()
{
    traceout("function");
}

// FUNCTION v901 0x00405410
void GplParser::enterPrototype()
{
    tracein("prototype");
}

// FUNCTION v901 0x00405420
void GplParser::exitPrototype()
{
    traceout("prototype");
}

// FUNCTION v901 0x00405430
void GplParser::enterTypeSpecifier()
{
    tracein("type specifier");
}

// FUNCTION v901 0x00405440
void GplParser::exitTypeSpecifier()
{
    traceout("type specifier");
}

// FUNCTION v901 0x00405450
void GplParser::enterDeclaration()
{
    tracein("declaration");
}

// FUNCTION v901 0x00405460
void GplParser::exitDeclaration()
{
    traceout("declaration");
}

// FUNCTION v901 0x00405470
void GplParser::enterDeclarationIdentifier()
{
    tracein("declaration identifier");
}

// FUNCTION v901 0x00405480
void GplParser::exitDeclarationIdentifier()
{
    traceout("declaration identifier");
}

// FUNCTION v901 0x00405490
void GplParser::enterDeclarationBlock()
{
    tracein("declaration_block");
}

// FUNCTION v901 0x004054a0
void GplParser::exitDeclarationBlock()
{
    tracein("declaration_block");
}

// FUNCTION v901 0x004054b0
void GplParser::enterCompoundDeclaration()
{
    tracein("compound declaration");
}

// FUNCTION v901 0x004054c0
void GplParser::exitCompoundDeclaration()
{
    traceout("compound declaration");
}

// FUNCTION v901 0x004054d0
void GplParser::enterParameterList()
{
    tracein("parameter list");
}

// FUNCTION v901 0x004054e0
void GplParser::exitParameterList()
{
    traceout("parameter list");
}

// FUNCTION v901 0x004054f0
void GplParser::enterStatement()
{
    tracein("statement");
}

// FUNCTION v901 0x00405500
void GplParser::exitStatement()
{
    traceout("statement");
}

// FUNCTION v901 0x00405510
void GplParser::enterAgentAttribute()
{
    tracein("agent attribute");
}

// FUNCTION v901 0x00405520
void GplParser::exitAgentAttribute()
{
    traceout("agent attribute");
}

// FUNCTION v901 0x00405530
void GplParser::enterAttributeFunctionCall()
{
    tracein("attribute function call");
}

// FUNCTION v901 0x00405540
void GplParser::exitAttributeFunctionCall()
{
    tracein("attribute function call");
}

// FUNCTION v901 0x00405550
void GplParser::enterFunctionCall()
{
    tracein("function call");
}

// FUNCTION v901 0x00405560
void GplParser::exitFunctionCall()
{
    traceout("function call");
}

// FUNCTION v901 0x00405570
void GplParser::enterCompoundStatement()
{
    tracein("compound statement");
}

// FUNCTION v901 0x00405580
void GplParser::exitCompoundStatement()
{
    traceout("compound statement");
}

// FUNCTION v901 0x00405590
void GplParser::SetName_v901_9c(const CYString &)
{
}

// FUNCTION v901 0x004055a0
void GplParser::SetType_v901_a0(int)
{
}

// FUNCTION v901 0x004055b0
void GplParser::AddSymbol(GplScriptAtom *)
{
}

// FUNCTION v901 0x004055c0
void GplParser::panic(char *msg)
{
    FUN_v901_0041e580(3, "\nGplParser: %s\n", msg);
    exit(-1);
}

// FUNCTION v901 0x004055e0
void GplParser::tracein(char *r)
{
    if (m_8c) {
        for (int i = 1; i <= m_88; i++)
            FUN_v901_0041e540(" ");
        m_88++;
        FUN_v901_0041e540("enter %s(\'%s %s\')%s\n", r, LT(1)->getText(), LT(2)->getText(), guessing ? " [guessing]" : "");
    }
}

// FUNCTION v901 0x00405670
void GplParser::traceout(char *r)
{
    if (m_8c) {
        m_88--;
        for (int i = 1; i <= m_88; i++)
            FUN_v901_0041e540(" ");
        FUN_v901_0041e540("exit %s%s\n", r, guessing ? " [guessing]" : "");
    }
}

// FUNCTION v901 0x004056d0
void GplParser::v901_a8()
{
}

// FUNCTION v901 0x004056e0
void GplParser::Error_v901_ac(const CYString &msg)
{
    FUN_v901_0041e580(3, "\nGplParser: %s\n", msg.data());
    exit(-1);
}

// AT v901 0x00496c00 _kRadiansPerDegree
// AT v901 0x004acee4 __bad_alloc_Message
// AT v901 0x00405370 ?init@GplParser@@UAEXXZ
// AT v901 0x00405390 ??_GGplParser@@UAEPAXI@Z
#endif
