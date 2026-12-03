/**
* @file teste_loja.c
* @brief Testes das funcoes descritas em main.c
*/

#include <stdio.h>
#include "minunit.h"

int entrada_estoque(int estoque, int quantidade);
int saida_estoque(int estoque, int quantidade);
int valor_valido(double valor);
double saldo_caixa(double entradas, double saidas);
int acesso_caixa(int perfil);
int pode_emitir_nota(int venda_registrada, int nota_existente);
double lucro(double entradas, double gastos);
int acesso_relatorio(int perfil);
int orcamento_valido(int itens);
int quantidade_disponivel(int estoque, int quantidade);
double total_item(int quantidade, double preco);
int login_disponivel(const char *existente, const char *novo);
int campos_validos(const char *login, const char *senha);
int autenticar(const char *senha, const char *digitada);
int periodo_valido(int inicio, int fim);
double faturamento(double v1, double v2, double v3);
int buscar_fornecedor(const char *nome, const char *busca);

/** @brief Verificacao parcial do caso CT0001. */
MU_TEST(teste_CT0001) {
    mu_assert(entrada_estoque(100, 100) == 200, "Falha no CT0001");
}

/** @brief Verificacao parcial do caso CT0002. */
MU_TEST(teste_CT0002) {
    mu_assert(saida_estoque(100, 10) == 90, "Falha no CT0002");
}

/** @brief Verificacao parcial do caso CT0003. */
MU_TEST(teste_CT0003) {
    mu_assert(saida_estoque(90, 150) == -1, "Falha no CT0003");
}

/** @brief Verificacao parcial do caso CT0004. */
MU_TEST(teste_CT0004) {
    mu_assert(entrada_estoque(100, 0) == -1, "Quantidade zero aceita");
    mu_check(entrada_estoque(100, -5) == -1);
}

/** @brief Verificacao parcial do caso CT0006. */
MU_TEST(teste_CT0006) {
    mu_assert(valor_valido(150) && saldo_caixa(150, 0) == 150, "Falha no CT0006");
}

/** @brief Verificacao parcial do caso CT0007. */
MU_TEST(teste_CT0007) {
    mu_assert(valor_valido(80) && saldo_caixa(150, 80) == 70, "Falha no CT0007");
}

/** @brief Verificacao parcial do caso CT0008. */
MU_TEST(teste_CT0008) {
    mu_assert(!valor_valido(-10), "Valor negativo aceito");
    mu_check(!valor_valido(0));
}

/** @brief Verificacao parcial do caso CT0009. */
MU_TEST(teste_CT0009) {
    mu_assert(saldo_caixa(150, 80) == 70, "Falha no CT0009");
}

/** @brief Verificacao parcial do caso CT0010. */
MU_TEST(teste_CT0010) {
    mu_assert(!acesso_caixa(3), "Falha no CT0010");
}

/** @brief Verificacao parcial do caso CT0012. */
MU_TEST(teste_CT0012) {
    mu_assert(!pode_emitir_nota(0, 0), "Falha no CT0012");
}

/** @brief Verificacao parcial do caso CT0014. */
MU_TEST(teste_CT0014) {
    mu_assert(!pode_emitir_nota(1, 1), "Falha no CT0014");
}

/** @brief Verificacao parcial do caso CT0018. */
MU_TEST(teste_CT0018) {
    mu_assert(lucro(1000, 600) == 400, "Falha no CT0018");
}

/** @brief Verificacao parcial do caso CT0019. */
MU_TEST(teste_CT0019) {
    mu_assert(!acesso_relatorio(2), "Falha no CT0019");
}

/** @brief Verificacao parcial do caso CT0021. */
MU_TEST(teste_CT0021) {
    mu_assert(total_item(2, 35) + total_item(1, 20) + total_item(3, 10) == 120, "Falha no CT0021");
}

/** @brief Verificacao parcial do caso CT0022. */
MU_TEST(teste_CT0022) {
    mu_assert(!orcamento_valido(0), "Falha no CT0022");
}

/** @brief Verificacao parcial do caso CT0023. */
MU_TEST(teste_CT0023) {
    mu_assert(!quantidade_disponivel(10, 50), "Falha no CT0023");
}

/** @brief Verificacao parcial do caso CT0028. */
MU_TEST(teste_CT0028) {
    mu_assert(!login_disponivel("joao", "joao"), "Falha no CT0028");
}

/** @brief Verificacao parcial do caso CT0029. */
MU_TEST(teste_CT0029) {
    mu_assert(!campos_validos("", ""), "Falha no CT0029");
}

/** @brief Verificacao parcial do caso CT0030. */
MU_TEST(teste_CT0030) {
    mu_assert(!autenticar("123", "456"), "Falha no CT0030");
}

/** @brief Verificacao parcial do caso CT0031. */
MU_TEST(teste_CT0031) {
    mu_assert(faturamento(100, 150, 50) == 300, "Falha no CT0031");
}

/** @brief Verificacao parcial do caso CT0032. */
MU_TEST(teste_CT0032) {
    mu_assert(faturamento(0, 0, 0) == 0, "Falha no CT0032");
}

/** @brief Verificacao parcial do caso CT0033. */
MU_TEST(teste_CT0033) {
    mu_assert(!periodo_valido(20261203, 20261201), "Falha no CT0033");
}

/** @brief Verificacao parcial do caso CT0034. */
MU_TEST(teste_CT0034) {
    mu_assert(!acesso_relatorio(2), "Falha no CT0034");
}

/** @brief Verificacao parcial do caso CT0037. */
MU_TEST(teste_CT0037) {
    mu_assert(buscar_fornecedor("Cimentos Brasil", "Cimentos Brasil"), "Falha no CT0037");
}

/** @brief Verificacao parcial do caso CT0038. */
MU_TEST(teste_CT0038) {
    mu_assert(!buscar_fornecedor("Cimentos Brasil", "Outro"), "Falha no CT0038");
}

MU_TEST_SUITE(teste_suite) {
    MU_RUN_TEST(teste_CT0001);
    MU_RUN_TEST(teste_CT0002);
    MU_RUN_TEST(teste_CT0003);
    MU_RUN_TEST(teste_CT0004);
    MU_RUN_TEST(teste_CT0006);
    MU_RUN_TEST(teste_CT0007);
    MU_RUN_TEST(teste_CT0008);
    MU_RUN_TEST(teste_CT0009);
    MU_RUN_TEST(teste_CT0010);
    MU_RUN_TEST(teste_CT0012);
    MU_RUN_TEST(teste_CT0014);
    MU_RUN_TEST(teste_CT0018);
    MU_RUN_TEST(teste_CT0019);
    MU_RUN_TEST(teste_CT0021);
    MU_RUN_TEST(teste_CT0022);
    MU_RUN_TEST(teste_CT0023);
    MU_RUN_TEST(teste_CT0028);
    MU_RUN_TEST(teste_CT0029);
    MU_RUN_TEST(teste_CT0030);
    MU_RUN_TEST(teste_CT0031);
    MU_RUN_TEST(teste_CT0032);
    MU_RUN_TEST(teste_CT0033);
    MU_RUN_TEST(teste_CT0034);
    MU_RUN_TEST(teste_CT0037);
    MU_RUN_TEST(teste_CT0038);
}

int main() {
    MU_RUN_SUITE(teste_suite);
    MU_REPORT();
    return MU_EXIT_CODE;
}
