# Circuito RC

&nbsp; &nbsp; &nbsp; &nbsp;Este arquivo se trata de um relatório **técnico-experimental** sobre o comportamento de um **circuito RC**.

# #1 Fundamentação Teórica

### Função da tensão no capacitor versus tempo

&nbsp; &nbsp; &nbsp; &nbsp;Durante a fase de carga de um capacitor em um circuito RC (resistor-capacitor), a tensão no capacitor *(VC(t))* aumenta de forma exponencial até se aproximar do valor máximo da fonte. A equação teórica que descreve essa variação é:

&nbsp; &nbsp; &nbsp; &nbsp;&nbsp; &nbsp; &nbsp; &nbsp; $V_C(t) = V_{max} \times (1 - e^{-t/\tau})$
$$V_C(t) = V_{max} \times (1 - e^{-t/\tau})$$

Onde:

 $V_{max}$ é a tensão máxima da fonte;
 
 $\tau$ é a constante de tempo do circuito;

### Significado da constante de tempo ($\tau$)

&nbsp; &nbsp; &nbsp; &nbsp;A constante de tempo, representada pela letra grega $\tau$ (tau), é dada pelo produto da resistência ($R$) em ohms e a capacitância ($C$) em farads, o que pode ser representado pela fórmula:

$$\tau = R*C$$

&nbsp; &nbsp; &nbsp; &nbsp;Fisicamente, $\tau$ representa o tempo necessário para o capacitor atingir **63,2%** de sua tensão máxima durante a carga, ou para cair para **36,8%** da carga inicial na descarga. Após um período de cinco vezes a constante de tempo ($5\tau$), o capacitor pode ser considerado praticamente totalmente carregado ou descarregado (mais de 99%).

&nbsp; &nbsp; &nbsp; &nbsp;Portanto, a constante de tempo é um parâmetro fundamental para quantificar a rapidez dos processos de carga e descarga em circuitos RC. Quanto maior o valor de $\tau$, mais lento será o processo de carga ou descarga do capacitor.

# #2 Projeto e Cálculo

### Circuito fornecido:

<div  align="center">

<img  src="../../assets/circuito_rc.png"  width="800"/>

</div>

### Dados:

 - $C = 2200 \mu F$;
 - $R_1 = 100k \Omega$;
 - $\tau = 60 \pm10 s$;
 - $R_2$ deve ser o que mais se aproxima do tempo($\tau$) dentre os disponíveis na  ***tabela 1***:
 
### Tabela 1 - Valores de $R_2$ disponíveis 

| $R_2 = 33k\Omega$ | $R_2 = 39k\Omega$ | $R_2 = 43k\Omega$ | $R_2 = 47k\Omega$ |
|--|--|--|--|

### Calcular $R_2$:
$\tau = R_{eq}*C$

$\dfrac {1}{R_{eq}} = \dfrac {1}{R_1} + \dfrac {1}{R_2}$, que também pode ser escrito como: $R_{eq} = \dfrac {R_1 R_2}{R_1+R_2}$

Substituindo:

$\tau = \dfrac {R_1 R_2}{R_1+R_2} * C$

Incluindo os valores:
$\tau = \dfrac {(100*10^3) R_2}{(100*10^3)+R_2} * (2200*10^{-6})$

---

$R_2 = 33k\Omega$:

$\tau = \dfrac {(100*10^3) (33*10^3))}{(100*10^3)+(33*10^3)} * (2200*10^{-6})$

$\tau = \dfrac {3300*10^6}{133*10^3} * (2200*10^{-6})$

$\tau \approx (24,81*10^3) * (2200*10^{-6})$

$\tau \approx 54.582*10^-3s$

$\tau \approx 54,58s$

---

$R_2 = 39k\Omega$:

$\tau = \dfrac {(100*10^3) (39*10^3))}{(100*10^3)+(39*10^3)} * (2200*10^{-6})$

$\tau = \dfrac {3900*10^6}{139*10^3} * (2200*10^{-6})$

$\tau \approx (28,06*10^3) * (2200*10^{-6})$

$\tau \approx 61.732*10^-3s$

$\tau \approx 61,73s$

---

### Conclusão $R_2$

Como $R_2 = 33k\Omega$ é menor que 60 segundos e $R_2 = 39k\Omega$ é maior, não é necessário verificar todos os valores, com isso, devemos escolher o mais perto, que seria  $R_2 = 39k\Omega$, que resulta em $\tau \approx 61,73s$.

# #3 Montagem do Protótipo

***imagem circuito real***
