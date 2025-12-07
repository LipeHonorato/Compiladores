CC = gcc
BISON = bison
FLEX = flex
CFLAGS = -g -Wall

all: goianinha

# gere goianinha.tab.c e goianinha.tab.h
goianinha.tab.c goianinha.tab.h: goianinha.y
	$(BISON) -d goianinha.y

# gere o arquivo do flex (depende do header do bison)
goianinha.lex.c: goianinha.l goianinha.tab.h
	$(FLEX) -o goianinha.lex.c goianinha.l

# compilação do arquivo de suporte da AST (ast.c) para objeto
ast.o: ast.c ast.h
	$(CC) $(CFLAGS) -c ast.c

# compilação do código gerado pelo Bison para objeto
goianinha.tab.o: goianinha.tab.c goianinha.tab.h ast.h
	$(CC) $(CFLAGS) -c goianinha.tab.c

# compilação do código gerado pelo Flex para objeto
goianinha.lex.o: goianinha.lex.c goianinha.tab.h
	$(CC) $(CFLAGS) -c goianinha.lex.c

# ligue tudo
goianinha: goianinha.tab.o goianinha.lex.o ast.o
	$(CC) $(CFLAGS) -o goianinha goianinha.tab.o goianinha.lex.o ast.o -lfl


