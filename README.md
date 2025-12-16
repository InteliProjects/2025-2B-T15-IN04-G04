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

# Estrutura de Pastas

```text
2025-2B-T15-IN04-G04/
├── assets/
│   ├── ACEL.png
│   ├── BOM.jpg
│   ├── acele.png
│   ├── analistaANT.jpg
│   ├── analistaDEP.jpg
│   ├── analista_persona.png
│   ├── analiste.jpg
│   ├── antesANA.jpg
│   ├── arquitetura_solucao.png
│   ├── bot.png
│   ├── botões.png
│   └── buzzer.png
│
├── document/
│   ├── outros/
│   ├── documentacao.md
│   └── Manual de instrução - G04.docx (1).pdf
│
├── src/
│   ├── connectivity/
│   ├── sensors/
│   ├── ble_service.cpp
│   ├── ble_service.h
│   ├── constants.h
│   ├── led_display.cpp
│   ├── led_display.h
│   ├── main.cpp
│   ├── mqtt.cpp
│   ├── mqtt.h
│   ├── sd_logger.cpp
│   └── sd_logger.h
│
├── www/
│   ├── app.js
│   └── index.html
│
├── .gitattributes
├── .gitignore
├── diagram.json
├── platformio.ini
├── wokwi.toml
└── README.md
```

# Instalação e Configuração

## Softwares necessários
- Visual Studio Code  
- PlatformIO IDE  
- Python 3.10 ou superior  

## Hardware
- ESP32 DevKitC  
- Sensor piezoelétrico  
- Acelerômetro MPU6050  
- LCD 16x2  
- Módulo microSD  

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
