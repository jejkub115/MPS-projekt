int senzor = 0;
void setup() {
  pinMode(4, OUTPUT); /*bzučák, output*/
  pinMode(3, OUtPUT); /*led output*/
  pinMode(5, OUTPUT);/*tamper OUTPUT*/
  pinMode(6, INPUT);/*tamper INPUT*/
  pinMode(0, INPUT);/*deklarace funkce pro pin na senzor*/
  Serial.begin(9600);
  int senzor = 0;
}

void loop() {
  senzor = analogRead(0);
  Serial.println("test");
  Serial.println(senzor);
  delay(200);
  if ( senzor < 200){ /*klidový stav*/

    Serial.println("klid");

  };
  if ( senzor >= 200){ /*alarm*/
    Serial.println("ALARM");
    Digital.write(3, HIGH);
    delay(100);
    Digital.write(3, LOW);
    Digital.write(3, HIGH);
    delay(100);
    Digital.write(3, LOW);
    

  };
  delay(200);
}
