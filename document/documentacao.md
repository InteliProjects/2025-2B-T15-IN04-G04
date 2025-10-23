# Documentação IoTDoc - Módulo 4 - Inteli

**_Os trechos em itálico servem apenas como guia para o preenchimento da seção. Por esse motivo, não devem fazer parte da documentação final_**

## Nome do Grupo

#### Nomes dos integrantes do grupo

<img src="../assets/inteli.png">

## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Conclusões e Recomendações](#c4)

[5. Referências](#c5)

<br>


# <a name="c1"></a>1. Introdução (sprint 1)

_Apresente de forma sucinta o parceiro de negócio, seu porte, local, área de atuação e posicionamento no mercado. Maiores detalhes deverão ser descritos na seção 4. Descreva resumidamente o problema a ser resolvido (sem ainda mencionar a solução)._

## 1.1 Objetivos

_Descreva os objetivos gerais e específicos do seu parceiro de negócios, sem entrar em méritos técnicos ou especificações de tecnologia. Aqui importa o objetivo em si, não os meios para se chegar até lá._

## 1.2 Proposta da solução

_Descreva resumidamente sua proposta de solução (em alto nível) e como essa solução pretende resolver o problema, atendendo os objetivos listados na seção anterior._

## 1.3 Justificativa

_Faça uma breve defesa de sua proposta de solução, escreva sobre seus potenciais, seus benefícios e como ela se diferencia._

# <a name="c2"></a>2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# <a name="c3"></a>3. Desenvolvimento e Resultados 

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)	

_O aluno deve fornecer informações sobre a concorrência (mínimo 3 competidores - 1 parágrafo; modelo de negócio - 1 parágrafo, e tendências - 1 parágrafo). Considere o setor do parceiro. Por exemplo, se o parceiro for a Rede Gazeta, o setor de Televisão.<br>
<br>
A análise de 5 forças deve ser feita considerando também o parceiro, o aluno deve preencher o template disponibilizado. No link a seguir há indicações de como avaliar as 5 forças: https://rockcontent.com/br/blog/5-forcas-de-porter/_

### 3.1.2. Análise SWOT (sprint 1)	

_A entrega deve ser realizada no formato de quadrante (template), semelhante ao template disponibilizado. Em forças e fraquezas considerar aspectos internos e em oportunidades e ameaças, aspectos externos. Essa análise deve ser feita com relação ao parceiro, por exemplo a Rede Gazeta._   

### 3.1.3. Descrição da Solução a ser Desenvolvida (sprint 1)	

#### 3.1.3.1 Qual é o problema a ser resolvido

#### 3.1.3.2 Qual a solução proposta (visão de negócios)

#### 3.1.3.3 Como a solução proposta deverá ser utilizada

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar
	
### 3.1.4. Value Proposition Canvas (sprint 1)	


&emsp; O Canvas de Proposta de Valor é uma ferramenta visual que ajuda a alinhar, de forma prática e objetiva, o que uma solução oferece com o que o cliente realmente precisa. Desenvolvido por Alexander Osterwalder, Yves Pigneur e Alan Smith, ele organiza a análise em dois blocos complementares: o Perfil do Cliente e o Mapa de Valor, visando o "encaixe" entre oferta e demanda.

<div align="center">

  <sub>Figura : Canvas Proposta de valor </sub>

  <img src="../assets/canvas.png">

  <sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

#### **Perfil do Cliente:**

##### **Tarefas do Cliente**

* Engenheiros de simulação (CAE) e Squeak and Rattle (S\&R) precisam **coletar dados dinâmicos** (Aceleração x Tempo e Força x Tempo) em diferentes perfis de pista para:

* Alimentar e validar modelos de simulação "e-line".  
* Identificar e quantificar a severidade das excitações veiculares em condições de rodagem real.  
* Estabelecer uma metodologia padronizada de aquisição de sinais.

##### **Dores**

* A análise do tipo “e-line” exige sinais de entrada precisos (deslocamento/força x tempo), mas é **difícil obter esses sinais de forma padronizada** e representativa para diversas pistas.  
* A **aquisição de dados é manual** e exige a integração e tratamento de informações coletadas por diferentes equipamentos de teste, resultando em esforço excessivo e risco de inconsistência.  
* **Falta uma base de dados** organizada, consistente e rastreável para análises comparativas e futuras aplicações de Inteligência Artificial em S\&R.

##### **Ganhos**

* Alcançar **maior precisão e confiabilidade** nas análises de S\&R e simulações "e-line" executadas nos projetos Renault.  
* Criar um **sinal de entrada genérico** e robusto para S\&R, baseado em dados de rodagem real.  
* **Reduzir o tempo** gasto na preparação e tratamento de dados para alimentar os modelos de simulação.  
* Gerar uma base de dados que **suporte a futura criação de metodologias** de IA para classificação e interpretação automatizada de sinais de S\&R.

#### **Mapa de Valor:**

##### **Produtos e Serviços**

* **Protótipo Operacional IoT Embarcado:** Hardware (Arduino/equivalente) integrado a sensores (piezoelétricos e acelerômetros) para coleta de dados A x t e F x t em tempo real.  
* **Transmissão de Dados:** Módulo de comunicação que envia os sinais coletados via protocolo MQTT.  
* **Plataforma de Armazenamento:** Estrutura básica de banco de dados para armazenamento e visualização dos sinais.  
* **Entregáveis de Documentação:** Manuais técnicos da arquitetura, metodologia de aquisição, e protocolo de transmissão.

##### **Aliviam as Dores**

* O sistema realiza a **aquisição automatizada e padronizada** dos sinais dinâmicos durante os ensaios, reduzindo drasticamente as checagens manuais e a variabilidade.  
* A transmissão via MQTT e o armazenamento centralizado **eliminam a necessidade de juntar dados** de múltiplas fontes e garantem a rastreabilidade e integridade da base.  
* O protótipo permite a **validação em condições reais de rodagem** (MVP), garantindo que os sinais adquiridos sejam representativos das diferentes excitações da pista.

##### **Criadores de Ganho**

* Fornece **sinais dinâmicos robustos (A x t e F x t)** para alimentar as simulações "e-line", consolidando informações quantitativas (espectros de frequência e indicadores de criticidade).  
* Gera uma **base de dados consistente** que é o insumo principal para o desenvolvimento futuro de um sinal de entrada genérico para o S\&R.  
* O resultado é um **sistema escalável e reprodutível**, criando a base tecnológica necessária para futuras expansões com IA e automação da classificação dos ruídos.    

### 3.1.5. Matriz de Riscos (sprint 1)	

_A Matriz de Risco deve ser desenhada considerando o projeto que os alunos estão criando. Deve ser entregue no template disponível no drive da turma. Os alunos devem enumerar os riscos, distribuí-los na matriz e justificar suas decisões._     

### 3.1.6. Política de Privacidade de acordo com a LGPD (sprint 1)	

_A Política de privacidade para o projeto de acordo com a LGPD deve ser escrita considerando o projeto que os alunos estão criando. Os pontos a seguir precisam ser apresentados. O aluno pode utilizar  o Gerador de Política de Privacidade (https://www.nuvemshop.com.br/ferramentas/gerador-politica-de-privacidade), criado pela Nuvemshop e, de acordo com a empresa, já adaptado a LGPD para ter uma prévia e ajustar de acordo com o seu projeto._

#### 3.1.6.1 Informações gerais sobre a empresa / organização

#### 3.1.6.2 Informações sobre o tratamento de dados

#### 3.1.6.3 Quais são os dados coletados

#### 3.1.6.4 Onde os dados são coletados 

#### 3.1.6.5 Para quais finalidades os dados serão utilizadas

#### 3.1.6.6 Onde os dados ficam armazenados 

#### 3.1.6.7 Qual o período de armazenamento dos dados (retenção)

#### 3.1.6.8 Uso de cookies e/ou tecnologias semelhantes

#### 3.1.6.9 Com quem esses dados são compartilhados (parceiros, fornecedores, subcontratados)

#### 3.1.6.10 Informações sobre medidas de segurança adotadas pela empresa

#### 3.1.6.11 Orientações sobre como a empresa/organização atende aos direitos dos usuários

#### 3.1.6.12 Informações sobre como o titular de dados pode solicitar e exercer os seus direitos

#### 3.1.6.13 Informações de contato do Data Protection Officer (DPO) ou encarregado de proteção de dados da organização


### 3.1.7. Bill of Material (BOM) (sprint 1)
_BOM (Bill of Material) pode ser definido como uma lista completa de materiais, que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Deve-se preencher o template fornecido.




## 3.2. Domínio de Fundamentos de Experiência de Usuário 

### 3.2.1. Personas (sprint 1)	

_Coloque aqui suas Personas:_
- _Representação fictícia do público-alvo._
- _Baseada em dados reais e pesquisas._
- _Humaniza o público, facilitando decisões centradas no usuário._
- _Trabalhar na criação de pelo menos uma Persona_

### 3.2.2. Jornada do Usuário e Storyboard (sprint 2)	

_Coloque aqui seu Mapa de Jornada do Usuário:_
- _Ferramenta visual da sequência de interações do usuário._
- _Retrata sentimentos, obstáculos e satisfação ao longo de um processo._
- _Identifica oportunidades de melhoria na experiência._
- _Fazer pelo menos um mapa de jornada do usuário_

_Coloque aqui seu Storyboard:_
- _Ilustração sequencial da interação do usuário com a solução._
- _Enfatiza fluxo, interações e narrativa visual._
- _Destaca pontos de atrito ou oportunidades na experiência._
- _Criar ao menos um storyboard._

## 3.3. Solução Técnica	

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais (sprint 1)	

&emsp; Conforme o Tribunal Regional do Trabalho da 9ª Região, um requisito funcional pode ser entendido como a definição documentada de uma funcionalidade ou comportamento que o sistema deve atender. Esse conceito estabelece o que precisa ser desenvolvido e fornece um foco claro para a equipe responsável pelo projeto.

&emsp; Dessa forma, os requisitos funcionais consideram as necessidades do usuário, as exigências do negócio e os objetivos da empresa, garantindo que o sistema entregue as funcionalidades essenciais de forma eficaz. No contexto deste projeto, os requisitos funcionais foram definidos para permitir a aquisição de dados de sensores piezoelétricos e acelerômetros, sua transmissão via MQTT, armazenamento local, monitoramento em tempo real e análise por meio de relatórios e gráficos, assegurando rastreabilidade, integridade e gestão dos dispositivos conectados.

&emsp; Para garantir que cada requisito funcional seja implementado de acordo com as regras de negócio, cada RF está acompanhado de sua respectiva RN, detalhando restrições ou critérios específicos para seu correto funcionamento. Esses requisitos foram evoluindo ao longo do desenvolvimento do projeto, de forma a priorizar funcionalidades essenciais (MVP) e permitir expansão futura, alinhando-se com as necessidades do parceiro e a visão estratégica do projeto.

| RF | Descrição (Requisito Funcional) | RN (Regra de Negócio) |
| ----- | ----- | ----- |
| **RF01** | O sistema deve realizar aquisição de dados de sensores piezoelétricos e acelerômetros em tempo real. | **RN01:** A taxa de amostragem deve ser suficiente para capturar sinais dinâmicos relevantes de Squeak and Rattle (mínimo 1 kHz). |
| **RF02** | O sistema embarcado deve armazenar temporariamente os dados coletados em memória local (ex: SD card) antes da transmissão. | **RN02:** Em caso de falha na comunicação IoT, os dados devem ser preservados localmente até o reestabelecimento da conexão. |
| **RF03** | O sistema deve transmitir os dados coletados via protocolo MQTT para a plataforma. | **RN03:** A comunicação deve seguir o padrão MQTT, com autenticação e integridade dos pacotes. |
| **RF04** | O sistema deve permitir monitoramento em tempo real das medições através da plataforma de visualização. | **RN04:** A plataforma deve atualizar os dados em intervalos de até 1 segundo. |
| **RF05** | O sistema deve gerar e armazenar automaticamente uma base de dados de medições (A x t e F x t), organizada por teste e perfil de pista. | **RN05:** Cada sessão de teste deve conter metadados obrigatórios (data, local, tipo de pista, veículo e sensor). |
| **RF06** | O sistema deve permitir a seleção do tipo de teste e perfil de pista antes do início da aquisição. | **RN06:** Alterações de parâmetros só podem ser feitas antes do início do teste e por usuários autorizados do dispositivo. |
| **RF07** | O sistema deve validar e registrar os dados recebidos garantindo sua integridade e rastreabilidade. | **RN07:** Todo dado armazenado deve conter checksum ou assinatura digital. |
| **RF08** | A plataforma deve permitir a exportação dos dados para análise externa. | **RN08:** A exportação de dados só pode ser realizada durante a sessão ativa do sistema embarcado, utilizando dispositivos previamente autorizados (sem necessidade de cadastro de usuários). |
| **RF09** | O sistema deve apresentar relatórios e gráficos básicos de aceleração e força ao longo do tempo. | **RN09:** As visualizações devem exibir unidades padronizadas (m/s² e N). |
| **RF10** | O sistema deve registrar logs de operação (início/fim de teste, erros, falhas de conexão). | **RN10:** Logs devem ser mantidos por no mínimo 6 meses. |
| **RF11** | O sistema deve permitir a configuração remota de parâmetros de aquisição (faixa de leitura, frequência, tipo de pista). | **RN11:** Alterações de parâmetros só podem ser feitas antes do início do teste. |
| **RF12** | O sistema deve ser compatível com diferentes sensores piezoelétricos e acelerômetros comerciais. | **RN12:** O sistema deve seguir padrões elétricos e de comunicação compatíveis com sensores comerciais. |
| **RF13** | O sistema deve permitir identificação única de cada dispositivo conectado à plataforma. | **RN13:** Cada dispositivo deve possuir uma chave única de identificação para comunicação segura e rastreável via MQTT. |
| **RF14** | O sistema deve permitir a definição e gerenciamento de devices dentro da plataforma. | **RN14:** O usuário deve conseguir cadastrar, renomear e desativar devices na plataforma de forma intuitiva e segura. |

### 3.3.2. Requisitos Não Funcionais (sprint 2)	

_Descreva quais são os requisitos não funcionais e sua relação com aspectos de qualidade seguindo a norma ISO25010 (visão de aspectos de qualidade). Evolua estes requisitos conforme o desenvolvimento do projeto._

| **RNF#** | **Descrição** | **Aspecto de qualidade** | 
|----------|----------|----------|
|RNF01|Ex. O painel dashboard deve estar disponível 99% do tempo|Ex. Disponibilidade|
|RNF02|Preencha aqui seus requisitos|Preencha aqui o aspecto de qualidade|

### 3.3.3. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: (coloque aqui o link do vídeo)_

_Descreva a arquitetura técnica da solução de forma detalhada (visão de arquitetura).

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais.

O diagrama de arquitetura deve:_
- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros_


### 3.3.4. Arquitetura do Protótipo(sprint 4)	

_Vídeo de explicação sobre a arquitetura do protótipo físico: (coloque aqui o link do vídeo)_

_Descreva as tecnologias utilizadas de forma detalhada (visão de tecnologia).

Descreva a arquitetura usando um diagrama de blocos similar à visão anterior, porém especificando as tecnologias utilizadas. O diagrama de arquitetura deve:_
- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros._
_Faça uma tabela dos possíveis componentes utilizados. Todos os componentes devem estar presentes na arquitetura._

| **Componente** | **Descrição** | **Tipo** | 
|----------|----------|----------|
|E.g. ESP32 WROOM 32 Devkit|E.g. Trata-se de um microcontrolador amplamente usado na indústria e em projetos educacionais, que possui interfaces mais amigáveis para conexão de componentes diversos...|E.g. Microcontrolador|
|E.g. sensor XPTO|E.g. Este sensor mede o sinal de XYZ em unidades q/s, e possui tolerância de abcd...|E.g. Sensor|

### 3.3.5. Arquitetura Refinada da Solução (sprint 5)	

_Descreva a revisão da arquitetura técnica da solução de forma detalhada (visão de arquitetura). <br>

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais. <br>

A revisão deverá incluir comentários sobre cada ponto levantado, mostrando como os ajustes foram realizados, além da descrição da arquitetura revisada._


## 3.4. Resultados	

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

_Preencha aqui o link para o protótipo inicial no Wokwi_

_Abaixo você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema no simulador. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do simulador e descreva os testes realizados para ilustrar o funcionamento do protótipo simulado. A tabela a seguir serve como exemplo._

**#** | **Bloco** | **Componente de entrada** | **Leitura da entrada** | **Componente de saída** | **Leitura da saída** | **Descrição**
|----------|----------|----------|----------|----------|----------|----------|
|01|ex. medidor de umidade relativa do ar|ex. “sensor de umidade XPTO”| < 100 | ex. led amarelo | piscante em intervalo de 1s | quando a umidade está baixa, o led amarelo pisca

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)	

_Aqui você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema físico. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

**#** | **Descrição** | **Pré-condição** | **Procedimento de teste** | **Pós-condição/Resultado esperado** | **Observações** (opcional)
|----------|----------|----------|----------|----------|----------|
|01|ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado.| ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)	

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

**#** | **Configuração do ambiente** | **Ação do usuário** | **Resposta esperada do sistema** 
|----------|----------|----------|----------|
|01|ex. precisa de um computador conectado na interface, dois ou mais dispositivos que simulem o posicionamento de um item X no espaço físico etc. | ex. usuário logado busca a localização do item X, que está ativo e operando normalmente | ex. interface do sistema acessa os dados da última localização registrada do item X e apresenta, constando local e horário de última atualização | 

### 3.4.4. Protótipo Físico do Projeto (online) (sprint 4)	

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
**Desta vez, utilize diagramas de sequência UML para descrever os fluxos de teste do sistema.** <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

### 3.4.5. Protótipo Final do Projeto (sprint 5)	

_Registre as situações de uso do sistema revisadas utilizando a modelagem UML para descrever os fluxos de teste. <br>
Também inclua figuras da versão final do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

## <a name="c4"></a>4. Conclusões e Recomendações

_Escreva, de forma resumida, sobre os principais resultados do seu projeto e faça recomendações formais ao seu parceiro de projeto em relação ao uso dessa solução. Você pode aproveitar este espaço para comentar sobre possíveis materiais extras._

## <a name="c5"></a>5. Referências


OSTERWALDER, Alexander; PIGNEUR, Yves; SMITH, Alan. Value proposition design: how to create products and services customers want. Hoboken, NJ: John Wiley & Sons, 2014\.
