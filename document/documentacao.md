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

### 3.1.1 Contexto da Indústria Sprint 1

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

<div align="center">

<sub>Figura : 5 forças de Porter </sub>

  <img src="../assets/fPorter.png">

<sup>Fonte: Imagem produzida pelos autores(2025)</sup>

</div>

### 3.1.2. Análise SWOT

&emsp; Segundo Rother e Shook (2012), a Análise SWOT é uma ferramenta de planejamento estratégico que organiza visualmente as forças, fraquezas, oportunidades e ameaças de uma organização. Seu propósito é apoiar a avaliação do ambiente interno e externo, oferecendo uma base sólida para decisões mais assertivas e alinhadas à realidade do mercado.

<div align="center">

<sub>Figura : Análise SWOT </sub>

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

\_BOM (Bill of Material) pode ser definido como uma lista completa de materiais, que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Deve-se preencher o template fornecido.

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

_Descreva quais são os requisitos funcionais e sua relação com as demandas e problemas de negócios (visão de funcionalidades). Evolua estes requisitos conforme o desenvolvimento do projeto._

_Atente-se as regras de negócios. Caso necessário, as aponte nos cenários dos requisitos funcionais._

| **RF#** | **Descrição**                                                        | **Regra de negócio**                                               |
| ------- | -------------------------------------------------------------------- | ------------------------------------------------------------------ |
| RF01    | Ex. O dispositivo deve permitir acionamento por botão liga e desliga | Ex. A solução deve funcionar apenas durante seu uso por operadores |
| RF02    | Preencha aqui seus requisitos                                        | Preencha aqui as regras de negócio relacionadas                    |

### 3.3.2. Requisitos Não Funcionais (sprint 2)

_Descreva quais são os requisitos não funcionais e sua relação com aspectos de qualidade seguindo a norma ISO25010 (visão de aspectos de qualidade). Evolua estes requisitos conforme o desenvolvimento do projeto._

| **RNF#** | **Descrição**                                             | **Aspecto de qualidade**             |
| -------- | --------------------------------------------------------- | ------------------------------------ |
| RNF01    | Ex. O painel dashboard deve estar disponível 99% do tempo | Ex. Disponibilidade                  |
| RNF02    | Preencha aqui seus requisitos                             | Preencha aqui o aspecto de qualidade |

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

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

_Preencha aqui o link para o protótipo inicial no Wokwi_

_Abaixo você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema no simulador. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do simulador e descreva os testes realizados para ilustrar o funcionamento do protótipo simulado. A tabela a seguir serve como exemplo._

| **#** | **Bloco**                             | **Componente de entrada**    | **Leitura da entrada** | **Componente de saída** | **Leitura da saída**        | **Descrição**                                    |
| ----- | ------------------------------------- | ---------------------------- | ---------------------- | ----------------------- | --------------------------- | ------------------------------------------------ |
| 01    | ex. medidor de umidade relativa do ar | ex. “sensor de umidade XPTO” | < 100                  | ex. led amarelo         | piscante em intervalo de 1s | quando a umidade está baixa, o led amarelo pisca |

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)

_Aqui você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema físico. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Descrição**                                    | **Pré-condição**                  | **Procedimento de teste**                                                                                                 | **Pós-condição/Resultado esperado**                                                                         | **Observações** (opcional) |
| ----- | ------------------------------------------------ | --------------------------------- | ------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------- | -------------------------- |
| 01    | ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado. | ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |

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

OSTERWALDER, Alexander; PIGNEUR, Yves; SMITH, Alan. Value proposition design: how to create products and services customers want. Hoboken, NJ: John Wiley & Sons, 2014\.
