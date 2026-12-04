# 🏆 Programação Competitiva — Contests & Soluções

Repositório dedicado a registrar e compartilhar as soluções de questões resolvidas nos **contests** e treinos de programação competitiva que venho realizando, principalmente no **Codeforces** e no **BeeCrowd**.

Mais do que guardar códigos aceitos, a proposta aqui é documentar a evolução do meu raciocínio algorítmico: quais **ferramentas**, **estruturas de dados**, **padrões de pensamento** e **estratégias** foram usadas para resolver cada problema dentro das restrições de tempo e memória.

---

## 🎯 Proposta do Repositório

- **Registro de Contests:** centralizar as questões resolvidas em rounds e contests (Div. 2, Div. 3, Div. 4 e listas de treino), acompanhando minha constância e progresso.
- **Foco no Raciocínio:** evidenciar as técnicas e sacadas lógicas por trás de cada solução, facilitando revisões futuras antes de novos contests e maratonas (como a Maratona SBC).
- **Evolução de Código:** comparar abordagens diferentes para o mesmo problema — incluindo refatorações usando recursos mais modernos de C++ (como *range-based for* e utilitários da STL) e otimizações de entrada/saída.

---

## 📂 Estrutura do Repositório

```text
Prog_Comp_Questoes/
├── Codeforces/   # 24 soluções de problemas de contests e treinos do Codeforces (C++)
├── BeeCrowd/     # 13 soluções (11 problemas + versões refatoradas) do BeeCrowd (C e C++)
└── README.md
```

---

## 🧠 Ferramentas, Técnicas e Raciocínios Aplicados

Ao longo das questões presentes neste repositório, alguns padrões e ferramentas aparecem com frequência na construção das soluções:

### 1. Ordenação como Pré-processamento (`std::sort`)
Ordenar os dados de entrada é uma das ferramentas mais recorrentes nos problemas resolvidos. A ordenação simplifica drasticamente a lógica ao permitir:
- **Encontrar extremos e medianas** diretamente (`Medium Number`, `The New Year Meeting Friends`, `1042 - Sort Simples`, `1180 - Menor e Posição`);
- **Comparar elementos adjacentes** para achar menor diferença, detectar duplicatas ou validar restrições de distância (`Honest Coach`, `Increasing`, `Remove Smallest`, `All Distinct`);
- **Preparar o vetor** para estratégias gulosas e busca binária (`Dragons`, `BerSU Ball`, `1025 - Onde está o mármore`);
- **Ordenação customizada** com comparador decrescente (`greater<int>()` em `Twins`) e ordenação de pares `pair<int, int>` (`Dragons`).

### 2. Algoritmos Gulosos (Greedy)
Estratégia baseada em fazer a melhor escolha local a cada passo após organizar os dados, garantindo o ótimo global:
- **Maximizar ou minimizar quantidade de escolhas:** pegar sempre os maiores valores primeiro até atingir uma meta (`Twins`, `Business Trip`) ou trocar os menores elementos de um conjunto pelos maiores de outro (`Two Arrays And Swaps`).
- **Ordem ótima de processamento:** enfrentar os desafios mais fracos primeiro para acumular recursos antes dos mais difíceis (`Dragons`).
- **Pareamento ótimo:** combinar os menores elementos compatíveis entre dois conjuntos ordenados (`BerSU Ball`).
- **Decisão nas extremidades:** escolher sempre a maior carta disponível nas pontas a cada turno (`Sereja and Dima`).

### 3. Dois Ponteiros (Two Pointers)
Técnica usada para percorrer vetores ou strings em tempo linear $O(n)$ ou $O(n + m)$ mantendo dois índices que avançam de forma coordenada:
- **Ponteiros paralelos em dois vetores ordenados:** pareamento ótimo em `BerSU Ball`.
- **Ponteiros convergentes (extremidades para o centro):** simulação de turnos em `Sereja and Dima` e inversão *in-place* de vetores e strings em `1175 - Troca em Vetor I` e `1024 - Criptografia`.

### 4. Janela Deslizante (Sliding Window)
Aplicada em `Fence` para encontrar o segmento contíguo de tamanho fixo $k$ com menor soma. Em vez de recalcular a soma de cada janela em $O(n \cdot k)$, o algoritmo atualiza a soma em $O(1)$ removendo o elemento que sai da janela e somando o que entra (`soma_atual - h[i-1] + h[i+k-1]`), resolvendo o problema em $O(n)$.

### 5. Busca Binária (Binary Search)
Utilizada em `1025 - Onde está o mármore` após a ordenação do vetor. A busca binária foi adaptada para localizar especificamente a **primeira ocorrência** do elemento buscado (comportamento equivalente a *lower bound* manual, continuando a busca à esquerda com `R = M - 1` sempre que encontra o valor).

### 6. Programação Dinâmica (DP)
Aplicada em `1141 - Cultivando Strings` com uma abordagem inspirada em **LIS (*Longest Increasing Subsequence*)**: as strings são ordenadas por tamanho e, para cada string, verifica-se quais anteriores são substrings dela (`strstr`), propagando o maior comprimento de cadeia possível.

### 7. Manipulação de Strings, Caracteres e Matrizes (Grid)
- **Transformações em tabela ASCII e varreduras em múltiplas passadas:** `1024 - Criptografia`.
- **Filtragem de dígitos e tratamento de casos de borda** (como remoção de zeros à esquerda e resultado nulo): `1120 - Revisão de Contrato`.
- **Análise de padrões locais e blocos:** contagem de transições/repetições adjacentes (`Stubbnurn Pen`), varredura em blocos de tamanho fixo (`Moo Language School`) e extração de caracteres (`Trippi Troppi`).
- **Busca de padrões em matrizes 2D:** identificação da posição do bispo em um tabuleiro $8 \times 8$ verificando as quatro diagonais adjacentes (`Where's The Bishop`).

### 8. Raciocínio Matemático, Construtivos e Simulação
- **Inversão de subsegmento:** comparar o vetor original com sua cópia ordenada para delimitar o único intervalo `[L, R]` fora de ordem e validar com `std::reverse` (`Sort the Array`).
- **Análise de paridade:** contagem de duplicatas e ajuste quando a quantidade a remover é ímpar (`All Distinct`).
- **Construção direta e simulação de intervalos:** resposta geométrica direta em $O(1)$ (`In Search of Convenience`) e expansão controlada de intervalo `[l, r]` (`Bobritto Bandito`).
- **Aritmética de tempo:** conversão de horas/minutos para minutos totais com ajuste de 24h (`1440` min) para tratar virada de dia (`1074 - Tempo de Jogo com Minutos`).

---

## 🛠️ Stack e Recursos de Linguagem

- **C++ (Principal para contests):**
  - Cabeçalho unificado `#include <bits/stdc++.h>` e containers da STL (`vector`, `pair`, `string`).
  - Algoritmos da biblioteca padrão: `sort`, `reverse`, `accumulate`, `greater<int>()`.
  - **Fast I/O:** `ios_base::sync_with_stdio(false); cin.tie(NULL);` para grandes volumes de entrada (`1566 - Altura`).
  - **C++ Moderno:** uso de *range-based for* (`for (auto &x : v)`) e formatação com `fixed` e `setprecision`.
- **C (Base e manipulação de baixo nível):**
  - Manipulação direta de strings e buffers com `fgets`, `strlen`, `strcpy`, `strstr` e `strcspn`.

---

## 📋 Catálogo de Questões Resolvidas

### 🔵 Codeforces

| Questão | Arquivo | Principais Técnicas / Raciocínio |
| :--- | :---: | :--- |
| All Distinct | [C++](<./Codeforces/All Distinct.cpp>) | Ordenação, contagem de duplicatas, paridade |
| BerSU Ball | [C++](<./Codeforces/BerSU Ball.cpp>) | Ordenação, Greedy, Dois Ponteiros |
| Bobritto Bandito | [C++](<./Codeforces/Bobritto Bandito.cpp>) | Construtivos, simulação de intervalo |
| Business Trip | [C++](<./Codeforces/Business Trip.cpp>) | Ordenação, Greedy, `accumulate` |
| Dragons | [C++](<./Codeforces/Dragons.cpp>) | Ordenação de `pair<int, int>`, Greedy |
| Equal Candies | [C++](<./Codeforces/Equal Candies.cpp>) | Ordenação, diferença para o mínimo, `long long` |
| Fence | [C++](<./Codeforces/Fence.cpp>) | Janela Deslizante (Sliding Window) em $O(n)$ |
| Gravity Flip | [C++](<./Codeforces/Gravity Flip.cpp>) | Ordenação simples |
| Honest Coach | [C++](<./Codeforces/Honest Coach.cpp>) | Ordenação, menor diferença entre adjacentes |
| In Search of Convenience | [C++](<./Codeforces/In Search of Convenience.cpp>) | Matemática / Geometria construtiva em $O(1)$ |
| Increasing | [C++](<./Codeforces/Increasing.cpp>) | Ordenação, verificação de estritamente crescente |
| Marathon | [C++](<./Codeforces/Marathon.cpp>) | Implementação, contagem condicional |
| Medium Number | [C++](<./Codeforces/Medium Number.cpp>) | Ordenação, mediana de 3 elementos |
| Moo Language School | [C++](<./Codeforces/Moo Language School.cpp>) | Strings, varredura por blocos de tamanho $k$ |
| Remove Smallest | [C++](<./Codeforces/Remove Smallest.cpp>) | Ordenação, diferença máxima entre adjacentes |
| Sereja and Dima | [C++](<./Codeforces/Sereja and Dima.cpp>) | Greedy, Dois Ponteiros convergentes, simulação |
| Sort the Array | [C++](<./Codeforces/Sort the Array.cpp>) | Ordenação, comparação com cópia, `std::reverse` |
| Stubbnurn Pen | [C++](<./Codeforces/Stubbnurn Pen.cpp>) | Strings, análise de elementos adjacentes |
| The New Year: Meeting Friends | [C++](<./Codeforces/The New Year Meeting Friends.cpp>) | Ordenação, matemática (distância entre extremos) |
| Three Piles | [C++](<./Codeforces/Three Piles.cpp>) | Ordenação, aritmética e divisibilidade |
| Trippi Troppi | [C++](<./Codeforces/Trippi Troppi.cpp>) | Manipulação básica de strings |
| Twins | [C++](<./Codeforces/Twins.cpp>) | Ordenação decrescente (`greater`), Greedy, `accumulate` |
| Two Arrays And Swaps | [C++](<./Codeforces/Two Arrays And Swaps.cpp>) | Ordenação, Greedy, trocas limitadas a $k$ |
| Where's The Bishop | [C++](<./Codeforces/Where's The Bishop.cpp>) | Matriz 2D ($8 \times 8$), busca de padrão diagonal |

### 🐝 BeeCrowd

| Questão | Arquivo | Principais Técnicas / Raciocínio |
| :--- | :---: | :--- |
| 1024 - Criptografia | [C](<./BeeCrowd/1024 - Criptografia.c>) | Strings em C, tabela ASCII, dois ponteiros (inversão) |
| 1025 - Onde está o mármore? | [C++](<./BeeCrowd/1025 - Onde está o mármore.cpp>) | Ordenação, Busca Binária (primeira ocorrência) |
| 1042 - Sort Simples | [C++](<./BeeCrowd/1042 - Sort Simples.cpp>) | Ordenação preservando cópia original |
| 1074 - Tempo de Jogo com Minutos | [C](<./BeeCrowd/1074 - Tempo de Jogo com Minutos.c>) | Conversão de unidades e aritmética modular (24h) |
| 1120 - Revisão de Contrato | [C](<./BeeCrowd/1120- Revisão de Contrato.c>) | Filtragem de string, remoção de zeros à esquerda |
| 1141 - Cultivando Strings | [C](<./BeeCrowd/1141 - Cultivando Strings.c>) | Ordenação por tamanho, Programação Dinâmica (LIS), `strstr` |
| 1174 - Seleção em Vetor I | [C++](<./BeeCrowd/1174 - Seleção em Vetor I.cpp>) · [Range-Based For](<./BeeCrowd/1174 - Seleção em Vetor(Range-Based for).cpp>) | Filtragem em vetor, formatação (`setprecision`), comparação de loops |
| 1175 - Troca em Vetor I | [C++](<./BeeCrowd/1175 - Troca em vetor I.cpp>) · [Range-Based For](<./BeeCrowd/1175 - Troca em Vetor I(Range-Based for).cpp>) | Inversão *in-place* (índice simétrico e dois ponteiros) |
| 1180 - Menor e Posição | [C++](<./BeeCrowd/1180 - Menor e Posição.cpp>) | Ordenação com cópia e busca de índice |
| 1566 - Altura | [C++](<./BeeCrowd/1566 - Altura.cpp>) | Ordenação e Fast I/O (`sync_with_stdio`, `cin.tie`) |
| 2006 - Identificando o Chá | [C](<./BeeCrowd/2006 - Identificando o Chá.c>) | Contagem condicional em vetor |

---

> *Repositório em constante atualização conforme novos contests são realizados.*
