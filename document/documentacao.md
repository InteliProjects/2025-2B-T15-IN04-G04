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

&emsp;A Renault do Brasil é uma das principais montadoras da América Latina. A empresa têm alta relevância no mercado automobilístico, localizada em São José dos Pinhais, desde 1998, tem como destaques a inovação em tecnologia e o desenvolvimento em mobilidade elétrica.
O problema a ser solucionado pela equipe é a identificação e processamento de dados Squeak and Rattle–ruído dos componentes e interiores automotivos. Atualmente, a análise depende do comportamento das peças quando estão em movimento ao longo de um período ou o impacto delas com o solo ou outros componentes ao longo do tempo, o que acaba não contemplando todas as condições reais de rodagem. É essencial explorar o desempenho em diferentes tipos de pistas para que os dados coletados representem melhor a performance do veículo.

## 1.1 Objetivos

&emsp;O objetivo fundamental da Renault do Brasil é o desenvolvimento de um sistema capaz de coletar, armazenar e expor dados de aceleração e força em veículos durante os testes, formando uma base de dados para estudos de Squeak and Rattle.

### 1.1.1 Objetivos Específicos:

- **Automatização da coleta de dados:** Ao implementar sensores e o sistema IoT, a coleta de dados se torna automática, contínua e precisa–em diferentes tipos de solo.
- **Melhoria da precisão das análises Squeak and Rattle:** Com dados completos e realistas, os engenheiros da Renault conseguirão simular ambientes de teste de maneira mais fiel à realidade, identificando com mais facilidade a presença de ruídos e como reduzi-los.

&emsp;Tais objetivos alinham-se à inovação tecnológica, eficácia e qualidade que a Renault do Brasil busca com a prototipagem do projeto.

## 1.2 Proposta da solução

&emsp;Nossa proposta consiste no desenvolvimento de um sistema IoT embarcado para monitoramento contínuo de sinais dinâmicos em veículos da Renault, com foco nos testes de Squeak and Rattle. O sistema é projetado para coletar dados em tempo real de aceleração e força em diferentes perfis de pista, utilizando sensores piezoelétricos e acelerômetros conectados a um microcontrolador. Esses dados serão transmitidos via protocolo MQTT para a plataforma Ubidots, onde serão armazenados e organizados em uma base de dados acessível para análises posteriores.

&emsp;A principal vantagem da solução é permitir a geração automatizada de sinais de entrada para testes e-line, com maior precisão e padronização. Isso reduzirá o tempo de análise, aumentará a confiabilidade dos dados e facilitará a integração com metodologias de simulação e inteligência artificial. Com a adoção desse sistema, espera-se uma melhoria significativa na eficiência dos processos de validação da Renault, com menor dependência de medições manuais e maior rastreabilidade dos dados coletados.

## 1.3 Justificativa

&emsp;A solução proposta visa resolver a ausência de um sistema padronizado e automatizado para aquisição de dados de squeak and rattle em veículos durante os testes. Ao integrar sensores a um sistema embarcado com conectividade IoT, será possível monitorar variáveis críticas como aceleração e força em tempo real, transmitindo os dados para a plataforma Ubidots. Isso permitirá a detecção antecipada de padrões de ruído, a construção de sinais genéricos para simulações e a redução de tempo e custo nos processos de análise. O sistema também se destaca por sua modularidade e baixo custo, podendo ser facilmente instalado em diferentes veículos e adaptado a múltiplos cenários de teste.

# <a name="c2"></a>2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# <a name="c3"></a>3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)

O setor automotivo brasileiro é marcado por alta competitividade, rápidas transformações tecnológicas e crescente demanda por soluções sustentáveis. Nesse cenário, a Renault do Brasil busca consolidar sua presença e elevar participação em segmentos de maior valor agregado, como SUVs compactos e veículos eletrificados. Inovação, eficiência operacional e capacidade de adaptação às tendências globais são fatores determinantes para a competitividade da marca no país.

### Concorrência

A Renault do Brasil enfrenta rivalidade alta no segmento de veículos de passeio e SUVs compactos; a competição ocorre por preço, design, rede de pós‑venda, financiamento e digitalização da jornada de compra.

- **Volkswagen:** forte em volume e portfólio de SUVs compactos (ex.: Nivus; futuro Tera) que disputam diretamente com lançamentos da Renault.
- **Fiat (Stellantis):** presença massiva em compactos e SUVs com estratégias de preço agressivas e grande capilaridade de rede.
- **Chevrolet (GM):** concorrência em segmentos populares e médios; aposta em SUVs e custos competitivos.
- **Jeep (Stellantis):** forte posicionamento em SUVs e apelo de marca que pressiona margens nas categorias superiores.
- **Montadoras chinesas (varias):** entrada crescente especialmente em EVs e modelos de custo-competitivo, elevando a pressão por preço e variedade.

### Modelo de Negócio

O modelo da Renault do Brasil é centrado na produção local e exportação (Complexo Ayrton Senna) de veículos de passeio, utilitários e SUVs, complementado por vendas por concessionárias, financiamento e serviços pós‑venda; há foco em eletrificação E‑Tech e ganho de escala por meio de parcerias estratégicas, incluindo a aliança com a Geely para ampliar portfólio e tecnologia.

### Tendências

- **Digitalização da jornada de compra:** vendas online, personalização, realidade aumentada e test drives virtuais.
- **Crescimento da mobilidade elétrica:** aumento da frota eletrificada e maior demanda por infraestrutura de recarga.
- **Avanços em IA, IoT e automação veicular:** novos serviços e modelos de negócio baseados em dados.
- **Transição energética e ESG:** foco em eficiência energética, redução de emissões e alinhamento com metas de consumo e produção sustentáveis.

### Análise das 5 Forças de Porter Setor Automotivo Brasileiro

&emsp; Segundo Porter (1980), o modelo das Cinco Forças é uma estrutura de análise competitiva que permite compreender a atratividade de um setor e o nível de rivalidade existente entre as empresas. Essa ferramenta examina cinco dimensões **(ameaça de novos entrantes, poder de barganha dos fornecedores, poder de barganha dos clientes, ameaça de produtos substitutos e rivalidade entre concorrentes)** com o objetivo de identificar as pressões externas que moldam a rentabilidade e as estratégias de mercado.

<div align="center">

  <sub>Figura 1 - 5 forças de Porter </sub>

  <img src="../assets/fPorter.png">

<sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

### 3.1.2. Análise SWOT

&emsp; Segundo Rother e Shook (2012), a Análise SWOT é uma ferramenta de planejamento estratégico que organiza visualmente as forças, fraquezas, oportunidades e ameaças de uma organização. Seu propósito é apoiar a avaliação do ambiente interno e externo, oferecendo uma base sólida para decisões mais assertivas e alinhadas à realidade do mercado.

<div align="center">

  <sub>Figura 2 - Análise SWOT </sub>

  <img src="../assets/swot.png">

<sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

#### Aspectos internos

##### Forças (Strengths)

- Posição pioneira e ator significativo no segmento de veículos elétricos (como o Kwid E-Tech) e foco em neutralidade de carbono.
- Opera um Complexo Industrial robusto (PR) que é um hub exportador (mais de 1 milhão de veículos exportados), destinando cerca de 30% da produção para a América Latina.
- Reconhecida pelo Fórum Econômico Mundial e implementa soluções avançadas, como o Metaverso Industrial, IA e IoT na produção.
- Forte compromisso com práticas ESG (relatórios GRI, certificação Lixo Zero) e reconhecimento consistente pela satisfação do cliente (Selo RA1000).

##### Fraquezas (Weaknesses)

- Linha de produtos criticada por ser envelhecida e por ter lacunas (como a provável aposentadoria do Stepway), limitando a competitividade.
- Histórico recente de recalls (Kwid e Duster) e insatisfação reportada entre os concessionários, que pode impactar a rede de vendas.
- Metas de margem operacional revisadas para baixo (para cerca de 6,5%) devido ao cenário desafiador e planos de corte de empregos globalmente para redução de custos.
- Falta de dados específicos sobre laboratórios ou equipamentos dedicados localmente para P&D e aquisição de dados físicos (contexto relevante para o Projeto IoT).

#### Aspectos externos

##### Oportunidades (Opportunities)

- Crescimento da demanda por EVs no Brasil (projeção de superar 200 mil unidades em 2025) e alinhamento com o ODS 12 (consumo sustentável).
- Parcerias com empresas de tecnologia (Google Cloud, Atos) para acelerar a Indústria 4.0 e joint venture com a Geely para veículos de baixa/zero emissão.
- O mercado automotivo da América do Sul está projetado para atingir US$ 36,90 bilhões até 2029, oferecendo potencial para o hub exportador da Renault.
- O Programa MOVER oferece incentivos fiscais para eficiência energética, segurança e P&D no setor automotivo brasileiro, favorecendo o investimento em inovação.

##### Ameaças (Threats)

- O setor é altamente competitivo e a entrada de montadoras chinesas (especialmente em EVs) representa uma "ameaça real" e aumenta a pressão sobre o mercado.
- O poder dos fornecedores é significativo, especialmente para componentes críticos (como baterias para EVs, dominadas por players globais como a CATL, e semicondutores).
- A dependência de mercados regionais torna os ganhos vulneráveis à desvalorização cambial em mercados emergentes.
- O aumento gradual dos impostos de importação para veículos elétricos e híbridos pode afetar a estratégia de portfólio e precificação da empresa.

### 3.1.3. Descrição da Solução a ser Desenvolvida (sprint 1)

#### 3.1.3.1 Qual é o problema a ser resolvido
&emsp;A Renault enfrenta dificuldades na coleta padronizada de sinais dinâmicos (aceleração e força) durante testes de rodagem, o que limita a precisão das análises e-line e dificulta a identificação de causas de ruídos do tipo squeak and rattle. A ausência de um sistema automatizado gera dependência de medições manuais, baixa rastreabilidade e limitações na reprodutibilidade dos dados.

#### 3.1.3.2 Qual a solução proposta (visão de negócios)
&emsp;A proposta envolve o desenvolvimento de um dispositivo IoT embarcado de baixo custo, capaz de coletar dados de sensores em tempo real e transmiti-los via MQTT para a plataforma Ubidots. O sistema permitirá a geração de uma base de dados estruturada, com informações confiáveis e organizadas para análises técnicas e simulações futuras. Do ponto de vista de negócio, isso representa ganho de eficiência, redução de custos operacionais e criação de um ativo de dados reutilizável para projetos futuros.

#### 3.1.3.3 Como a solução proposta deverá ser utilizada
&emsp;O sistema será instalado em um veículo de teste, com sensores conectados a um microcontrolador embarcado. Durante os ensaios, os dados de aceleração e força serão coletados continuamente, processados localmente e enviados via MQTT para a Ubidots. A plataforma armazenará os dados, gerará relatórios e permitirá visualizações em tempo real.

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta
  - Redução de custos operacionais com menor necessidade de medições manuais
  - Aumento da eficiência nas análises de Squeak and Rattle
  - Maior disponibilidade de dados confiáveis para simulações e IA
  - Padronização e rastreabilidade dos ensaios
  - Melhoria na tomada de decisão técnica com base em dados reais
  - Facilidade de replicação e escalabilidade para outros projetos

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar
&emsp;O sucesso será medido pela capacidade do sistema de coletar e transmitir dados com alta integridade, gerar uma base de dados com sessões válidas em diferentes perfis de pista, e permitir a análise técnica dos sinais com qualidade suficiente para uso em simulações.

Indicadores principais:
  - Taxa de integridade de frames MQTT
  - Latência média de transmissão
  - Satisfação da equipe técnica da Renault
  - Utilização dos dados em relatórios e simulações CAE

Esses indicadores serão monitorados por logs automáticos e validações em campo, garantindo que a solução atenda aos requisitos técnicos e operacionais definidos no projeto.

### 3.1.4. Value Proposition Canvas (sprint 1)

&emsp; O Canvas de Proposta de Valor é uma ferramenta visual que ajuda a alinhar, de forma prática e objetiva, o que uma solução oferece com o que o cliente realmente precisa. Desenvolvido por Alexander Osterwalder, Yves Pigneur e Alan Smith, ele organiza a análise em dois blocos complementares: o Perfil do Cliente e o Mapa de Valor, visando o "encaixe" entre oferta e demanda.

<div align="center">

<sub>Figura 3 - Canvas Proposta de valor </sub>

  <img src="../assets/canvas.png">

<sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

#### **Perfil do Cliente:**

##### **Tarefas do Cliente**

- Engenheiros de simulação (CAE) e Squeak and Rattle (S\&R) precisam **coletar dados dinâmicos** (Aceleração x Tempo e Força x Tempo) em diferentes perfis de pista para:

- Alimentar e validar modelos de simulação "e-line".
- Identificar e quantificar a severidade das excitações veiculares em condições de rodagem real.
- Estabelecer uma metodologia padronizada de aquisição de sinais.

##### **Dores**

- A análise do tipo “e-line” exige sinais de entrada precisos (deslocamento/força x tempo), mas é **difícil obter esses sinais de forma padronizada** e representativa para diversas pistas.
- A **aquisição de dados é manual** e exige a integração e tratamento de informações coletadas por diferentes equipamentos de teste, resultando em esforço excessivo e risco de inconsistência.
- **Falta uma base de dados** organizada, consistente e rastreável para análises comparativas e futuras aplicações de Inteligência Artificial em S\&R.

##### **Ganhos**

- Alcançar **maior precisão e confiabilidade** nas análises de S\&R e simulações "e-line" executadas nos projetos Renault.
- Criar um **sinal de entrada genérico** e robusto para S\&R, baseado em dados de rodagem real.
- **Reduzir o tempo** gasto na preparação e tratamento de dados para alimentar os modelos de simulação.
- Gerar uma base de dados que **suporte a futura criação de metodologias** de IA para classificação e interpretação automatizada de sinais de S\&R.

#### **Mapa de Valor:**

##### **Produtos e Serviços**

- **Protótipo Operacional IoT Embarcado:** Hardware (Arduino/equivalente) integrado a sensores (piezoelétricos e acelerômetros) para coleta de dados A x t e F x t em tempo real.
- **Transmissão de Dados:** Módulo de comunicação que envia os sinais coletados via protocolo MQTT.
- **Plataforma de Armazenamento:** Estrutura básica de banco de dados para armazenamento e visualização dos sinais.
- **Entregáveis de Documentação:** Manuais técnicos da arquitetura, metodologia de aquisição, e protocolo de transmissão.

##### **Aliviam as Dores**

- O sistema realiza a **aquisição automatizada e padronizada** dos sinais dinâmicos durante os ensaios, reduzindo drasticamente as checagens manuais e a variabilidade.
- A transmissão via MQTT e o armazenamento centralizado **eliminam a necessidade de juntar dados** de múltiplas fontes e garantem a rastreabilidade e integridade da base.
- O protótipo permite a **validação em condições reais de rodagem** (MVP), garantindo que os sinais adquiridos sejam representativos das diferentes excitações da pista.

##### **Criadores de Ganho**

- Fornece **sinais dinâmicos robustos (A x t e F x t)** para alimentar as simulações "e-line", consolidando informações quantitativas (espectros de frequência e indicadores de criticidade).
- Gera uma **base de dados consistente** que é o insumo principal para o desenvolvimento futuro de um sinal de entrada genérico para o S\&R.
- O resultado é um **sistema escalável e reprodutível**, criando a base tecnológica necessária para futuras expansões com IA e automação da classificação dos ruídos.

## 3.1.5. Matriz de Riscos (Sprint 1)

&nbsp;&nbsp;&nbsp;A elaboração de uma matriz de riscos e oportunidades é uma etapa fundamental para o gerenciamento estratégico de projetos, pois permite antecipar possíveis ameaças e identificar oportunidades de crescimento ou ganho de eficiência. Segundo o _Project Management Institute_ (PMBOK® Guide, 2021), a gestão de riscos compreende processos sistemáticos de identificação, análise, planejamento de resposta e monitoramento contínuo, contribuindo para reduzir incertezas e potencializar o valor entregue.

&nbsp;&nbsp;&nbsp;No contexto do projeto **“Sistema IoT para Aquisição e Análise de Dados de Squeak and Rattle”**, desenvolvido em parceria com a **Renault do Brasil**, a matriz de riscos foi estruturada considerando fatores técnicos, operacionais e estratégicos que podem impactar a execução do MVP. A análise foi realizada com base na relação entre a probabilidade de ocorrência e o impacto no projeto, conforme ilustrado nas Figuras X (riscos) e Y (oportunidades).

<div align="center">
 <sub>Figura 4 - Matriz de Riscos</sub>

![Matriz de Riscos](../assets/riscos.jpg)

<sup>Fonte: Material produzido pelos autores (2025)</sup>

</div>

### Riscos Identificados

1. **Interferência de ruído ambiental**

   - Descrição: Ruídos externos podem comprometer a precisão dos dados coletados pelos sensores.
   - Impacto: Muito alto
   - Probabilidade: 70%
   - Plano de ação: Implementar filtragem de sinais e realizar testes em ambientes controlados.

2. **Perda de dados durante a coleta**

   - Descrição: Falhas na transmissão ou armazenamento podem causar perda parcial ou total dos dados.
   - Impacto: Muito alto
   - Probabilidade: 50%
   - Plano de ação: Utilizar buffer local, redundância de rede e checagem automática de consistência.

3. **Não cumprir com os prazos**

   - Descrição: Atrasos nas entregas podem comprometer o cronograma e a integração de etapas.
   - Impacto: Alto
   - Probabilidade: 30%
   - Plano de ação: Reforçar comunicação interna, estabelecer marcos intermediários e acompanhamento semanal.

4. **Falha na aquisição de dados dos sensores**

   - Descrição: Problemas técnicos em sensores podem prejudicar a qualidade e continuidade da coleta.
   - Impacto: Moderado
   - Probabilidade: 30%
   - Plano de ação: Testes prévios, equipamentos reserva e logs de contingência.

5. **Condições de pista inadequadas**
   - Descrição: Fatores climáticos ou estruturais da pista podem afetar os testes e gerar ruídos adicionais.
   - Impacto: Alto
   - Probabilidade: 50%
   - Plano de ação: Verificar condições climáticas e infraestrutura antes de cada teste, prever datas alternativas.

<div align="center">
 <sub>Figura 5 - Matriz de Oportunidades</sub>

![Matriz de Oportunidades](../assets/oportunidades.jpg)

<sup>Fonte: Material produzido pelos autores (2025)</sup>

</div>

### Oportunidades Identificadas

1. **Trabalhar junto à Renault**

   - Descrição: Contato direto com uma grande empresa do setor automotivo, fortalecendo networking e experiência prática.
   - Impacto: Muito alto
   - Probabilidade: 90%
   - Plano de ação: Manter comunicação ativa com a equipe parceira e buscar alinhamento contínuo.

2. **Geração de base de dados para futuros modelos de IA**

   - Descrição: Dados coletados poderão ser utilizados para treinar modelos futuros, ampliando o valor do projeto.
   - Impacto: Muito alto
   - Probabilidade: 70%
   - Plano de ação: Padronizar a coleta e armazenar dados com metadados ricos para aplicações futuras.

3. **Capacitação em IoT e dados**

   - Descrição: Desenvolvimento de habilidades técnicas práticas com sensores e análise de dados.
   - Impacto: Alto
   - Probabilidade: 50%
   - Plano de ação: Promover experimentação prática e treinamentos técnicos.

4. **Escalabilidade para outros segmentos automotivos**

   - Descrição: A arquitetura da solução pode ser adaptada a outros contextos automotivos além do piloto atual.
   - Impacto: Alto
   - Probabilidade: 30%
   - Plano de ação: Documentar e modularizar a solução para permitir expansão.

5. **Integração com plataformas da Renault**
   - Descrição: Alinhar a solução com sistemas internos da Renault pode facilitar futuras implementações industriais.
   - Impacto: Muito alto
   - Probabilidade: 50%
   - Plano de ação: Desenvolver comunicação compatível com padrões de integração já utilizados.

### Considerações Finais

&nbsp;&nbsp;&nbsp;A análise evidencia que os riscos críticos estão principalmente relacionados à interferência de ruído e à confiabilidade na coleta de dados, que impactam diretamente a integridade dos testes e a precisão do sistema. Em contrapartida, as oportunidades se concentram no fortalecimento da parceria com a Renault, no desenvolvimento técnico da equipe e na escalabilidade futura da solução.

&nbsp;&nbsp;&nbsp;O monitoramento contínuo dessas variáveis permitirá que a equipe antecipe problemas, execute ações de mitigação com agilidade e maximize os benefícios estratégicos e operacionais do projeto.

### 3.1.6. Política de Privacidade de acordo com a LGPD (sprint 1)

&emsp; A política de privacidade é um documento com o objetivo de apresentar de forma clara e transparente, como ocorre a coleta, o armazenamento e a segurança dos dados sensíveis usados durante o projeto.

&emsp; Segundo a Lei Geral de Proteção dos Dados (LGPD, 2018), no Brasil, os princípios de finalidade, necessidade, transparência e segurança devem está explícitos em todo processo de tratamento dos dados pessoais em meio físico e digital.

#### 3.1.6.1 Informações gerais sobre a empresa / organização

&emsp; Esta política é aplicada ao projeto, desenvolvida pelo grupo Skwid, composto por alunos do Inteli - Instituto de Tecnologia e Liderança, em parceria com a empresa automobilística Renault e a faculdade Inteli. O projeto compreende a criação de um sistema de monitoramento IoT com o objetivo de analisar as vibrações e ruídos (Squeak and Rattle) em automóveis durante os testes de qualidade, por meio da aferição das métricas de aceleração e força.

#### 3.1.6.2 Informações sobre o tratamento de dados

&emsp; A finalidade do tratamento é adquirir os dados relacionados aos chocalhos e vibrações do automóvel, para analisar em quais situações externas e internas elas ocorrem. Com o objetivo de melhorar os processos de teste e validação dos componentes automotivos.

#### 3.1.6.3 Quais são os dados coletados

&emsp; Durante os testes, são obtidas informações não pessoais relacionadas às condições do veiculo e do local onde o teste está sendo executado, incluindo os dados de aceleração e força aferida pelos sensores junto com a velocidade e tipo da pista.

&emsp; Destaca-se que os dados dos operadores, usuários finais, motoristas de teste ou qualquer outra pessoa envolvida no projeto não serão tratados. Caso haja alguma coleta específica dessas informações, eles serão anonimizados antes de serem armazenados.

#### 3.1.6.4 Onde os dados são coletados

&emsp; Os dados mencionados serão coletados de sensores instalados no automóvel, durante a realização dos testes, podendo ser realizados em diferentes pistas. Em relação ao posicionamento dos sensores, eles poderão ser colocados em diferentes locais do carro, interno ou externo, com o objetivo de estarem próximos ao local que gera os ruídos ou chocalhos do carro.

#### 3.1.6.5 Para quais finalidades os dados serão utilizadas

&emsp; Os dados serão utilizados com a finalidade de iniciar a criação de uma base de dados inicial, para melhorar os testes de Squeak and Rattle; desenvolver o mínimo produto viável de um sistema IoT, para monitorar dos dados de velocidade e força obtidos durante o teste dos veículos; além de servir como base para melhorar as avaliações dos carros da Renault.

#### 3.1.6.6 Onde os dados ficam armazenados

&emsp; Os dados ficarão armazenados em um banco de dados definidos pela Renault ou Inteli, sendo de escolha da instituições os aspectos técnicos, relacionado a natureza relacional ou não relaciona, além da definição do local de hospedagem na AWS ou Supabase. Vale ressaltar, que o grupo se responsabiliza em garantir a devida segurança das ferramentas que serão utilizadas, permitindo o acesso somente aos integrantes da equipe de desenvolvimento, professores do Inteli e representantes da Renault.

#### 3.1.6.7 Qual o período de armazenamento dos dados (retenção)

&emsp; Os dados serão armazenados apenas durante o período de desenvolvimento e validação do projeto, relacionado ao período entre outubro e dezembro de 2025. Após esse período, os dados poderão ser passados à Renault ou ao Inteli para continuar a pesquisa, de acordo com as diretrizes das empresas parceiras.

#### 3.1.6.8 Uso de cookies e/ou tecnologias semelhantes

&emsp; O projeto não utiliza cookies, devido a sua natureza de ser um sistema IoT. No entanto, serviços de hospedagem podem utilizar cookies ou tecnologias semelhantes para autenticação e segurança, conforme as políticas de privacidade da empresa.

#### 3.1.6.9 Com quem esses dados são compartilhados (parceiros, fornecedores, subcontratados)

&emsp; Os dados coletados serão compartilhados exclusivamente com os integrantes da equipe Skwid, os desenvolvedores do projeto; a Renault do Brasil, empresa parceira; e o Inteli, a instituição acadêmica responsável pela definição do projeto acadêmico.

#### 3.1.6.10 Informações sobre medidas de segurança adotadas pela empresa

&emsp; Para garantir a confidencialidade das informações, serão utilizados os protocolos de transmissão segura via MQTT, controle de acesso de restrito, monitoramento dos eventos do sistema, além de garantir a devida segurança em ambientes com políticas de backup e proteção de dados.

#### 3.1.6.11 Orientações sobre como a empresa/organização atende aos direitos dos usuários

&emsp; O projeto respeita os direitos definidos nos artigos 17 a 22 da LGPD, em relação a confirmação e acesso aos dados, correção ou exclusão dos dados pessoais tratados, limitação ou oposição ao tratamento e portabilidade dos dados quando necessário.

#### 3.1.6.12 Informações sobre como o titular de dados pode solicitar e exercer os seus direitos

&emsp; Os titulares que desejarem exercer seus direitos ou solicitar mais informações sobre o tratamento de dados por meio do e-mail institucional do representante da equipe sqkwid: henrique.diniz@sou.inteli.edu.br. Qualquer solicitação será analisada pela equipe junto ao DPO da instituição.

#### 3.1.6.13 Informações de contato do Data Protection Officer (DPO) ou encarregado de proteção de dados da organização

&emsp; O encarregado da proteção de dados, responsável por supervisionar as práticas de privacidade do projeto é:

- Nome: Messias Fernandes de Olivindo
- Email: messias.olivindo@sou.inteli.edu.br
- Responsabilidade: Garantir que a política de privacidade de projeto esteja de acordo com a LGPD, além de responder as solicitações dos titulares e autoridades competentes.

### 3.1.7. Bill of Material (BOM) (sprint 1)

&nbsp; &nbsp; &nbsp; &nbsp;Segundo a Tecnicon (2022), a Bill of Material (BOM), ou Lista de Materiais, pode ser definida como uma lista completa e estruturada que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Essa lista também pode ser chamada de estrutura de produto, lista de componentes de montagem ou receita de produção. A BOM abrange matérias-primas, conjuntos, subconjuntos, peças, componentes e as quantidades necessárias para fabricar um produto.<br>
&nbsp; &nbsp; &nbsp; &nbsp;De acordo com a mesma fonte, a lista de materiais desempenha um papel fundamental no planejamento e controle da produção, servindo como base para diversos processos empresariais. Ela auxilia as empresas a planejar compras de matérias-primas, estimar custos de material, controlar estoque, rastrear e planejar os requisitos de material, manter registros precisos e garantir a constância do fornecimento, reduzindo o desperdício. Ademais, a BOM encontra amplo uso em departamentos além da fabricação, como engenharia, design, vendas, gerenciamento de materiais e gerenciamento de fábrica (TECNICON, 2022).<br>
&nbsp; &nbsp; &nbsp; &nbsp;Uma lista de materiais bem estruturada geralmente é hierárquica, com o produto acabado no topo, incluindo códigos de produtos, descrições de peças, quantidades, custos e especificações adicionais. Conforme explicitado pela Tecnicon (2022), uma BOM eficiente deve documentar todos os itens que serão usados na produção, incluindo elementos que podem parecer irrelevantes, como etiquetas, cola, fiação e caixas. Além disso, deve anexar todos os documentos e arquivos importantes para consulta, e levar em consideração quem irá consultar a BOM, incluindo o máximo possível de detalhes para evitar confusões, problemas de qualidade ou atrasos.<br>
&nbsp; &nbsp; &nbsp; &nbsp;No contexto deste projeto, a BOM apresentada na Figura 6 detalha todos os componentes necessários para a construção do protótipo desenvolvido, incluindo microcontroladores, sensores, dispositivos de comunicação e demais elementos eletrônicos. Esta documentação é essencial para garantir a replicabilidade do projeto, facilitar a gestão de custos e assegurar que todos os componentes necessários estejam disponíveis durante o processo de desenvolvimento e montagem.

<p align = "center"> Figura 6 - Bill of Materials do Projeto</p>

<img src= "../assets/BOM.jpg"></img>

<p align= "center"> Fonte: material produzido pelos autores (2025).</p>

## 3.2. Domínio de Fundamentos de Experiência de Usuário

### 3.2.1. Personas (sprint 1)

Segundo Page Laubheimer, especialista sênior em Experiência do Usuário no Nielsen Norman Group, personas são representações fictícias, porém fundamentadas em características reais e identificáveis do público-alvo de um produto ou serviço. No contexto deste projeto, as personas abaixo foram criadas para representar os principais perfis que interagem com o sistema de captura e análise de ruídos automotivos, considerando aspectos como nome, idade, moradia, formação, status, hobby, personalidade, uma frase marcante, biografia, frustrações, motivações e interesses. A definição detalhada dessas personas orienta decisões de produto, priorização de funcionalidades e comunicação com usuários reais.

---
### Persona 1 — Piloto de teste: Carlos Montan

<p align = "center"> Figura 7 - Persona do Piloto de Teste </p>

<img src="../assets/piloto_persona.png" alt="piloto"/>

<p align= "center"> Fonte: material produzido pelos autores (2025).</p>

Perfil
- Nome: Carlos Montan
- Gênero: Masculino
- Idade: 32 anos
- Cidade: Curitiba, PR
- Formação: Engenharia Mecânica
- Posição: Piloto de teste / Engenheiro de campo
- Estado civil: Solteiro
- Hobby: Fotografia automotiva e trilhas

Biografia
Carlos é engenheiro mecânico e piloto de testes residente em Curitiba. Trabalha em pista identificando ruídos e comportamentos dinâmicos do veículo; no tempo livre viaja, faz trilhas e registra detalhes automotivos em fotos e notas. Busca precisão e clareza nas evidências para que problemas sejam compreendidos e resolvidos com eficiência.

Frase marcante
“Se não consigo reproduzir, não consigo provar.”

Frustrações (dores)
- Registros subjetivos que não permitem reprodução técnica do problema
- Ferramentas fragmentadas que dispersam áudio, vídeo e telemetria
- Perda de tempo em explicar sensações que não ficam evidentes para técnicos à distância
- Retrabalho por falta de evidências padronizadas

Motivações
- Entregar relatórios reproduzíveis e acionáveis
- Reduzir incertezas entre percepção humana e análise técnica
- Automatizar captura de contexto durante testes
- Passar mais tempo com a família e projetos pessoais, reduzindo retrabalhos

Interesses
- Testes dinâmicos e metodologias de reprodução de falhas;
- Ferramentas móveis confiáveis;
- Fotografia e documentação técnica.

Cenários de uso
- Durante corrida de testes, registra vídeo+áudio+marca temporal; ao enviar ao time, o problema é reproduzido e resolvido sem necessidade de novo teste.

---
### Persona 2 — Motorista: Jorge Pinto

<p align = "center"> Figura 8 - Persona do Motorista </p>

<img src="../assets/motorista_persona.png" alt="motorista"/>

<p align= "center"> Fonte: material produzido pelos autores (2025).</p>

Perfil
- Nome: Jorge Pinto
- Gênero: Masculino
- Idade: 33 anos
- Cidade: São Paulo, SP
- Formação: Administração/Finanças (Analista financeiro)
- Posição: Usuário/motorista frequente
- Estado civil: Casado
- Hobby: Viagens de carro e passeios de fim de semana

Biografia
Jorge é analista financeiro que usa o carro diariamente como espaço de relaxamento. Valoriza conforto, silêncio e previsibilidade nas viagens. Ruídos e vibrações interrompem sua experiência, gerando frustração e insegurança sobre a condição do veículo.

Frase marcante
“Quero dirigir em paz, não ficar adivinhando o que o carro está me dizendo.”

Frustrações (dores)
- Ruídos constantes que comprometem o conforto
- Dificuldade em descrever problemas às oficinas
- Tempo perdido em idas e vindas para consertos mal diagnosticados

Motivações
- Ter um carro silencioso e confiável
- Receber diagnósticos claros e rápidos
- Minimizar tempo e esforço com manutenção corretiva

Interesses
- Conforto e ergonomia;
- Soluções práticas e sem complicação;
- Tecnologia que facilite diagnósticos do veículo.

Cenários de uso
- Antes de uma viagem, checa relatório do veículo via app; vê que o ruído identificado foi corrigido e viaja tranquilo com a esposa.

---
### Persona 3 — Analista de Dados: Lemuel Bacco

<p align = "center"> Figura 9 - Persona do Analista de Dados </p>

<img src="../assets/analista_persona.png" alt="analista"/>

<p align= "center"> Fonte: material produzido pelos autores (2025).</p>

Perfil
- Nome: Lemuel Bacco
- Gênero: Homem trans
- Idade: 26 anos
- Cidade: Paraná (região metropolitana)
- Formação: Engenharia da Computação
- Posição: Analista de Dados Automotivos
- Estado civil: Solteiro
- Hobby: Projetos de machine learning e dashboards interativos

Biografia
Lemuel é analista de dados que transforma telemetria, vídeos e registros de pilotos em insights acionáveis. Trabalha em estreita colaboração com pilotos e engenheiros para correlacionar padrões de ruído com condições de teste, propondo hipóteses e priorizações técnicas.

Frase marcante
“Dados bem alinhados salvam horas de teste.”

Frustrações (dores)
- Dados fragmentados ou sem metadados, impedindo correlações precisas
- Registros não padronizados entre pilotos
- Falta de reconhecimento sobre o impacto das análises
- Episódios pontuais de desrespeito à sua identidade em ambientes técnicos

Motivações
- Automatizar correlações entre ruído e condições de teste
- Ver suas análises direcionando decisões de engenharia
- Criar pipelines de dados confiáveis que reduzam retrabalho
- Atuar em ambiente inclusivo e respeitoso

Interesses
- Modelagem estatística e visualização;
- Integração de multimídia com telemetria;
- Boas práticas de governança e qualidade de dados.

Cenários de uso
- Após um teste, processa registros sincronizados e identifica padrão de ruído relacionado à suspensão traseira em baixa velocidade; propõe ajuste priorizado que evita várias reiterações de projeto.

---

Conclusão
Essas três personas, o piloto prático e detalhista (Carlos), o motorista que busca conforto e previsibilidade (Jorge) e o analista de dados técnico e colaborativo (Lemuel), oferecem um quadro integrado dos usuários que interagem com o sistema de captura e análise de ruídos. Utilizar esses perfis ajuda a priorizar funcionalidades como sincronização multimídia, templates padronizados de registro, dashboards de correlação para garantir eficácia técnica e adesão humana.


### 3.2.2. Jornada do Usuário e Storyboard (sprint 2)

#### 3.2.2.1 Jornada do Usuário

&emsp; A Jornada do Usuário funciona como um diagnóstico da persona da solução IoT (GIBBONS, 2018). Ela visualiza, de forma cronológica, a experiência completa de uma persona ao interagir com o sistema para atingir um objetivo específico. Mapeando as fases, ações, pensamentos, emoções e pontos de contato, a jornada expõe os "vales" da experiência — os pontos de fricção e as dores que precisam ser solucionados, garantindo que o design seja focado em resolver os problemas corretos.

### 3.2.2.1.1. Jornada de Carlos Montan - Piloto de teste

&emsp; Para a persona do piloto de teste, Carlos Montan, foi realizada uma análise comparativa da jornada de trabalho em duas etapas: uma antes da implementação da solução IoT e outra após sua adoção. A primeira jornada demonstra como o fluxo atual é marcado pela insatisfação, evidenciando a fragilidade do processo manual de coleta de dados, que depende da percepção e intervenção humana. Por outro lado, a segunda jornada ilustra a transformação desse fluxo, agora marcado pela satisfação com os resultados, que passam a ser obtidos em maior volume, de maneira organizada e com esforço significativamente reduzido.

#### Jornada de Carlos Montan antes da solução IoT**

&emsp; A jornada do piloto de teste antes da solução (Figura X) é dividida em cinco etapas. Inicia com o Planejamento da Corrida, onde Carlos identifica a necessidade de testar os veículos. Segue para a Escolha dos Dados, fase em que a persona analisa quais métricas são prioritárias para os testes, como os de Squeak and Rattle. A terceira etapa é a Realização da Corrida de Teste, na qual ele executa o plano para obter as métricas definidas. O principal ponto de dor ocorre na Verificação dos Dados: após a corrida, o piloto percebe a desorganização nas anotações manuais e sente-se frustrado. Por fim, na Entrega dos Dados, mesmo insatisfeito com a qualidade do material, ele envia o que foi coletado apenas para não perder o prazo de entrega.

<div align="center">
<sup>Figura X: Jornada de usuário antes da solução IoT - Carlos Montan</sup>
<img src="../assets/jornada_carlos_antes.png">
<sub>Fonte: Material produzido pelos autores (2025)</sub>
</div>

&emsp; Na primeira fase, de planejamento da corrida, as ações de Carlos é focada na organização: ele identifica a necessidade de testes de qualidade, analisa e seleciona os veículos da Renault e planeja os dias e pistas para a execução. O principal touchpoint identificado nesta etapa é a sua agenda digital, onde ele centraliza todo o cronograma. O sentimento de Carlos é neutro, indicando uma atividade rotineira, e seu pensamento ("Preciso realizar um corrida de teste") reflete apenas o início da tarefa. Embora esta fase inicial funcione, ela dá início ao fluxo manual que, como visto no final da jornada, apresenta claras oportunidades para automatizar e melhorar a eficiência geral dos testes.

&emsp; Na segunda fase, de escolha dos dados para analisar, Carlos escolhe o método de coleta. Ele define quais dados são cruciais e como irá aferi-los, seja por sensores existentes ou por anotações pontuais. O touchpoint chave aqui é sua prancheta de informações, uma ferramenta analógica onde ele organiza esse planejamento. O sentimento de Carlos torna-se reflexivo, e seus pensamentos ("Trei escolher os melhores dados", "Preciso decidir como eu vou anotar estes dados") revelam um ponto crítico de decisão manual. É nesta fase que a oportunidade de melhoria se torna clara: a definição de dados é subjetiva e depende do piloto, criando a base para a frustração futura com a coleta imprecisa.

&emsp; Na terceira fase, de realização da corrida de teste, inicia a execução do teste de qualidade, na qual Carlos prepara o veículo, inicia o trajeto planejado e começa a coleta de dados. O touchpoint crítico desta etapa é a planilha no papel, uma ferramenta manual para registrar as métricas durante o percurso. O sentimento dele é de satisfação, pois o planejamento está sendo executado, mas seus pensamentos revelam a falha central do processo. Ao pensar "Vou anotar somente nos momentos necessários", ele admite a limitação humana de não conseguir capturar todos os dados. Esta é a origem da principal oportunidade detectada: a necessidade de automatizar a aferição para superar a imprecisão da coleta manual.

&emsp; Na quarta fase, de verificação dos dados, a descrição se concentra no pós-teste, onde o fluxo de trabalho manual revela sua maior falha. Carlos digitaliza suas anotações no touchpoint do computador, mas percebe que, apesar de toda a preparação, os dados obtidos são imprecisos. O sentimento dele muda para frustração, pois entende que a coleta foi ineficaz por depender da "percepção e capacidade humana". Seus pensamentos ("Apesar do planejamento, não obteve dados eficientes", "Queira aproveitar melhor os meus teste") confirmam essa frustração. Esta é a fase de maior dor, que expõe a principal oportunidade do projeto: a necessidade de um sistema que garanta a precisão dos dados, eliminando a dependência do esforço e percepção manual do piloto.

&emsp; Na quinta fase, de entrega dos dados, a descrição chega no ponto mais baixo da jornada. Carlos, após tentar organizar os dados sem sucesso, decide enviá-los aos engenheiros da Renault. O touchpoint utilizado é o e-mail. O sentimento é de total insatisfação com o trabalho, e seus pensamentos ("Não tenho como melhorar, vou enviar assim mesmo", "Não consigo organizar os dados") refletem sua frustração. Ele envia os dados não por qualidade, mas para "cumprir os prazos", reconhecendo que os erros eram "inevitáveis" devido à limitação da coleta manual. Este ato de entrega forçada é a confirmação final das oportunidades de automatizar a aferição e melhorar a eficiência de todo o processo.

&emsp; A jornada de Carlos, portanto, termina em seu ponto mais baixo. O processo, que começa neutro, acaba em um vale emocional de frustração nas Fases 4 e 5, onde o piloto constata que o método de coleta manual é ineficaz e seus dados são imprecisos. O insight claro é que a dor do usuário reside na dependência da percepção humana e nas ferramentas analógicas (prancheta e papel). Esta falha demonstra a necessidade de uma intervenção tecnológica, cuja transformação positiva é detalhada na jornada a seguir, após a implementação da solução IoT.

#### Jornada de Carlos Montan com a solução IoT

&emsp; A jornada do piloto de teste após a solução (Figura Y) também é dividida em cinco etapas, demonstrando a transformação do fluxo de trabalho. A jornada inicia com o mesmo Planejamento da Corrida. A mudança começa na Configuração do Dispositivo IoT, onde Carlos deixa de usar a prancheta e passa a usar a plataforma web em seu computador para examinar e validar as métricas. A terceira etapa, Realização da Corrida de Teste, é otimizada: o dispositivo IoT coleta automaticamente os dados em um banco de dados. O principal ponto de satisfação ocorre na Verificação dos Dados: após a corrida, o piloto acessa a plataforma web e fica muito feliz ao constatar a grande quantidade e qualidade dos dados obtidos. Por fim, na Entrega dos Dados, ele envia os resultados por e-mail aos engenheiros, satisfeito por ter obtido um material organizado e com muito menos esforço.

<div align="center">
<sup>Figura X: Jornada de usuário depois da solução IoT - Carlos Montan</sup>
<img src="../assets/jornada_carlos_depois.png">
<sub>Fonte: Material produzido pelos autores (2025)</sub>
</div>

&emsp; Na primeira fase, de planejamento da corrida, as ações de Carlos permanece inalterada: ele percebe a necessidade de testes, analisa os carros da Renault e seleciona os veículos. O touchpoint continua sendo sua agenda digital, que ele usa para planejar os dias e pistas dos testes. O sentimento dele é neutro, e seus pensamentos ("Preciso realizar um corrida de teste", "Vou organizar os testes dos carros") refletem uma atividade de rotina. Esta fase não apresenta oportunidades de mudança, pois o núcleo da solução IoT não está no agendamento, mas sim na coleta e análise de dados que começarão na próxima fase.

&emsp; Na segunda fase, de configuração do dispositivo IoT, há a primeria troca do processo manual de escolha dos dados para a plataforma do sistema IoT. Carlos examina as configurações do dispositivo, toma conhecimento das métricas que serão coletadas e se certifica de como o processo ocorrerá corretamente. Por fim, ele instala o dispositivo fisicamente no carro. Os touchpoints saem da prancheta e do papel e entram o computador e a plataforma web para a configuração. O sentimento de Carlos é de satisfação, e seus pensamentos ("Vou analisar quais dados...", "Vou usar a plataforma web...") refletem agilidade e confiança. A oportunidade aqui é a garantia da qualidade dos dados desde o início, eliminando a subjetividade da "escolha" manual da fase anterior.

&emsp; Na terceira fase, da realização da corrida de teste, a etapa mostra as principais mudanças que ocorreram com a inserção do dispositivo IoT. Carlos prepara o carro, define a pista no dispositivo IoT e inicia a corrida. Enquanto ele pilota focado nas condições planejadas, o touchpoint principal, o dispositivo IoT, assume toda a responsabilidade pela coleta, reunindo os dados automaticamente em um banco de dados. O sentimento de Carlos é de satisfação, pois ele não precisa mais dividir sua atenção. Seus pensamentos ("Vou obter o máximo de dados possível!", "Vou usar o dispositivo para anotar os dados!") refletem a confiança na ferramenta. A oportunidade é a garantia de dados monitorados com muito mais volume e qualidade, pois elimina a anotação manual.

&emsp; Na quarta fase, da verificação dos dados, nessa etpa ocorre o momento de maior impacto positivo, onde o "vale" da jornada anterior se torna o principal "pico" desta. Carlos verifica os dados obtidos diretamente no touchpoint da plataforma web. O sentimento dele é de "muito feliz" com o próprio desempenho, pois percebe que conseguiu uma "grande quantidade de dados" e que suas corridas foram "mais produtivas com menos esforço". Seus pensamentos ("Meu planejamento teve bons resultados!", "Consegui aproveitar bem os meus teste.") confirmam a validação do novo processo. A oportunidade realizada aqui é a garantia da qualidade e quantidade dos dados, graças ao monitoramento automatizado, resolvendo a principal dor do usuário.

&emsp; Na última fase, de entrega dos dados, ocorre a conclusão bem-sucedida do fluxo de trabalho. Após verificar a alta qualidade dos dados na plataforma, Carlos os envia para os engenheiros da Renault usando o touchpoint do e-mail. O sentimento é de total satisfação com o trabalho, pois ele conseguiu obter uma "grande quantidade de dados de maneira organizada e sem muito esforço". Seus pensamentos ("Vou enviar os dados organizados que eu obtive!", "Foi uma boa corrida de teste e estou feliz com isso!") confirmam o sucesso da entrega. As oportunidades de "Garantir a qualidade dos dados" e "Garantir a organização" foram plenamente atendidas, transformando o ponto de maior frustração da jornada anterior no desfecho positivo desta.

&emsp; A jornada de Carlos após a solução conclui uma transformação completa da experiência. O fluxo elimina os vales emocionais e converte o antigo ponto de frustração no principal pico de satisfação, onde o piloto se sente "muito feliz" e "satisfeito". O feedback implícito é que suas corridas são "mais produtivas com menos esforço", e o insight principal é que ele deixa de ser um coletor manual para se tornar um analista eficiente. Os ganhos com a solução são: a coleta automatizada, organizada, e a garantia de um maior volume e qualidade dos dados, resolvendo todas as dores do processo anterior.

### 3.2.2.1.2. Jornada de Lemuel Bacco – Analista de Dados

&emsp; Para a persona do analista de dados, Lemuel Bacco, foi realizada uma análise da jornada de trabalho antes da implementação de uma solução tecnológica para testes de vibração (*Squeak and Rattle*). A jornada revela como o fluxo atual é marcado por dúvidas, insegurança e esforço manual excessivo, evidenciando a fragilidade do processo tradicional de análise. A ausência de ferramentas automatizadas torna a coleta e interpretação dos dados dependente da percepção humana, o que impacta diretamente na qualidade dos resultados e na produtividade da equipe.


#### Jornada de Lemuel Bacco antes da solução IoT

&emsp; A jornada de Lemuel antes da solução (Figura X) é dividida em cinco etapas. Inicia com o Planejamento do Teste, onde ele define os objetivos e escolhe os sensores e veículos manualmente. Na fase de Escolha dos Dados, Lemuel seleciona os trechos mais críticos com base em observações e registros físicos. A terceira etapa, Execução dos Testes, envolve a coleta manual dos dados de vibração, com registros feitos em planilhas e documentos estáticos. O ponto de maior dor ocorre na Verificação dos Dados, quando Lemuel percebe que os registros são imprecisos e que a definição dos eventos depende de interpretação subjetiva. Por fim, na Interpretação e Comunicação dos Resultados, ele organiza os dados como pode e os apresenta em relatórios simples, sentindo que poderia ter gerado mais valor se tivesse ferramentas adequadas.

<p align="center"> Figura 10 - Jornada de usuário do analista de dados antes da solução </p>
<img src="../assets/analistaANT.jpg" alt="jornada do analista"/>
<p align="center">Fonte: Material produzido pelos autores (2025)
</p>


&emsp; Na primeira fase, de planejamento do teste, Lemuel foca na estruturação do processo. Ele define os objetivos, escolhe os sensores e os locais de instalação, além de selecionar os veículos que serão utilizados. O principal touchpoint é sua planilha de planejamento, onde registra manualmente as decisões. O sentimento é neutro, refletindo uma atividade rotineira, e seu pensamento ("Preciso organizar os testes") marca o início de um fluxo que, embora funcional, já demonstra limitações por depender de ferramentas analógicas.

&emsp; Na segunda fase, de escolha dos dados para análise, Lemuel precisa decidir quais trechos dos testes serão priorizados. Ele baseia suas escolhas em volume, variação e ocorrência de falhas, utilizando registros físicos e observações diretas. O touchpoint é sua prancheta de campo, onde anota os critérios de seleção. O sentimento torna-se mais animado, pois ele acredita estar fazendo boas escolhas, mas seus pensamentos ("Quero focar nos trechos mais críticos", "Preciso garantir que os dados sejam úteis") revelam a subjetividade do processo e a ausência de padronização.

&emsp; Na terceira fase, de execução dos testes, Lemuel acompanha a coleta de dados com atenção. Os sensores registram as vibrações, mas o armazenamento e a identificação de falhas são feitos manualmente. O touchpoint é a planilha impressa, onde ele anota os eventos durante os testes. O sentimento é de satisfação, pois o plano está sendo executado, mas seus pensamentos ("Vou registrar os dados mais relevantes", "Preciso ficar atento aos picos de vibração") mostram que ele reconhece a limitação de não conseguir capturar tudo com precisão.

&emsp; Na quarta fase, de verificação dos dados, Lemuel inicia a análise dos registros. Ele define e delimita os eventos manualmente, validando os dados com base em sua experiência e em discussões com a equipe. O touchpoint é o computador, onde ele digitaliza os registros e tenta organizar os dados. O sentimento muda para frustração, pois percebe que os dados são incompletos e que a análise depende demais da interpretação humana. Seus pensamentos ("Não consigo garantir que os dados estejam corretos", "Faltam informações importantes") evidenciam a dor dessa etapa.

&emsp; Na quinta fase, de interpretação e comunicação dos resultados, Lemuel escolhe os gráficos e métricas que melhor representam os dados coletados. Ele monta relatórios simples e compartilha com a equipe técnica. O touchpoint é o e-mail, onde envia os documentos. O sentimento é de leve felicidade por concluir o trabalho, mas seus pensamentos ("Fiz o melhor que pude com os dados que tinha", "Espero que consigam aproveitar") revelam que ele reconhece as limitações do processo e gostaria de ter ferramentas mais robustas para gerar insights mais precisos.


&emsp; A jornada de Lemuel termina com um misto de satisfação e frustração. O processo, que começa neutro, passa por momentos de engajamento e termina com a constatação de que a coleta e análise manual são insuficientes para garantir precisão e eficiência. O principal insight é que a dor do usuário está na dependência de ferramentas analógicas e na subjetividade da interpretação. Essa falha demonstra a necessidade de uma solução tecnológica que automatize etapas críticas e amplie a capacidade analítica do analista de dados. A transformação positiva desse fluxo será detalhada na jornada seguinte, após a implementação da solução.


### 3.2.2.1.3. Jornada de Lemuel Bacco – Após a Solução

&emsp; Após a implementação da solução tecnológica voltada para testes de vibração (*Squeak and Rattle*), a jornada de Lemuel Bacco passa por uma transformação significativa. O fluxo de trabalho, antes marcado por esforço manual e insegurança, torna-se mais ágil, confiável e eficiente. A automação da coleta e análise de dados reduz a dependência da percepção humana, permitindo que Lemuel foque na geração de insights com maior profundidade e precisão. A nova jornada é marcada por clareza nos objetivos, segurança nos dados e satisfação com os resultados entregues.


#### Jornada de Lemuel Bacco com a solução IoT

&emsp; A jornada com a solução (Figura Y) mantém as cinco etapas principais, mas cada uma delas é aprimorada com o uso de ferramentas digitais e automação. No Planejamento do Teste, Lemuel utiliza sistemas integrados para definir objetivos e configurar sensores com mais precisão. Na Escolha dos Dados, ele conta com algoritmos que sugerem automaticamente os trechos mais relevantes com base em padrões históricos. Durante a Execução dos Testes, os dados são coletados em tempo real e armazenados automaticamente, eliminando falhas humanas. Na Verificação dos Dados, a solução identifica e delimita eventos com base em critérios técnicos, permitindo validação rápida e confiável. Por fim, na Interpretação e Comunicação dos Resultados, Lemuel utiliza dashboards interativos para apresentar os dados de forma clara e visual, facilitando a tomada de decisão pelas áreas técnicas.


<p align="center"> Figura 10 - Jornada de usuário do analista de dados antes da solução </p>
<img src="../assets/analistaDEP.jpg" alt="jornada do analista"/>
<p align="center">Fonte: Material produzido pelos autores (2025)
</p>


&emsp;Na primeira fase, de planejamento do teste, Lemuel acessa a plataforma digital para configurar os sensores e definir os objetivos com base em parâmetros pré-estabelecidos. O touchpoint principal é o sistema de planejamento integrado, que centraliza todas as informações. O sentimento é de confiança, e seu pensamento ("Com a plataforma, consigo planejar com mais precisão") reflete a segurança trazida pela automação.

&emsp;Na segunda fase, de escolha dos dados para análise, Lemuel utiliza filtros inteligentes que destacam os trechos mais críticos automaticamente. O sistema sugere os pontos com maior variação e ocorrência de falhas, com base em testes anteriores. O touchpoint é o dashboard de análise preditiva. O sentimento é de entusiasmo, e seus pensamentos ("Esses dados já vêm filtrados", "Consigo focar no que realmente importa") mostram o ganho de eficiência e foco.

&emsp;Na terceira fase, de execução dos testes, Lemuel acompanha a coleta em tempo real por meio de gráficos dinâmicos. Os sensores enviam os dados diretamente para a nuvem, e o sistema registra tudo sem intervenção manual. O touchpoint é o painel de monitoramento. O sentimento é de satisfação, e seus pensamentos ("Tudo está sendo registrado automaticamente", "Posso me concentrar na análise") revelam o alívio por não precisar se preocupar com falhas de registro.

&emsp;Na quarta fase, de verificação dos dados, Lemuel utiliza ferramentas de validação automática que identificam e delimitam os eventos com base em critérios técnicos. O sistema destaca inconsistências e sugere correções. O touchpoint é o módulo de verificação inteligente. O sentimento é de confiança, e seus pensamentos ("Os dados estão limpos e prontos", "A análise será mais precisa") mostram que ele confia na qualidade do material.

&emsp;Na quinta fase, de interpretação e comunicação dos resultados, Lemuel monta relatórios interativos com gráficos e métricas gerados automaticamente. Ele compartilha os insights com a equipe por meio de apresentações visuais e dashboards integrados. O touchpoint é o sistema de visualização de dados. O sentimento é de orgulho, e seus pensamentos ("Esses dados vão ajudar muito o projeto", "A entrega está clara e completa") confirmam que a solução trouxe impacto real para o trabalho.


&emsp;A jornada de Lemuel após a solução termina em seu ponto mais alto. O processo, antes marcado por esforço manual e insegurança, agora é fluido, confiável e produtivo. O principal insight é que a dor do usuário foi resolvida com a automação da coleta e análise, permitindo que Lemuel atue como analista estratégico, focado em gerar valor para o projeto. A solução tecnológica não apenas melhora a eficiência, mas transforma a experiência do usuário, elevando a qualidade dos testes e dos dados entregues.

&emsp; Para garantir que um sistema IoT resolva problemas reais e seja verdadeiramente intuitivo, a análise da experiência do usuário é fundamental. Deve-se focar na funcionalidade técnica e se concentrar em como o produto se encaixa no cotidiano do público. Nesta sprint, duas ferramentas foram aplicadas para traduzir a pesquisa em design: a Jornada do Usuário e o Storyboard.


---

_Coloque aqui seu Storyboard:_

- _Ilustração sequencial da interação do usuário com a solução._
- _Enfatiza fluxo, interações e narrativa visual._
- _Destaca pontos de atrito ou oportunidades na experiência._
- _Criar ao menos um storyboard._

#### 3.2.2.2 Storyboards

&emsp; Complementar à jornada, o Storyboard foca em visualizar o *contexto* de uso através de uma narrativa (DAM, 2019). Como uma história em quadrinhos, ele ilustra o cenário, o gatilho (a necessidade do usuário) e a sequência de interações para resolver um problema. Essa técnica torna a interação, muitas vezes abstrata no IoT, em algo concreto, permitindo que a equipe visualize *como* a solução funcionará no mundo real e alinhe a visão do produto antes do desenvolvimento.

##### 3.2.2.2.1. Storyboard - Piloto de teste

&emsp;O storyboard a seguir (Figura X) ilustra como o piloto de teste, Carlos Montan, interage com a solução IoT durante um cenário real de pista:

<div align="center"> <sup>Figura X: Storyboard - piloto de teste</sup> <img src="../assets/storyboard_piloto.png"> <sup>Fonte: Material produzido pelos autores (2025)</sup> </div>

&emsp; O storyboard de Carlos Montan inicia com o motorista posicionado na pista, dentro do automóvel de teste. O quadro foca em suas ações preparatórias, como o ajuste do cinto e a observação da pista. A sua expressão de "foco total" ilustra seu estado mental, indicando que a decisão de iniciar o teste já foi tomada. Esta cena serve como o início do uso do sistema IoT, fazendo a transição suave para a ativação do sistema no próximo quadro.

&emsp; Dando sequência, o segundo quadro foca na reação do sistema. A cena muda para um close no painel, destacando o ambiente digital. A tela do dispositivo é ativada, indicando o seu pleno funcionamento. Este passo confirma para Carlos que a ferramenta está operacional, fazendo a transição da preparação humana (quadro 1) para a prontidão da tecnologia (quadro 2).

&emsp; O terceiro quadro detalha o início dos sensores posicionados no carro, demonstrando os diferentes locais onde essas ferramentas estão dispostas no automóvel. Durante esse processo, o sistema é inicializado e "sincroniza os dados de vibração e aceleração", indicando que as métricas aferidas serão guardadas de forma centralizada. Esta transição, que foca na prontidão da máquina, prepara o cenário para o início efetivo do teste no próximo quadro.

&emsp; O quarto quadro marca o início da fase de execução do teste. A cena foca na interação de Carlos com o computador, que exibe a interface de monitoramento, enquanto o veículo já está posicionado na pista. A legenda "O teste começa" demonstra o início da corrida de teste com o preparo finalizado. O sistema IoT, pronto para registrar os dados, passa do estado de preparação do automóvel para a coleta ativa, iniciando o monitoramento do desempenho em tempo real.

&emsp; O quinto quadro foca na ação principal, juntando as ações do usuário e do sistema. A cena representa o piloto dirigindo o carro, mostrando o veículo em movimento na pista de testes. A ação de Carlos é "pilotar o veículo em diferentes condições", simulando corridas que ocorreriam com os clientes. Enquanto ele se concentra no circuito, a legenda informa o funcionamento do sistema. Este quadro representa o funcionamento do sistema de acordo com as ações do motorista, onde a direção humana e a coleta de dados da máquina ocorrem simultaneamente, validando o propósito dos quadros de preparação anteriores.

&emsp; O sexto quadro conclui a corrida de teste, mudando o foco da pilotagem para o resultado da coleta de dados. A cena retorna para o sistema IoT, apresentando a plataforma web onde os dados agora são visualizados. Este quadro não ilustra uma nova ação de Carlos, mas sim o resultado obtido pelo sistema a partir da corrida que o motorista concluiu. A legenda detalha o processo ("dados são coletados e enviados ao banco de dados") e apresenta o resultado ("disponibilizados na plataforma web para análise"). Esta cena encerra a narrativa do storyboard, confirmando o sucesso da coleta automatizada e servindo como transição para a etapa de verificação, que é o pico de satisfação na jornada do usuário.

&emsp; Portanto, a narrativa visual do storyboard cumpre o objetivo de demonstrar a aplicação prática da solução. A sequência de etapas é lógica e fluida, guiando o observador desde o contexto inicial de preparação (o ambiente da pista e do carro) até o resultado final na plataforma digital. As transições entre os quadros são claras, alternando o foco between as ações do usuário (preparar, pilotar) e as reações do sistema (ativação da tela, coleta de dados). O detalhamento foca na parte principal de cada interação, demonstrando como o fluxo proposto elimina as dores do piloto de teste antes da implementação do dispositivo e melhora sua experiência com um processo automatizado de coleta de dados.

## 3.3. Solução Técnica

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais (sprint 1)

&emsp; Conforme o Tribunal Regional do Trabalho da 9ª Região, um requisito funcional pode ser entendido como a definição documentada de uma funcionalidade ou comportamento que o sistema deve atender. Esse conceito estabelece o que precisa ser desenvolvido e fornece um foco claro para a equipe responsável pelo projeto(TRIBUNAL REGIONAL DO TRABALHO, [s.d.], Navegação: PDS - OpenUP / Disciplinas do PDS - TRT9).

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

&emsp; Os requisitos não funcionais orientam a qualidade do sistema, garantindo confiabilidade, eficiência, segurança, usabilidade e outras propriedades essenciais para o correto funcionamento da solução IoT. No contexto deste projeto, os RNFs foram definidos com base na norma ISO/IEC 25010 (ISO25000, 2025), priorizando atributos que asseguram performance adequada na aquisição/transmissão de dados sensoriais, segurança no acesso à plataforma e disponibilidade contínua para testes de campo.

&emsp; À medida que o desenvolvimento evolui do MVP para versões futuras, esses critérios de qualidade devem ser ampliados — incluindo maior robustez, automação e escalabilidade para cenários reais de uso automotivo.

| RNF\# | Descrição | Aspecto de Qualidade |
| ----- | ----- | ----- |
| RNF01 | O sistema deve garantir 99% de disponibilidade durante janelas de teste e monitoramento. | Disponibilidade  |
| RNF02 | O tempo de envio dos dados do sensor ao servidor deve ter latência ≤ 200 ms em ambiente de testes controlado. | Eficiência de Desempenho  |
| RNF03 | O protótipo deve armazenar dados localmente em caso de perda de conexão e reenviar ao restabelecer o link. | Tolerância a Falhas |
| RNF04 | A aplicação deve utilizar autenticação via token para publicar dados no broker MQTT. | Controle de Acesso |
| RNF05 | Os dados transmitidos devem ser enviados em formato padronizado, garantindo interoperabilidade com diferentes plataformas. | Compatibilidade |
| RNF06 | O sistema deve ser capaz de escalar para múltiplos dispositivos IoT transmitindo dados simultaneamente. | Escalabilidade  |
| RNF07 | A interface de visualização deve proporcionar leitura clara dos dados | Usabilidade |
| RNF08 | O software embarcado deve ser modular, permitindo atualizações sem necessidade de reprogramar toda a solução. | Manutenibilidade |
| RNF09 | O sistema deve assegurar a integridade dos dados, evitando perdas ou duplicações durante a transmissão e armazenamento. | Integridade da Informação |
| RNF10 | A solução deve suportar operação contínua em testes de rodagem, sem superaquecimento ou travamentos. | Maturidade Operacional |

### 3.3.3. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: (coloque aqui o link do vídeo)_

\_Descreva a arquitetura técnica da solução de forma detalhada (visão de arquitetura).

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais.

O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros_

### 3.3.4. Arquitetura do Protótipo(sprint 4)

_Vídeo de explicação sobre a arquitetura do protótipo físico: (coloque aqui o link do vídeo)_

\_Descreva as tecnologias utilizadas de forma detalhada (visão de tecnologia).

Descreva a arquitetura usando um diagrama de blocos similar à visão anterior, porém especificando as tecnologias utilizadas. O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros._
  _Faça uma tabela dos possíveis componentes utilizados. Todos os componentes devem estar presentes na arquitetura._

| **Componente**             | **Descrição**                                                                                                                                                               | **Tipo**              |
| -------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | --------------------- |
| E.g. ESP32 WROOM 32 Devkit | E.g. Trata-se de um microcontrolador amplamente usado na indústria e em projetos educacionais, que possui interfaces mais amigáveis para conexão de componentes diversos... | E.g. Microcontrolador |
| E.g. sensor XPTO           | E.g. Este sensor mede o sinal de XYZ em unidades q/s, e possui tolerância de abcd...                                                                                        | E.g. Sensor           |

### 3.3.5. Arquitetura Refinada da Solução (sprint 5)

\_Descreva a revisão da arquitetura técnica da solução de forma detalhada (visão de arquitetura). <br>

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais. <br>

A revisão deverá incluir comentários sobre cada ponto levantado, mostrando como os ajustes foram realizados, além da descrição da arquitetura revisada.\_

## 3.4. Resultados

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi

[**Link protótipo wokwi sprint 1**](https://wokwi.com/projects/445651508462628865) - _Para acessar a versâo mais recente, rode a simulação do wokwi no vscode._

<div align="center">

  <sub>Figura 10 - Protótipo Wokwi sprint 1 </sub>

  <div align="center">
    <img src="../assets/wokwiSprint1.png" width = "40%">
  </div>

  <sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

| **#** | **Bloco** | **Componente de entrada** | **Leitura da entrada** | **Componente de saída** | **Leitura da saída** | **Descrição do comportamento observado** |
|------|------------|----------------------------|------------------------|-------------------------|----------------------|------------------------------------------|
| 01 | MPU6050 | Aceleração X = 0 g | 0.00 m/s² | LEDs (6 unid.) | ⚫⚫⚫⚫⚫⚫ | Sistema inicial, sem movimento detectado. |
| 02 | MPU6050 | Aceleração X = 0.1 g | 0.98 m/s² | LEDs | 🟢🟢⚫⚫⚫⚫ | Início de movimento leve, sem vibração relevante. |
| 03 | MPU6050 | Aceleração X = 0.6 g | 5.88 m/s² | LEDs | 🟢🟢🟡🟡⚫⚫ | Faixa intermediária, sistema estável. |
| 04 | MPU6050 | Aceleração X = 1.05 g | 10.3 m/s² | LEDs | 🟢🟢🟡🟡🔴🔴 | Aproxima-se do limite de alerta. |
| 05 | MPU6050 | Aceleração X = 1.35 g | 13.24 m/s² | LEDs | ALERTA (piscando) | Excesso de aceleração — LEDs piscam em todas as cores. |
| 06 | Potenciômetro (piezo simulado) | Tensão = 0.05 V | Leitura ADC = 60 / 4095 | LCD | “Vibr: NENHUMA” | Ausência total de vibração. |
| 07 | Potenciômetro | Tensão = 0.88 V | ADC = 1093 | LCD | “Vibr: BAIXA” | Vibrações fracas; sinal analógico detectado. |
| 08 | Potenciômetro | Tensão = 1.64 V | ADC = 2033 | LCD | “Vibr: MÉDIA” | Vibração moderada; variação crescente. |
| 09 | Potenciômetro | Tensão = 2.42 V | ADC = 3002 | LCD | “Vibr: ALTA” | Vibração intensa detectada. |
| 10 | Potenciômetro | Tensão = 3.03 V | ADC = 3763 | LCD | “Vibr: CRÍTICA” | Nível máximo antes da saturação do sensor. |
| 11 | Potenciômetro | Tensão = 3.30 V | ADC = 4095 | LCD | “CRÍTICA” / ALERTA | Saturação completa, vibração máxima. |
| 12 | MPU6050 + Potenciômetro | Aceleração X = 2 g / ADC = 4095 | 19.61 m/s² / 3.3 V | LEDs piscando + LCD “CRÍTICA” | Alerta simultâneo de aceleração e vibração. |
| 13 | MPU6050 | Aceleração X constante = 0.3 g | 2.94 m/s² | LCD | “Vibr: NENHUMA” a “ALTA” | Permite testar faixa completa de vibração mantendo aceleração estável. |
| 14 | MPU6050 | Aceleração X > 1.3 g | > 13 m/s² | LEDs (todas as cores) | piscando alternadamente | Falha simulada – movimento excessivo. |
| 15 | Sistema completo | Entradas constantes (x=0.3 g, 1.65 V) | Leitura estável | LEDs e LCD | comportamento contínuo e coerente | Valida estabilidade e ausência de ruído nas leituras. |


#### **Resumo do diagrama**
- **Microcontrolador:** ESP32 DevKitC V4.
- **Sensores:** MPU6050 (aceleração e giroscópio), potenciômetro simulando sensor piezoelétrico.
- **Saídas:**
  - 6 LEDs (verde, amarelo e vermelho) conectados via **74HC595** (registrador de deslocamento).
  - **LCD 16x2 (I2C)** exibindo mensagens de status.
- **Resistores:** 6 × 220 Ω em série com cada LED.


#### **Lógica implementada no código (sketch.ino)**
  - O **MPU6050** mede aceleração no eixo X e converte para m/s².
  - O **potenciômetro (sensor piezo)** gera uma leitura analógica (0–4095), mapeada para tensão e nível de vibração.

  - Faixas de vibração (tensão simulada):
    - 0–0.5 V → NENHUMA
    - 0.5–1.2 V → BAIXA
    - 1.2–2.0 V → MÉDIA
    - 2.0–2.8 V → ALTA
    - 2.8 V → CRÍTICA

- LEDs e LCD refletem em tempo real a condição de aceleração e vibração.
- Quando a aceleração ou vibração ultrapassam limites críticos, o sistema pisca os LEDs e exibe **“ALERTA!”**.

### 3.4.2. Protótipo Físico do Projeto

&emsp; Para validar as funções centrais do protótipo (Figura 11), executamos um conjunto de testes focados nos cenários mais importantes. A tabela abaixo detalha todos os casos de teste planejados, sendo que aqueles efetivamente realizados estão indicados com as figuras (como a Figura 12) e os vídeos que comprovam seu funcionamento.

<div align="center">

  <sub>Figura 11 - Protótipo Físico sprint 2</sub>

  <div align="center">
    <img src="../assets/fisicoSprint2.jpeg" width = "40%">
  </div>

  <sup>Fonte: Imagem produzida pelos autores(2025)</sup>

  <div align="center">

  <sub>Figura 12 - Demonstração do teste 1</sub>

  <div align="center">
    <img src="../assets/fisicoSprint2-1.jpeg" width = "40%">
  </div>

  <sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>
</div>

| # | Descrição | Pré-condição | Procedimento de teste | Pós-condição / Resultado esperado | Observações |
|----:|---|---|---|---|---|
| 01 | Boot e autodiagnóstico (I2C + LCD) | ESP32 alimentado; fiação I2C nos pinos SDA=16, SCL=15 | Energizar a placa e observar LCD e Serial | LCD exibe “Sistema Pronto!” e "Aguardando... Escolha pista" demonstrado na Figura X. Se o MPU6050 falhar no begin(), aparece “MPU6050 ERROR!” | Confere o fluxo de setup e saúde do barramento I2C |
| 02 | Conexão Wi‑Fi e MQTT | SSID/senha válidos no config_mqtt.h; broker acessível | Ligar o dispositivo; aguardar tentativa de conexão | Wi‑Fi conecta em até ~20 tentativas; MQTT conecta; primeira publicação JSON enviada | Verificar no broker tópico configurado |
| 03 | Publicação MQTT (payload) | Caso 02 concluído | Capturar a primeira mensagem no tópico | JSON com chaves: tempo (ms), aceleracao (2 casas decimais), vibracao (ADC 0–4095), nivel (“NENHUMA/BAIXA/MEDIA/ALTA/CRITICA”) | O envio ocorre a cada ~500 ms |
| 04 | Aceleração muito baixa → LEDs apagados | MPU estável | Manter o conjunto parado | aceleracaoX < 0,01 m/s² → LEDs = ⚫⚫⚫⚫⚫⚫ | Limiar ACEL_VERDE = 0.01, esse teste está representado no seguinte vídeo: [link](https://drive.google.com/file/d/1fb6Zay7RFWcnxxCcA-MQskIsWAcXASXF/view?usp=sharing)|
| 05 | Aceleração baixa → 2 verdes | — | Movimentar suavemente no eixo X | 0,01 ≤ aX < 5,0 → 🟢🟢⚫⚫⚫⚫ | ACEL_AMARELO = 5,0, o teste dessa condição está representada no seguinte vídeo: [link](https://drive.google.com/file/d/1OPcrLMMaomW9F4fwRDgKIfeEVOEjS9xA/view?usp=sharing) |
| 06 | Aceleração média → 2 verdes + 2 amarelos | — | Acelerar até faixa intermediária | 5,0 ≤ aX < 10,0 → 🟢🟢🟡🟡⚫⚫ | ACEL_VERMELHO = 10,0, esse processo é representado no seguinte vídeo: [link](https://drive.google.com/file/d/1OPcrLMMaomW9F4fwRDgKIfeEVOEjS9xA/view?usp=sharing) |
| 07 | Aceleração alta → 2 verdes + 2 amarelos + 2 vermelhos | — | Acelerar mais forte | 10,0 ≤ aX < 13,0 → 🟢🟢🟡🟡🔴🔴 | ACEL_MAXIMA = 13,0 |
| 08 | Aceleração crítica → piscando | — | Picos acima do máximo | aX ≥ 13,0 → todos os LEDs piscam ON/OFF ~2,5 Hz (toggle a cada 200 ms) | Indica alerta visual de pico |
| 09 | Piezo ausente/baixo | ADC estável | Forçar leitura ~0–900 no ADC | Nivel: NENHUMA; MQTT vibracao ≈ valor lido | Mapas de nível pela ADC |
| 10 | Piezo baixo | — | Ajustar para ~1200 | Nivel: BAIXA; MQTT refletindo | Limiar PIEZO_BAIXO = 1000 |
| 11 | Piezo médio | — | Ajustar para ~1900 | Nivel: MEDIA | PIEZO_MEDIO = 2000 |
| 12 | Piezo alto | — | Ajustar para ~2800 | Nivel: ALTA | PIEZO_ALTO = 3000 |
| 13 | Piezo crítico | — | Ajustar para ≥ 3500 | Nivel: CRITICA; MQTT com nivel:"CRITICA" | PIEZO_CRITICO = 3500 |
| 14 | LCD — leitura dinâmica | — | Deixar rodar em repouso e em movimento | Primeira linha do LCD: “Acel: <valor> m/s2”, atualizado em ~2 Hz | O foco do LCD é a aceleração; o nível de vibração é enviado no MQTT, representado no seguinte vídeo: [link](https://drive.google.com/file/d/1fb6Zay7RFWcnxxCcA-MQskIsWAcXASXF/view?usp=sharing) |
| 15 | Combinação estresse (aX alta + piezo crítico) | — | aX ≈ 11,5 e ADC ≥ 3500 | LEDs: 🟢🟢🟡🟡🔴🔴 (se aX<13) ou piscando (se aX≥13); MQTT com nivel:"CRITICA" | Útil para testar concorrência de eventos |
| 16 | Borda inferior de faixa | — | aX ≈ 4,99 e depois 5,01 | Troca de padrão de 🟢🟢⚫⚫⚫⚫ para 🟢🟢🟡🟡⚫⚫ | Valida histerese inexistente nos thresholds |
| 17 | Borda de alerta | — | aX ≈ 12,99 e depois 13,01 | De padrão fixo para piscar em ~200 ms | Confere o gatilho de alerta |
| 18 | BLE — anúncio e escrita de característica | App BLE pronto | Escanear, conectar, escrever característica “tipo de pista” | Serial registra “Tipo de pista atualizado via BLE: <valor>” | O valor é armazenado; não altera thresholds nesta versão |
| 19 | Wi‑Fi indisponível | SSID inatingível | Energizar e observar | Serial imprime tentativas; sem publicações MQTT | Reconexão depende da rotina chamada no loop |
| 20 | Estabilidade temporal | — | Medir intervalo entre mensagens MQTT | Período ~500 ms entre publicações | Controlado por delay(500) no loop |

&emsp; Os testes que realizamos e registramos em vídeo e fotos foram bem-sucedidos. Eles comprovam que as funções centrais do protótipo, como a leitura da aceleração, a atualização do visor e a resposta das luzes de alerta, estão operando corretamente. Isso nos dá uma boa confirmação de que a lógica principal do aparelho está funcionando como planejado.

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Configuração do ambiente**                                                                                                                   | **Ação do usuário**                                                                     | **Resposta esperada do sistema**                                                                                                                 |
| ----- | ---------------------------------------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------ |
| 01    | ex. precisa de um computador conectado na interface, dois ou mais dispositivos que simulem o posicionamento de um item X no espaço físico etc. | ex. usuário logado busca a localização do item X, que está ativo e operando normalmente | ex. interface do sistema acessa os dados da última localização registrada do item X e apresenta, constando local e horário de última atualização |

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

DAM, Rikke Friis. Storyboards Visualize Ideas. Nielsen Norman Group, 13 jan. 2019. Disponível em: https://www.nngroup.com/articles/storyboards-visualize-ideas/. Acesso em: 30 out. 2025.

TRIBUNAL REGIONAL DO TRABALHO (9. Região). PDS – Processo de Desenvolvimento de Software do TRT 9ª Região. Curitiba: Secretaria de Tecnologia da Informação (STI), [s.d.]. Disponível em: https://www.trt9.jus.br/pds/index.htm. Acesso em: 22 out. 2025.

OSTERWALDER, Alexander; PIGNEUR, Yves; SMITH, Alan. Value proposition design: how to create products and services customers want. Hoboken, NJ: John Wiley & Sons, 2014\.

LAUBHEIMER, Page. Personas: representações fictícias, porém fundamentadas em características reais do público-alvo. Nielsen Norman Group, 2013. Disponível em: https://www.nngroup.com/articles/personas/. Acesso em: 22 out. 2025.

ROTHER, Mike; SHOOK, John. Aprendendo a Enxergar: mapeando o fluxo de valor para agregar valor e eliminar o desperdício. 1. ed. São Paulo: Lean Institute Brasil, 2003.

TECNICON. **O que é Bill of Materials (BOM), para que serve e como usar na manufatura**. Tecnicon Blog, 14 out. 2022. Disponível em: https://www.tecnicon.com.br/blog/534-O_que_e_Bill_of_Materials_BOM_para_que_serve_e_como_usar_na_manufatura. Acesso em: 23 out. 2025.

PORTER, Michael E. Competitive Strategy: Techniques for Analyzing Industries and Competitors. New York: Free Press, 1980.

ISO25000. ISO/IEC 25010 - System and Software Quality Models. Disponível em: https://iso25000.com/index.php/en/iso-25000-standards/iso-25010. Acesso em: 27 out. 2025.
