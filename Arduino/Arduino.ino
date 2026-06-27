const int PIN = 13;


void setup() {
  Serial.begin(9600);
  pinMode(PIN,OUTPUT);

}

void loop() {
  if(Serial.available()){
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    Serial.print("recieved  ");
    Serial.println(cmd);
    
    if (cmd == "ON"){
      digitalWrite(PIN,HIGH);
      
    }
    else {
      digitalWrite(PIN,LOW);
    }
  }

}
