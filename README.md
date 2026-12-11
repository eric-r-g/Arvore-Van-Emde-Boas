# Estruturas de Dados Avançadas - Trabalho 2
## Árvores van Emde Boas

## Equipe
Paulo Eduardo Conrado Marinho (matrícula 567585) e Eric Rodrigues Gomes (matrícula 564971)

## Descrição
- **Linguagem de programação utilizada:** C++
- **Estruturas:**
  - **Entrada:**:
    - Definida em `src/header/TabelaDispersao.hpp`
    - Estrutura é struct Entrada
    - Representa uma posição da tabela de dispersão
    - O campo chave corresponde à chave armazenada
    - O campo VanEmdeBoas* valor aponta para a estrutura associada (nullptr se vazia)

  - **TabelaDispersao:**:
    - Definida em `src/header/TabelaDispersao.hpp`
    - Classe é class TabelaDispersao
    - Mapeia chaves u32 para ponteiros VanEmdeBoas* usando simple tabulation hashing
    - O vetor tabela guarda as entradas (Entrada)
    - O campo qtd guarda a quantidade de elementos inseridos
    - A matriz estática T[4][256] guarda as tabelas compartilhadas do hash
    - Os métodos buscar, inserir e remover gerenciam os elementos da tabela
    - Os métodos internos hash e resize calculam o índice e redimensionam o vetor quando necessário
    
  
  - **vanEmdeBoas:**
    - Definida em `src/header/VanEmdeBoas.hpp`
    - Classe é class VanEmdeBoas
    - Guarda as informações de uma árvore vanEmdeBoas
    - A tabela de dispersão Cluster guarda as sub-árvores daquele nó, sem ser o resumo
    - A sub-árvore resumo indica quais são as sub-arvores presentes naquele nó
    - o campo v_min guarda o valor mínimo daquele universo, junto com sua frequencia
    - o campo v_max guarda uma copia do valor máximo daquele universo, junto com sua frequencia
    - os inteiros u, lb e rb são informações adicionais para a manipulação de bits
    - o booleano empty indica se ela está vazia

- **Operações:**
  - **Impressão:** Acessa a árvore principal, imprime o elemento minimo e vai percorrendo e imprimindo todos os outros usando a função sucessor
  - **Sucessor:** Procura o sucessor de uma chave ou no cluster que ela deveria está ou no próximo cluster existente até cair em um caso base
  - **antecessor:** parecido com o sucessor, mas fazendo o processo no sentido contrário, olha no próprio ou no cluster anterior.
  - **Inserção:** Vai descendo na árvore, verificando primeiro se o elemento é menor que o atual daquele nó, se sim faz a troca entre eles, e depois insere o restante em alguma sub-árvore até chegar em um nó vazio, mantendo ela devidamente atualizado.
  - **Remoção:** vai descendo na árvore, verificando se o elemento não é o minimo da árvore atual, se for remove ele, e substitui pelo próximo minimo, necessitando agora remover esse novo cara de sua antiga sub-árvore
  todas as funções com exceção do antecessor foram adaptadas para lidar com repetição, o que muda as vezes um pouco da lógica
  

## Usando o Programa
O programa foi feito para sistemas Linux. Para rodar, basta utilizar o comando
```
make run INPUT=testes/testeX.in > saida.out
```
Para comparar com a saída esperada, basta fazer
```
diff saida.out testes/testeX.out > dif.txt
```