#define interval 500
#define ledPin 9

int ledState = LOW;

unsigned long time = 0;
unsigned long previous = 0; #

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  time = millis();
  // checks whether 500 ms have passed, blinks the LED every 500ms
  if (time - previous >= interval) {
    previous = time;
    if (ledState == LOW){
      ledState = HIGH;
    }
    else{
      ledState = LOW;
    }
    digitalWrite(ledPin, ledState);
  }
}