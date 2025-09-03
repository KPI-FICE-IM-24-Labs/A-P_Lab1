// C++ code
//
const int dotTime = 200;
const int dashTime = 600;
const int waitTime = 250;
const int delayTime = 700;

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop()
{
	Y();
  	A();
  	K();
	delay(delayTime);
}

void dot() 
{
	digitalWrite(LED_BUILTIN, HIGH);
 	delay(dotTime);
  	digitalWrite(LED_BUILTIN, LOW);
  	delay(waitTime);
}

void dash()
{
	digitalWrite(LED_BUILTIN, HIGH);
 	delay(dashTime);
  	digitalWrite(LED_BUILTIN, LOW);
  	delay(waitTime);
}

void Y()
{
	dash();
  	dot();
  	dash();
  	dash();
  	delay(delayTime);
}

void A()
{
	dot();
  	dash();
  	delay(delayTime);
}

void K()
{
	dash();
  	dot();
  	dash();
  	delay(delayTime);
}