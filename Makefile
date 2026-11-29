CC = gcc
CFLAGS = -O2 -Wall -Wextra -std=c11
BIN = trabalho.exe
# SRC = src/main.c src/pipeline.c src/idx_arquivo.c src/bplus.c src/hash.c src/bench.c src/consultas.c src/validacao.c

SRC = src/main.c 
# HDR = src/tipos.h src/pipeline.h src/idx_arquivo.h src/bplus.h src/hash.h src/bench.h src/consultas.h src/validacao.h
HDR = src/tipos.h

all: $(BIN)
$(BIN): $(SRC) $(HDR)
	$(CC) $(CFLAGS) -o $(BIN) $(SRC)
run: $(BIN)
	./$(BIN)
clean:
	rm -f $(BIN)
.PHONY: all run clean