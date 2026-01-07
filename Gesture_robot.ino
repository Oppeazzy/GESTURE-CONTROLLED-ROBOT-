// Motor enable pins
int EN1 = 9;
int EN2 = 10;

// Motor control pins
int IN1 = 2;
int IN2 = 3;
int IN3 = 4;
int IN4 = 5;

// Potentiometers
int potFB = A0; // Forward / Backward
int potLR = A1; // Left / Right

void setup() {
  pinMode(EN1, OUTPUT);
  pinMode(EN2, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  digitalWrite(EN1, HIGH);
  digitalWrite(EN2, HIGH);
}

void loop() {
  int fb = analogRead(potFB);
  int lr = analogRead(potLR);

  // STOP by default
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);

  // FORWARD
  if (fb > 650) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }

  // BACKWARD
  else if (fb < 350) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
  }

  // TURN RIGHT
  else if (lr > 650) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  }

  // TURN LEFT
  else if (lr < 350) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }

  delay(50);
}
