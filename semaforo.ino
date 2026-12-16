// Semáforo — versão 2
const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

const unsigned long TEMPO_VERDE = 4000;
const unsigned long TEMPO_AMARELO = 2000;
const unsigned long TEMPO_VERMELHO = 5000;

void setup() {
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() {
  // Verde: passagem dos veículos.
  digitalWrite(VERDE, HIGH);
  delay(TEMPO_VERDE);
  digitalWrite(VERDE, LOW);

  // Amarelo: atenção.
  digitalWrite(AMARELO, HIGH);
  delay(TEMPO_AMARELO);
  digitalWrite(AMARELO, LOW);

  // Vermelho: parada dos veículos.
  digitalWrite(VERMELHO, HIGH);
  delay(TEMPO_VERMELHO);
  digitalWrite(VERMELHO, LOW);
}
