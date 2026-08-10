long duration;
int distance;

const int trigPin = 10;
const int echoPin = 11;
const int ledd = 9;
const int leds = 8;
const int leda = 7;


void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(ledd, OUTPUT);
  pinMode(leds, OUTPUT);
  pinMode(leda, OUTPUT);
  Serial.begin(115200);


}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034/2;

  Serial.print("Distance");

  Serial.println(distance);

  if (distance<=15) {
  digitalWrite(ledd, HIGH);
  digitalWrite(leda, LOW);
  digitalWrite(leds, LOW);
  Serial.println("Object within 15cm");
  }  else if (distance<=30 && distance>15 ) { 
  digitalWrite(ledd, LOW);
  digitalWrite(leda, HIGH);
  digitalWrite(leds, LOW);
  Serial.println("stay alert");
  }  else { 
  digitalWrite(ledd, LOW);
  digitalWrite(leds, HIGH);
  Serial.println("you are safe");
  }
}
  







