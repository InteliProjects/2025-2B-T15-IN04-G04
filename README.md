# Inteli - Instituto de Tecnologia e Liderança

<p align="center">
  <a href="https://www.inteli.edu.br/">
    <img src="assets/inteli.png" width="40%">
  </a>
</p>

# RenaIOT
## Skwid

## Integrantes
- [Diego Figueiredo dos Santos](https://www.linkedin.com/in/diegofigueiredos/)
- [Henrique Rodrigues Diniz](https://www.linkedin.com/in/henrique-rodrigues-diniz-b7b011319/)
- [Breno Silva](https://www.linkedin.com/in/breno-silva-566980350/)
- [Antonio Augusto Tavares Ribeiro André](https://www.linkedin.com/in/antonio-augusto-tavares-ribeiro-andré-613937345/)
- [Messias Olivindo](https://www.linkedin.com/in/messias-olivindo/)
- [Reimar Filho](https://www.linkedin.com/in/reimar-filho/)
- [Yuri Boczar](https://www.linkedin.com/in/yuriboczar/)

## Professores

### Orientador
- [Cláudio Fernando André](https://www.linkedin.com/in/profclaudioandre/)

### Instrutores
- [André Godoi Chiovato](https://www.linkedin.com/in/andregodoichiovato/)
- [Bruna Mayer](https://www.linkedin.com/in/bruna-mayer/)
- [Rafael Jacomossi](https://www.linkedin.com/in/rafael-jacomossi-6135b0a1/)
- [Ana Cristina dos Santos](https://www.linkedin.com/in/anacristinadossantos/)
- [Geraldo Magela Severino Vasconcelos](https://www.linkedin.com/in/geraldo-magela-severino-vasconcelos-22b1b220/)

# Descrição do Projeto

O RenaIOT é um sistema IoT embarcado desenvolvido em parceria com a Renault do Brasil, voltado à coleta e análise de dados de *Squeak and Rattle* (vibrações estruturais) durante testes automotivos.

O dispositivo integra um ESP32, sensor piezoelétrico, acelerômetro MPU6050, display LCD, botões físicos e um módulo microSD. Os dados coletados são armazenados em arquivos de texto para posterior análise técnica, apoiando a identificação de vibrações indesejadas e contribuindo para o aprimoramento da qualidade veicular.

# Demonstração

Vídeo Sprint 4:  
https://drive.google.com/file/d/1YmKzoxaPlwbD5TUxCxY1Zi98elRDYlsQ/view

## Estrutura de pastas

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


# Instalação e Configuração

## Softwares necessários
- Visual Studio Code  
- PlatformIO IDE  
- Python 3.10 ou superior  

## Hardware
Os seguintes componentes de hardware são necessários para a montagem e funcionamento do sistema:

**ESP32 DevKitC**
Microcontrolador responsável pelo processamento dos dados, comunicação (Wi-Fi e BLE) e controle dos periféricos.

**Sensor piezoelétrico**
Utilizado para a detecção de vibrações mecânicas.

**Módulo amplificador para sensor piezoelétrico**
Responsável pelo condicionamento do sinal do sensor piezo para leitura adequada pelo conversor analógico do ESP32.

**Acelerômetro MPU6050**
Sensor responsável pela medição de aceleração nos eixos X, Y e Z, comunicando-se com o ESP32 via barramento I2C.

**Display LCD 16×2 com interface I2C**
Utilizado para exibição de informações de status do sistema, leituras de sensores e mensagens ao usuário.

**Módulo microSD**
Responsável pelo armazenamento local dos dados coletados durante a operação do sistema.

**Botão de gravação**
Permite ao usuário iniciar ou pausar a gravação dos dados no cartão microSD.

**Botão de reset**
Permite o reinício manual do sistema.

**LED indicador de gravação**
Indica visualmente se o sistema está em modo de gravação de dados.

**LEDs de sinalização da aceleração (2 verdes, 2 amarelos e 2 vermelhos)**
Utilizados para indicar visualmente o nível de aceleração detectado pelo sistema, permitindo uma leitura rápida do estado operacional:

- LEDs verdes: aceleração baixa

- LEDs amarelos: aceleração moderada

- LEDs vermelhos: aceleração elevada ou condição de alerta

**Buzzer**
Utilizado para sinalização sonora de eventos, como início e término da gravação de dados.

**Protoboard (base de encaixe sem solda)**
Utilizada para montagem dos componentes eletrônicos sem necessidade de soldagem.

**Cabos jumper (macho–macho e macho–fêmea)**
Utilizados para realizar as conexões elétricas entre os componentes.

**Fonte de alimentação via USB**
Fornece energia ao sistema através do conector USB do ESP32.  

## Como instalar o firmware
Manual:  
https://github.com/Inteli-College/2025-2B-T15-IN04-G04/blob/main/document/Manual%20de%20instruc%CC%A7a%CC%83o%20-%20G04.docx%20(1).pdf

# Funcionamento do Sistema

1. Ligar o dispositivo via USB  
2. Selecionar a pista no display  
3. Pressionar o botão **Gravar** (LED acende)  
4. O sistema registra aceleração e vibração  
5. Pressionar novamente para salvar  
6. Arquivos gerados:
   - registro_001.txt  
   - registro_002.txt  
7. Remover o microSD para análise  

Observação: operação totalmente offline durante os testes.

# Histórico de Lançamentos

- **Versão 0.5.0** — 17/12/2025  
  Refinamento do projeto

- **Versão 0.4.0** — 05/12/2025  
  Manual de instrução

- **Versão 0.3.0** — 19/11/2025  
  Protótipo físico

- **Versão 0.2.0** — 07/11/2025  
  Protótipo online

- **Versão 0.1.0** — 24/10/2025  
  Entendimento do negócio

## Licença / License

**Skwid – 2025**  
Licenciado sob **CC BY 4.0** — https://creativecommons.org/licenses/by/4.0/

Projeto disponível em:  
https://github.com/Inteli-College/2025-2B-T15-IN04-G04

<span>
  <img src="https://mirrors.creativecommons.org/presskit/icons/cc.svg" height="22" style="vertical-align:middle;margin-right:4px;">
  <img src="https://mirrors.creativecommons.org/presskit/icons/by.svg" height="22" style="vertical-align:middle;">
</span>

Atribuição: Inteli, Yuri Boczar, Messias Olivindo, Henrique Diniz, Antonio André, Diego Figueiredo, Breno Silva e Reimar Filho.
