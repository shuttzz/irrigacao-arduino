# 🌱 Projeto: Irrigação Automática com Arduíno

## 🧠 Objetivo

Automatizar a irrigação de uma planta utilizando uma bomba d'água acionada por um **módulo relé**, com a opção de **ligar manualmente**

---

## 🖼️ Esquema do Circuito

![Esquema do circuito](hardware.png)

### Componentes utilizados:

* 1x Arduino Uno
* 1x Módulo relé de 1 canal
* 1x Bomba d'água
* 1x Botão (push button)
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