#include "DMXSerial.h"

/*Opis kanałów:
1-->Jasnosc
2-->Stroboskop
3-->zmiany kolorow
4-->szybkosc_zmiany kolorow
5-->Red
6-->Green
7-->Blue
8-->white
*/
#define tx_1 18
#define rx_1 19

int brightness = 0;
int fadeAmount = 5;
const int universeSize = 513;


void setup() {
 
  // put your setup code here, to run once:
Serial.begin(115200);
  DMXSerial.init(DMXController);
  Serial.println("Udało się zainicjalizować DMX");
  
}

void loop() {
   DMXSerial.write(1,255); //255jasnosc
   DMXSerial.write(2,255); //255 R
   DMXSerial.write(3,255); //255 G
   DMXSerial.write(4,255); //255 b
  // DMXSerial.write(5,2);
 //  DMXSerial.write(6,3);
 // DMXSerial.write(7,4);
 //  DMXSerial.write(8,5);
   delayMicroseconds(2000); // wait a little bit
}
