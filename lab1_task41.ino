// C++ code
//
const int LED = 10;
const int BUTTON = 2;

const int min = 10;
const int max = 245;

int pushCount = 0; 

boolean lastState = LOW;
boolean state = LOW;
boolean isLedOn = false;


void setup()
{
  pinMode(BUTTON, INPUT);
  pinMode(LED, OUTPUT);  
  
  Serial.begin(9600);
}

boolean debounce(boolean last)
{
	int current = digitalRead(BUTTON);
  	if (last != current) {
  		delay(5);
      	current = digitalRead(BUTTON);
          return current;
  	}
}

void brightUp() {
  for (int i = min; i <= max; i++) {
  	analogWrite(LED, i);
    delay(5);
  }
}

void brightDown() {
  for (int i = max; i >= min; i--) {
  	analogWrite(LED, i);
    delay(5);
  }
}

void loop()
{
  state = debounce(lastState);
  
  if (lastState == LOW && state == HIGH) {
	pushCount++;
	Serial.print("pushCount = ");
    Serial.println(pushCount);
  }
  
  lastState = state;
  
  if (pushCount == 1) {
  	brightUp();
  } else if (pushCount == 2) {
  	brightDown();
  } else if (pushCount == 3) {
  	analogWrite(LED, 255);
  } else if (pushCount == 4) {
    pushCount = 0;
  	digitalWrite(LED, LOW);
  }
  
  delay(5);
}