# Projeto C++ POO

# Sistema de Itinerário de Ônibus

## 1. Estrutura escolhida
Foi utilizada uma lista duplamente encadeada.

## 2. Justificativa
A lista duplamente encadeada permite navegação tanto para frente quanto para trás, o que é essencial para listar o trajeto em ordem normal e inversa. Além disso, facilita operações como remoção no final da lista, pois há acesso direto ao nó anterior.

Comparada à lista simplesmente encadeada, evita percorrer toda a lista para operações no fim. Já em relação à lista circular, não há necessidade de ciclos contínuos no trajeto.

## 3. Outro cenário possível
Em um cenário de linhas circulares de ônibus (ex: rotas que não possuem início ou fim definidos), a lista circular seria mais adequada, pois permite que o último elemento aponte para o primeiro, representando melhor o comportamento real da rota.