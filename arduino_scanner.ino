// SENAC - PROXIMITY_SCANNER
// KERNEL_CORE_SYSTEM_MODULE

const int TRIG = 7;
const int ECHO = 6;
const int LED  = 8; 
const int BUZZ = 9; 

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(LED, OUTPUT);
  pinMode(BUZZ, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Disparo do sonar
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long duracao = pulseIn(ECHO, HIGH);
  int distancia = duracao * 0.034 / 2;

  // Lógica de Alerta Industrial
  if (distancia > 2 && distancia < 100) {
    int delay_dinamico = map(distancia, 2, 100, 50, 800);

    digitalWrite(LED, HIGH);
    tone(BUZZ, 1000);
    delay(40);

    digitalWrite(LED, LOW);
    noTone(BUZZ);

    delay(delay_dinamico);
  }
}
