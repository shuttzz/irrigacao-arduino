#include <Arduino.h>

/**
  Autor: José Assis de Menezes Neto
  Data: 18/09/2025
*/

// Irrigação automática

// Funcionalidades
// -> Ligar a bomba a cada intervalo x de tempo
// -> Botão que ativa a bomba manualmente

// Comportamento Esperado
// -> Ligar a boma a cada 2 horas, deixar a bomba ligada por 10 segundos e desligar a bomba

#define RELE 2
#define BUTTON 3

unsigned long lastIrrigationTime = 0;
const unsigned long irrigationDuration = 10000; // In millesseconds
const unsigned long irrigationInterval = 7200000; // In milleseconds

void setup() {
  pinMode(RELE, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  /*
    Verificar quanto tempo passou
    verificar se já se passaram a quantidade de tempo estipulada desde a última rega
    se sim, regar por 10 segundos e atualizar a variável com o tempo dá última rega
  */
  unsigned long currentMillis = millis();

  if (currentMillis - lastIrrigationTime >= irrigationInterval) {
    digitalWrite(RELE, LOW);
    delay(irrigationDuration);
    digitalWrite(RELE, HIGH);
    lastIrrigationTime = currentMillis;
  }


  /*
    Verifica se o botão está apertado
    se o botão está apertado, ligar a bomba
    se o botão não está apertado, desligar a bomba
  */
  if (digitalRead(BUTTON) == LOW) {
    digitalWrite(RELE, LOW);
  } else {
    digitalWrite(RELE, HIGH);
  }
}