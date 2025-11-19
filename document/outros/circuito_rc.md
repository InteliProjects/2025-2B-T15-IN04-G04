#  Circuito RC

**_Este arquivo se trata de um relatório **técnico-experimental** sobre o comportamento de um **circuito RC**._**

## Skwid

- <a href="https://www.linkedin.com/in/diegofigueiredos/">Diego Figueiredo </a>
- <a href="https://www.linkedin.com/in/henrique-rodrigues-diniz-b7b011319/">Henrique Diniz </a>
- <a href="https://www.linkedin.com/in/breno-silva-566980350/">Breno Silva </a>
- <a href="https://www.linkedin.com/in/antonio-augusto-tavares-ribeiro-andré-613937345/">Antônio André </a>
- <a href="https://www.linkedin.com/in/messias-olivindo/">Messias Olivindo </a>
- <a href="https://www.linkedin.com/in/reimar-filho/">Reimar Filho </a>
- <a href="https://www.linkedin.com/in/yuriboczar/">Yuri Boczar </a>

<img src="../../assets/inteli.png">

## Sumário

- [1. Fundamentação Teórica](#1-fundamentacao-teorica)
    - [1.1 Função da tensão no capacitor versus tempo](#11-funcao-da-tensao-no-capacitor-versus-tempo)
    - [1.2 Significado da constante de tempo (tau)](#12-significado-da-constante-de-tempo-tau)

- [2. Projeto e Cálculo](#2-projeto-e-calculo)
    - [Circuito fornecido](#circuito-fornecido)
    - [Dados](#dados)
    - [Cálculo de R₂](#calculo-de-r2)
    - [Conclusão sobre R₂](#conclusao-sobre-r2)

- [3. Montagem do Protótipo](#3-montagem-do-prototipo)

- [4. Coleta de Dados Experimentais](#4-coleta-de-dados-experimentais)

- [5. Gráfico Experimental](#5-grafico-experimental)

- [6. Análise Comparativa](#6-analise-comparativa)

- [7. Interpretação e Conclusão](#7-interpretacao-e-conclusao)
    - [7.1 Compatibilidade entre gráfico experimental e curva teórica](#71-compatibilidade-entre-grafico-experimental-e-curva-teorica)
    - [7.2 Constante de tempo experimental vs teórica](#72-constante-de-tempo-experimental-vs-teorica)
    - [7.3 Fontes potenciais de erro](#73-fontes-potenciais-de-erro)
    - [7.4 Conclusão final](#74-conclusao-final)

##  1. Fundamentação Teórica
###  Função da tensão no capacitor versus tempo

Durante a fase de carga de um capacitor em um circuito RC (resistor-capacitor), a tensão no capacitor *(VC(t))* aumenta de forma exponencial até se aproximar do valor máximo da fonte. A equação teórica que descreve essa variação é:

$$V_C(t) = V_{max}  \times  (1  - e^{-t/\tau})$$

Onde:
- $V_{max}$ é a tensão máxima da fonte;
- $\tau$ é a constante de tempo do circuito;

###  Significado da constante de tempo ($\tau$)

A constante de tempo, representada pela letra grega $\tau$ (tau), é dada pelo produto da resistência ($R$) em ohms e a capacitância ($C$) em farads, o que pode ser representado pela fórmula:

$$\tau = R \cdot C$$

Fisicamente, $\tau$ representa o tempo necessário para o capacitor atingir **63,2%** de sua tensão máxima durante a carga, ou para cair para **36,8%** da carga inicial na descarga. Após um período de cinco vezes a constante de tempo ($5\tau$), o capacitor pode ser considerado praticamente totalmente carregado ou descarregado (mais de 99%).

Portanto, a constante de tempo é um parâmetro fundamental para quantificar a rapidez dos processos de carga e descarga em circuitos RC. Quanto maior o valor de $\tau$, mais lento será o processo de carga ou descarga do capacitor.

##  2. Projeto e Cálculo
###  Circuito fornecido:

<div align="center">
<sup align="center"> Figura 1 - Circuito RC </sup>
<img  src="../../assets/circuito_rc.png" alt="Imagem do circuito rc" />
</sup>
<sup align="center">Fonte: Material disponibilizado pelos professores (2025) </sup>
</div>

###  Dados:

-  $C = 2200  \mu F$;

-  $R_1 = 100k \Omega$;

-  $\tau = 60  \pm10 s$;

-  $R_2$ deve ser o que mais se aproxima do tempo($\tau$) dentre os disponíveis na ***tabela 1***:

###  Tabela 1 - Valores de $R_2$ disponíveis

| $R_2 = 33k\Omega$ | $R_2 = 39k\Omega$ | $R_2 = 43k\Omega$ | $R_2 = 47k\Omega$ |

###  Calcular $R_2$:

$\tau = R_{eq}  \cdot C$

$\dfrac {1}{R_{eq}} = \dfrac {1}{R_1}  +  \dfrac {1}{R_2}  \text{, que também pode ser escrito como: }$  $R_{eq} = \dfrac {R_1 R_2}{R_1+R_2}$

Substituindo:

$\tau = \dfrac {R_1 R_2}{R_1+R_2}  \cdot C$

$\text {Incluindo os valores: }  \tau = \dfrac {(100  \cdot  10^3) R_2}{(100  \cdot  10^3)+R_2}  \cdot  (2200  \cdot  10^{-6})$

---

$R_2 = 33k\Omega$:

$\tau = \dfrac {(100  \cdot  10^3)  (33  \cdot  10^3)}{(100  \cdot  10^3)+(33  \cdot  10^3)}  \cdot  (2200  \cdot  10^{-6})$

$\tau = \dfrac {3300  \cdot  10^6}{133  \cdot  10^3}  \cdot  (2200  \cdot  10^{-6})$

$\tau  \approx  (24,81  \cdot  10^3)  \cdot  (2200  \cdot  10^{-6})$

$\tau  \approx  54.582  \cdot  10^{-3}s$

$\tau  \approx  54,58s$

---

$R_2 = 39k\Omega$:

$\tau = \dfrac {(100  \cdot  10^3)  (39  \cdot  10^3)}{(100  \cdot  10^3)+(39  \cdot  10^3)}  \cdot  (2200  \cdot  10^{-6})$

$\tau = \dfrac {3900  \cdot  10^6}{139  \cdot  10^3}  \cdot  (2200  \cdot  10^{-6})$

$\tau  \approx  (28,06  \cdot  10^3)  \cdot  (2200  \cdot  10^{-6})$

$\tau  \approx  61.732  \cdot  10^-3s$

$\tau  \approx  61,73s$

---

###  Conclusão $R_2$

Como $R_2 = 33k\Omega$ é menor que 60 segundos e $R_2 = 39k\Omega$ é maior, não é necessário verificar todos os valores, com isso, devemos escolher o mais perto, que seria $R_2 = 39k\Omega$, que resulta em $\tau  \approx  61,73s$.

##  3. Montagem do Protótipo

<div align="center">
    <div style="display:flex; justify-content:center; gap:12px; flex-wrap:wrap; align-items:center;">
        <div style="text-align:center;">
            <sup align="center"> Figura 2 - Circuito real 1 </sup><br/>
            <img src="../../assets/circuito_real1.jpg" width="400" alt="circuito real 1"/>
        </div>
        <div style="text-align:center;">
            <sup align="center"> Figura 3 - Circuito real 2 </sup><br/>
            <img src="../../assets/circuito_real2.jpg" width="400" alt="circuito real 2"/>
        </div>
    </div>
    <br/>
    <div style="display:flex; justify-content:center; gap:12px; flex-wrap:wrap; align-items:center;">
        <div style="text-align:center;">
            <sup align="center"> Figura 4 - Circuito real 3 </sup><br/>
            <img src="../../assets/circuito_real3.jpg" width="400" alt="circuito real 3"/>
        </div>
        <div style="text-align:center;">
            <sup align="center"> Figura 5 - Circuito real 4 </sup><br/>
            <img src="../../assets/circuito_real4.jpg" width="400" alt="circuito real 4"/>
        </div>
    </div>
    <sup align="center">Fonte: Material produzido pelos autores (2025) </sup>
</div>

## 4. Coleta de dados experimentais
### Tabela 2 - dados experimentais

<div align="center">

| Tempo (s) | Tensão (V) |
|-----------|------------|
| 3.0 | 0.533 |
| 6.0 | 0.772 |
| 9.0 | 0.908 |
| 12.0 | 1.077 |
| 15.0 | 1.236 |
| 18.0 | 1.398 |
| 21.0 | 1.545 |
| 24.0 | 1.687 |
| 27.0 | 1.817 |
| 30.0 | 1.945 |
| 33.0 | 2.058 |
| 36.0 | 2.175 |
| 39.0 | 2.282 |
| 42.0 | 2.388 |
| 45.0 | 2.494 |
| 48.0 | 2.595 |
| 51.0 | 2.694 |
| 54.0 | 2.796 |
| 57.0 | 2.901 |
| 63.0 | 3.113 |
| 69.0 | 3.300 |
| 75.0 | 3.300 |
| 81.0 | 3.300 |
| 87.0 | 3.300 |
| 93.0 | 3.300 |
| 99.0 | 3.300 |
| 105.0 | 3.300 |
| 111.0 | 3.300 |
| 117.0 | 3.300 |
| 123.0 | 3.300 |
| 129.0 | 3.300 |
| 135.0 | 3.300 |
| 141.0 | 3.300 |
| 147.0 | 3.300 |
| 153.0 | 3.300 |
| 159.0 | 3.300 |
| 165.0 | 3.300 |
| 171.0 | 3.300 |
| 177.0 | 3.300 |
| 189.0 | 3.300 |
| 201.0 | 3.300 |
| 213.0 | 3.300 |
| 225.0 | 3.300 |
| 237.0 | 3.300 |
| 249.0 | 3.300 |
| 261.0 | 3.300 |
| 273.0 | 3.300 |
| 285.0 | 3.300 |
| 297.0 | 3.300 |
| 300.0 | 3.300 |

</div>

## 5. Gráfico experimental

<div align="center">
<sup align="center"> Figura 6 - Curva experimental de tensão no capacitor </sup>
<img  src="../../assets/grafico_item5.png"  alt="Gráfico item 5"/>
</sup>
<sup align="center">Fonte: Material produzido pelos autores (2025) </sup>
</div>

O gráfico experimental apresenta a curva de carga do capacitor ao longo do tempo, evidenciando o comportamento característico de um circuito RC. Observa-se claramente que a tensão no capacitor aumenta de forma exponencial nos primeiros instantes, partindo de aproximadamente 0,533V em t=3s e crescendo rapidamente até atingir valores próximos à tensão máxima da fonte.

A análise dos pontos experimentais revela que o capacitor atinge 3,300V (tensão de saturação) em aproximadamente 69 segundos, mantendo-se constante a partir deste ponto. Este comportamento é esperado teoricamente, pois quando o capacitor está totalmente carregado, não há mais fluxo de corrente significativo no circuito, e a tensão no capacitor se iguala à tensão da fonte.

A forma da curva experimental demonstra o processo de carga exponencial previsto pela equação $V_C(t) = V_{max} \times (1 - e^{-t/\tau})$, onde a taxa de variação da tensão é maior no início e diminui progressivamente à medida que o capacitor se aproxima da carga completa. Este comportamento é fundamental em diversas aplicações práticas, como filtros, temporizadores e circuitos de acoplamento.

## 6. Análise Comparativa

<div align="center">
<sup align="center"> Figura 7 - Comparação entre dados experimentais e curva teórica </sup>
<img  src="../../assets/grafico_item6.png"  alt="Comparação entre dados experimentais e curva teórica"/>
</sup>
<sup align="center">Fonte: Material produzido pelos autores (2025) </sup>
</div>

A comparação entre os dados experimentais (pontos azuis) e a curva teórica (linha contínua) mostra excelente concordância durante a fase inicial de carga (0 a ~60s), onde os pontos seguem fielmente a curva exponencial prevista pela equação $V_C(t) = V_{max} \times (1 - e^{-t/\tau})$. Observa-se, porém, uma divergência a partir de 69 segundos: a curva teórica continua crescendo em direção a 5V, enquanto os dados experimentais estabilizam-se em 3,3V, indicando uma diferença entre a tensão máxima esperada e a real da fonte utilizada no experimento.

## 7. Interpretação e Conclusão
### Compatibilidade entre Gráfico Experimental e Curva Teórica

A análise dos resultados experimentais demonstra que o gráfico obtido é **compatível com a curva teórica** no que diz respeito ao comportamento dinâmico do circuito RC. Os pontos experimentais seguem uma curva exponencial característica, conforme previsto pelo modelo matemático $V_C(t) = V_{max} \times (1 - e^{-t/\tau})$. A forma da curva experimental reproduz fielmente o padrão teórico: crescimento rápido inicial, seguido de uma desaceleração progressiva até atingir a saturação.

A principal discrepância observada refere-se à **tensão máxima de saturação**: enquanto o modelo teórico assumia $V_{max} = 5V$, o experimento atingiu $V_{max} = 3,3V$. Esta diferença não invalida o modelo, mas evidencia que a tensão real da fonte utilizada foi de 3,3V. Ajustando o parâmetro $V_{max}$ na equação teórica para este valor, obtém-se uma concordância praticamente perfeita com os dados experimentais.

### Constante de Tempo Experimental vs Teórica

A constante de tempo teórica calculada foi de $\tau_{teórica} \approx 61,73s$, obtida através da fórmula $\tau = R_{eq} \cdot C$ com $R_2 = 39k\Omega$, $R_1 = 100k\Omega$ e $C = 2200\mu F$.

Para estimar a **constante de tempo experimental**, utilizamos o critério de que em $t = \tau$, o capacitor deve atingir aproximadamente 63,2% de sua tensão máxima:

$$V_C(\tau) = 0,632 \times V_{max} = 0,632 \times 3,3V \approx 2,086V$$

Analisando os dados experimentais, observa-se que:
- Em $t = 33s$: $V_C = 2,058V$
- Em $t = 36s$: $V_C = 2,175V$

Por interpolação linear, o capacitor atingiu 2,086V em aproximadamente $t \approx 33,4s$. Portanto:

$$\tau_{experimental} \approx 33,4s$$

Esta diferença de aproximadamente **46%** entre $\tau_{teórica}$ (61,73s) e $\tau_{experimental}$ (33,4s) é significativa e merece investigação quanto às suas causas.

### Fontes Potenciais de Erro

Diversas fontes de erro podem ter contribuído para as discrepâncias observadas:

**1. Tolerância dos Componentes:**
- **Resistores**: Tipicamente possuem tolerância de ±5% ou ±10%, o que pode resultar em valores reais diferentes dos nominais. Por exemplo, um resistor de $39k\Omega$ com tolerância de 10% pode variar entre $35,1k\Omega$ e $42,9k\Omega$;
- **Capacitor**: Capacitores eletrolíticos podem apresentar tolerâncias de ±20% ou maiores, além de variações com temperatura e envelhecimento. Um capacitor nominal de $2200\mu F$ poderia ter valor real entre $1760\mu F$ e $2640\mu F$.

**2. Atrasos e Precisão na Medição:**
- **Tempo de resposta do sistema**: Atrasos entre o início real da carga e o primeiro ponto de medição podem afetar a análise;
- **Intervalo de amostragem**: As medições foram realizadas em intervalos de 3 a 6 segundos inicialmente, o que pode não capturar com precisão o comportamento em instantes específicos;
- **Precisão do voltímetro**: Erros de calibração ou resolução limitada do instrumento de medição.

**3. Condições Ambientais:**
- **Temperatura**: Variações de temperatura podem afetar tanto a resistência quanto a capacitância dos componentes;
- **Umidade**: Pode influenciar as características dielétricas do capacitor.

**4. Características Não-Ideais dos Componentes:**
- **Resistência série equivalente (ESR) do capacitor**: Capacitores reais possuem resistência interna que pode alterar a constante de tempo efetiva;
- **Resistência de fuga do capacitor**: Correntes de fuga podem afetar o processo de carga;
- **Resistência interna da fonte**: Pode limitar a corrente inicial de carga.

**5. Erros no Circuito:**
- **Resistência dos fios e conexões**: Podem adicionar resistência parasita ao circuito;
- **Qualidade das conexões**: Contatos mal feitos podem introduzir resistências variáveis.

### Conclusão Final

O experimento demonstrou com sucesso o comportamento de carga de um capacitor em um circuito RC, validando qualitativamente o modelo teórico exponencial. A forma da curva experimental está em excelente acordo com a teoria, confirmando a natureza exponencial do processo de carga.

A diferença entre a constante de tempo teórica e experimental sugere que os valores reais dos componentes utilizados diferem significativamente dos valores nominais, provavelmente devido às tolerâncias de fabricação. Para melhorar a precisão em experimentos futuros, recomenda-se:
- Medir os valores reais de $R$ e $C$ com instrumentos de precisão antes da montagem;
- Utilizar componentes com tolerâncias mais estreitas;
- Implementar um sistema de aquisição de dados automatizado para reduzir erros de temporização;
- Realizar múltiplas medições e calcular médias para reduzir erros aleatórios.

Apesar das discrepâncias quantitativas, o experimento cumpriu seu objetivo pedagógico de demonstrar os princípios fundamentais dos circuitos RC e a importância da análise experimental na validação de modelos teóricos.
