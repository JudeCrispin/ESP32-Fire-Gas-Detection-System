#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

#define MQ9_PIN 34
#define LM35_PIN 35
#define BUZZER 25
#define FLAME_SENSOR 27

float temperature;
int gasValue;
int flameState;

void setup() {

  Serial.begin(115200);

  pinMode(BUZZER, OUTPUT);
  pinMode(FLAME_SENSOR, INPUT);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found");
    while(1);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
}

void loop() {

  gasValue = analogRead(MQ9_PIN);

  int tempRaw = analogRead(LM35_PIN);
  float voltage = tempRaw * (3.3 / 4095.0);
  temperature = voltage * 100;

  flameState = digitalRead(FLAME_SENSOR);

  if(gasValue > 2000 || flameState == LOW) {
    digitalWrite(BUZZER, HIGH);
  } else {
    digitalWrite(BUZZER, LOW);
  }

  display.clearDisplay();

  display.setCursor(0,0);
  display.print("Temp: ");
  display.print(temperature);
  display.println(" C");

  display.setCursor(0,20);
  display.print("Gas: ");
  display.println(gasValue);

  display.setCursor(0,40);
  if(flameState == LOW){
    display.println("FLAME DETECTED!");
  } else {
    display.println("No Flame");
  }

  if(gasValue > 2000){
    display.setCursor(0,55);
    display.println("CO ALERT!");
  }

  display.display();

  delay(1000);
}