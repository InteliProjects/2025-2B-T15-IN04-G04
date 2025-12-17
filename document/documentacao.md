# Documentação IoTDoc - Módulo 4 - Inteli


## Skwid

- <a href="https://www.linkedin.com/in/diegofigueiredos/">Diego Figueiredo </a>
- <a href="https://www.linkedin.com/in/henrique-rodrigues-diniz-b7b011319/">Henrique Diniz </a>
- <a href="https://www.linkedin.com/in/breno-silva-566980350/">Breno Silva </a>
- <a href="https://www.linkedin.com/in/antonio-augusto-tavares-ribeiro-andré-613937345/">Antônio André </a>
- <a href="https://www.linkedin.com/in/messias-olivindo/">Messias Olivindo </a>
- <a href="https://www.linkedin.com/in/reimar-filho/">Reimar Filho </a>
- <a href="https://www.linkedin.com/in/yuriboczar/">Yuri Boczar </a>

<img src="../assets/inteli.png"/>

## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Conclusões e Recomendações](#c4)

[5. Referências](#c5)

[6. Anexos](#c6)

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

&emsp;Para o desenvolvimento da solução, foi adotada a metodologia RM-ODP (Reference Model of Open Distributed Processing), padronizada pela ISO/IEC 10746 (ISO, 1998). O RM-ODP oferece um framework de arquitetura para a construção de sistemas distribuídos, organizando a especificação do sistema em cinco pontos de vista (viewpoints) complementares. Cada ponto de vista aborda o sistema sob uma perspectiva diferente, permitindo uma análise estruturada e completa. As etapas da metodologia, correspondentes aos cinco pontos de vista, são enunciadas a seguir.

### 2.1 Ponto de Vista Empresarial (Enterprise Viewpoint)

&emsp;O ponto de vista empresarial foca no propósito, escopo e políticas do sistema no contexto da organização. Ele é utilizado para definir os requisitos de negócio, identificar os stakeholders e suas responsabilidades, e estabelecer as políticas que governam o comportamento do sistema. Nesta etapa, são descritos os objetivos de negócio que o sistema deve satisfazer, garantindo que a solução esteja alinhada com as metas estratégicas da empresa.

### 2.2 Ponto de Vista da Informação (Information Viewpoint)

&emsp;O ponto de vista da informação concentra-se na semântica dos dados e no processamento da informação. Ele descreve a estrutura dos dados, os fluxos de informação e as restrições de estado, independentemente de como os dados são armazenados ou distribuídos. O objetivo é modelar a informação do sistema de forma abstrata, definindo os objetos de informação e seus relacionamentos, o que serve de base para a construção de um modelo de dados consistente.

### 2.3 Ponto de Vista Computacional (Computational Viewpoint)

&emsp;O ponto de vista computacional descreve a decomposição funcional do sistema em um conjunto de objetos que interagem por meio de interfaces bem definidas. Esta visão foca na especificação dos serviços que cada componente oferece, sem se preocupar com a sua distribuição física ou com os protocolos de comunicação. A interação entre os objetos é modelada em termos de chamadas de procedimentos ou trocas de mensagens, permitindo a análise da lógica do sistema de forma independente da infraestrutura.

### 2.4 Ponto de Vista da Engenharia (Engineering Viewpoint)

&emsp;O ponto de vista da engenharia aborda os mecanismos e a infraestrutura necessários para suportar a distribuição dos componentes definidos na visão computacional. Ele descreve como os objetos computacionais são mapeados em processos e como eles se comunicam em um ambiente de rede. Questões como protocolos de comunicação, gerenciamento de concorrência, e mecanismos de transparência (como transparência de localização e de falha) são o foco desta etapa, garantindo que o sistema funcione de maneira eficiente e confiável em um ambiente distribuído.

### 2.5 Ponto de Vista da Tecnologia (Technology Viewpoint)

&emsp;O ponto de vista da tecnologia descreve a implementação concreta do sistema em termos de hardware e software. Ele especifica as tecnologias, produtos e padrões que serão utilizados para construir e implantar a solução, como sistemas operacionais, linguagens de programação, e equipamentos de hardware. Esta visão conecta a especificação abstrata do sistema com as tecnologias disponíveis no mercado, garantindo a interoperabilidade e a conformidade com a infraestrutura tecnológica existente na qual a solução será inserida.

# <a name="c3"></a>3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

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

  <img src="../assets/fPorter.png" width = "1000"/>

<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

### 3.1.2. Análise SWOT

&emsp; Segundo Rother e Shook (2012), a Análise SWOT é uma ferramenta de planejamento estratégico que organiza visualmente as forças, fraquezas, oportunidades e ameaças de uma organização. Seu propósito é apoiar a avaliação do ambiente interno e externo, oferecendo uma base sólida para decisões mais assertivas e alinhadas à realidade do mercado.

<div align="center">

<sub>Figura 2 - Análise SWOT </sub>

  <img src="../assets/swot.png" width = "1000"/>

<sup>Fonte: Material produzido pelos autores (2025).</sup>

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

  <img src="../assets/canvas.png" width = "1000"/>

<sup>Fonte: Material produzido pelos autores (2025).</sup>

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

&nbsp;&nbsp;&nbsp;No contexto do projeto **“Sistema IoT para Aquisição e Análise de Dados de Squeak and Rattle”**, desenvolvido em parceria com a **Renault do Brasil**, a matriz de riscos foi estruturada considerando fatores técnicos, operacionais e estratégicos que podem impactar a execução do MVP. A análise foi realizada com base na relação entre a probabilidade de ocorrência e o impacto no projeto, conforme ilustrado nas Figuras 4 (riscos) e 5 (oportunidades).

<div align="center">
<p><sub>Figura 4 - Matriz de Riscos</sub></p>

<img src="../assets/riscos.jpg" width = "1000"/>

<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>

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
<p><sub>Figura 5 - Matriz de Oportunidades</sub></p>

<img src="../assets/oportunidades.jpg" width = "1000"/>

<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>

</div>>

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

<div align="center">
<sup align = "center"> Figura 6 - Bill of Materials do Projeto</sup>

<img src= "../assets/BOM.jpg" width = "1000" ></img>

<sup align= "center"> Fonte: Material produzido pelos autores (2025).</sup>

</div>

## 3.2. Domínio de Fundamentos de Experiência de Usuário

### 3.2.1. Personas (sprint 1)

Segundo Page Laubheimer, especialista sênior em Experiência do Usuário no Nielsen Norman Group, personas são representações fictícias, porém fundamentadas em características reais e identificáveis do público-alvo de um produto ou serviço. No contexto deste projeto, as personas abaixo foram criadas para representar os principais perfis que interagem com o sistema de captura e análise de ruídos automotivos, considerando aspectos como nome, idade, moradia, formação, status, hobby, personalidade, uma frase marcante, biografia, frustrações, motivações e interesses. A definição detalhada dessas personas orienta decisões de produto, priorização de funcionalidades e comunicação com usuários reais.

#### Persona 1 — Piloto de teste: Carlos Montan

<div align="center">
<p><sup align = "center"> Figura 7 - Persona do Piloto de Teste </sup></p>

<img src="../assets/piloto_persona.png" alt="piloto" width = "1000" />

<p><sup align= "center"> Fonte: Material produzido pelos autores (2025).</sup></p>

</div>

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

### Persona 2 — Analista de Dados: Lemuel Bacco

<div align="center">
<p><sup align = "center"> Figura 8 - Persona do Analista de Dados </sup></p>

<img src="../assets/analista_persona.png" alt="analista" width = "1000"/>

<p><sup align= "center"> Fonte: material produzido pelos autores (2025).</sup></p>

</div>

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

Conclusão
&emsp; Essas três personas, o piloto prático e detalhista (Carlos), o motorista que busca conforto e previsibilidade (Jorge) e o analista de dados técnico e colaborativo (Lemuel), oferecem um quadro integrado dos usuários que interagem com o sistema de captura e análise de ruídos. Utilizar esses perfis ajuda a priorizar funcionalidades como sincronização multimídia, templates padronizados de registro, dashboards de correlação para garantir eficácia técnica e adesão humana.

### 3.2.2. Jornada do Usuário e Storyboard (sprint 2)

&emsp; Para garantir que um sistema IoT resolva problemas reais e seja verdadeiramente intuitivo, a análise da experiência do usuário é fundamental. Deve-se focar na funcionalidade técnica e se concentrar em como o produto se encaixa no cotidiano do público. Nesta sprint, duas ferramentas foram aplicadas para traduzir a pesquisa em design: a Jornada do Usuário e o Storyboard.

#### 3.2.2.1 Jornada do Usuário

&emsp; A Jornada do Usuário funciona como um diagnóstico da persona da solução IoT (GIBBONS, 2018). Ela visualiza, de forma cronológica, a experiência completa de uma persona ao interagir com o sistema para atingir um objetivo específico. Mapeando as fases, ações, pensamentos, emoções e pontos de contato, a jornada expõe os "vales" da experiência — os pontos de fricção e as dores que precisam ser solucionados, garantindo que o design seja focado em resolver os problemas corretos.

### 3.2.2.1.1. Jornada de Carlos Montan - Piloto de teste

&emsp; Para a persona do piloto de teste, Carlos Montan, foi realizada uma análise comparativa da jornada de trabalho em duas etapas: uma antes da implementação da solução IoT e outra após sua adoção. A primeira jornada demonstra como o fluxo atual é marcado pela insatisfação, evidenciando a fragilidade do processo manual de coleta de dados, que depende da percepção e intervenção humana. Por outro lado, a segunda jornada ilustra a transformação desse fluxo, agora marcado pela satisfação com os resultados, que passam a ser obtidos em maior volume, de maneira organizada e com esforço significativamente reduzido.

#### Jornada de Carlos Montan (estado atual)

&emsp; A jornada do piloto de teste antes da solução (Figura 9) é dividida em cinco etapas. Inicia com o Planejamento da Corrida, onde Carlos identifica a necessidade de testar os veículos. Segue para a Escolha dos Dados, fase em que a persona analisa quais métricas são prioritárias para os testes, como os de Squeak and Rattle. A terceira etapa é a Realização da Corrida de Teste, na qual ele executa o plano para obter as métricas definidas. O principal ponto de dor ocorre na Verificação dos Dados: após a corrida, o piloto percebe a desorganização nas anotações manuais e sente-se frustrado. Por fim, na Entrega dos Dados, mesmo insatisfeito com a qualidade do material, ele envia o que foi coletado apenas para não perder o prazo de entrega.

<div align="center">
<p><sup>Figura 9: Jornada de usuário antes da solução IoT - Carlos Montan</sup></p>
<img src="../assets/jornada_carlos_antes.png" width = "1000"/>
<p><sub>Fonte: Material produzido pelos autores (2025)</sub></p>
</div>

&emsp; Portanto, a jornada de Carlos antes da solução termina em seu ponto emocional mais baixo, evidenciando um processo falho. O insight central é que o fluxo de trabalho é insustentável: o "vale de frustração" na Verificação não é um imprevisto, mas a consequência da coleta manual e subjetiva definida nas etapas anteriores. A dor do usuário reside na dependência da percepção humana e das ferramentas analógicas, que invalidam seu esforço e tornam a organização dos dados impossível. Isso força o piloto a uma entrega de baixa qualidade: ele entrega dados imprecisos apenas para "cumprir os prazos", confirmando a necessidade urgente de uma intervenção que garanta a integridade da coleta.

#### Jornada de Carlos Montan (estado futuro)

&emsp; A jornada do piloto de teste após a solução (Figura 10) também é dividida em cinco etapas, demonstrando a transformação do fluxo de trabalho. A jornada inicia com o mesmo Planejamento da Corrida. A mudança começa na Configuração do Dispositivo IoT, onde Carlos deixa de usar a prancheta e passa a usar a plataforma web em seu computador para examinar e validar as métricas. A terceira etapa, Realização da Corrida de Teste, é otimizada: o dispositivo IoT coleta automaticamente os dados em um banco de dados. O principal ponto de satisfação ocorre na Verificação dos Dados: após a corrida, o piloto acessa a plataforma web e fica muito feliz ao constatar a grande quantidade e qualidade dos dados obtidos. Por fim, na Entrega dos Dados, ele envia os resultados por e-mail aos engenheiros, satisfeito por ter obtido um material organizado e com muito menos esforço.

<div align="center">
<p><sup>Figura 10: Jornada de usuário depois da solução IoT - Carlos Montan</sup></p>
<img src="../assets/jornada_carlos_depois.png" width = "1000"/>
<p><sub>Fonte: Material produzido pelos autores (2025)</sub></p>
</div>

&emsp; Portanto, a jornada após a solução conclui uma transformação na experiência do piloto. O fluxo elimina os vales emocionais do processo anterior e converte o que era o ponto de maior frustração (a Verificação) no principal pico de felicidade. O insight central é que Carlos deixa de ser um coletor de dados manual, sobrecarregado e impreciso, para se tornar um piloto focado e um analista eficiente. A solução validou seu sucesso ao resolver as dores centrais: a coleta agora é automatizada, os dados chegam organizados e o volume obtido é muito superior, transformando a etapa de maior dificuldade e frustração em um momento de total satisfação para o usuário.

### 3.2.2.1.2. Jornada de Lemuel Bacco – Analista de Dados

&emsp; Para a persona do analista de dados, Lemuel Bacco, foi realizada uma análise da jornada de trabalho antes da implementação de uma solução tecnológica para testes de vibração (_Squeak and Rattle_). A jornada revela como o fluxo atual é marcado por dúvidas, insegurança e esforço manual excessivo, evidenciando a fragilidade do processo tradicional de análise. A ausência de ferramentas automatizadas torna a coleta e interpretação dos dados dependente da percepção humana, o que impacta diretamente na qualidade dos resultados e na produtividade da equipe.

#### Jornada de Lemuel Bacco (estado atual)

&emsp; A jornada de Lemuel antes da solução (Figura 11) é dividida em cinco etapas. Inicia com o Planejamento do Teste, onde ele define os objetivos e escolhe os sensores e veículos manualmente. Na fase de Escolha dos Dados, Lemuel seleciona os trechos mais críticos com base em observações e registros físicos. A terceira etapa, Execução dos Testes, envolve a coleta manual dos dados de vibração, com registros feitos em planilhas e documentos estáticos. O ponto de maior dor ocorre na Verificação dos Dados, quando Lemuel percebe que os registros são imprecisos e que a definição dos eventos depende de interpretação subjetiva. Por fim, na Interpretação e Comunicação dos Resultados, ele organiza os dados como pode e os apresenta em relatórios simples, sentindo que poderia ter gerado mais valor se tivesse ferramentas adequadas.

<div align="center">
<p><sup align="center"> Figura 11 - Jornada de usuário do analista de dados antes da solução </sup></p>
<img src="../assets/analistaANT.jpg" alt="jornada do analista" width = "1000"/>
<p><sup align="center">Fonte: Material produzido pelos autores (2025)</sup></p>
</div>

&emsp; Portanto, a jornada de Lemuel antes da solução evidencia um fluxo de trabalho limitado, não por falha do analista, mas por ferramentas inadequadas. O processo, que se mantém emocionalmente estável, atinge seu principal ponto de atrito na Fase 4 de verificação. É nesse momento que Lemuel constata que a coleta manual gera registros imprecisos e que a análise depende de interpretação subjetiva, e não de dados brutos confiáveis. O principal aprendizado é que a dor do usuário é a do potencial perdido: ele é forçado a gastar seu tempo em coleta e organização manual, em vez de se dedicar à análise estratégica. A entrega final de "relatórios simples" é a consequência direta dessa limitação, confirmando a necessidade de uma solução que automatize a coleta e permita ao analista gerar insights mais profundos.

#### Jornada de Lemuel Bacco (estado futuro)

&emsp; A jornada com a solução (Figura 12) mantém as cinco etapas principais, mas cada uma delas é aprimorada com o uso de ferramentas digitais e automação. No Planejamento do Teste, Lemuel utiliza sistemas integrados para definir objetivos e configurar sensores com mais precisão. Na Escolha dos Dados, ele conta com algoritmos que sugerem automaticamente os trechos mais relevantes com base em padrões históricos. Durante a Execução dos Testes, os dados são coletados em tempo real e armazenados automaticamente, eliminando falhas humanas. Na Verificação dos Dados, a solução identifica e delimita eventos com base em critérios técnicos, permitindo validação rápida e confiável. Por fim, na Interpretação e Comunicação dos Resultados, Lemuel utiliza dashboards interativos para apresentar os dados de forma clara e visual, facilitando a tomada de decisão pelas áreas técnicas.

<div align="center">
<p><sup align="center"> Figura 12 - Jornada de usuário do analista de dados antes da solução </sup></p>
<img src="../assets/analistaDEP.jpg" alt="jornada do analista" width = "1000"/>
<p><sup align="center">Fonte: Material produzido pelos autores (2025)</sup></p>
</div>

&emsp; Dessa forma, a jornada de Lemuel após a solução é uma narrativa de transformação. O fluxo, antes manual e de baixa confiança, torna-se automatizado e preciso, permitindo que o analista atue em seu pleno potencial. O insight central é a libertação da subjetividade: a plataforma assume as tarefas de coleta e verificação (Fases 3 e 4), eliminando o principal ponto de atrito. Isso muda o papel de Lemuel, que deixa de ser um organizador de dados para se tornar um analista estratégico. O pico emocional de "orgulho" (Fase 5) é a validação final: a solução não apenas otimizou o trabalho, mas permitiu que ele gerasse insights interativos e de alto valor.

#### 3.2.2.2 Storyboards

&emsp; Complementar à jornada, o Storyboard foca em visualizar o _contexto_ de uso através de uma narrativa (DAM, 2019). Como uma história em quadrinhos, ele ilustra o cenário, o gatilho (a necessidade do usuário) e a sequência de interações para resolver um problema. Essa técnica torna a interação, muitas vezes abstrata no IoT, em algo concreto, permitindo que a equipe visualize _como_ a solução funcionará no mundo real e alinhe a visão do produto antes do desenvolvimento.

##### 3.2.2.2.1. Storyboard - Piloto de teste

&emsp; O storyboard a seguir (Figura 13) ilustra a aplicação prática da solução IoT, detalhando a nova experiência de Carlos Montan. A narrativa visual começa com a preparação do piloto, que se posiciona no veículo com foco total na pista. Imediatamente, o sistema reage, a plataforma web confirma o funcionamento do sistema IoT. A cena seguinte estabelece o contexto dos sensores externos, que iniciam a sincronização dos dados. Com o sistema pronto, o teste começa, e o storyboard foca na ação principal: Carlos pilota o veículo focado no percurso, enquanto o dispositivo IoT coleta todos os dados de forma passiva e automática. A sequência conclui com o resultado imediato, onde os dados coletados durante a corrida são enviados ao banco de dados e já aparecem organizados na plataforma web para análise.

<div align="center">
<p><sup>Figura 13: Storyboard - piloto de teste</sup></p>
<img src="../assets/storyboard_piloto.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025)</sup></p>
</div>

&emsp; Portanto, a narrativa visual valida o fluxo do usuário com o dispositvo IoT. O storyboard guia o observador pela nova experiência, começando com a preparação do piloto e terminando com os dados prontos para análise. A história flui entre as ações de Carlos (preparar, pilotar) e as respostas do sistema (ativar, coletar, exibir). A principal informação representada é ver Carlos focado 100% na pilotagem, uma clara diferença com sua jornada anterior. Fica evidente que a principal dor do usuário, a coleta manual, foi eliminada e substituída por um processo automatizado e eficiente.

## 3.3. Solução Técnica

### 3.3.1. Requisitos Funcionais (sprint 1)

&emsp; Conforme o Tribunal Regional do Trabalho da 9ª Região, um requisito funcional pode ser entendido como a definição documentada de uma funcionalidade ou comportamento que o sistema deve atender. Esse conceito estabelece o que precisa ser desenvolvido e fornece um foco claro para a equipe responsável pelo projeto(TRIBUNAL REGIONAL DO TRABALHO, [s.d.], Navegação: PDS - OpenUP / Disciplinas do PDS - TRT9).

&emsp; Dessa forma, os requisitos funcionais consideram as necessidades do usuário, as exigências do negócio e os objetivos da empresa, garantindo que o sistema entregue as funcionalidades essenciais de forma eficaz. No contexto deste projeto, os requisitos funcionais foram definidos para permitir a aquisição de dados de sensores piezoelétricos e acelerômetros, sua transmissão via MQTT, armazenamento local, monitoramento em tempo real e análise por meio de relatórios e gráficos, assegurando rastreabilidade, integridade e gestão dos dispositivos conectados.

&emsp; Para garantir que cada requisito funcional seja implementado de acordo com as regras de negócio, cada RF está acompanhado de sua respectiva RN, detalhando restrições ou critérios específicos para seu correto funcionamento. Esses requisitos foram evoluindo ao longo do desenvolvimento do projeto, de forma a priorizar funcionalidades essenciais (MVP) e permitir expansão futura, alinhando-se com as necessidades do parceiro e a visão estratégica do projeto.

<div align="center">
<sup>Tabela 1: Requisitos funcionais do projeto</sup>
</div>

| RF       | Descrição (Requisito Funcional)                                                                                                         | RN (Regra de Negócio)                                                                                                                                                                         |
| -------- | --------------------------------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **RF01** | O sistema deve realizar aquisição de dados de sensores piezoelétricos e acelerômetros em tempo real.                                    | **RN01:** A taxa de amostragem deve ser suficiente para capturar sinais dinâmicos relevantes de Squeak and Rattle (mínimo 1 kHz).                                                             |
| **RF02** | O sistema embarcado deve armazenar temporariamente os dados coletados em memória local (ex: SD card) antes da transmissão.              | **RN02:** Em caso de falha na comunicação IoT, os dados devem ser preservados localmente até o reestabelecimento da conexão.                                                                  |
| **RF03** | O sistema deve transmitir os dados coletados via protocolo MQTT para a plataforma.                                                      | **RN03:** A comunicação deve seguir o padrão MQTT, com autenticação e integridade dos pacotes.                                                                                                |
| **RF04** | O sistema deve permitir monitoramento em tempo real das medições através da plataforma de visualização.                                 | **RN04:** A plataforma deve atualizar os dados em intervalos de até 1 segundo.                                                                                                                |
| **RF05** | O sistema deve gerar e armazenar automaticamente uma base de dados de medições (A x t e F x t), organizada por teste e perfil de pista. | **RN05:** Cada sessão de teste deve conter metadados obrigatórios (data, local, tipo de pista, veículo e sensor).                                                                             |
| **RF06** | O sistema deve permitir a seleção do tipo de teste e perfil de pista antes do início da aquisição.                                      | **RN06:** Alterações de parâmetros só podem ser feitas antes do início do teste e por usuários autorizados do dispositivo.                                                                    |
| **RF07** | O sistema deve validar e registrar os dados recebidos garantindo sua integridade e rastreabilidade.                                     | **RN07:** Todo dado armazenado deve conter checksum ou assinatura digital.                                                                                                                    |
| **RF08** | A plataforma deve permitir a exportação dos dados para análise externa.                                                                 | **RN08:** A exportação de dados só pode ser realizada durante a sessão ativa do sistema embarcado, utilizando dispositivos previamente autorizados (sem necessidade de cadastro de usuários). |
| **RF09** | O sistema deve apresentar relatórios e gráficos básicos de aceleração e força ao longo do tempo.                                        | **RN09:** As visualizações devem exibir unidades padronizadas (m/s² e N).                                                                                                                     |
| **RF10** | O sistema deve registrar logs de operação (início/fim de teste, erros, falhas de conexão).                                              | **RN10:** Logs devem ser mantidos por no mínimo 6 meses.                                                                                                                                      |
| **RF11** | O sistema deve permitir a configuração remota de parâmetros de aquisição (faixa de leitura, frequência, tipo de pista).                 | **RN11:** Alterações de parâmetros só podem ser feitas antes do início do teste.                                                                                                              |
| **RF12** | O sistema deve ser compatível com diferentes sensores piezoelétricos e acelerômetros comerciais.                                        | **RN12:** O sistema deve seguir padrões elétricos e de comunicação compatíveis com sensores comerciais.                                                                                       |
| **RF13** | O sistema deve permitir identificação única de cada dispositivo conectado à plataforma.                                                 | **RN13:** Cada dispositivo deve possuir uma chave única de identificação para comunicação segura e rastreável via MQTT.                                                                       |
| **RF14** | O sistema deve permitir a definição e gerenciamento de devices dentro da plataforma.                                                    | **RN14:** O usuário deve conseguir cadastrar, renomear e desativar devices na plataforma de forma intuitiva e segura.                                                                         |

<div align="center">
<sup>Fonte: Material produzido pelos autores (2025).</sup>
</div>

### 3.3.2. Requisitos Não Funcionais (sprint 2)

&emsp; Os requisitos não funcionais orientam a qualidade do sistema, garantindo confiabilidade, eficiência, segurança, usabilidade e outras propriedades essenciais para o correto funcionamento da solução IoT. No contexto deste projeto, os RNFs foram definidos com base na norma ISO/IEC 25010 (ISO25000, 2025), priorizando atributos que asseguram performance adequada na aquisição/transmissão de dados sensoriais, segurança no acesso à plataforma e disponibilidade contínua para testes de campo.

&emsp; À medida que o desenvolvimento evolui do MVP para versões futuras, esses critérios de qualidade devem ser ampliados — incluindo maior robustez, automação e escalabilidade para cenários reais de uso automotivo.

<div align="center">
<sup>Tabela 2: Requisitos não funcionais do projeto</sup>
</div>

| RNF\# | Descrição                                                                                                                  | Aspecto de Qualidade      |
| ----- | -------------------------------------------------------------------------------------------------------------------------- | ------------------------- |
| RNF01 | O sistema deve garantir 99% de disponibilidade durante janelas de teste e monitoramento.                                   | Disponibilidade           |
| RNF02 | O tempo de envio dos dados do sensor ao servidor deve ter latência ≤ 200 ms em ambiente de testes controlado.              | Eficiência de Desempenho  |
| RNF03 | O protótipo deve armazenar dados localmente em caso de perda de conexão e reenviar ao restabelecer o link.                 | Tolerância a Falhas       |
| RNF04 | A aplicação deve utilizar autenticação via token para publicar dados no broker MQTT.                                       | Controle de Acesso        |
| RNF05 | Os dados transmitidos devem ser enviados em formato padronizado, garantindo interoperabilidade com diferentes plataformas. | Compatibilidade           |
| RNF06 | O sistema deve ser capaz de escalar para múltiplos dispositivos IoT transmitindo dados simultaneamente.                    | Escalabilidade            |
| RNF07 | A interface de visualização deve proporcionar leitura clara dos dados                                                      | Usabilidade               |
| RNF08 | O software embarcado deve ser modular, permitindo atualizações sem necessidade de reprogramar toda a solução.              | Manutenibilidade          |
| RNF09 | O sistema deve assegurar a integridade dos dados, evitando perdas ou duplicações durante a transmissão e armazenamento.    | Integridade da Informação |
| RNF10 | A solução deve suportar operação contínua em testes de rodagem, sem superaquecimento ou travamentos.                       | Maturidade Operacional    |

<div align="center">
<sup>Fonte: Material produzido pelos autores (2025)</sup>
</div>

### 3.3.3. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: https://youtu.be/Bwv5RhC7Uqo_

&emsp; A arquitetura da solução proposta para o sistema de monitoramento de aceleração e vibração de automóveis durante corridas de teste foi desenvolvida sob as diretrizes do **RM-ODP (Reference Model for Open Distributed Processing - ISO/IEC 10746)**. Esta abordagem metodológica permite decompor a complexidade de sistemas distribuídos em pontos de vista distintos, garantindo a interoperabilidade, a escalabilidade e a robustez necessárias para uma aplicação de IoT em ambiente crítico.

&emsp; Além dos elementos descritos anteriormente, a arquitetura também foi organizada considerando a minimização de latência entre as camadas. A comunicação entre sensores, microcontrolador e nuvem foi estruturada para evitar gargalos, assegurando que o fluxo de telemetria aconteça de forma contínua mesmo durante variações no ambiente de teste. Essa decisão contribui diretamente para a confiabilidade das leituras em tempo real.

&emsp; Estruturalmente, o projeto adota uma topologia de **três camadas lógicas**, desenhadas para assegurar a organização entre hardware e software. A primeira camada, **Dispositivo Físico**, concentra o processamento local no microcontrolador ESP-32, responsável pela leitura dos sensores, exibição local e transmissão de dados. A segunda camada, **Nuvem Ubidots**, atua como o núcleo da infraestrutura, consolidando o serviço de mensagens (Broker), o banco de dados e a API. Por fim, a terceira camada, **Interface Web**, consome os dados processados para apresentar análises gráficas aos engenheiros e pilotos.

&emsp; A visão geral dessa organização e o fluxo de dados entre as camadas estão ilustrados na Figura 14:

<div align='center'>
<p><sup>Figura 14: Desenho da arquitetura da solução.</sup></p>
<img src="../assets/arquitetura_solucao.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

#### 3.3.3.1. Camada de Dispositivo Físico

&emsp; Esta camada é instalada diretamente no veículo de teste. Sua função primária é realizar a **aferição** precisa das grandezas físicas (aceleração e vibração), processá-las localmente e fornecer feedback imediato ao piloto, além de transmitir a telemetria para a nuvem. O detalhamento dos componentes e suas conexões internas é apresentado na Figura 15:

<div align='center'>
<p><sup>Figura 15: Camada de dispositivo físico e suas conexões.</sup></p>
<img src="../assets/dispositivo_fisico.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

&emsp; Abaixo, detalha-se a função e a especificação técnica de cada componente, incluindo seus protocolos de interconexão:

- **Microcontrolador (ESP-32):**

  - **Função:** Atua como a unidade central de processamento, realizando leitura contínua dos sensores, filtragem dos dados, acionamento dos LEDs, exibição no LCD e envio de telemetria à nuvem. Também gerencia a conexão Bluetooth Low Energy (BLE) utilizada na seleção de pista antes do início da coleta.
  - **Especificação Técnica:** Processador dual-core de 32 bits a 240 MHz, conectividade Wi-Fi 802.11 b/g/n e BLE integradas, conversor ADC de 12 bits utilizado para leitura do piezoelétrico e barramento I2C configurado nos pinos SDA (GPIO 21) e SCL (GPIO 22) para comunicação com acelerômetro e display. O ciclo de aquisição é executado aproximadamente a cada 50 ms (≈20 Hz), garantindo processamento em tempo real.

- **Acelerômetro e Giroscópio (MPU6050):**

  - **Função:** Mede aceleração linear do veículo nos eixos X, Y e Z, permitindo detectar impactos, frenagens bruscas, trepidações e variações estruturais durante o teste. Os dados também são utilizados para acionamento dos LEDs e envio da telemetria.
  - **Especificação Técnica:** Dispositivo operando via I2C no endereço 0x68, compartilhando o mesmo barramento do LCD. Configurado no firmware para faixa de ±4 g com filtro digital de 21 Hz, reduzindo ruído e garantindo leituras estáveis. As medições são obtidas por meio da biblioteca Adafruit_MPU6050 e processadas continuamente no loop principal.

- **Sensor Piezoelétrico:**

  - **Função:** Detecta vibração mecânica no chassi do veículo, permitindo identificar irregularidades estruturais ou condições severas da pista.
  - **Especificação Técnica:** Conectado ao conversor analógico-digital do ESP-32 no pino GPIO 36, com resolução de 12 bits variando de 0 a 4095. O firmware aplica média móvel de dez amostras para suavização e classifica a vibração em cinco níveis lógicos (nenhuma, baixa, média, alta e crítica) com base na amplitude do sinal.

- **Display LCD I2C (16x2):**

  - **Função:** Exibe informações em tempo real ao piloto, como aceleração atual, nível de vibração, status operacional e nome da pista selecionada.
  - **Especificação Técnica:** Display de caracteres utilizando comunicação I2C no endereço 0x27, compartilhando o barramento com o MPU6050 para redução de cabeamento. Controlado pela biblioteca LiquidCrystal_I2C e atualizado conforme o ciclo de leitura dos sensores.

- **Atuadores (LEDs):**

  - **Função:** Fornecem alerta visual imediato ao piloto com níveis graduais de intensidade, permitindo percepção rápida de situações de risco sem depender de telas ou aplicação remota.
  - **Especificação Técnica:** LEDs distribuídos por cor em pares — verde (GPIOs 26 e 25), amarelo (GPIOs 33 e 32) e vermelho (GPIOs 19 e 18). O controle é implementado pela classe `GerenciadorLEDs`, que ativa combinações de cores conforme thresholds definidos e habilita modo piscante quando a aceleração excede 13 g.

- **Push Button:**
  - **Função:** Permite reinicialização manual do sistema durante o teste ou reposicionamento do firmware sem intervenção externa.
  - **Especificação Técnica:** Conectado ao GPIO 14 configurado como `INPUT_PULLUP`, monitorado com debounce de 50 ms para evitar acionamentos falsos. Ao ser pressionado, o sistema executa reinicialização via `ESP.restart()`, garantindo retomada imediata da operação.

#### 3.3.3.2. Comunicação com a Nuvem e Serviços de Backend

&emsp; A transmissão de dados entre o Dispositivo Físico e a Nuvem ocorre utilizando o protocolo **MQTT sobre TCP/IP**, com o ESP-32 conectado via rede Wi-Fi para envio contínuo das leituras de vibração e aceleração. O uso do MQTT é adequado ao contexto automotivo pois reduz o overhead dos pacotes e mantém estabilidade mesmo em situações com variação de sinal durante o deslocamento do veículo.

&emsp; A integridade dos dados transmitidos é garantida por mecanismos internos de validação aplicados no firmware, que verificam inconsistências antes do envio. Essa abordagem reduz a chance de pacotes corrompidos chegarem ao broker MQTT e permite maior precisão nos dashboards analíticos utilizados pela equipe técnica.

&emsp; A camada de Nuvem (Ubidots) centraliza o recebimento, organização e visualização dos dados obtidos pelo dispositivo físico, conforme ilustrado na Figura 16:

<div align='center'>
<p><sup>Figura 16: Camada da Nuvem Ubidots.</sup></p>
<img src="../assets/nuvem_ubidots.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

&emsp; Os componentes desta camada atuam da seguinte forma:

- **Broker MQTT (Nativo Ubidots):**

  - **Função:** Responsável por receber, organizar e encaminhar as mensagens de telemetria publicadas pelo ESP-32.
  - **Especificação:** No protótipo atual, a comunicação ocorre com **QoS nível 0**, configuração padrão da biblioteca PubSubClient e suficiente para telemetria de alta frequência; versões futuras podem migrar para QoS 1 para garantir entrega prioritária.

- **Banco de Dados (Séries Temporais):**

  - **Função:** Armazena leituras de aceleração (agora distribuídas por eixo X, Y e Z) e vibração, vinculando cada amostra ao seu timestamp para análise comparativa posterior.
  - **Especificação:** Banco otimizado para dados temporais, facilitando auditoria de eventos e comparação entre diferentes execuções de pista.

- **API de Aplicação / Dashboard:**
  - **Função:** Permite a visualização e análise dos dados pelas equipes de engenharia, transformando medições brutas em gráficos e indicadores dinâmicos.
  - **Especificação:** No protótipo atual, a visualização ocorre diretamente pelo **dashboard nativo do Ubidots**, sem necessidade de desenvolvimento web próprio. A plataforma disponibiliza uma API REST via HTTPS, que poderá ser utilizada futuramente para integrar os dados a interfaces personalizadas, aplicações externas ou sistemas analíticos adicionais.

#### 3.3.3.3. Interface do Usuário e Aplicação Web

&emsp; A visualização dos dados coletados é realizada por meio do dashboard nativo da plataforma Ubidots, acessível por navegadores em computadores e tablets. A interface transforma dados de aceleração e vibração em gráficos de linha e indicadores visuais que auxiliam a equipe técnica na análise do desempenho do veículo durante os testes.

<div align='center'>
<p><sup>Figura 17: Interface Web.</sup></p>
<img src="../assets/interface_web.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

- **Dashboard de Monitoramento:**
  - **Função:** Permite acompanhamento visual em tempo real dos valores de aceleração (X, Y e Z) e vibração, além de possibilitar comparação entre execuções distintas.
  - **Especificação:** A interface utiliza recursos nativos do Ubidots no protótipo atual; integrações externas podem ser realizadas futuramente via API REST HTTPS.

#### 3.3.3.4. Interface de Inicialização (BLE)

&emsp; Para assegurar rastreabilidade desde o início de cada corrida, a arquitetura integra uma etapa de configuração inicial via **Bluetooth Low Energy (BLE)**. Ao ser ligado, o dispositivo permanece em estado de espera exibindo no display a solicitação da pista, liberando o fluxo de coleta e telemetria apenas após o operador enviar o nome do circuito por um dispositivo móvel. Isso garante que todas as medições da sessão estejam corretamente associadas ao local do teste, mesmo quando a conexão Wi-Fi estiver indisponível.

<div align='center'>
<p><sup>Figura 18: Camada de configuração local.</sup></p>
<img src="../assets/config_mobile.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

#### 3.3.3.5. Rastreabilidade e Suporte aos Requisitos

&emsp; A arquitetura definida não apenas organiza os componentes do sistema, mas foi projetada especificamente para satisfazer os requisitos funcionais (RF) e não funcionais (RNF) levantados nas sprints iniciais. A seguir, detalha-se como as decisões arquiteturais suportam as necessidades do projeto:

**1. Suporte aos Requisitos Funcionais (Operação)**

- **Aquisição de Dados (RF01, RF12):** A escolha do microcontrolador ESP-32 com portas ADC de 12-bits e suporte ao barramento I2C viabiliza a conexão direta com múltiplos sensores, permitindo a coleta contínua de aceleração nos eixos X, Y e Z por meio do MPU6050, além das medições de vibração estrutural pelo piezoelétrico, garantindo aquisição em tempo real conforme especificado.
- **Armazenamento Híbrido (RF02, RF05, RF10):** A arquitetura implementa redundância de dados. O módulo Micro SD atende ao RF02, garantindo que os dados brutos e logs de operação sejam salvos localmente mesmo sem internet. Simultaneamente, o Banco de Dados na nuvem Ubidots centraliza o histórico de medições (RF05), permitindo análises de longo prazo.
- **Comunicação e Telemetria (RF03, RF13):** A implementação do protocolo MQTT no firmware do ESP-32 satisfaz o RF03, permitindo o envio leve e eficiente dos dados, incluindo aceleração em três eixos e níveis de vibração. A autenticação por token garante que a plataforma identifique corretamente qual dispositivo está enviando a telemetria (RF13).
- **Visualização e Gestão (RF04, RF09, RF14):** A visualização dos dados é realizada diretamente no dashboard nativo do Ubidots, que renderiza gráficos dinâmicos em tempo real (RF09), atendendo à necessidade de monitoramento contínuo (RF04) e permitindo gerenciamento centralizado dos dispositivos (RF14). A API da plataforma permanece disponível para integrações futuras, mas não é utilizada diretamente no protótipo atual.

**2. Suporte aos Requisitos Não Funcionais (Qualidade)**

- **Tolerância a Falhas e Disponibilidade (RNF01, RNF03):** A inclusão do cartão SD na arquitetura física é a resposta direta ao RNF03. Em um ambiente de corrida onde a conexão Wi-Fi pode oscilar, o sistema continua operando e gravando localmente, garantindo que nenhum dado crítico seja perdido, contribuindo para a alta disponibilidade do serviço.
- **Eficiência de Desempenho e Latência (RNF02):** O uso do MQTT reduz o tamanho dos pacotes de dados, otimizando o uso de banda e mantendo a latência de envio adequada para monitoramento em tempo real. A configuração atual utiliza QoS padrão da biblioteca, suficiente para envio contínuo de telemetria.
- **Segurança e Integridade (RNF04, RNF09):** A segurança é garantida pela autenticação por token no broker MQTT (RNF04) e pela criptografia HTTPS no acesso ao dashboard, assegurando que os dados não sejam interceptados ou modificados durante o tráfego (RNF09).
- **Escalabilidade (RNF06):** Ao utilizar uma plataforma de nuvem baseada em PaaS como o Ubidots, a arquitetura pode receber dados simultaneamente de múltiplos veículos sem necessidade de mudanças no hardware embarcado, permitindo expansão para uma frota maior de coleta.

&emsp; Dessa forma, a arquitetura implementada garante aderência total aos requisitos funcionais e não funcionais, oferecendo um sistema modular, resiliente e compatível com o cenário automotivo proposto. Cada decisão técnica desde o uso do barramento I2C até a escolha do protocolo MQTT foi tomada para assegurar desempenho, rastreabilidade e escalabilidade, permitindo que o sistema evolua de forma segura nas próximas fases do projeto.

### 3.3.4. Arquitetura do Protótipo (sprint 4)

Clique no link abaixo para assistir ao vídeo explicando a arquitetura física:

[Assista ao vídeo da Arquitetura Física](https://youtu.be/l9q2-vRft_g)

&emsp;O protótipo físico desenvolvido para a Sprint 4 integra sensores, conectividade sem fio e dashboard no browser, formando um sistema completo capaz de coletar sinais de aceleração e vibração durante testes automotivos. Ele é montado sobre um microcontrolador ESP32, responsável pelo processamento local, controle de hardware e transmissão de dados à nuvem via MQTT.
&emsp;A arquitetura também inclui uma etapa inicial de configuração via Bluetooth Low Energy (BLE), utilizada para registrar o tipo de pista antes do início do teste.

<sup>Diagrama X: Diagrama de arquitetura do protótipo</sup>

```mermaid
sequenceDiagram
    autonumber

    participant M as Motorista
    participant ESP as ESP32 (Controlador)
    participant S as Sensores (MPU6050 / Piezo)
    participant UI as Interface (LCD / LEDs)
    participant BLE as App Mobile (BLE)
    participant SD as Módulo SD (SPI)
    participant Cloud as Ubidots (MQTT)

    %% ================= BOOT =================
    Note over ESP: Boot do Sistema
    M->>ESP: Liga o dispositivo
    ESP->>UI: LCD "Inicializando..."
    
    %% ================= INIT SENSORES =================
    ESP->>S: sensorsSetup() - Wire.begin() + primeira tentativa mpu.begin()
    
    alt MPU detectado no sensorsSetup()
        ESP->>S: Configura MPU (range 4G, filtro 21Hz)
        Note over S: mpuDisponivel = true
    else MPU ausente
        Note over S: mpuDisponivel = false
    end

    %% ================= INIT OUTROS MÓDULOS =================
    ESP->>Cloud: iniciarWiFi() / iniciarMQTT()
    ESP->>BLE: setupBLE("ESP32-CarSensor")
    
    %% ================= SEGUNDA TENTATIVA MPU (redundante) =================
    ESP->>S: mpu.begin() - Segunda tentativa
    ESP->>UI: LCD "Inicializando MPU6050..."
    
    alt MPU detectado
        ESP->>UI: LCD "MPU OK"
        ESP->>S: Configura range e filtro
        Note over S: mpuDisponivel = true
    else MPU ausente
        ESP->>UI: LCD "ERRO SENSOR" / "MPU AUSENTE"
        Note over S: mpuDisponivel = false (não trava!)
    end

    ESP->>SD: sdLoggerSetup()
    ESP->>ESP: iniciarWatchdogConectividade()

    %% ================= BLOQUEIO ATÉ MPU VÁLIDO =================
    Note over ESP: Loop bloqueante até MPU válido

    loop Aguarda MPU válido
        alt MPU indisponível
            ESP->>UI: LCD "ERRO MPU" / "Reconecte MPU"
            ESP->>S: Tenta mpu.begin() a cada 500ms
            
            alt Reconexão bem-sucedida
                ESP->>S: Configura MPU
                ESP->>UI: LCD "MPU OK" / "Continuando..."
                Note over ESP: Libera para próxima fase
            else Ainda desconectado
                Note over ESP: Repete loop
            end
        else MPU disponível
            Note over ESP: Sai do loop
        end
    end

    %% ================= CONFIGURAÇÃO =================
    Note over ESP, BLE: Fase de configuração
    ESP->>UI: LCD "Aguardando..." / "Escolha pista"

    loop Aguarda seleção de pista
        BLE->>ESP: Envia nome da pista
        ESP->>ESP: isTrackSelected()
    end

    ESP->>UI: LCD "Pista selecionada"
    ESP->>UI: LEDs verdes

    %% ================= OPERAÇÃO =================
    Note over ESP, S: Loop principal de monitoramento

    loop Ciclo de leitura (~500 ms)
        ESP->>ESP: verificarConectividade() - watchdog WiFi/MQTT
        
        %% ================= LEITURA SENSORES =================
        ESP->>S: sensorsRead()
        
        alt MPU indisponível
            S->>S: Tenta mpu.begin() automaticamente
            alt Reconexão bem-sucedida
                S->>S: Configura MPU
                Note over S: mpuDisponivel = true
            else Falha persistente
                S-->>ESP: {ax=0, ay=0, az=0, mpu_err=MPU_NOT_FOUND}
            end
        else MPU disponível
            S->>S: mpu.getEvent()
            alt Leitura bem-sucedida
                S-->>ESP: {ax, ay, az, piezo, mpu_err=OK}
            else Valores NaN ou falha I2C
                S->>S: mpuDisponivel = false (força nova tentativa)
                S-->>ESP: {ax=0, ay=0, az=0, mpu_err=MPU_NAN/MPU_READ_FAILED}
            end
        end

        %% ================= PROCESSAMENTO =================
        ESP->>ESP: Calcula magnitude aceleração
        ESP->>UI: Atualiza LCD (valores + status)
        ESP->>UI: Atualiza LEDs (verde/amarelo/vermelho)

        %% ================= TELEMETRIA =================
        alt Wi-Fi conectado
            ESP->>Cloud: enviarDadosMQTT(ax, ay, az, piezo, nivel)
            Note right of Cloud: QoS 0 - sem ACK
        else Wi-Fi desconectado
            Note over ESP: Watchdog continua tentando reconectar
        end

        %% ================= BOTÕES =================
        alt Botão GRAVACAO pressionado
            M->>ESP: Pressiona PIN_BOTAO_GRAVACAO (GPIO 14)
            ESP->>SD: sdLoggerWriteData(data, hora, pista, acel, vib)
            ESP->>UI: PIN_LED_GRAVACAO aceso (GPIO 2)
        end
        
        alt Botão RESET pressionado
            M->>ESP: Pressiona PIN_BOTAO_RESET (GPIO 4)
            ESP->>ESP: ESP.restart()
            Note over ESP: Reinicia completamente
        end
    end

```

#### 3.3.4.1. Tecnologias Utilizadas

| Tecnologia | Funções Principais | Detalhes Técnicos |
|-----------|--------------------|-------------------|
| **ESP32 DevKit** | Processamento; controle de sensores/atuadores; Wi-Fi/BLE; MQTT | Loop ~50 ms; envio a cada ~500 ms; dual-core; ADC 12 bits; I²C/SPI/GPIO |
| **MPU6050 (I²C)** | Aceleração (X, Y, Z); vibração estrutural | Biblioteca Adafruit |
| **Sensor Piezoelétrico (ADC)** | Captura vibração mecânica | Filtragem por média móvel |
| **LEDs Indicadores** | Mostram severidade do terreno | GPIO; thresholds configuráveis |
| **LCD 16×2 (I²C)** | Exibe aceleração, vibração, pista e status | Atualização contínua |
| **Wi-Fi 2.4 GHz + MQTT** | Telemetria e comandos | Reconexão automática; JSON |
| **Bluetooth Low Energy (BLE)** | Seleção inicial da pista | Necessário para liberar coleta |
| **Módulo microSD (SPI)** | Registro local das leituras | FAT32; arquivo por sessão |
| **Watchdog de Conectividade** | Reconexões automáticas | Não bloqueia o loop |
| **Alimentação USB 5V** | Alimentação principal do protótipo | Substitui o uso de pilhas |por botão dedicado |

#### 3.3.4.2. Arquitetura Física do Protótipo

&emsp;A arquitetura física consiste na integração direta do ESP32 com os sensores, atuadores e subsistemas de exibição e comunicação. Todos os elementos físicos são conectados diretamente ao microcontrolador.

```mermaid
graph TD
    ESP32["ESP32 (Microcontrolador)"]
    MPU["MPU6050 (Acelerômetro – I2C)"]
    PIEZO["Sensor Piezoelétrico (ADC)"]
    LCD["LCD 16x2 (I2C)"]
    LEDS["LEDs Indicadores (GPIO)"]
    BLE["Bluetooth Low Energy"]
    WIFI["Wi-Fi 2.4 GHz"]
    MQTT["Broker MQTT (Ubidots)"]
    SD["Módulo microSD (SPI)"]
    RESET["Botão de Reset (GPIO)"]
    USB["Alimentação USB 5V"]

    MPU -->|I2C| ESP32
    PIEZO -->|ADC| ESP32
    LCD -->|I2C| ESP32
    LEDS -->|GPIO| ESP32
    RESET -->|GPIO| ESP32
    SD -->|SPI| ESP32
    USB -->|5V| ESP32

    BLE --> ESP32
    WIFI --> ESP32
    ESP32 -->|JSON| MQTT

```
#### 3.3.4.3. Arquitetura Lógica e Fluxo de Dados

### Etapas do Fluxo

#### 1. Configuração (BLE)
- O dispositivo inicia aguardando a seleção da pista via BLE.
- Apenas após essa seleção o loop de coleta é liberado.

#### 2. Coleta
- **MPU6050:** fornece vetores de aceleração (X, Y, Z).
- **Sensor Piezoelétrico:** fornece leitura analógica proporcional à vibração.

#### 3. Processamento
- Aplicação de **média móvel**.
- Cálculo de **magnitude da aceleração**.
- **Classificação de vibração** baseada em thresholds.
- Detecção de **eventos de impacto**.

#### 4. Apresentação Local
- LEDs indicam o nível de severidade da vibração.
- LCD exibe aceleração, vibração, pista selecionada e estados do sistema.

#### 5. Armazenamento
- Botão físico aciona o início e fim da gravação de dados no microSD.
- Cada sessão gera um arquivo separado.

#### 6. Transmissão MQTT
- Publicação de pacotes JSON a cada **~500 ms**.
- Envio imediato de eventos quando necessário (ex.: impacto).

#### 7. Conectividade
- Watchdog garante tentativa contínua de reconexão Wi-Fi e MQTT.
- O sistema continua operando localmente mesmo sem conexão.

#### 8. Back-end (Ubidots)
- Armazenamento das séries temporais recebidas via MQTT.
- Dashboards permitem visualização e análise dos dados.

---

## 3.3.4.4 Tabela dos Componentes do Protótipo

| Componente | Descrição | Tipo |
|-----------|-----------|------|
| **ESP32 DevKit** | Processamento central; controle de sensores e atuadores; envio via MQTT | Microcontrolador |
| **MPU6050** | Sensor triaxial de aceleração | Sensor |
| **Sensor Piezoelétrico** | Captura vibração mecânica | Sensor |
| **LCD 16×2** | Exibição de métricas e status | Display |
| **LEDs (3 cores)** | Indicadores de severidade | Atuadores |
| **Botão de Gravação** | Inicia/finaliza a gravação no microSD | Interface física |
| **Botão de Reset** | Reinicializa o sistema | Interface física |
| **Módulo microSD** | Armazenamento local das leituras | Armazenamento |
| **BLE interno** | Seleção inicial da pista | Conectividade |
| **Wi-Fi 2.4 GHz** | Telemetria MQTT em tempo real | Conectividade |
| **Cliente MQTT** | Publicação e assinatura de tópicos | Software |
| **Watchdog** | Garante reconexão Wi-Fi/MQTT | Software |
| **Broker MQTT** | Recepção e armazenamento dos dados publicados | Nuvem |
| **Dashboards Ubidots** | Visualização e análise dos dados | Nuvem |
| **Alimentação USB 5V** | Fonte estável de alimentação do protótipo | Alimentação |

### 3.3.5. Arquitetura Refinada da Solução

&emsp; A arquitetura lógica da solução foi estruturada para garantir o isolamento entre os processos de aquisição de dados, persistência local e monitoramento remoto, assegurando que o sistema opere com alta disponibilidade mesmo em cenários de instabilidade de rede característicos de pistas de teste. A modelagem técnica adota uma topologia em estrela centrada no microcontrolador, onde cada periférico se comunica através de barramentos dedicados (I2C, SPI, ADC e UART), eliminando gargalos de processamento e garantindo a integridade do sinal desde a captura física até a nuvem.

#### 3.3.5.1. Modelagem Técnica e Fluxos de Comunicação

&emsp; O núcleo da solução baseia-se no ESP32 Dual-Core, selecionado estrategicamente para permitir a execução paralela de tarefas: um núcleo dedica-se à leitura dos sensores e gravação no cartão SD (processos de tempo real), enquanto o segundo gerencia a pilha de protocolos de comunicação (Wi-Fi/MQTT e BLE). A camada sensorial utiliza o barramento I2C para o acelerômetro MPU6050 e o Display LCD, otimizando a pinagem e permitindo comunicação digital rápida e livre de ruídos analógicos. Paralelamente, o sensor piezoelétrico utiliza o conversor ADC (Analógico-Digital) para capturar a vibração bruta estrutural. Para a persistência de dados, optou-se pelo protocolo SPI para a comunicação com o módulo MicroSD, garantindo altas taxas de transferência para o buffer local. A interface externa é segregada em dois canais: MQTT sobre TCP/IP para envio de telemetria de alta frequência à nuvem Ubidots e BLE (Bluetooth Low Energy) para a configuração inicial via aplicativo móvel, escolhido pelo baixo consumo energético e compatibilidade universal com smartphones.

<div align="center">

<sup>Diagrama X: Diagrama de Blocos Técnico (Fluxos e Protocolos)</sup>

```mermaid
graph LR
    %% Definição dos nós (Blocos)
    subgraph Sensores [Camada de Sensoriamento]
        direction TB
        MPU[Acelerômetro MPU6050]
        Piezo[Sensor Piezoelétrico]
    end

    subgraph Processamento [Unidade Central]
        ESP32[ESP32 Dual-Core]
    end

    subgraph InterfaceLocal [Interface Local]
        direction TB
        LCD[Display LCD 16x2]
        LEDs[LEDs Indicadores]
        Btn[Botão Reset]
    end

    subgraph Armazenamento [Persistência]
        SD[Módulo MicroSD]
    end

    subgraph Externo [Interface Externa]
        direction TB
        Mobile[App Mobile]
        Cloud[Nuvem Ubidots]
    end

    %% Conexões com Protocolos explícitos
    MPU -- I2C --> ESP32
    Piezo -- ADC --> ESP32
    Btn -- GPIO --> ESP32

    ESP32 -- I2C --> LCD
    ESP32 -- GPIO --> LEDs
    ESP32 -- SPI --> SD

    Mobile -- BLE --> ESP32
    ESP32 -- MQTT / TCP-IP --> Cloud

    %% Estilização simples para ficar técnico (Preto e Branco)
    classDef default fill:#fff,stroke:#333,stroke-width:2px;
    class ESP32 fill:#eee,stroke:#000,stroke-width:4px;
```

<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

&emsp; Em conclusão, essa arquitetura distribuída e baseada em protocolos padrão de indústria atende diretamente aos requisitos críticos do projeto. A utilização do barramento SPI para o cartão SD assegura o cumprimento do RF02 e RNF03 (Tolerância a Falhas e Armazenamento Local), enquanto a segregação de núcleos do ESP32 garante a latência mínima exigida pelo RNF02. A definição do BLE como interface de configuração satisfaz o RF06, alinhando a solução à dinâmica móvel dos testes de rodagem. Esta modelagem representa, portanto, o equilíbrio ideal entre custo, desempenho e confiabilidade para a validação de *Squeak and Rattle*.

#### 3.3.5.2. Refinamento de Hardware e Encapsulamento

&emsp; O encapsulamento adequado do sistema IoT é um fator crítico para a eficácia dos testes de rodagem, especialmente em um contexto de análise de Squeak and Rattle. A definição de um local fixo e protegido para o microcontrolador não apenas organiza os componentes eletrônicos, mas também posiciona estrategicamente o display LCD e os LEDs indicadores no campo de visão do motorista, permitindo o acompanhamento do status do sistema sem comprometer a atenção à pista.

&emsp; Para atender a essa necessidade, foi desenvolvida uma case retangular em MDF, projetada sob medida para comportar o circuito principal (ESP32, MPU6050 e módulos auxiliares) com rigidez estrutural. O design prioriza a acessibilidade e a versatilidade: uma tampa superior removível facilita a manutenção e o acesso aos pinos de debug, enquanto aberturas laterais precisas permitem a conexão de periféricos essenciais, como o cabo USB (alimentação/dados), enquanto a inserção/remoção do cartão MicroSD e o posicionamento da antena Wi-Fi fica na parte de cima. Adicionalmente, o projeto prevê saídas dedicadas para o sensor piezoelétrico, possibilitando que este seja instalado remotamente em pontos críticos de vibração, como o trilho do assento do motorista, enquanto a unidade de processamento permanece fixa e segura no painel ou console central.

<div align="center">
  <sup>Figura 20: Case em MDF com detalhe para conexões externas</sup>
  <br><br>
  <img src="../assets/saidas.jpeg" alt="Case em MDF com detalhe para conexões externas" width="800"/>
  <br><br>
  <sub>Fonte: Material produzido pelos autores (2025).</sub>
</div>

&emsp; Em conclusão, o desenvolvimento deste encapsulamento evidencia a maturidade operacional do equipamento (RNF10), transformando um protótipo de bancada em uma ferramenta de campo robusta. A facilidade de instalação e a proteção dos componentes internos garantem a integridade física do hardware durante testes de vibração intensa, assegurando o cumprimento do RF01 (aquisição em tempo real sem interferência mecânica) e facilitando a persistência local de dados (RF02) através do acesso facilitado ao slot SD. Este refinamento físico é, portanto, a materialização dos requisitos de usabilidade (RNF07) e manutenibilidade (RNF08), entregando uma solução ergonômica e resiliente para a engenharia da Renault.

#### 3.3.5.3. Definição da Interface de Operação (Mobile)

&emsp; A dinâmica dos testes de rodagem em pista exige que a interação com o sistema de telemetria seja ágil, ergonômica e compatível com a segurança da condução. O uso de notebooks ou computadores no interior do veículo foi descartado nesta arquitetura por representar um risco operacional e uma barreira física no cockpit, exigindo uma solução que se integre naturalmente aos equipamentos que o piloto já porta.

&emsp; Para solucionar este desafio, o desenvolvimento da arquitetura estabeleceu uma abordagem "Mobile-First", onde o Smartphone atua como a única interface de comando. O funcionamento é desenhado como uma "chave de ignição digital": ao ligar o protótipo, o sistema embarcado entra em modo de espera (standby), sem iniciar a gravação ou transmissão de dados. O piloto, então, utiliza o aplicativo móvel via Bluetooth (BLE) apenas para selecionar a pista e enviar o comando de "Desbloqueio". Essa lógica isola a camada de configuração da camada de processamento, garantindo que o piloto configure o teste confortavelmente antes da partida e que o sistema só consuma recursos de rede e armazenamento quando o cenário de teste estiver devidamente identificado.

<div align="center">
  <sup>Figura 21: Fluxo de Inicialização via Interface Mobile</sup>
  <br><br>
  <img src="../assets/funcionamento-celular.jpeg" alt="Fluxo de Inicialização via Interface Mobile" width="800"/>
  <br><br>
  <sub>Fonte: Material produzido pelos autores (2025).</sub>
</div>



&emsp; Em conclusão, essa definição de interface valida a aderência do projeto aos requisitos de usabilidade e rastreabilidade. Ao condicionar o início da coleta ao comando do App, o sistema atende integralmente ao RF06 (Seleção de parâmetros pré-aquisição) e ao RNF07 (Usabilidade), eliminando a complexidade de cabos e periféricos extras. Além disso, essa trava lógica reforça o RF13 (Identificação rastreável), pois impede a geração de dados "órfãos" (sem identificação de pista), assegurando a consistência da base de dados na nuvem.

#### 3.3.5.4. Matriz de Rastreabilidade de Requisitos

&emsp; A validação de uma arquitetura de solução não se dá apenas pela sua estabilidade operacional, mas principalmente pela sua capacidade de responder integralmente às demandas de negócio e técnicas estabelecidas no início do projeto. A arquitetura definitiva do protótipo foi estruturada sob uma abordagem orientada a requisitos, garantindo que cada decisão de engenharia tivesse um vínculo direto com uma funcionalidade esperada. A matriz de rastreabilidade a seguir demonstra como a implementação técnica satisfaz cada Requisito Funcional (RF), evidenciando a conformidade total do MVP entregue.

<div align="center">

<sup>Tabela 3: Matriz de rastreabilidade (Requisitos X Implementação)</sup>

| RF | Descrição do Requisito | Implementação na Arquitetura Refinada |
| :--- | :--- | :--- |
| **RF01** | Aquisição de dados (aceleração/força) em tempo real. | Uso do ESP32 (Dual-Core) lendo simultaneamente o MPU6050 via I2C e o Piezoelétrico via ADC, sem bloqueio de thread. |
| **RF02** | Armazenamento local temporário (Buffer). | Integração do módulo MicroSD via barramento SPI, gravando logs e dados brutos em arquivos `.csv` locais. |
| **RF03** | Transmissão de dados via MQTT. | Biblioteca PubSubClient configurada no firmware para envio de payloads JSON via Wi-Fi para o broker. |
| **RF04** | Monitoramento em tempo real. | Dashboards dinâmicos configurados na plataforma Ubidots, recebendo atualizações a cada ~500ms. |
| **RF05** | Geração automática de base de dados. | O backend do Ubidots estrutura automaticamente os dados recebidos em séries temporais (Time Series) indexadas por timestamp. |
| **RF06** | Seleção de tipo de teste/pista pré-aquisição. | Interface Mobile via BLE que exige o envio do ID da pista antes de liberar o início da coleta de dados. |
| **RF07** | Validação e integridade dos dados. | O firmware aplica checksum básico nos pacotes e a comunicação MQTT utiliza QoS e validação de conexão TCP. |
| **RF08** | Exportação de dados. | Funcionalidade nativa do Ubidots e acesso físico aos arquivos brutos no Cartão SD. |
| **RF09** | Relatórios e gráficos padronizados. | Widgets configurados no Dashboard exibindo aceleração em m/s² e vibração em níveis ADC/Volts. |
| **RF10** | Logs de operação e erros. | Sistema de log gravado no Cartão SD registrando eventos de boot, falha de Wi-Fi e reconexão MQTT. |
| **RF11** | Configuração remota de parâmetros. | Implementada via BLE (para seleção de pista) e Callback MQTT (para comandos de reset remoto). |
| **RF12** | Compatibilidade com sensores comerciais. | O uso de interfaces padrão de indústria (I2C e ADC) permite a troca dos sensores por outros modelos equivalentes sem alterar a arquitetura. |
| **RF13** | Identificação única do dispositivo. | Utilização do Token de Autenticação único do Ubidots e MAC Address do ESP32 para validar a origem dos dados. |
| **RF14** | Gerenciamento de devices. | Painel administrativo do Ubidots permite adicionar, remover e gerenciar os dispositivos conectados. |

<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

&emsp; Complementarmente, a arquitetura foi submetida à verificação dos Requisitos Não Funcionais (RNFs), que ditam os atributos de qualidade do sistema. A Tabela 4 detalha como as escolhas de hardware (como o encapsulamento em MDF) e software (paralelismo no ESP32) garantem a performance e a robustez exigidas.

<div align="center">

<sup>Tabela 4: Matriz de rastreabilidade (Qualidade x Perfomance)</sup>

|RNF | Descrição do Requisito | Solução Arquitetural Adotada |
| :--- | :--- | :--- |
| **RNF01** | Disponibilidade (99%). | A arquitetura opera de forma autônoma (Edge Computing); a coleta não para mesmo se a nuvem cair, garantida pela alimentação via USB estável e buffer local. |
| **RNF02** | Baixa Latência (≤ 200 ms). | O uso do Core 0 do ESP32 dedicado à pilha WiFi/MQTT impede que o envio de dados bloqueie a leitura dos sensores no Core 1. |
| **RNF03** | Tolerância a Falhas (Backup). | O módulo MicroSD atua como *failover* automático. Se o MQTT desconectar, os dados são desviados para o cartão sem perda de amostragem. |
| **RNF04** | Controle de Acesso. | Autenticação via Token no broker MQTT e pareamento seguro via protocolo BLE. |
| **RNF05** | Interoperabilidade. | Dados transmitidos em formato JSON padrão via protocolo aberto (MQTT), facilitando integração com qualquer backend. |
| **RNF06** | Escalabilidade. | A arquitetura *stateless* do envio MQTT permite adicionar múltiplos dispositivos Reniot no mesmo broker Ubidots sem gargalos. |
| **RNF07** | Usabilidade (Interface Clara). | Adoção da interface Mobile (familiar ao usuário) e feedback visual imediato via LEDs e LCD instalados no painel. |
| **RNF08** | Manutenibilidade. | A Case em MDF com tampa removível permite acesso rápido ao hardware para manutenção sem necessidade de ferramentas complexas. |
| **RNF09** | Integridade da Informação. | O protocolo TCP/IP garante a entrega ordenada dos pacotes e o sistema de arquivos FAT32 no SD garante a persistência física. |
| **RNF10** | Maturidade Operacional (Rodagem). | O encapsulamento rígido em MDF protege os circuitos contra superaquecimento e vibrações mecânicas da pista. |

<sup>Fonte: Material produido pelos autores (2025)</sup>

</div>

&emsp; Em conclusão, o desenvolvimento do projeto guiado por esta matriz assegurou que a arquitetura não sofresse desvios de escopo, focando estritamente na entrega de valor. A rastreabilidade confirma que a arquitetura do protótipo é robusta não por acaso, a redundância de armazenamento (SD + Nuvem) atende à segurança de dados, a interface Mobile atende à usabilidade e a escolha dos protocolos atende à performance. Essa coesão entre requisito e solução enriquece a documentação e garante que o sistema final seja a solução para as necessidades da Renault.

#### 3.3.5.5. Considerações da Revisão Arquitetural

&emsp; A arquitetura refinada apresentada nesta seção consolida a evolução do projeto, transformando a validação inicial em um protótipo funcional mais robusto e organizado. As melhorias implementadas na última etapa, como o encapsulamento em MDF e a definição da interface Mobile, surgiram naturalmente da necessidade de proteger os componentes e facilitar a execução dos testes práticos, sem alterar a lógica central de processamento que já se mostrava estável. É importante ressaltar que, conforme os critérios de avaliação, não houveram solicitações de mudança estrutural ou lógica por parte dos orientadores nas entregas anteriores, o que permitiu à equipe manter a topologia original (Sensores > ESP32 > MQTT) e focar no acabamento e na usabilidade, garantindo que o protótipo cumpra seu papel.

## 3.4. Resultados

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi

[**Link protótipo wokwi sprint 1**](https://wokwi.com/projects/445651508462628865) - _Para acessar a versâo mais recente, rode a simulação do wokwi no vscode._

<div align="center">

<p><sub>Figura 20 - Protótipo Wokwi sprint 1 </sub></p>

  <div align="center">
    <img src="../assets/wokwiSprint1.png" width = "1000">
  </div>

<p><sup>Fonte: Imagem produzida pelos autores(2025)</sup></p>

</div>

<div align="center">
<sup>Tabela 5: Protótipo inicial do projeto</sup>
</div>

| **#** | **Bloco**                      | **Componente de entrada**             | **Leitura da entrada**  | **Componente de saída**       | **Leitura da saída**                        | **Descrição do comportamento observado**                               |
| ----- | ------------------------------ | ------------------------------------- | ----------------------- | ----------------------------- | ------------------------------------------- | ---------------------------------------------------------------------- |
| 01    | MPU6050                        | Aceleração X = 0 g                    | 0.00 m/s²               | LEDs (6 unid.)                | ⚫⚫⚫⚫⚫⚫                                | Sistema inicial, sem movimento detectado.                              |
| 02    | MPU6050                        | Aceleração X = 0.1 g                  | 0.98 m/s²               | LEDs                          | 🟢🟢⚫⚫⚫⚫                                | Início de movimento leve, sem vibração relevante.                      |
| 03    | MPU6050                        | Aceleração X = 0.6 g                  | 5.88 m/s²               | LEDs                          | 🟢🟢🟡🟡⚫⚫                                | Faixa intermediária, sistema estável.                                  |
| 04    | MPU6050                        | Aceleração X = 1.05 g                 | 10.3 m/s²               | LEDs                          | 🟢🟢🟡🟡🔴🔴                                | Aproxima-se do limite de alerta.                                       |
| 05    | MPU6050                        | Aceleração X = 1.35 g                 | 13.24 m/s²              | LEDs                          | ALERTA (piscando)                           | Excesso de aceleração — LEDs piscam em todas as cores.                 |
| 06    | Potenciômetro (piezo simulado) | Tensão = 0.05 V                       | Leitura ADC = 60 / 4095 | LCD                           | “Vibr: NENHUMA”                             | Ausência total de vibração.                                            |
| 07    | Potenciômetro                  | Tensão = 0.88 V                       | ADC = 1093              | LCD                           | “Vibr: BAIXA”                               | Vibrações fracas; sinal analógico detectado.                           |
| 08    | Potenciômetro                  | Tensão = 1.64 V                       | ADC = 2033              | LCD                           | “Vibr: MÉDIA”                               | Vibração moderada; variação crescente.                                 |
| 09    | Potenciômetro                  | Tensão = 2.42 V                       | ADC = 3002              | LCD                           | “Vibr: ALTA”                                | Vibração intensa detectada.                                            |
| 10    | Potenciômetro                  | Tensão = 3.03 V                       | ADC = 3763              | LCD                           | “Vibr: CRÍTICA”                             | Nível máximo antes da saturação do sensor.                             |
| 11    | Potenciômetro                  | Tensão = 3.30 V                       | ADC = 4095              | LCD                           | “CRÍTICA” / ALERTA                          | Saturação completa, vibração máxima.                                   |
| 12    | MPU6050 + Potenciômetro        | Aceleração X = 2 g / ADC = 4095       | 19.61 m/s² / 3.3 V      | LEDs piscando + LCD “CRÍTICA” | Alerta simultâneo de aceleração e vibração. |
| 13    | MPU6050                        | Aceleração X constante = 0.3 g        | 2.94 m/s²               | LCD                           | “Vibr: NENHUMA” a “ALTA”                    | Permite testar faixa completa de vibração mantendo aceleração estável. |
| 14    | MPU6050                        | Aceleração X > 1.3 g                  | > 13 m/s²               | LEDs (todas as cores)         | piscando alternadamente                     | Falha simulada – movimento excessivo.                                  |
| 15    | Sistema completo               | Entradas constantes (x=0.3 g, 1.65 V) | Leitura estável         | LEDs e LCD                    | comportamento contínuo e coerente           | Valida estabilidade e ausência de ruído nas leituras.                  |

<div align="center">
<sup>Fonte: Material produzido pelos autores (2025)</sup>
</div>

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

&emsp; Para validar as funções centrais do protótipo (Figura 21), executamos um conjunto de testes focados nos cenários mais importantes. A tabela abaixo detalha todos os casos de teste planejados, sendo que aqueles efetivamente realizados estão indicados com as figuras (como a Figura 22) e os vídeos que comprovam seu funcionamento.

<div align="center">

<p><sub>Figura 21 - Protótipo Físico sprint 2</sub></p>

  <div align="center">
    <img src="../assets/fisicoSprint2.jpeg" width = "1000">
  </div>

<p><sup>Fonte: Imagem produzida pelos autores(2025)</sup></p>

  <div align="center">

<p><sub>Figura 22 - Demonstração do teste 1</sub></p>

  <div align="center">
    <img src="../assets/fisicoSprint2-1.jpeg" width = "1000">
  </div>

<p><sup>Fonte: Imagem produzida pelos autores(2025)</sup></p>

</div>
</div>

<div align="center">
<sup>Tabela 6: Primeiro protótipo offline do projeto</sup>
</div>

|   # | Descrição                                             | Pré-condição                                          | Procedimento de teste                                       | Pós-condição / Resultado esperado                                                                                                             | Observações                                                                                                                                                                                     |
| --: | ----------------------------------------------------- | ----------------------------------------------------- | ----------------------------------------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
|  01 | Boot e autodiagnóstico (I2C + LCD)                    | ESP32 alimentado; fiação I2C nos pinos SDA=16, SCL=15 | Energizar a placa e observar LCD e Serial                   | LCD exibe “Sistema Pronto!” e "Aguardando... Escolha pista" demonstrado na Figura 22. Se o MPU6050 falhar no begin(), aparece “MPU6050 ERROR!” | Confere o fluxo de setup e saúde do barramento I2C                                                                                                                                              |
|  02 | Conexão Wi‑Fi e MQTT                                  | SSID/senha válidos no config_mqtt.h; broker acessível | Ligar o dispositivo; aguardar tentativa de conexão          | Wi‑Fi conecta em até ~20 tentativas; MQTT conecta; primeira publicação JSON enviada                                                           | Verificar no broker tópico configurado                                                                                                                                                          |
|  03 | Publicação MQTT (payload)                             | Caso 02 concluído                                     | Capturar a primeira mensagem no tópico                      | JSON com chaves: tempo (ms), aceleracao (2 casas decimais), vibracao (ADC 0–4095), nivel (“NENHUMA/BAIXA/MEDIA/ALTA/CRITICA”)                 | O envio ocorre a cada ~500 ms                                                                                                                                                                   |
|  04 | Aceleração muito baixa → LEDs apagados                | MPU estável                                           | Manter o conjunto parado                                    | aceleracaoX < 0,01 m/s² → LEDs = ⚫⚫⚫⚫⚫⚫                                                                                                 | Limiar ACEL_VERDE = 0.01, esse teste está representado no seguinte vídeo: [link](https://drive.google.com/file/d/1fb6Zay7RFWcnxxCcA-MQskIsWAcXASXF/view?usp=sharing)                            |
|  05 | Aceleração baixa → 2 verdes                           | —                                                     | Movimentar suavemente no eixo X                             | 0,01 ≤ aX < 5,0 → 🟢🟢⚫⚫⚫⚫                                                                                                                | ACEL_AMARELO = 5,0, o teste dessa condição está representada no seguinte vídeo: [link](https://drive.google.com/file/d/1OPcrLMMaomW9F4fwRDgKIfeEVOEjS9xA/view?usp=sharing)                      |
|  06 | Aceleração média → 2 verdes + 2 amarelos              | —                                                     | Acelerar até faixa intermediária                            | 5,0 ≤ aX < 10,0 → 🟢🟢🟡🟡⚫⚫                                                                                                                | ACEL_VERMELHO = 10,0, esse processo é representado no seguinte vídeo: [link](https://drive.google.com/file/d/1OPcrLMMaomW9F4fwRDgKIfeEVOEjS9xA/view?usp=sharing)                                |
|  07 | Aceleração alta → 2 verdes + 2 amarelos + 2 vermelhos | —                                                     | Acelerar mais forte                                         | 10,0 ≤ aX < 13,0 → 🟢🟢🟡🟡🔴🔴                                                                                                               | ACEL_MAXIMA = 13,0                                                                                                                                                                              |
|  08 | Aceleração crítica → piscando                         | —                                                     | Picos acima do máximo                                       | aX ≥ 13,0 → todos os LEDs piscam ON/OFF ~2,5 Hz (toggle a cada 200 ms)                                                                        | Indica alerta visual de pico                                                                                                                                                                    |
|  09 | Piezo ausente/baixo                                   | ADC estável                                           | Forçar leitura ~0–900 no ADC                                | Nivel: NENHUMA; MQTT vibracao ≈ valor lido                                                                                                    | Mapas de nível pela ADC                                                                                                                                                                         |
|  10 | Piezo baixo                                           | —                                                     | Ajustar para ~1200                                          | Nivel: BAIXA; MQTT refletindo                                                                                                                 | Limiar PIEZO_BAIXO = 1000                                                                                                                                                                       |
|  11 | Piezo médio                                           | —                                                     | Ajustar para ~1900                                          | Nivel: MEDIA                                                                                                                                  | PIEZO_MEDIO = 2000                                                                                                                                                                              |
|  12 | Piezo alto                                            | —                                                     | Ajustar para ~2800                                          | Nivel: ALTA                                                                                                                                   | PIEZO_ALTO = 3000                                                                                                                                                                               |
|  13 | Piezo crítico                                         | —                                                     | Ajustar para ≥ 3500                                         | Nivel: CRITICA; MQTT com nivel:"CRITICA"                                                                                                      | PIEZO_CRITICO = 3500                                                                                                                                                                            |
|  14 | LCD — leitura dinâmica                                | —                                                     | Deixar rodar em repouso e em movimento                      | Primeira linha do LCD: “Acel: <valor> m/s2”, atualizado em ~2 Hz                                                                              | O foco do LCD é a aceleração; o nível de vibração é enviado no MQTT, representado no seguinte vídeo: [link](https://drive.google.com/file/d/1fb6Zay7RFWcnxxCcA-MQskIsWAcXASXF/view?usp=sharing) |
|  15 | Combinação estresse (aX alta + piezo crítico)         | —                                                     | aX ≈ 11,5 e ADC ≥ 3500                                      | LEDs: 🟢🟢🟡🟡🔴🔴 (se aX<13) ou piscando (se aX≥13); MQTT com nivel:"CRITICA"                                                                | Útil para testar concorrência de eventos                                                                                                                                                        |
|  16 | Borda inferior de faixa                               | —                                                     | aX ≈ 4,99 e depois 5,01                                     | Troca de padrão de 🟢🟢⚫⚫⚫⚫ para 🟢🟢🟡🟡⚫⚫                                                                                             | Valida histerese inexistente nos thresholds                                                                                                                                                     |
|  17 | Borda de alerta                                       | —                                                     | aX ≈ 12,99 e depois 13,01                                   | De padrão fixo para piscar em ~200 ms                                                                                                         | Confere o gatilho de alerta                                                                                                                                                                     |
|  18 | BLE — anúncio e escrita de característica             | App BLE pronto                                        | Escanear, conectar, escrever característica “tipo de pista” | Serial registra “Tipo de pista atualizado via BLE: <valor>”                                                                                   | O valor é armazenado; não altera thresholds nesta versão                                                                                                                                        |
|  19 | Wi‑Fi indisponível                                    | SSID inatingível                                      | Energizar e observar                                        | Serial imprime tentativas; sem publicações MQTT                                                                                               | Reconexão depende da rotina chamada no loop                                                                                                                                                     |
|  20 | Estabilidade temporal                                 | —                                                     | Medir intervalo entre mensagens MQTT                        | Período ~500 ms entre publicações                                                                                                             | Controlado por delay(500) no loop                                                                                                                                                               |

<div align="center">
<sup>Fonte: Material produzido pelos autores (2025)</sup>
</div>

&emsp; Os testes que realizamos e registramos em vídeo e fotos foram bem-sucedidos. Eles comprovam que as funções centrais do protótipo, como a leitura da aceleração, a atualização do visor e a resposta das luzes de alerta, estão operando corretamente. Isso nos dá uma boa confirmação de que a lógica principal do aparelho está funcionando como planejado.

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)

&emsp; Esta seção descreve diversas situações de uso do sistema IoT de monitoramento de vibração e aceleração utilizando ESP32, sensor MPU6050 (aceleração) e sensor piezoelétrico (vibração). As situações incluem **casos de sucesso**, **cenários normais de operação** e **falhas esperadas**, permitindo avaliar a robustez e o comportamento do protótipo em diferentes condições.

&emsp; O objetivo é registrar a ação do usuário, a resposta esperada do sistema e as condições necessárias para que o teste ocorra corretamente. Essas situações serão utilizadas como roteiro formal de validação para o protótipo físico, o código embarcado e o dashboard MQTT (Ubidots).

&emsp; O ambiente considerado inclui:

- ESP32 montado em protoboard, com fios organizados;

- Sensor MPU6050 conectado via barramento I2C (SDA e SCL);

- Sensor piezoelétrico conectado à porta analógica;

- Display LCD 16x2 com comunicação I2C;

- Wi-Fi ativo;

- Dashboard do Ubidots configurado para leitura dos tópicos MQTT;

- Publicação e subscrição em ao menos um tópico MQTT.

&emsp; Em relação ao circuito do dispositivo físico e a plataforma com a visualização dos dados no Ubidots, representadas nas figuras 23 e 24 respectivamente.

<div align="center">
  <p><sup>Figura 23: Display LCD</sup></p>
  <img src="../assets/prototipo_sprint3_circuito.png" width = "1000"/>
  <p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

<div align="center">
  <p><sup>Figura 24: Plataforma no ubidots</sup></p>
  <img src="../assets/prototipo_sprint3_ubidots.png" width = "1000"/>
  <p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>
&emsp; A seguir, apresentam-se as situações de uso e seus respectivos comportamentos esperados:


#### **Situações de Uso do Sistema IoT**

| \# | Configuração do ambiente | Ação do usuário | Resposta esperada do sistema | Respostas obtidas do sistema IoT
| ----- | ----- | ----- | ----- | ----- |
| **01** | ESP32 ligado; MPU6050 conectado via I2C; piezo conectado; Wi-Fi ativo; dashboard Ubidots aberto. | Usuário liga o protótipo para iniciar o sistema. | ESP32 conecta ao Wi-Fi e ao broker MQTT; display mostra “Sistema Iniciado”; dashboard recebe valores iniciais de aceleração e vibração. | O sistema atende a resposta esperada do sistema, conectando com o WiFi e depois ao MQTT broker no Ubidots, demonstrada na figura 25 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1YAMnfRgN4nb0Gt8ou2k6OjNZcbnrVjez/view?usp=sharing).<br> <div align="center"><sup>Figura 25: Inicialização do dispositivo físico e da plataforma no Ubidots</sup><img src="../assets/prototipo_sprint3_inicio.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **02** | Protótipo em superfície estática, sensores funcionais. | Usuário verifica no dashboard o estado “veículo parado”. | Publicação de valores baixos e estáveis; gráficos do Ubidots mostram linhas suaves, sem oscilações. | O sistema atende a resposta esperada, demonstrando no gráfico a aceleração em 0 m/s², na figura 26 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1NvtTR-LaYz1Dy5qUP4CxXp9QO_JLxVI3/view?usp=drive_link). <br> <div align="center"><sup>Figura 26: Dispositivo e plataforma obtendo dados de aceleração do veículo parado.</sup><img src="../assets/prototipo_sprint3_parado.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **03** | Protótipo ligado e imóvel. | Usuário aplica leve batida na superfície. | Piezo detecta vibração; ESP32 publica variações; dashboard exibe picos rápidos no gráfico de vibração. | O sistema atende as respostas esperadas, obtendo os dados de informações e enviando para a plataforma, apresentada na figura 27 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1bU_DPIeKn3Vk4QRh9yB_D2cOTmav8lca/view?usp=drive_link).  <div align="center"><sup>Figura 27: Sistema obtendo dados de vibração</sup><img src="../assets/prototipo_sprint3_vibracao.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **04** | MPU6050 calibrado e fixo. | Usuário inclina o protótipo manualmente. | Aceleração nos eixos muda imediatamente; dashboard mostra curvas variando conforme a inclinação. | <div align="center">---<div>
| **05** | Sensores operacionais; Wi-Fi estável. | Usuário simula vibração contínua segurando o protótipo. | ESP32 envia leituras mais frequentes; dashboard registra tendência de vibração contínua. | <div align="center">---<div>
| **06** | ESP32 ligado; Wi-Fi ativo; broker MQTT conectado; dashboard Ubidots com variável `reset` do tipo control (switch) configurada; ESP32 inscrito no tópico `/v1.6/devices/esp32-reniot/reset/lv`. | Usuário pressiona o botão virtual Reset no dashboard. | Ubidots publica `"1"` no tópico `reset/lv`; ESP32 recebe essa mensagem via callback MQTT; identifica `"1"` e executa `ESP.restart()`. No Serial aparece *"Comando de reset recebido\! Reiniciando ESP32..."*. | O sistema atende as respostas esperadas, reiniciando o sistema assim que o botão na plataforma Ubidotsé acionado, demonstrado na figura 28 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1PJfbualowRQAMM40smh7xUlb_U0eZUkX/view?usp=drive_link). <br> <div align="center"><sup>Figura 28: Sistema reiniciando a partir do comando da plataforma web</sup><img src="../assets/prototipo_sprint3_reiniciar1.png" width = "1000"/><img src="../assets/prototipo_sprint3_reiniciar.jpeg" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **07** | Protótipo energizado **sem Wi-Fi disponível**. | Usuário liga o dispositivo. | ESP32 falha ao conectar; display mostra “Erro Wi-Fi”; sistema tenta reconexão automática; dashboard não recebe dados. | <div align="center">---<div>
| **08** | Wi-Fi ativo, mas **broker MQTT indisponível**. | Usuário inicia o sistema. | Conexão Wi-Fi bem-sucedida; falha no MQTT; display exibe “Erro MQTT”; ESP32 tenta reconectar periodicamente. | <div align="center">---<div>
| **09** | Piezo desconectado fisicamente (fio solto). | Usuário tenta observar vibração no dashboard. | ESP32 detecta valores inválidos; envia alerta ou valor nulo; dashboard mostra leitura anômala indicando falha. | O sistema realiza a resposta esperada, mostrando valores anômalos, apresentado na figura 29 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1X8vbCtAQY9GeHRBQoFGjOFXyjIKYDnd5/view?usp=drive_link). <br> <div align="center"><sup>Figura 29: Sistema obtendo dados de vibração</sup><img src="../assets/prototipo_sprint3_sensor_desconectado.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **10** | MPU6050 desconectado (SDA/SCL removidos). | Usuário inclina o protótipo. | Leitura I2C falha; display exibe “Erro MPU”; publicação envia mensagem de erro no tópico MQTT. | O sistema realiza a resposta esperada, mostrando valores incogruentes, demonstrado na figura 30 e no seguinte vídeo: [Link](https://drive.google.com/file/d/1X8vbCtAQY9GeHRBQoFGjOFXyjIKYDnd5/view?usp=drive_link).<br> <div align="center"><sup>Figura 30: Sistema obtendo dados de vibração</sup><img src="../assets/prototipo_sprint3_sensor_desconectado.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **11** | Todo o sistema montado e operando normalmente. | Usuário mantém o protótipo ligado por 10 min. | Conexão permanece estável; dados contínuos no dashboard; validação de estabilidade operacional. | <div align="center">---<div>
| **12** | Protótipo montado; sensores ativos. | Usuário pressiona fortemente o piezo (simulação de impacto). | Pico alto de vibração; dashboard registra aumento súbito; comportamento do sensor validado. | <div align="center">---<div>
| **13** | MPU6050 e piezo conectados. | Usuário chacoalha o protótipo com força moderada. | Sistema publica aceleração irregular \+ vibração intensa; gráficos exibem comportamento combinado dos dois sensores. | <div align="center">---<div>
| **14** | Dashboard com histórico ativado. | Usuário consulta registros anteriores. | Ubidots exibe histórico de aceleração e vibração; dados apresentados em tabela e gráfico. | A plataforma atende a resposta esperada, pois é possível ver os históricos de registros no gráfico montado, mostrado na figura 31: <br> <div align="center"><sup>Figura 31: Plataforma guarda os dados obtidos pelo dispositivo físico</sup><img src="../assets/prototipo_sprint3_ubidots.png" width = "1000"/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>
| **15** | Wi-Fi com sinal fraco. | Usuário movimenta o protótipo. | ESP32 coleta leituras normalmente; publicações podem sofrer atraso; dashboard mostra pequenos intervalos entre dados. | <div align="center">---<div>



### 3.4.4. Protótipo Físico do Projeto (online) (sprint 4)

&emsp;Esta seção descreve cenários de uso representativos do protótipo físico, evidenciando exemplos de interação entre o usuário e o sistema. São contemplados tanto casos de sucesso quanto situações de falha, sempre em conformidade com os objetivos definidos para a solução. Para facilitar a compreensão, os fluxos de teste são apresentados por meio de diagramas de sequência UML, complementados por ilustrações do dashboard e descrições detalhadas dos testes realizados.

&emsp;Um protótipo físico foi desenvolvido com o propósito de oferecer uma visão concreta da solução e possibilitar a validação preliminar das funcionalidades planejadas. Esse protótipo também viabiliza a execução de testes funcionais, assegurando que a interface e a experiência do usuário estejam alinhadas às expectativas.

&emsp;O diagrama de sequência UML (GeeksforGeeks, 2017) representa as interações dinâmicas e a ordem das mensagens trocadas entre os diferentes componentes do sistema. Ele fornece uma visão estruturada dos processos, favorecendo a compreensão do fluxo de informações e servindo como documentação essencial para futuras manutenções, expansões ou melhorias .

-----

### Configuração e Evidências do Protótipo Físico

&emsp;O protótipo foi desenvolvido utilizando o microcontrolador **ESP32**, integrado a sensores, dispositivos de saída, atuadores e elementos de comunicação serial. Os componentes listados a seguir comprovam o atendimento aos requisitos mínimos de hardware e lógica de negócio.

#### Requisitos de Hardware Atendidos
* **Sensores (Entrada):**
        **Acelerômetro MPU6050:** Responsável pela medição de aceleração em $m/s^2$. Atende simultaneamente ao requisito de sensor **digital** e ao uso de **comunicação serial (I2C)**.

<div align='center'>
<p><sup>Figura 32: Sensor MPU-6050</sup></p>
<img src="../assets/ACEL.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

**Sensor Piezoelétrico (Analógico):** Utilizado para detectar níveis de vibração por meio de leitura ADC, atendendo ao requisito de **sensor analógico**.

<div align='center'>
<p><sup>Figura 33: Sensor Piezoelétrico</sup></p>
<img src="../assets/piezo.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

**Saídas Informacionais (LEDs):**
      *  **LED Verde (Status de aceleração/Conexão):** Indica que a aceleração está dentro dos padrões e está conectado ao Broker MQTT.
      *  **LED Amarelo (Status de aceleração/Atenção):** Indica que a taxa de aceleração está ficando alta.
      *  **LED Vermelho (Status de alerta de aceleração/Falha):** Indica condição de aceleração **crítica** ou falha de envio.

<div align='center'>
<p><sup>Figura 34: LEDs</sup></p>
<img src="../assets/leds.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>


**Entradas Booleanas (Botões):**
      *  **Botão RESET:** Permite reinicializar o protótipo ou recarregar a conexão.
      *  **Botão TESTE (Gravação):** Força a leitura de uma condição crítica para verificação das regras de negócio.


<div align='center'>
<p><sup>Figura 35: Botões de navegação</sup></p>
<img src="../assets/bot.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>


  * **Atuador / Alerta:**
      *  **Buzzer (Atuador Sonoro):** É acionado quando o botão de gravação do cartão micro sd é ativado/desativado, fornecendo *feedback tátil/auditivo* para o controle da persistência de dados.


<div align="center">
  <p><sup>Figura 36: Indicador sonoro (buzzer)</sup></p>
  <img src="../assets/buzzer.png" width = "1000"/>
  <p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

* **Comunicação Serial:**
-**LCD I2C (16x2):** Utilizado para exibir valores de vibração/aceleração e estados gerais do sistema, validando o uso de **protocolo serial I2C**.


<div align="center">
  <p><sup>Figura 37: Display LCD</sup></p>
  <img src="../assets/prototipo_sprint3_circuito.png" width = "1000"/>
  <p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

### Evidências do Dashboard e Comunicação MQTT

 A comunicação dos dados coletados é realizada via protocolo **MQTT**, com o **Broker MQTT** intermediando as mensagens enviadas pelo ESP32.  O Ubidots recebe, registra e exibe os dados em tempo real.

#### Comprovação dos Requisitos de Comunicação

  *  **Comunicação MQTT:** Evidenciada pelos registros do Serial Monitor mostrando conexão bem-sucedida e publicação de dados.
  *  **Dashboard (Ubidots):** Evidenciado por gráficos recebendo valores de aceleração (x,y,z) e vibração (analógico).

<div align='center'>
<p><sup>Figura 38: Ubidots</sup></p>

<img src="../assets/prototipo_sprint3_ubidots.png" width = "1000"/>
<p><sup>Fonte: Material produzido pelos autores (2025).</sup></p>
</div>

-----

### Diagramas de Sequência UML (Casos de Teste)

Os diagramas de sequência a seguir descrevem os fluxos de interação entre os objetos do sistema, demonstrando o comportamento esperado em situações de sucesso e falha.

#### Caso de Teste 1 - Sucesso (Inicialização e Envio Normal)

**Objetivo:** Verificar o fluxo completo de inicialização do sistema, configuração do BLE, leitura dos sensores e envio contínuo dos dados via MQTT sob condições operacionais normais.

<div align='center'\>
<p><sup\>Figura 39: Diagrama completo UML</sup\></p>
<img src="../assets/caso_sucesso.png" width = "1000"/>
<p><sup\>Fonte: Material produzido pelos autores (2025).\</sup\></p>
</div>

#### Diagrama de sequência

```
Motorista -> ESP32: Pressiona botão / liga dispositivo

ESP32 -> LCD/LED: Exibe "Inicializando..."
ESP32 -> MQTT/Ubidots: iniciarWiFi()
ESP32 -> MQTT/Ubidots: iniciarMQTT()

ESP32 -> BLEService: setupBLE()
ESP32 -> LCD/LED: "Selecione a pista"

loopSelecao {
    ESP32 -> BLEService: isTrackSelected()
    ESP32 <- BLEService: false
}
ESP32 <- BLEService: true
ESP32 -> LCD/LED: Exibe pista selecionada

ESP32 -> Sensores: inicializar MPU6050
ESP32 <- Sensores: OK

ESP32 -> LCD/LED: "Sistema iniciado"

loop {

    ESP32 -> MQTT/Ubidots: verificarConectividade()

    ESP32 -> Sensores: lerAcelerometro()
    ESP32 <- Sensores: ax, ay, az

    ESP32 -> Sensores: lerPiezoeletrico()
    ESP32 <- Sensores: vib

    ESP32 -> LCD/LED:
        "Acel: ax"
        "Vibr: vib"

    ESP32 -> MQTT/Ubidots: enviarDadosMQTT(ax, ay, az, vib)

}
```

#### Caso de Teste 2 - Fracasso (Falha no envio para Ubidots)

**Objetivo:** Verificar a reação do sistema quando ocorre uma falha na publicação dos dados no Broker MQTT, garantindo que o sistema sinalize o erro (LED Amarelo/Vermelho) e mantenha o monitoramento.

<div align='center'\>
<sup\>Figura 40: Diagrama completo UML</sup\>
<img src="../assets/caso_erro.png" width = "1000"/>
<sup\>Fonte: Material produzido pelos autores (2025).\</sup\>
</div>

#### Diagrama de sequência

```
Motorista -> ESP32: Liga o dispositivo

ESP32 -> LCD/LED: "Inicializando..."
ESP32 -> MQTT/Ubidots: iniciarWiFi()
ESP32 -> MQTT/Ubidots: iniciarMQTT()
ESP32 -> BLEService: setupBLE()
ESP32 -> Sensores: inicializar MPU6050
ESP32 -> LCD/LED: "Sistema iniciado"

loop {

    ESP32 -> MQTT/Ubidots: verificarConectividade()
    MQTT/Ubidots -> ESP32: OK

    ESP32 -> Sensores: lerAcelerometro()
    ESP32 <- Sensores: ax, ay, az

    ESP32 -> Sensores: lerPiezoeletrico()
    ESP32 <- Sensores: vib

    ESP32 -> LCD/LED:
        "Acel: ax"
        "Vibr: vib"

    -----------------------------------------------------
    --- ERRO NO ENVIO DE DADOS PARA O UBIDOTS ----------
    -----------------------------------------------------

    ESP32 -> MQTT/Ubidots: enviarDadosMQTT(ax, ay, az, vib)
    MQTT/Ubidots -> ESP32: ERRO (falha no publish)

    ESP32 -> LCD/LED: "Erro no envio"
    ESP32 -> LCD/LED: LED Amarelo (alerta)

}
```

-----

### Conclusões

  O dispositivo IoT opera segundo uma sequência estruturada, capaz de ser adaptada a diferentes contextos de uso.  Foram definidos cenários representativos que demonstram o funcionamento do sistema, acompanhados de casos de teste voltados à sua validação.  A utilização de diagramas de sequência UML, em conjunto com a análise detalhada do comportamento do sistema, garante uma operação eficiente e confiável.

 O protótipo provou-se **funcional** e **completo**, atendendo a todos os requisitos de hardware e comunicação: os **2 sensores distintos** (digital/analógico), **comunicação serial I2C/MQTT** e os **múltiplos alertas** (LEDs e Buzzer). Os LEDs (Amarelo/Vermelho) sinalizam a regra de negócio central (aceleração), enquanto o Buzzer fornece o feedback sonoro para a gravação de dados, validando o conjunto de atuadores do projeto.

### 3.4.5. Protótipo Final do Projeto (sprint 5)

&emsp; Esta seção apresenta a consolidação do protótipo final do projeto RenIoT. Após os ciclos de desenvolvimento e feedback, a solução evoluiu de montagens experimentais em protoboard para um dispositivo integrado e encapsulado, pronto para validação em ambiente relevante. Aqui, detalhamos o acabamento físico, a interface de visualização definitiva, os fluxos lógicos atualizados e a validação funcional completa do sistema.

#### 3.4.5.1. Integração Física e Acabamento

&emsp; A integração física dos componentes é um passo crucial para transformar um circuito eletrônico funcional em um dispositivo utilizável em testes de campo. A transição para um encapsulamento robusto visa proteger as conexões sensíveis contra as vibrações inerentes aos testes de *Squeak and Rattle* e garantir a ergonomia para o operador.

&emsp; O protótipo final foi montado em uma **case projetada em MDF**, cortada a laser para garantir precisão nos encaixes. O interior da case organiza o microcontrolador ESP32, o módulo de bateria e o cabeamento, enquanto a face superior expõe o **Display LCD 16x2** e os **LEDs indicadores**, facilitando a leitura imediata pelo piloto. A lateral dispõe de aberturas estratégicas para o acesso à porta USB (carregamento/debug) e ao slot do cartão MicroSD, permitindo a extração rápida dos dados locais sem necessidade de desmontar o equipamento.

<div align="center">

<sup>Figura 41: Protótipo Final Encapsulado (Case MDF)</sup>

<img src="../assets/caseMDF.jpeg" width = "1000"/>

<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

&emsp; Em conclusão, o acabamento final do hardware elevou o nível de maturidade do projeto. A fixação rígida dos componentes elimina ruídos mecânicos parasitas que poderiam interferir na leitura do acelerômetro, assegurando que os dados coletados reflitam apenas a vibração do veículo, e não falhas de montagem.

#### 3.4.5.2. Interface de Telemetria (Dashboard Final)

&emsp; A interface de telemetria é o ponto de contato entre os dados brutos coletados e a equipe de engenharia. Com base nos *feedbacks* dos testes de usabilidade, o dashboard na plataforma Ubidots foi refinado para oferecer uma leitura mais intuitiva e categorizada, permitindo a análise em tempo real sem sobrecarga cognitiva.

&emsp; A versão final do dashboard apresenta uma organização visual hierárquica, focada na análise de dados e no controle básico da operação:

1. Métricas em Tempo Real: Gráficos de linha para Aceleração (eixos X, Y, Z) e Vibração, agora com escalas fixas para facilitar a identificação visual de picos de severidade sem distorções.

2. Controle de Sessão: Botão de acionamento remoto (Switch) integrado ao painel, permitindo realizar o Reset da corrida diretamente pela interface web, funcionalidade validada para agilizar o reinício dos testes.

<div align="center">

<sup>Figura 42: Dashboard Final no Ubidots</sup>

<img src="../assets/dashboard.png" width = "1000"/>

<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

&emsp; Conclui-se que a padronização da interface gráfica foi determinante para a usabilidade do sistema. As melhorias implementadas garantem que analistas, mesmo sem conhecimento profundo do hardware, consigam interpretar a severidade dos testes instantaneamente, cumprindo o objetivo de suporte à decisão.

#### 3.4.5.3. Fluxos de Operação Revisados (UML)

&emsp; Para documentar o comportamento lógico definitivo do *firmware*, foi necessária a revisão dos diagramas de sequência. O fluxo operacional final incorpora a trava de segurança via **Bluetooth Low Energy (BLE)**, garantindo que o sistema não inicie a coleta de dados ou a transmissão MQTT sem antes ter uma pista validada pelo operador via celular.

&emsp; O Diagrama de Sequência abaixo ilustra a interação entre o Piloto, o App Mobile, o ESP32 e a Nuvem. Diferente das versões anteriores, ele explicita o estado de "Bloqueio" inicial e a confirmação necessário para iniciar a coleta de dados:

<div align="center">

<sup>Figura 43: Diagrama de Sequência Revisado (Fluxo Mobile-First)</sup>

```mermaid
sequenceDiagram
    participant Piloto
    participant Mobile as App Mobile (BLE)
    participant ESP32 as Protótipo (ESP32)
    participant Cloud as Ubidots (MQTT)

    Note over ESP32: Início (Estado: BLOQUEADO)
    ESP32->>ESP32: Inicializa Sensores e LCD
    ESP32->>Piloto: Exibe "Aguardando Conexão..." (LCD)

    Piloto->>Mobile: Abre App e Seleciona Pista
    Mobile->>ESP32: Conecta e Envia ID Pista (BLE)

    ESP32->>ESP32: Valida ID e Desbloqueia
    ESP32->>Piloto: Exibe "Conectado: [Nome Pista]"
    ESP32->>Cloud: Conecta ao Broker MQTT

    loop Loop de Coleta (Ativo)
        ESP32->>ESP32: Lê MPU6050 e Piezo
        ESP32->>ESP32: Grava no SD Card (Backup)
        ESP32->>Cloud: Envia JSON Telemetria
        Cloud-->>Piloto: Atualiza Gráfico no Dashboard
    end
```
<sup>Fonte: Material produzido pelos autores (2025).</sup>

</div>

&emsp; A formalização deste fluxo evidencia a robustez lógica da solução. O diagrama comprova que a arquitetura impede a geração de dados "órfãos" (sem identificação), assegurando que cada byte armazenado na nuvem ou no cartão SD esteja corretamente associado a um contexto de teste, requisito fundamental para a rastreabilidade.

#### 3.4.5.4. Validação Funcional e Vídeo de Demonstração

&emsp; A etapa final do desenvolvimento consistiu na validação integrada de todos os subsistemas. Foi executado um roteiro de testes funcional abrangendo desde a inicialização do hardware até a visualização do dado na nuvem, comprovando a eficácia do MVP como um todo.

&emsp; A Tabela 7 apresenta o roteiro de validação executado com o protótipo final, confirmando o sucesso em cada etapa crítica da operação:

<div align="center">

<sup>Tabela 7: Roteiro de Validação do MVP Final</sup>

| Etapa do Fluxo | Ação Realizada | Comportamento Observado | Evidência Visual | Status |
| :--- | :--- | :--- | :--- | :--- |
| **1. Inicialização** | Ligamento da alimentação (Power On) via bateria externa. | O sistema iniciou em modo *Standby*. O LCD exibiu "Aguardando Conexão..." e o LED de status piscou. | <div align="center"><sup>Figura x: </sup><br/><img src="LINK_FOTO_LCD_AGUARDANDO" width="200"><br/><sup>Fonte: Material produzido pelos autores (2025)</sup></div> | **OK** |
| **2. Configuração (Mobile)** | Conexão via App no Smartphone e envio do comando de Pista. | O LCD atualizou para "Pista: [Nome]" e "Conectado". O sistema liberou o processamento dos sensores. | <div align="center"><sup>Figura x: </sup><br/><img src="LINK_FOTO_APP_CONECTADO" width="200"><br/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>  | **OK** |
| **3. Coleta de Dados** | Excitação mecânica dos sensores (vibração manual da case). | Os LEDs frontais responderam em tempo real à intensidade da vibração (Escala Verde > Amarelo > Vermelho). | <div align="center"><sup>Figura x: </sup><br/><img src="LINK_FOTO_LEDS_ATIVOS" width="200"> | **OK** |
| **4. Telemetria (Cloud)** | Monitoramento do Dashboard Ubidots via PC. | Os widgets de Aceleração e Vibração foram atualizados com latência média de <500ms. | <div align="center"><sup>Figura x: </sup><br/><img src="LINK_PRINT_DASHBOARD" width="200"><br/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>  | **OK** |
| **5. Persistência (SD)** | Verificação física do cartão após o teste. | Arquivo `.CSV` criado corretamente contendo o *Timestamp* e os dados brutos da sessão. | <div align="center"><sup>Figura x: </sup><br/><img src="LINK_PRINT_ARQUIVO_CSV" width="200"><br/><sup>Fonte: Material produzido pelos autores (2025)</sup></div>  | **OK** |

<sub>Fonte: Material produzido pelos autores (2025).</sub>
</div>

&emsp; Para evidenciar o funcionamento descrito, foi produzido um vídeo de demonstração técnica. O material audiovisual comprova a integração fluida entre o hardware físico, o controle via aplicativo móvel e a resposta imediata da plataforma de nuvem.

[**CLIQUE AQUI PARA ASSISTIR AO VÍDEO DE DEMONSTRAÇÃO DO RENIOT**](LINK_DO_SEU_VIDEO_AQUI)

&emsp; Em conclusão, a validação funcional e o registro em vídeo atestam que o RenIoT atingiu seus objetivos de projeto. O sistema operou de forma estável e integrada, provando estar apto para ser utilizado como ferramenta de apoio nos processos de validação de *Squeak and Rattle* da Renault.

### 3.4.6 Testes de Usabilidade

&emsp; Os testes de usabilidade são uma etapa fundamental no desenvolvimento de soluções tecnológicas, pois permitem avaliar a qualidade do produto a partir da perspectiva de seus usuários reais. Como destaca Rock Content (2020), esse tipo de teste possibilita identificar se a interface é intuitiva, se a navegação ocorre de forma fluida e se o conteúdo está claro para o público-alvo. Além de verificar o funcionamento do sistema, essa prática ajuda a compreender a experiência completa do usuário durante sua interação com o produto.

&emsp; Para que os resultados sejam representativos, é recomendado que os testes sejam realizados com participantes que possuam características semelhantes às da persona definida. Segundo Rock Content (2020), essa abordagem garante que os insights obtidos reflitam o comportamento, as necessidades e as expectativas do público que realmente utilizará a solução. Assim, a equipe pode realizar ajustes mais precisos, aprimorando a usabilidade e aumentando a efetividade do produto final.

#### **Contexto dos Testes**

Os testes de usabilidade foram realizados em **01/12/2025**, no campus do **INTELI**, seguindo o formato de *testes de guerrilha*. Os participantes eram alunos do próprio INTELI, com familiaridade em tecnologias de IoT, mas **sem conhecimento prévio sobre o projeto desenvolvido com a Renault** ou sobre seus fluxos operacionais.

Cada sessão durou aproximadamente **8 minutos por participante**, conduzida de forma individual. Os testes foram divididos em quatro etapas, refletindo ações reais realizadas com o protótipo:

1. **Conexão ao protótipo via Bluetooth e identificação da pista exibida ao ligar o ESP32.**
2. **Reset da corrida utilizando o painel do Ubidots.**
3. **Análise dos dados em tempo real no display do protótipo.**
4. **Análise dos dados armazenados no Ubidots.**

O ambiente de teste incluiu o protótipo físico (ESP32 + display I2C), módulo BLE, publicação MQTT e o dashboard no Ubidots.

**Planilha com os resultados completos dos Testes de Guerrilha:**   **[Teste de Guerrilha](https://docs.google.com/spreadsheets/d/1DKTs8YhGd6ZSjySTjI7c-XBcIdCDytdYwxPfqAGeUd4/edit?usp=sharing)**

**Link com videos e fotos do Testes de Guerrilha:** **[Videos e Fotos](https://drive.google.com/drive/folders/1qeZW02sSxpUncB_VPWqRKRhpAScYReY5?usp=sharing)**

---

#### **Problemas Detectados e Resultados Obtidos**

##### **1. Tarefa 1 — Conexão BLE e Identificação da Pista**

Os participantes, apesar da familiaridade com IoT, apresentaram dificuldades no fluxo inicial:

- Incerteza sobre **quando** conectar ao dispositivo BLE.
- Falta de clareza se a conexão havia sido **bem-sucedida**.
- Dificuldade na interpretação inicial das informações do display.
- Descrição do processo como **“pouco intuitivo”** por alguns usuários.

Esses pontos indicam a necessidade de melhorar o feedback de conexão e tornar o fluxo de uso mais guiado.

---

##### **2. Tarefa 2 — Reset da Corrida no Ubidots**

O desempenho nesta tarefa foi **consistentemente positivo**:

- Todos os usuários acessaram o dashboard sem dificuldade.
- A variável responsável pelo reset foi rapidamente localizada.
- O botão foi acionado corretamente por todos os participantes.

O fluxo do Ubidots está adequado para esta ação, mantendo boa clareza e usabilidade.

---

##### **3. Tarefa 3 — Análise dos Dados em Tempo Real (Display LCD)**

De modo geral, os usuários conseguiram observar corretamente a mudança dos valores ao movimentar o protótipo.

Principais observações:

- Todos identificaram a variação de aceleração e vibração.
- Alguns tiveram dificuldade em diferenciar **valores altos e baixos**.
- O display cumpriu o propósito, mas sua limitação textual sugere a necessidade de mensagens mais didáticas.

---

##### **4. Tarefa 4 — Análise dos Dados no Ubidots**

Os participantes demonstraram boa compreensão dos dados apresentados:

- Identificaram corretamente vibração e aceleração.
- Compreenderam a relação entre movimento e valores exibidos.
- Conseguiram navegar pelos gráficos e variáveis com facilidade.

Há espaço para melhorias pontuais, como legendas mais claras e categorização visual reforçada.

---

#### **Próximos Passos**

Com base nas ocorrências registradas, recomenda-se:

##### **1. Aprimorar Mensagens do Display**
- Utilizar mensagens mais claras, como:
  - “BLE CONECTADO”
  - “AGUARDANDO CONEXÃO…”
  - “PISTA ATIVA: X”

##### **2. Tornar o Fluxo de Conexão Bluetooth Mais Claro**
- Indicar explicitamente sucesso ou falha da conexão.

##### **3. Otimizar o Dashboard no Ubidots**
- Padronizar nomes e descrições das variáveis.
- Adicionar legendas explicativas e separar categorias.
- Destacar mais claramente o **estado atual da pista**.

##### **4. Nova Rodada de Testes**
Após implementar as melhorias, recomenda-se testar novamente com:
- Usuários **sem conhecimento técnico em IoT**.
- Cenários mais próximos do uso real previsto pela Renault.

Essas ações ajudarão a validar o fluxo completo e garantir uma experiência intuitiva para qualquer perfil de usuário.

## <a name="c4"></a>4. Conclusões e Recomendações

&emsp; Esta seção encerra o ciclo de desenvolvimento do projeto RenIoT, consolidando a entrega do *Minimum Viable Product* (MVP) e avaliando o cumprimento dos objetivos estabelecidos no início da parceria com a Renault. O propósito aqui é apresentar um balanço final sobre a eficácia da solução técnica desenvolvida e projetar os próximos passos necessários para sua evolução.

&emsp; O desenvolvimento do projeto atingiu seu objetivo central ao entregar um sistema funcional para a automação da coleta de dados em testes de *Squeak and Rattle*. A solução validou com sucesso a integração entre a camada de sensoriamento (acelerômetros e piezoelétricos), a unidade de processamento (ESP32) e a plataforma de nuvem (Ubidots). Em relação aos objetivos específicos, destacam-se:
* **Automatização da Coleta:** A transmissão contínua via MQTT eliminou a necessidade de anotações manuais e permitiu a consolidação dos dados em uma base centralizada.
* **Rastreabilidade:** A implementação da interface de seleção de pista via BLE garantiu que cada sessão de teste fosse devidamente identificada e catalogada.

&emsp; Conclui-se, portanto, que o RenIoT cumpriu seu papel como prova de conceito tecnológica. A validação destes objetivos confirma que a arquitetura escolhida é viável e que o problema de negócio, a falta de padronização e automatização na coleta de dados, foi efetivamente endereçado pelo protótipo entregue.

### 4.1. Análise dos Resultados e Melhorias Futuras (Baseado em Testes)

&emsp; Para assegurar a qualidade da entrega, o protótipo foi submetido a uma bateria de validações que abrangeu desde testes funcionais de hardware até testes de usabilidade com usuários reais. Esta subseção detalha os insights gerados por essas avaliações e demonstra como pequenas alterações no fluxo de operação e na interface foram aplicadas para mitigar os problemas observados, melhorando a experiência do usuário.

&emsp; Os testes funcionais confirmaram a robustez técnica do hardware, com estabilidade na leitura dos sensores e na comunicação MQTT. Contudo, os **testes de usabilidade (Seção 3.4.6)** evidenciaram desafios iniciais de interação que foram consertados através de ajustes pontuais na arquitetura final:

1.  **Otimização do Feedback de Conexão (BLE):** Durante os testes, notou-se que o uso de notebooks dificultava a percepção do estado de conexão. Com a transição definitiva para a interface via **App Mobile**, o feedback de pareamento tornou-se visualmente claro na tela do LCD, eliminando a ambiguidade que existia no uso de computadores em testes de bancada.
2.  **Assertividade das Mensagens no Display:** A dificuldade relatada na leitura do LCD estava associada à divisão de atenção com o notebook e à latência de conexão. A adoção do celular como controle central mitigou esse problema, permitindo que o operador foque sua atenção no display do dispositivo. Além disso, a latência reduzida no fluxo mobile tornou as mensagens de status mais sincronizadas com a ação do usuário.
3.  **Padronização Visual do Dashboard:** Em resposta às dúvidas de interpretação dos analistas, a interface no **Ubidots foi reestruturada**. Foram implementadas legendas mais descritivas e uma redistribuição dos widgets na versão desktop, corrigindo a desorganização inicial e facilitando a leitura das variáveis por usuários que não participaram do desenvolvimento técnico.

&emsp; A análise crítica desses resultados revela que a excelência técnica do código deve ser acompanhada de uma interface intuitiva. O principal ponto observado desta etapa foi que a correção de "pequenos" detalhes de interface, como a troca do dispositivo de controle e a limpeza visual do dashboard, tem um impacto positivo na confiança do operador, sendo importante para a adoção da ferramenta.

### 4.2. Recomendações ao Parceiro para Escalonamento

&emsp; Considerando que o protótipo atual representa uma validação tecnológica, esta subseção estabelece diretrizes formais para a Renault visando a transição do RenIoT para uma aplicação industrial escalável. Os pontos a seguir cobrem aspectos de engenharia, segurança e processamento de dados necessários para uso em escala.

&emsp; Para evoluir o sistema para um cenário de uso contínuo e industrial, recomenda-se:
* **Robustez Mecânica:** Migração da case de MDF para materiais injetados (como ABS ou Policarbonato) com certificação IP (proteção contra poeira e umidade), essenciais para suportar a severidade dos testes de vibração automotiva.
* **Segurança da Informação:** Implementação de criptografia na camada de firmware e autenticação baseada em certificados digitais, garantindo a integridade e a confidencialidade dos dados trafegados.
* **Otimização via Edge Computing:** Integração de algoritmos de pré-processamento no próprio microcontrolador para filtrar dados irrelevantes e enviar à nuvem apenas eventos anômalos, otimizando o consumo de banda e armazenamento.

&emsp; Em suma, a implementação dessas recomendações transformará o protótipo validado em um produto industrial robusto e seguro. Ao seguir estas diretrizes, a Renault não apenas garantirá a longevidade do equipamento em campo, mas também aumentará o valor estratégico dos dados coletados, consolidando a transformação digital de seus processos de teste.

## <a name="c5"></a>5. Referências

DAM, Rikke Friis. Storyboards Visualize Ideas. Nielsen Norman Group, 13 jan. 2019. Disponível em: https://www.nngroup.com/articles/storyboards-visualize-ideas/. Acesso em: 30 out. 2025.

International Organization for Standardization. ISO/IEC 10746-1:1998, Information technology — Open Distributed Processing — Reference Model: Overview. Disponível em: https://www.iso.org/standard/20696.html. Acesso em: 16 nov. 2025.

ISO25000. ISO/IEC 25010 - System and Software Quality Models. Disponível em: https://iso25000.com/index.php/en/iso-25000-standards/iso-25010. Acesso em: 27 out. 2025.

LAUBHEIMER, Page. Personas: representações fictícias, porém fundamentadas em características reais do público-alvo. Nielsen Norman Group, 2013. Disponível em: https://www.nngroup.com/articles/personas/. Acesso em: 22 out. 2025.

OSTERWALDER, Alexander; PIGNEUR, Yves; SMITH, Alan. Value proposition design: how to create products and services customers want. Hoboken, NJ: John Wiley & Sons, 2014\.

PORTER, Michael E. Competitive Strategy: Techniques for Analyzing Industries and Competitors. New York: Free Press, 1980.

ROTHER, Mike; SHOOK, John. Aprendendo a Enxergar: mapeando o fluxo de valor para agregar valor e eliminar o desperdício. 1. ed. São Paulo: Lean Institute Brasil, 2003.

TECNICON. **O que é Bill of Materials (BOM), para que serve e como usar na manufatura**. Tecnicon Blog, 14 out. 2022. Disponível em: https://www.tecnicon.com.br/blog/534-O_que_e_Bill_of_Materials_BOM_para_que_serve_e_como_usar_na_manufatura. Acesso em: 23 out. 2025.

TRIBUNAL REGIONAL DO TRABALHO (9. Região). PDS – Processo de Desenvolvimento de Software do TRT 9ª Região. Curitiba: Secretaria de Tecnologia da Informação (STI), [s.d.]. Disponível em: https://www.trt9.jus.br/pds/index.htm. Acesso em: 22 out. 2025.

ROCK CONTENT. Teste de usabilidade: entenda o que é e como realizar. 10 abr. 2020. Disponível em: https://rockcontent.com/br/blog/teste-de-usabilidade/. Acesso em: 01 dez. 2025.

GeeksforGeeks. “Unified Modeling Language (UML) | Sequence Diagrams.” GeeksforGeeks, 27 Oct. 2017, www.geeksforgeeks.org/unified-modeling-language-uml-sequence-diagrams/. Acesso em: 01 dez. 2025.

## <a name="c6"></a>6. Anexos

[Circuito RC](outros/circuito_rc.md) - relatório técnico-experimental que consta com detalhes sobre como funciona o circuito RC.
