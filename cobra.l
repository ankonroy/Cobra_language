/**
 * Cobra Language Compiler - Lexical Analyzer (Flex)
 * CSE 3212 Compiler Design Laboratory
 * Author: Ankon Roy (Roll: 2107113)
 */

%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cobra.h"
#include "cobra.tab.h"

int line_number = 1;
int scope_level = 0;
char error_buffer[1024] = "";
int error_column = 0;

void update_location(void);
void count_newlines(const char* text);
%}

%option noyywrap
%option yylineno
%option noinput
%option nounput

%x COMMENT

%%

"constrict"     { update_location(); return CONSTRICT; }
"head"          { update_location(); return HEAD; }
"spare"         { update_location(); return SPARE; }
"fix"           { update_location(); return FIX; }
"itz"           { update_location(); return ITZ; }
"flt"           { update_location(); return FLT; }
"speech"        { update_location(); return SPEECH; }
"empty"         { update_location(); return EMPTY; }
"coil"          { update_location(); return COIL; }
"flag"          { update_location(); return FLAG; }
"ALIVE"         { update_location(); yylval.ival = 1; return BOOL; }
"DEAD"          { update_location(); yylval.ival = 0; return BOOL; }
"NOTHING"       { update_location(); return NOTHING; }

"spit"          { update_location(); return SPIT; }
"engulf"        { update_location(); return ENGULF; }
"shed"          { update_location(); return SHED; }

"sense"         { update_location(); return SENSE; }
"otherwise"     { update_location(); return OTHERWISE; }
"during"        { update_location(); return DURING; }
"coil_loop"     { update_location(); return COIL_LOOP; }
"crush"         { update_location(); return CRUSH; }
"slither"       { update_location(); return SLITHER; }
"branch"        { update_location(); return BRANCH; }
"scenario"      { update_location(); return SCENARIO; }
"fallback"      { update_location(); return FALLBACK; }
"transfer"      { update_location(); return TRANSFER; }

"hiss*"         { BEGIN(COMMENT); }
"hiss"[^*][^\n]* { /* single line comment - ignore */ }
"hiss"          { /* single line comment (bare) - ignore */ }
<COMMENT>"*hiss" { BEGIN(INITIAL); }
<COMMENT>\n     { line_number++; }
<COMMENT>.      { /* ignore comment text */ }

@[a-zA-Z_][a-zA-Z0-9_]* {
    update_location();
    yylval.sval = strdup(yytext);
    return VARIABLE;
}

[0-9]+ {
    update_location();
    yylval.ival = atoi(yytext);
    return INTEGER;
}

[0-9]+\.[0-9]+ {
    update_location();
    yylval.fval = atof(yytext);
    return FLOAT;
}

\"[^\"]*\" {
    update_location();
    yytext[yyleng-1] = '\0';
    yylval.sval = strdup(yytext+1);
    return STRING;
}

\<[^>]+\> {
    update_location();
    yytext[yyleng-1] = '\0';
    yylval.sval = strdup(yytext+1);
    return INCLUDE_STRING;
}

"+"  { update_location(); return '+'; }
"-"  { update_location(); return '-'; }
"*"  { update_location(); return '*'; }
"/"  { update_location(); return '/'; }
"%"  { update_location(); return '%'; }
"="  { update_location(); return '='; }
"==" { update_location(); return EQ; }
"!=" { update_location(); return NE; }
"<"  { update_location(); return '<'; }
">"  { update_location(); return '>'; }
"<=" { update_location(); return LE; }
">=" { update_location(); return GE; }
"&&" { update_location(); return AND; }
"||" { update_location(); return OR; }
"!"  { update_location(); return '!'; }
"&"  { update_location(); return '&'; }
"|"  { update_location(); return '|'; }
"<<" { update_location(); return LEFT_SHIFT; }
">>" { update_location(); return RIGHT_SHIFT; }

":"  { update_location(); return ':'; }
";"  { update_location(); return ';'; }
","  { update_location(); return ','; }
"("  { update_location(); return '('; }
")"  { update_location(); return ')'; }
"{"  { update_location(); return '{'; }
"}"  { update_location(); return '}'; }
"["  { update_location(); return '['; }
"]"  { update_location(); return ']'; }
"."  { update_location(); return '.'; }

[ \t]+ { update_location(); }
\n     { line_number++; error_column = 0; }

. {
    update_location();
    printf("Error: Unexpected character '%s' at line %d\n", yytext, line_number);
    printf("%s\n", error_buffer);
    printf("%*s^\n", error_column-1, "");
}

%%

void update_location(void) {
    if (strlen(error_buffer) < sizeof(error_buffer) - 1) {
        strcat(error_buffer, yytext);
    }
    error_column += strlen(yytext);
}