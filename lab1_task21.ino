// C++ code
//
const int LED = 10;
const int BUTTON = 2;

boolean lastState = LOW;
boolean state = LOW;
boolean isLedOn = false;


void setup()
{
  pinMode(BUTTON, INPUT);
  pinMode(LED, OUTPUT);  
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

void loop()
{
  state = debounce(lastState);
  
  if (lastState == LOW && state == HIGH) {
	isLedOn = !isLedOn;
  }
  
  lastState = state;
  digitalWrite(LED, isLedOn);
  
  delay(5);
}