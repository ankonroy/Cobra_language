all: cobra

cobra.tab.c cobra.tab.h: cobra.y
	bison -v -d cobra.y

lex.yy.c: cobra.l cobra.tab.h
	flex cobra.l

cobra: lex.yy.c cobra.tab.c cobra_funcs.c cobra.h
	gcc -Wall -o cobra lex.yy.c cobra.tab.c cobra_funcs.c -lm

run: cobra
	./cobra test.cobra

clean:
	rm -f cobra lex.yy.c cobra.tab.c cobra.tab.h cobra.output

.PHONY: all run clean
