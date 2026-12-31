// The parser of the list of files and of the data files: its class, and the game's classes as far as its rules use them (their sources: src/).
#ifndef GPLBCC_DATAFILEPARSERS_H
#define GPLBCC_DATAFILEPARSERS_H
#include "gplbcc/ast.h"
#include "gplbcc/gameparts.h"
#include "gplbcc/pathtable.h"

class DataFileParsers : public ANTLRParser {
public:
    DataFileParsers(ANTLRTokenBuffer *input);
    virtual void init() { ANTLRParser::init(); }
    static ANTLRChar *_token_tbl[];
    static SetWordType err1[8];
    static SetWordType err2[8];
    static SetWordType setwd1[48];
    static SetWordType setwd2[48];

    CYString Name_v901_004031b0(ASTBase **_root);
    void Pair_v901_00403540(ASTBase **_root);
    void Bool_v901_00403810(ASTBase **_root, GplDataInitializationTable &to, const CYString &set, const CYString &name);
    void Paths_v901_00403af0(ASTBase **_root, GplPathTable &to);
    void Value_v901_004043f0(ASTBase **_root, GplDataInitializationTable &to, const CYString &set, const CYString &name);
    void Field_v901_004049e0(ASTBase **_root, GplDataInitializationTable &to, const CYString &set);
    void Fields_v901_00404d60(ASTBase **_root, GplDataInitializationTable &to, const CYString &set);
    void Set_v901_00405110(ASTBase **_root, GplDataInitializationTable &to);
    void Data_v901_004052e0(ASTBase **_root, GplDataInitializationTable &to);
};
#endif
