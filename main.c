/**
* @file main.c
* @brief Funcoes basicas da loja de materiais de construcao
* @details Prototipo parcial para testes unitarios.
* Perfis: 1 gerente, 2 atendente, 3 estoquista.
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/**
 * @brief Registra entrada de produtos.
 * @param estoque Quantidade atual.
 * @param quantidade Quantidade recebida.
 * @return Estoque atualizado ou -1 se invalido.
 */
int entrada_estoque(int estoque, int quantidade) {
    if (quantidade <= 0 || estoque < 0) return -1;
    return estoque + quantidade;
}

/**
 * @brief Registra saida de produtos.
 * @param estoque Quantidade atual.
 * @param quantidade Quantidade retirada.
 * @return Estoque atualizado ou -1 se invalido.
 */
int saida_estoque(int estoque, int quantidade) {
    if (quantidade <= 0 || quantidade > estoque) return -1;
    return estoque - quantidade;
}

/**
 * @brief Verifica um valor monetario.
 * @param valor Valor informado.
 * @return 1 se positivo e finito, 0 caso contrario.
 */
int valor_valido(double valor) {
    return isfinite(valor) && valor > 0;
}

/**
 * @brief Calcula saldo do caixa.
 * @param entradas Total recebido.
 * @param saidas Total pago.
 * @return Diferenca entre entradas e saidas.
 */
double saldo_caixa(double entradas, double saidas) {
    return entradas - saidas;
}

/**
 * @brief Verifica permissao de caixa.
 * @param perfil 1 gerente, 2 atendente, 3 estoquista.
 * @return 1 se permitido, 0 caso contrario.
 */
int acesso_caixa(int perfil) {
    return perfil == 1 || perfil == 2;
}

/**
 * @brief Verifica condicoes para emitir nota simulada.
 * @param venda_registrada Indica venda registrada.
 * @param nota_existente Indica nota ja emitida.
 * @return 1 se permitido, 0 caso contrario.
 */
int pode_emitir_nota(int venda_registrada, int nota_existente) {
    return venda_registrada && !nota_existente;
}

/**
 * @brief Calcula lucro simplificado.
 * @param entradas Total recebido.
 * @param gastos Total gasto.
 * @return Diferenca entre entradas e gastos.
 */
double lucro(double entradas, double gastos) {
    return entradas - gastos;
}

/**
 * @brief Verifica acesso ao relatorio.
 * @param perfil Codigo do perfil.
 * @return 1 para gerente, 0 caso contrario.
 */
int acesso_relatorio(int perfil) {
    return perfil == 1;
}

/**
 * @brief Verifica se orcamento possui itens.
 * @param itens Numero de itens.
 * @return 1 se houver itens, 0 caso contrario.
 */
int orcamento_valido(int itens) {
    return itens > 0;
}

/**
 * @brief Verifica disponibilidade de estoque.
 * @param estoque Quantidade atual.
 * @param quantidade Quantidade solicitada.
 * @return 1 se disponivel, 0 caso contrario.
 */
int quantidade_disponivel(int estoque, int quantidade) {
    return quantidade > 0 && quantidade <= estoque;
}

/**
 * @brief Calcula total de um item.
 * @param quantidade Quantidade solicitada.
 * @param preco Preco unitario.
 * @return Produto da quantidade pelo preco.
 */
double total_item(int quantidade, double preco) {
    return quantidade * preco;
}

/**
 * @brief Compara dois logins.
 * @param existente Login existente.
 * @param novo Login solicitado.
 * @return 1 se diferentes, 0 se iguais.
 */
int login_disponivel(const char *existente, const char *novo) {
    return strcmp(existente, novo) != 0;
}

/**
 * @brief Verifica preenchimento dos campos.
 * @param login Login informado.
 * @param senha Senha informada.
 * @return 1 se ambos preenchidos, 0 caso contrario.
 */
int campos_validos(const char *login, const char *senha) {
    return strlen(login) > 0 && strlen(senha) > 0;
}

/**
 * @brief Compara senhas para demonstracao.
 * @param senha Senha esperada.
 * @param digitada Senha informada.
 * @return 1 se iguais, 0 caso contrario.
 */
int autenticar(const char *senha, const char *digitada) {
    return strcmp(senha, digitada) == 0;
}

/**
 * @brief Verifica ordem das datas.
 * @param inicio Data inicial no formato AAAAMMDD.
 * @param fim Data final no formato AAAAMMDD.
 * @return 1 se inicio nao posterior ao fim, 0 caso contrario.
 */
int periodo_valido(int inicio, int fim) {
    return inicio <= fim;
}

/**
 * @brief Soma tres valores de vendas.
 * @param v1 Primeira venda.
 * @param v2 Segunda venda.
 * @param v3 Terceira venda.
 * @return Soma dos tres valores.
 */
double faturamento(double v1, double v2, double v3) {
    return v1 + v2 + v3;
}

/**
 * @brief Compara nome de fornecedor.
 * @param nome Nome cadastrado.
 * @param busca Nome procurado.
 * @return 1 se iguais, 0 caso contrario.
 */
int buscar_fornecedor(const char *nome, const char *busca) {
    return strcmp(nome, busca) == 0;
}
