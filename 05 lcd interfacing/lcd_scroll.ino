
#include <LiquidCrystal.h>

// Initialize LCD pins
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup()
{
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("hi guys");

  lcd.setCursor(0, 1);
  lcd.print(" i am rakesh");

  delay(2000);
}

void loop()
{
  // Scroll both lines to the left
  lcd.scrollDisplayLeft();

  delay(300);
}
