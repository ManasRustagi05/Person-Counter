
#include <LiquidCrystal.h>
LiquidCrystal lcd(6,7,2,3,4,5);
int Ir=11;
int count_value=0;
    
void setup() {
  pinMode(Ir,INPUT);
 
  Serial.begin(9600);
}

void loop()
{
  int val=digitalRead(Ir);
  
  if(val==0)
  {
    count_value++;
    
     lcd.begin(16,2);
    lcd.print(" Person Counter   ");
    lcd.setCursor(6,2);
    lcd.print(    count_value   );
  }
  delay(100);
}
