#pragma once

#include <string>

using namespace std;

enum class TokenType{
    INT,
    CHAR,
    BOOL,

    IDENTIFIER,

    NUMBER,
    CHAR_LITERAL,

    PLUS,
    MINUS,
    MULTIPLY,
    DIVIDE,
    MODULO,

    ASSIGN,

    SEMI_COLON,

    EOF_TOCKEN

};

struct Token{
    TokenType type;
    string value;
};