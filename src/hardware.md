# 🌱 Projeto: Irrigação Automática com Arduíno

## 🧠 Objetivo

Automatizar a irrigação de uma planta utilizando uma bomba d'água acionada por um **MOSFET**, com a opção de **ligar manualmente**

## 🏆 Funcionalidades

### Versão 1
* Ligar a bomba a cada x tempo;
* Ligar a bomba enquanto o botão estiver pressionado;

### Versão 2
* Sistema irá monitorar a humidade do solo e:
  <ol type="a">
    <li>Ligar a bomba caso a umidade passe de um limite mínimo (configurado no código);</li>
    <li>Desligar a bomba caso a umidade passe de um limite máximo (também configurado no código);</li>
  </ol>
* Sistema deve mostrar um status através de um LED para indicar a umidade do solo:
  <ol type="a">
    <li>Vermelho para solo seco ou não irrigado recentemente</li>
    <li>Verde para solo úmido ou irrigado recentemente</li>
    <li>Azul irrigando</li>
  </ol>

---

## 🖼️ Esquema do Circuito (V2)

![Esquema do circuito](hardware-v2.png)

### Componentes utilizados:

* 1x Arduino Uno
* MOSFET (V2)
* Capacitores (V2)
* Diodos (V2)
* 1x Bomba d'água
* 1x Botão (push button)
* Sensor de umidade do solo (V2)
* LEDs indicadores (V2)
  <ol type="a">
    <li>Verde = solo úmido ou irrigado recentemente</li>
    <li>Vermelho = solo seco ou não irrigado recentemente</li>
    <li>Azul = irrigando</li>
  </ol>
* Jumpers

### Ligações:

| Componente         | Conexão com Arduino                                                |
| ------------------ | ------------------------------------------------------------------ |
| Relé - VCC         | 5V                                                                 |
| Relé - GND         | GND                                                                |
| Relé - IN          | D2                                                                 |
| Botão - Um lado    | GND                                                                |
| Botão - Outro lado | D3 (com `INPUT_PULLUP`)                                            |
| Bomba d'água       | Alimentada via relé (ligada ao contato NA - normalmente aberto)    |

---

## 💡 Observações

* O botão usa `INPUT_PULLUP`, logo seu estado será **LOW quando pressionado**.
* O relé é acionado com `LOW` e desligado com `HIGH` (comum em módulos de relé de acionamento negativo).
* Para maior confiabilidade, você pode adicionar um **RTC (Real-Time Clock)** se quiser manter o tempo mesmo com a energia desligada.