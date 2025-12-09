# Inteli - Instituto de Tecnologia e Liderança

<p align="center">
<a href="https://www.inteli.edu.br/"><img src="assets/inteli.png" width="40%"></a>
</p>

# RenaIOT  
## Skwid



## Integrantes
- https://www.linkedin.com/in/diegofigueiredos/
- https://www.linkedin.com/in/henrique-rodrigues-diniz-b7b011319/
- https://www.linkedin.com/in/breno-silva-566980350/
- https://www.linkedin.com/in/antonio-augusto-tavares-ribeiro-andré-613937345/
- https://www.linkedin.com/in/messias-olivindo/
- https://www.linkedin.com/in/reimar-filho/
- https://www.linkedin.com/in/yuriboczar/

## Professores

### Orientador
- https://www.linkedin.com/in/profclaudioandre/

### Instrutores
- https://www.linkedin.com/in/andregodoichiovato/
- https://www.linkedin.com/in/bruna-mayer/
- https://www.linkedin.com/in/rafael-jacomossi-6135b0a1/
- https://www.linkedin.com/in/anacristinadossantos/
- https://www.linkedin.com/in/geraldo-magela-severino-vasconcelos-22b1b220/


# Descrição do Projeto

O RenaIOT é um sistema IoT embarcado desenvolvido em parceria com a Renault do Brasil para coleta e análise de dados de Squeak and Rattle (vibrações estruturais) durante testes automotivos.

O dispositivo integra ESP32, sensor piezoelétrico, acelerômetro MPU6050, display LCD, botões e módulo microSD. Os dados são registrados em arquivos de texto e utilizados para análises técnicas e futuras aplicações com inteligência artificial.

# Demonstração
Adicionar link do vídeo da Sprint 5.(ainda nao temos )
link sprint (4): https://drive.google.com/file/d/1YmKzoxaPlwbD5TUxCxY1Zi98elRDYlsQ/view


# Estrutura de Pastas

RenaIOT  
├── assets/  
├── document/  
│   ├── outros/  
├── src/  
│   ├── firmware/  
│   ├── analysis/  
│   └── dashboard/  
└── README.md  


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
Link Manual: https://github.com/Inteli-College/2025-2B-T15-IN04-G04/blob/main/document/Manual%20de%20instruc%CC%A7a%CC%83o%20-%20G04.docx%20(1).pdf

# Funcionamento do Sistema

Fluxo operacional:

1. Ligar o dispositivo via USB.  
2. Selecionar pista no display.  
3. Pressionar o botão Gravar (LED acende).  
4. O sistema registra aceleração e vibração continuamente.  
5. Pressionar novamente o botão para salvar e parar a gravação.  
6. Arquivos gerados:

registro_001.txt  
registro_002.txt  
...  

7. Remover o microSD para análise.

Observação: operação totalmente offline durante testes.



# Histórico de Lançamentos

Versão 0.5.0 - XX/XX/2025  
Versão 0.4.0 - XX/XX/2025  
Versão 0.3.0 - XX/XX/2025  
Versão 0.2.0 - XX/XX/2025  
Versão 0.1.0 - 24/10/2025  


# Licença

Skwid – 2025  
Licenciado sob CC BY 4.0 International.  
Repositório oficial:  
https://github.com/Inteli-College/2025-2B-T15-IN04-G04
