
// Smart Blind-Turn Accident Prevention System

int leftSensor = 2;
int rightSensor = 3;

int leftRed = 4;
int leftGreen = 5;

int rightRed = 6;
int rightGreen = 7;

int buzzer = 8;

void setup() {

  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  pinMode(leftRed, OUTPUT);
  pinMode(leftGreen, OUTPUT);

  pinMode(rightRed, OUTPUT);
  pinMode(rightGreen, OUTPUT);

  pinMode(buzzer, OUTPUT);
}

void loop() {

  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  // IR sensors assumed active LOW

  if (left == LOW && right == LOW) {

    digitalWrite(leftRed, HIGH);
    digitalWrite(leftGreen, LOW);

    digitalWrite(rightRed, HIGH);
    digitalWrite(rightGreen, LOW);

    digitalWrite(buzzer, HIGH);
  }

  else if (left == LOW) {

    digitalWrite(leftRed, LOW);
    digitalWrite(leftGreen, HIGH);

    digitalWrite(rightRed, HIGH);
    digitalWrite(rightGreen, LOW);

    digitalWrite(buzzer, HIGH);
  }

  else if (right == LOW) {

    digitalWrite(leftRed, HIGH);
    digitalWrite(leftGreen, LOW);

    digitalWrite(rightRed, LOW);
    digitalWrite(rightGreen, HIGH);

    digitalWrite(buzzer, HIGH);
  }

  else {

    digitalWrite(leftRed, LOW);
    digitalWrite(leftGreen, HIGH);

    digitalWrite(rightRed, LOW);
    digitalWrite(rightGreen, HIGH);

    digitalWrite(buzzer, LOW);
  }
}
