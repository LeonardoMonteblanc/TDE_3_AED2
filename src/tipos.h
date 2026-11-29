/*
Arquivo com as definições de tipos e constantes
*/

#ifndef TIPOS_H
#define TIPOS_H

#include <stdio.h>
#include <stdint.h>

#define ftell _ftelli64
#define fseek _fseeki64

// CONST DIRETORIOS
#define DIR_DADOS "DADOS"
#define DIR_BIN "BIN"
#define DIR_IDX "IDX"

// CONST ARQUIVOS DADOS
#define CSV_OUT DIR_DADOS "/out.csv"
#define CSV_NOV DIR_DADOS "/nov.csv"

// CONST ARQUIVOS BIN
#define BIN_ACESSOS DIR_BIN "/acessos.bin"
#define BIN_PRODUTOS DIR_BIN "/produtos.bin"

// CONST ARQUIVOS INDICE
#define IDX_BASE DIR_IDX "/base.idx"
#define IDX_TOPO DIR_IDX "/topo.idx"

// CONST ARQUIVOS INDICE PROD
#define IDX_BASE_PROD DIR_IDX "/base_prod.idx"
#define IDX_TOPO_PROD DIR_IDX "/topo_prod.idx"

#define INTERVALO_BASE 100
#define INTERVALO_TOPO 1000

typedef struct {
  int chave;
  long long pos;
} EntradaIndice;

/*CONSTRUÇÃO DE INDICE EXAUSTIVO USANDO PARES DE REGISTROS*/
typedef struct {
  uint32_t produto_id;
  uint32_t pos_reg;
} ParExaustivo;

typedef struct {
  int id;
  int usuario_id;
  int produto_id;
  unsigned char evento_tipo; //0=view, 1=cart, 2=purchase
  double preco;
  char evento_time[24];
} Acesso;

typedef struct {
  int id;
  double preco;
  long long categoria_id;
  char marca[30];
  char categoria_cod[50];
} Produto;


#define PAGINA 4096
#define ORDEM_BP 250
#define M_HASH (1u << 24)

extern FILE * p_acessos;
extern FILE * p_produtos;

extern long long qtd_acessos;
extern long long qtd_produtos;

#endif