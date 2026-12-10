#ifndef TABELA_DISPERCAO_HPP
#define TABELA_DISPERCAO_HPP

#include <VanEmdeBoas.hpp>

class tabela_dispersao{
    // não sei se tá certo, é só para não dá erro no meu código
    VanEmdeBoas* operator [](int idx);
};

#endif