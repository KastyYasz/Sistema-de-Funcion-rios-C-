# 📋 Sistema de Funcionários (C++)

## 📌 Descrição

Este projeto é um sistema simples de gerenciamento de funcionários desenvolvido em C++.  
Ele permite cadastrar, listar, alterar e remover funcionários, utilizando estruturas estáticas baseadas em vetores.

O objetivo principal é praticar conceitos de **lógica de programação**, especialmente:

- Struct
- Arrays
- Manipulação de dados
- Simulação de sistema CRUD
- Controle de índices (estilo lista estática)

---

## ⚙️ Funcionalidades

O sistema possui um menu interativo com as seguintes opções:

- ➕ Adicionar funcionário
- ❌ Remover funcionário
- ✏️ Alterar dados de funcionário
- 📄 Listar funcionários
- 🚪 Sair do sistema

---

## 🧠 Estrutura utilizada

O sistema utiliza uma `struct` chamada `estruturaFunc`, que contém:

- Lista de nomes dos funcionários
- Lista de salários
- Índices de controle (`inicio` e `fim`)
- Controle separado para salários (redundante, mas usado no código)

📌 O armazenamento é feito de forma **estática**, com limite de 10 funcionários.

---

## 🧩 Como funciona

### ➕ Adição
- Incrementa o índice final
- Armazena nome e salário em posições paralelas do vetor

### ❌ Remoção
- Remove o funcionário por posição
- Move todos os elementos seguintes uma posição para trás
- Atualiza o índice final

### ✏️ Alteração
- Permite modificar nome e salário de um funcionário específico

### 📄 Listagem
- Exibe todos os funcionários cadastrados em formato de tabela simples

---

## ⚠️ Limitações do sistema

- Capacidade máxima de **10 funcionários**
- Estrutura estática (não usa memória dinâmica)
- Busca de funcionário ainda não implementada (menu existe, mas não funcional)
- Uso de `system("clear")` (dependente de Linux/macOS)
- Não há validação avançada de entrada

---

## 🧪 Conceitos praticados

Este projeto ajuda a treinar:

- Manipulação de arrays dentro de struct
- Simulação de lista com vetor fixo
- Lógica de inserção e remoção
- Controle de índices (`inicio` / `fim`)
- Organização de sistema em funções

---

## 🚀 Possíveis melhorias

- Implementar busca de funcionário
- Trocar arrays por alocação dinâmica (`new` / `vector`)
- Remover variáveis redundantes (`inicioSalario`, `fimSalario`)
- Adicionar persistência em arquivo
- Melhorar validação de entrada
- Portabilidade (substituir `system("clear")`)

---

## 🧑‍💻 Autor

Projeto feito para estudo de lógica de programação e estruturas de dados básicas em C++.
