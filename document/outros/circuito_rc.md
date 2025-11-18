# Circuito RC

&nbsp; &nbsp; &nbsp; &nbsp;Este arquivo se trata de um relatório **técnico-experimental** sobre o comportamento de um **circuito RC**.

# #1 Fundamentação Teórica

### Função da tensão no capacitor versus tempo

&nbsp; &nbsp; &nbsp; &nbsp;Durante a fase de carga de um capacitor em um circuito RC (resistor-capacitor), a tensão no capacitor *(VC(t))* aumenta de forma exponencial até se aproximar do valor máximo da fonte. A equação teórica que descreve essa variação é:

&nbsp; &nbsp; &nbsp; &nbsp;&nbsp; &nbsp; &nbsp; &nbsp; $V_C(t) = V_{max} \times (1 - e^{-t/\tau})$

### Onde:

 $V_{max}$ é a tensão máxima da fonte;
 
 $\tau$ é a constante de tempo do circuito;

### Significado da constante de tempo ($\tau$)

&nbsp; &nbsp; &nbsp; &nbsp;A constante de tempo, representada pela letra grega $\tau$ (tau), é dada pelo produto da resistência ($R$) em ohms e a capacitância ($C$) em farads, o que pode ser representado pela fórmula:

&nbsp; &nbsp; &nbsp; &nbsp;&nbsp; &nbsp; &nbsp; &nbsp; $\tau = R*C$

&nbsp; &nbsp; &nbsp; &nbsp;Fisicamente, $\tau$ representa o tempo necessário para o capacitor atingir **63,2%** de sua tensão máxima durante a carga, ou para cair para **36,8%** da carga inicial na descarga. Após um período de cinco vezes a constante de tempo ($5\tau$), o capacitor pode ser considerado praticamente totalmente carregado ou descarregado (mais de 99%).

&nbsp; &nbsp; &nbsp; &nbsp;&nbsp; &nbsp; &nbsp; &nbsp;Portanto, a constante de tempo é um parâmetro fundamental para quantificar a rapidez dos processos de carga e descarga em circuitos RC. Quanto maior o valor de $\tau$, mais lento será o processo de carga ou descarga do capacitor.

# #2 Projeto e Cálculo

### Circuito fornecido:

<div align="center">
    <img src="../../assets/circuito_rc.png" width="800"/>
</div>

### Dados:

 - $C = 2200 \mu F$;
 - $R_1 = 100k \Omega$;
 - $\tau = 60 \pm10 s$;
 - $R_2$ deve ser o que mais se aproxima do tempo($\tau$) dentre os disponíveis na  ***tabela 1***:
 
### Tabela 1 - Valores de $R_2$ disponíveis 

| $R_2 = 33k\Omega$ | $R_2 = 39k\Omega$ | $R_2 = 43k\Omega$ | $R_2 = 47k\Omega$ |
|--|--|--|--|



