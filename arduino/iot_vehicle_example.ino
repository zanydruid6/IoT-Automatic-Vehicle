// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
const int trigPin=5, echoPin=18;
void setup(){Serial.begin(115200); pinMode(trigPin,OUTPUT); pinMode(echoPin,INPUT);}
void loop(){ digitalWrite(trigPin,HIGH); delayMicroseconds(10); digitalWrite(trigPin,LOW); Serial.println(pulseIn(echoPin,HIGH)/58); delay(200); }
