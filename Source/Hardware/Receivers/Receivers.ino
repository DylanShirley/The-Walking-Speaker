const int input_pin = 27;
int previous_pin = LOW;
int current_pin = LOW;
int trigger = 0;

void setup() {
  Serial.begin(115200);
  pinMode(input_pin, INPUT);
}


void loop() {
  previous_pin = current_pin;
  current_pin = digitalRead(input_pin);

  if (current_pin == HIGH && previous_pin == LOW) {
    Serial.println("Motion Detected!");
    trigger = trigger + 1;
    Serial.println("Trigger: ");
    Serial.println(trigger);
  } 
  else
  if (current_pin == LOW && previous_pin == HIGH){
    Serial.println("No Motion");
    Serial.println("Trigger: ");
    Serial.println(trigger);
  }

  //delay(500);
}