CC = gcc
YACC = yacc -d
LEX = flex

EXEC = compiler

all: $(EXEC)

$(EXEC): y.tab.c lex.yy.c symb_table.c
	$(CC) -o $(EXEC) y.tab.c lex.yy.c symb_table.c

y.tab.c y.tab.h: syntax.y
	$(YACC) syntax.y

lex.yy.c: lexical.l y.tab.h
	$(LEX) lexical.l

run: $(EXEC) 
	cat test.c | ./$(EXEC)

clean:
	rm -f $(EXEC) y.tab.c y.tab.h lex.yy.c