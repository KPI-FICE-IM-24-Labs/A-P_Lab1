// C++ code
//
const int min = 10;
const int max = 245;

const int LED = 10;

void setup()
{
  pinMode(LED, OUTPUT);
}

void loop()
{
  for (int i = min; i <= max; i++) {
  	analogWrite(LED, i);
    delay(10);
  }
  
  for (int i = max; i >= min; i--) {
  	analogWrite(LED, i);
    delay(10);
  }
}