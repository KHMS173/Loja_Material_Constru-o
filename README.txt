# Sistema de Gerenciamento de Loja de Materiais de Construção

**Projeto acadêmico desenvolvido em linguagem C**

## 1. Sobre o projeto

O Sistema de Gerenciamento de Loja de Materiais de Construção tem como objetivo auxiliar na organização das atividades básicas de uma loja, envolvendo estoque, caixa, notas fiscais, relatórios, orçamentos, contas de usuários, faturamento e fornecedores.

O projeto possui caráter acadêmico e foi desenvolvido a partir do levantamento de requisitos, planejamento, elaboração de diagramas de fluxo de dados, dicionário de dados e construção de casos de teste.

## 2. Integrantes do grupo

- Kauã Henrique, Diego, Luiz Fernando Silva

## 3. Objetivos

- Representar as principais regras de funcionamento da loja.
- Aplicar conceitos de programação estruturada e validação de dados.
- Elaborar requisitos e casos de teste.
- Construir um protótipo parcial em linguagem C.
- Realizar testes unitários utilizando MinUnit.
- Documentar o código com Doxygen e utilizar Git para controle de versão.

## 4. Tecnologias utilizadas

| Tecnologia | Finalidade |
|---|---|
| Linguagem C | Desenvolvimento do protótipo |
| Windows | Ambiente de utilização |
| Dev-C++ | Desenvolvimento e compilação |
| MinUnit | Testes unitários |
| Doxygen | Geração da documentação do código |
| Git Bash | Execução dos testes e comandos Git |
| Git | Controle de versão |
| GitHub | Hospedagem e entrega do projeto |
| Excel | Organização dos requisitos e casos de teste |
| Draw.io | Diagramas de fluxo de dados |
| Bloco de Notas | Documentação complementar |

## 5. Funcionalidades

O projeto contempla oito requisitos funcionais, identificados de RF0001 a RF0008:

- RF0001 — Controlar estoque.
- RF0002 — Registrar caixa.
- RF0003 — Gerar nota fiscal.
- RF0004 — Gerar relatório.
- RF0005 — Gerar orçamento.
- RF0006 — Registrar conta.
- RF0007 — Gerar faturamento.
- RF0008 — Verificar fornecedores.

O protótipo contém 17 funções que representam parcialmente essas funcionalidades, incluindo cálculos, validações de estoque, permissões de acesso, comparação de credenciais, condições para emissão de nota fiscal simulada e busca por nome de fornecedor.

## 6. Estrutura e organização do código

O desenvolvimento seguiu o modelo do projeto da calculadora utilizado em aula. As regras do sistema foram organizadas em funções simples, utilizando parâmetros, variáveis, operações aritméticas, estruturas condicionais e funções de comparação de textos.

- `main.c`: funções e regras do protótipo.
- `teste_loja.c`: casos de teste e função principal de execução.
- `minunit.h`: biblioteca de testes utilizada em aula.
- `Loja.dev`: projeto para abertura no Dev-C++.
- `Doxyfile`: configuração da documentação.

Os dados são fornecidos diretamente às funções durante os testes, sem cadastro persistente ou banco de dados.

## 7. Testes de software

Foram descritos 40 casos de teste na planilha de requisitos. Para a implementação parcial, foram construídos 25 testes unitários utilizando a biblioteca MinUnit.

A validação registrada no projeto, realizada com GCC em Linux, apresentou 25 testes, 27 verificações e nenhuma falha. Os testes verificam regras isoladas e não correspondem à execução integral dos 40 cenários descritos.

Arquivo de testes: `teste_loja.c`.

## 8. Documentação com Doxygen

As funções do código-fonte possuem comentários estruturados que descrevem suas finalidades, parâmetros e retornos.

Com o Doxygen instalado e disponível no PATH, abra o Git Bash na pasta principal e execute:

```bash
doxygen Doxyfile
```

Abra o arquivo `html/index.html` gerado para visualizar a documentação. Também é possível utilizar o Doxywizard.

Os requisitos, planejamento, casos de teste, DFDs e dicionário de dados complementam a documentação técnica.

## 9. Como executar

1. Faça o download ou clone o repositório.
2. Abra o arquivo `Loja.dev` no Dev-C++.
3. Compile o projeto completo.
4. Abra o Git Bash na pasta principal.
5. Execute:

```bash
./Loja.exe
```

O programa apresenta os resultados dos testes no terminal. Não compile `main.c` isoladamente, pois a função principal está em `teste_loja.c`.

## 10. Escopo e limitações

O projeto foi desenvolvido com foco na aplicação dos conceitos estudados em aula. Trata-se de um protótipo parcial, sem menus interativos, banco de dados, armazenamento persistente, autenticação segura ou emissão fiscal real. A compilação no Dev-C++ e a geração da documentação no Windows ainda precisam ser confirmadas.

## 11. Considerações finais

O desenvolvimento deste projeto permite aplicar conceitos de levantamento de requisitos, planejamento, programação estruturada, testes de software, documentação e controle de versão.

A proposta é demonstrar a construção e a validação de regras básicas de um sistema de gerenciamento de loja de materiais de construção, respeitando o escopo acadêmico estabelecido.
