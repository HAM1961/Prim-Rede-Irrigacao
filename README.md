
# Algoritmo de Prim aplicado a uma rede de irrigação

## Trabalho de Teoria dos Grafos

**Instituição:** Instituto Federal Goiano - Campus Rio Verde

**Implementação:** Linguagem C++17

## 1. Objetivo

Implementar o algoritmo de Prim para determinar uma
árvore geradora mínima de um grafo não direcionado
e ponderado, utilizando como aplicação uma rede
de irrigação por aspersão.

## 2. Descrição da rede

A rede simulada possui:

- 81 vértices, representando aspersores;
- 88 arestas, representando trechos de tubulação;
- disposição em uma malha de 9 x 9 aspersores;
- espaçamento de 12 metros entre vértices vizinhos;
- 8 ciclos independentes na configuração original.

Os pesos das arestas representam os comprimentos
dos trechos de tubulação.

## 3. Algoritmo utilizado

O algoritmo de Prim constrói uma árvore geradora
mínima selecionando, a cada etapa, uma aresta de
menor peso que conecta um vértice já visitado
a outro ainda não visitado.

O resultado é um conjunto de arestas que conecta
todos os vértices sem formar ciclos e minimiza
a soma dos pesos.

## 4. Arquivos do projeto

- `PrimIrrigacao.cpp`: implementação do algoritmo em C++.
- `exemplo_professor.txt`: grafo de teste.
- `malha_irrigacao_9x9.txt`: grafo da rede de irrigação.
- `resultado_prim_irrigacao.txt`: registro de resultados.
- `README.md`: documentação do projeto.

## 5. Compilação

É necessário possuir um compilador C++ com
suporte ao padrão C++17.

Exemplo de compilação com g++:

```bash
g++ -std=c++17 PrimIrrigacao.cpp -o PrimIrrigacao
```

A execução deve utilizar um dos arquivos de entrada
de acordo com o formato de leitura implementado
no programa.

## 6. Resultados principais

Para a rede de irrigação:

- Vértices: 81;
- Arestas originais: 88;
- Arestas da árvore geradora mínima: 80;
- Comprimento original: 1.056 m;
- Comprimento da árvore: 960 m;
- Redução do comprimento: aproximadamente 9,09%;
- Ciclos na árvore geradora mínima: 0.

Como todas as arestas possuem pesos iguais,
existem múltiplas árvores geradoras mínimas.

## 7. Considerações

O algoritmo de Prim minimiza a soma dos
comprimentos das arestas selecionadas.

Entretanto, uma árvore geradora mínima não
garante, isoladamente, o melhor desempenho
hidráulico da rede de irrigação.

A avaliação hidráulica constitui uma análise
complementar ao problema de Teoria dos Grafos.
