# Inteli - Instituto de Tecnologia e Liderança

<p align="center">
<a href= "https://www.inteli.edu.br/"><img src="assets/inteli.png" alt="Inteli - Instituto de Tecnologia e Liderança" border="0" width=40% height=40%></a>
</p>

<br>

# RenaIOT

## Skwid

## 👨‍🎓 Integrantes:
- <a href="https://www.linkedin.com/in/diegofigueiredos/">Diego Figueiredo </a>
- <a href="https://www.linkedin.com/in/henrique-rodrigues-diniz-b7b011319/">Henrique Diniz </a>
- <a href="https://www.linkedin.com/in/breno-silva-566980350/">Breno Silva </a>
- <a href="https://www.linkedin.com/in/antonio-augusto-tavares-ribeiro-andré-613937345/">Antônio André </a>
- <a href="https://www.linkedin.com/in/messias-olivindo/">Messias Olivindo </a>
- <a href="https://www.linkedin.com/in/reimar-filho/">Reimar Filho </a>
- <a href="https://www.linkedin.com/in/yuriboczar/">Yuri Boczar </a>

## 👩‍🏫 Professores:
### Orientador(a)
- <a href="https://www.linkedin.com/in/profclaudioandre/">Claudio André</a>
### Instrutores
- <a href="https://www.linkedin.com/in/andregodoichiovato/">André Godoi</a>
- <a href="https://www.linkedin.com/in/bruna-mayer/">Bruna Mayer</a>
- <a href="https://www.linkedin.com/in/rafael-jacomossi-6135b0a1/">Rafael Jacomossi</a>
- <a href="https://www.linkedin.com/in/anacristinadossantos/">Ana Cristina dos Santos</a>
- <a href="https://www.linkedin.com/in/geraldo-magela-severino-vasconcelos-22b1b220/">Geraldo Magela </a>

## 📜 Descrição

O projeto **RenaIOT** tem como objetivo desenvolver um **protótipo IoT** voltado à coleta e análise de dados de **Squeak and Rattle** em veículos automotivos.

A proposta consiste em integrar **sensores piezoelétricos e acelerômetros** a um sistema embarcado baseado em **Arduino**, capaz de transmitir os dados via **protocolo MQTT** para uma **plataforma em nuvem**. Essa arquitetura assegura confiabilidade, rastreabilidade e integridade nas medições realizadas durante os testes.

O **MVP** entrega um sistema funcional capaz de capturar e armazenar sinais em diferentes condições de pista, permitindo análises mais precisas e a criação de uma **base de dados estruturada** para futuras aplicações com **inteligência artificial e simulação digital**.

Inclua um link para o vídeo de demonstração do funcionamento de seu projeto (sprint 5)


## 📁 Estrutura de pastas

Dentre os arquivos e pastas presentes na raiz do projeto, definem-se:

## Estrutura de Diretórios do Projeto

A organização dos arquivos deste projeto foi definida de forma modular, visando facilitar a manutenção, a escalabilidade e a compreensão do sistema.

- **assets/**  
  Contém os arquivos gráficos do projeto, como imagens, fotos da montagem, diagramas, capturas de tela dos testes e vídeos de demonstração utilizados na documentação.

- **document/**  
  Reúne toda a documentação do projeto, incluindo o manual de instruções, relatórios técnicos e a subpasta **outros/** com documentos complementares.

- **src/**  
  Contém todo o código-fonte do projeto, organizado por domínio de aplicação:

  - **iot/**  
    Código principal do dispositivo embarcado (ESP32), incluindo:
    - **main.cpp** → Firmware principal do sistema;
    - **constants.h** → Definições de pinos, constantes e parâmetros globais;
    - **connectivity/** → Módulos de conectividade (Wi-Fi, watchdog de rede);
    - **sensors/** → Módulos de leitura e processamento de sensores;
    - **ble/** → Comunicação via Bluetooth Low Energy (BLE);
    - **mqtt/** → Comunicação via protocolo MQTT;
    - **leddisplay/** → Controle de LEDs e display LCD;
    - **sd_logger/** → Gravação de dados no cartão SD.

  - **www/**  
    Interface web do sistema, contendo arquivos como:
    - `index.html` → Estrutura da página web;
    - `app.js` → Lógica de comunicação e controle via navegador;
    - arquivos de estilo (CSS), quando aplicável.
    
- **README.md**  
  Arquivo principal de apresentação do projeto, contendo a descrição geral, estrutura, funcionamento, instruções de uso e informações de segurança.

- **.vscode/**  
  Configurações do ambiente de desenvolvimento (Visual Studio Code), incluindo extensões e ajustes do editor utilizados no projeto.

- **.pio/**  
  Pasta gerada automaticamente pelo PlatformIO, contendo arquivos de build, dependências e configurações do ambiente embarcado.

- **.gitattributes**  
  Arquivo de configuração do Git utilizado para padronização de tratamento de arquivos no repositório.

- **.gitignore**  
  Define quais arquivos e pastas não devem ser versionados no Git, como arquivos temporários, builds e dados locais.



## 🔧 Instalação

Acrescentar as informações necessárias sobre pré-requisitos (IDEs, serviços etc.) e instalação básica do projeto, descrevendo as versões utilizadas.

Posicione aqui um link para o Manual de Instruções. (Link do Template: https://docs.google.com/document/d/1HqNJ_Ex2HnDIw98rVrJIXhpvu9lmujeO/edit) (Sprint 4)


## 🗃 Histórico de lançamentos

* 0.5.0 - XX/XX/2025
    *
* 0.4.0 - XX/XX/2025
    *
* 0.3.0 - XX/XX/2025
    *
* 0.2.0 - XX/XX/2025
    *
* 0.1.0 - 24/10/2025 - Primeiro prototipo usando simulaçâo
    *

## 📋 Licença/License
<img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/cc.svg?ref=chooser-v1"><img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/by.svg?ref=chooser-v1"><p xmlns:cc="http://creativecommons.org/ns#" xmlns:dct="http://purl.org/dc/terms/"><a property="dct:title" rel="cc:attributionURL" href="https://github.com/Inteli-College/2025-2B-T15-IN04-G04">Skwid</a> by Inteli, Yuri Boczar, Messias Olivindo, Henrique Diniz, Antonio André, Diego Fiqueiredo, Breno Silva e Reimar Filho is licensed under <a href="http://creativecommons.org/licenses/by/4.0/?ref=chooser-v1" target="_blank" rel="license noopener noreferrer" style="display:inline-block;">Attribution 4.0 International</a>.</p>
