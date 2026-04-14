int led = 9;
int button = 2;

unsigned long startTime;
unsigned long reactionTime;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(button, INPUT_PULLUP);
  Serial.begin(9600);

  Serial.println("Reaction Game Started!");
}

void loop() {
  digitalWrite(led, LOW);

  Serial.println("Wait for the LED...");

  // random delay time
  int waitTime = random(2000, 5000);
  unsigned long currentTime = millis();

  // check if user presses too early
  while (millis() - currentTime < waitTime) {
    if (digitalRead(button) == LOW) {
      Serial.println("Too Early! ❌");
      delay(2000);
      return; // restart game
    }
  }

  // LED turns ON (GO signal)
  digitalWrite(led, HIGH);
  Serial.println("GO! Press the button!");

  startTime = millis();

  // wait for correct press
  while (digitalRead(button) == HIGH) {
  }

  reactionTime = millis() - startTime;

  digitalWrite(led, LOW);

  Serial.print("Your Reaction Time: ");
  Serial.print(reactionTime);
  Serial.println(" ms");

  delay(3000);
}