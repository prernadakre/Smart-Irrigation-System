
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define SOIL_PIN 34
#define RELAY_PIN 26
#define LED_PIN 25

#define DRY_LIMIT 35

int sensorValue;
int moisture;
bool pumpState = false;

void setup() {
  Serial.begin(115200);

  pinMode(SOIL_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  Wire.begin(21, 22);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART IRRIGATION");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  digitalWrite(RELAY_PIN, LOW);
  digitalWrite(LED_PIN, LOW);

  delay(2000);
  lcd.clear();

  Serial.println("SMART IRRIGATION SYSTEM");
  Serial.println("-----------------------");
}

void loop() {

  sensorValue = analogRead(SOIL_PIN);

  // Convert potentiometer reading into moisture percentage
  moisture = map(sensorValue, 0, 4095, 0, 100);
  moisture = constrain(moisture, 0, 100);

  // Pump control
  if (moisture < DRY_LIMIT) {
    pumpState = true;
  } else {
    pumpState = false;
  }

  // Output control
  digitalWrite(RELAY_PIN, pumpState ? HIGH : LOW);
  digitalWrite(LED_PIN, pumpState ? HIGH : LOW);

  // LCD display
  lcd.setCursor(0, 0);
  lcd.print("Moisture: ");
  lcd.print(moisture);
  lcd.print("%   ");

  lcd.setCursor(0, 1);

  if (pumpState) {
    lcd.print("Pump: ON        ");
  } else {
    lcd.print("Pump: OFF       ");
  }

  // Serial Monitor
  Serial.print("Sensor Value: ");
  Serial.print(sensorValue);

  Serial.print(" | Moisture: ");
  Serial.print(moisture);
  Serial.print("% | Pump: ");

  Serial.println(pumpState ? "ON" : "OFF");

  delay(1000);
}
