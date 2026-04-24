#include <LiquidCrystal.h>

// SAME pins as your code
LiquidCrystal lcd(6, 7, 2, 3, 4, 5);

int Ir = 11;
int count_value = 0;

int lastState = HIGH;   // To detect change (edge detection)

void setup() {
  pinMode(Ir, INPUT);
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.print("Person Counter");
}

void loop() {
  int val = digitalRead(Ir);

  // Detect FALLING EDGE (HIGH → LOW)
  if (val == LOW && lastState == HIGH) {
    count_value++;

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Count:");
    lcd.setCursor(0, 1);
    lcd.print(count_value);

    Serial.println(count_value);

    delay(300); // small debounce delay
  }

  lastState = val;
}
