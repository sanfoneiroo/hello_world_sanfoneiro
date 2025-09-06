const int buzzer = 13;
const int ledPrincipal = 12; // LED que acende durante toda a música
const int botao = 11;
bool ultimaLeitura = HIGH;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(ledPrincipal, OUTPUT);
  pinMode(botao, INPUT_PULLUP);
  Serial.begin(9600);
  Serial.println("Hello World de sanfoneiro");

}

void tocarNota(int freq, int duracao) {
  tone(buzzer, freq, duracao);
  delay(duracao);
  delay(100); // pausa curta entre notas
}

void tocarMelodia() {
  digitalWrite(ledPrincipal, HIGH); // LED acende no início
  Serial.println("Asa Branca (Luiz Gonzaga)");
  // Primeira frase
  tocarNota(392, 250); // G4 - colcheia
  tocarNota(440, 250); // A4 - colcheia
  tocarNota(494, 500); // B4 - semínima
  tocarNota(587, 500); // D5 - semínima
  tocarNota(587, 500); // D5 - semínima
  tocarNota(494, 500); // B4 - semínima
  tocarNota(523, 1000); // C5 - mínima

  delay(1500); // pausa longa

  // Segunda frase
  tocarNota(392, 250); // G4 - colcheia
  tocarNota(440, 250); // A4 - colcheia
  tocarNota(494, 500); // B4 - semínima
  tocarNota(587, 500); // D5 - semínima
  tocarNota(587, 500); // D5 - semínima
  tocarNota(523, 500); // C5 - mínima
  tocarNota(494, 1000); // B4 - semínima
  

  digitalWrite(ledPrincipal, LOW); // LED apaga no fim
}

void loop() {
  bool leituraAtual = digitalRead(botao);

  if (leituraAtual == LOW && ultimaLeitura == HIGH) {
    delay(50); // debounce
    if (digitalRead(botao) == LOW) {
      tocarMelodia();
    }
  }

  ultimaLeitura = leituraAtual;
}
