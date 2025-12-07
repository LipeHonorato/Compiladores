# Compilador
CC = gcc
# Flags de compilação
CFLAGS = -Wall -Wextra -g

# Nome do executável
TARGET = tabela_simbolos

# Objetos necessários
OBJS = main.o table.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c table.h
	$(CC) $(CFLAGS) -c main.c

table.o: table.c table.h
	$(CC) $(CFLAGS) -c table.c

# Remove arquivos temporários
clean:
	rm -f $(OBJS) $(TARGET)