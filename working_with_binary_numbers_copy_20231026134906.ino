  int switches[4] = {12,11,10,9};

void setup() {
  for (int i = 0; i < 4; i++){
    pinMode(switches[i], OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  for(int j = 0; j<16; j++){
    int x = j;
    int i = 0;
    while(i != 4){
      if(x%2 != 0){
        digitalWrite(switches[i], HIGH);
      }
      else{
        digitalWrite(switches[i], LOW);
      }
      x = x / 2;
      i++;
      Serial.print(x);
      Serial.print(i);
    }
    delay(500);
  }
}










