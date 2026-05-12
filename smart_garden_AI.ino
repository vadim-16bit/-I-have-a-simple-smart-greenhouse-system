#define c1 9  // порт для управления устройством1
#define c2 10     // порт для управления устройством2
#define c3 11     // порт для управления устройством3
#define f A4      // порт для фоторезистора
#define t A5      // порт для терморезистора
#define solPin A1  // порт для подключения датчика влажности

int sol;
int minsol = 1024;  // задаём пороговое значение для датчика воды



void setup() {
  Serial.begin(9600);
  pinMode(c1, OUTPUT);
  pinMode(c2, OUTPUT);
  pinMode(c3, OUTPUT);
  pinMode(f, INPUT);
  pinMode(t, INPUT);
  pinMode(solPin, INPUT);
}

void loop() {
  // Чтение датчика влажности и управление насосом
  sol = analogRead(solPin);
  Serial.print("sol = ");
  Serial.println(sol);

  if (sol > minsol) {
    digitalWrite(c1, LOW);
  } else {
    digitalWrite(c1, HIGH);
  }


  // Чтение фоторезистора и управление выходами C2
  int A = analogRead(f);
  if (A > 700) {
    digitalWrite(c2, HIGH);
  } else {
    digitalWrite(c2, LOW);
  }
  Serial.print("F**");
  Serial.println(A);
  delay(100);



  // Чтение терморезистора и управление winter
  int B = analogRead(t);
  if (B < 500) {
    digitalWrite(c3, HIGH);
  } else {
    digitalWrite(c3, LOW);
    }
  
  Serial.print("T**");
  Serial.print(B);
  delay(1000);
  Serial.println("-----");
}
