# Wave Precision Mobile

Projeto Geode para Geometry Dash Android 2.2091, com alvo Geode SDK 6.1.0.

## Estado atual

Esta primeira entrega é um **protótipo de interface**:
- adiciona um botão circular à barra inferior do menu principal;
- alterna e salva o estado visual do Wave Buff;
- mostra o estado ativado/desativado.

**Ainda não implementa** alteração da física da Wave, correção de input adiantado/atrasado, botão flutuante arrastável durante a fase nem controle deslizante funcional. Esses recursos exigem implementação e testes específicos no PlayLayer e não devem ser confundidos com o toggle visual.

## Compilação

O workflow `.github/workflows/build-wave-precision.yml` compila para Android 64 bits e publica o pacote como artefato do GitHub Actions. Execute em Actions > Build Wave Precision Mobile > Run workflow.

## Instalação

Após uma compilação bem-sucedida, baixe o artefato `Wave-Precision-Mobile-Android64`, extraia o ZIP e instale o arquivo `.geode` pelo Geode.
