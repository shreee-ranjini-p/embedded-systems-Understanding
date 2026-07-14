int i;
int j;


void setup() {
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);

  Serial.begin(9600);
  Serial.println("Enter divisor (i):");
}

void divisibility_no() {
  analogWrite(9,255);
  delay(1000);
  analogWrite(9,0);

  for (int k = 0; k <= 255; k++) {
    analogWrite(10, k);
    delay(25);
  }

  analogWrite(10, 0);
}

void divisibility_yes() {
  analogWrite(10,255);
  delay(1000);
  analogWrite(10,0);

  for (int k = 0; k <= 255; k++) {
    analogWrite(9, k);
    delay(25);
  }

  analogWrite(9, 0);
}

void zeroes() {
  for (int k = 0; k <= 127; k++) {
    analogWrite(9, k);
    analogWrite(10, k);
    delay(10);
  }

  analogWrite(9, 0);
  analogWrite(10, 0);
}

void loop() {

  String input;

  // Read divisor
  Serial.println("Enter divisor (i):");

  while (Serial.available() == 0) {
  }

  input = Serial.readStringUntil('\n');
  i = input.toInt();

  Serial.print("Divisor entered: ");
  Serial.println(i);

  // Read dividend
  Serial.println("Enter dividend (j):");

  while (Serial.available() == 0) {
  }

  input = Serial.readStringUntil('\n');
  j = input.toInt();

  Serial.print("Dividend entered: ");
  Serial.println(j);

  // Check divisibility
  if (i == 0 && j == 0) {
    Serial.println("Both numbers are zero.");
    zeroes();
  }
  else if (i == 0) {
    Serial.println("Divisor cannot be zero.");
    zeroes();
  }
  else if (j == 0) {
    Serial.println("Dividend is zero.");
    zeroes();
  }
  else if (j % i == 0) {
    Serial.println("Divisible");
    divisibility_yes();
  }
  else {
    Serial.println("Not divisible");
    divisibility_no();
  }

  Serial.println("-------------------------");
  delay(100);

  digitalWrite(9, LOW);
  digitalWrite(10, LOW);
}