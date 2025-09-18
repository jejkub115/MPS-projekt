#include <Wifi.h>
const char port = ""
const char serverip = ""
conts char ssid = ""
const char password = ""
int senzor = 0;
void setup() {
  pinMode(4, OUTPUT); /*bzučák, output*/
  pinMode(3, OUtPUT); /*led output*/
  pinMode(5, OUTPUT);/*tamper OUTPUT*/
  pinMode(6, INPUT);/*tamper INPUT*/
  pinMode(0, INPUT);/*deklarace funkce pro pin na senzor*/
  Serial.begin(9600);
  Wifi.begin (ssid , password)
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
    Digital.write(4, HIGH);/*zvukový alarm*/
    delay(100);
    Digital.write(4, LOW);
    Digital.write(3, HIGH);/*blikání diody*/
    delay(100);
    Digital.write(3, LOW);
    

  };
  delay(200);

while (Wifi.status()!=WL_CONNECTED){ /*testování komunikace*/
  Serial.print("connected");
  delay(60 000);
  Serial.print(Wifi.localIP());
  Serial.print(Wifi.macAddress());
  Serial.print(Wifi.RSSI());
  if Client.connect (serverip,port){

  };
};

}
