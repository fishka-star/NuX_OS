#include <string.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define color SSD1306_WHITE

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void type(int x, int y, String text){
  display.setTextSize(1);
  display.setCursor(x, y);
  for(int i = 0; i<text.length(); i++){
    display.print(text[i]);
    display.display();
    delay(50);
  }
}

void setup() {
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    for (;;);
  }


  display.clearDisplay();
  display.display();
  delay(1000);
  

  display.setTextSize(2);          
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(15, 15);       
  display.print("NuX_OS");
  display.display();
  delay(1500);
  

  display.setTextSize(1);          
  display.setCursor(40, 0);        
  display.print("Welcome!");
  type(15, 26, "...........");

  display.display();
  delay(2000);

  display.clearDisplay();
  display.display();
  
  int x = 25;
  int y = 15;
  int speedx = 1;
  int speedy = 1;
  display.setTextSize(1);
  int timer = 0;
  
  while(timer < 250){
    timer++;
    if(x <= 0) speedx = -speedx;
    if(y <= 0) speedy = -speedy;
    if(y >= 23) speedy = -speedy;
    if(x >= 115) speedx = -speedx;
    x = x + speedx;
    y = y + speedy;
    display.clearDisplay();    
    display.setCursor(x, y);
    display.print("hi");
    display.display();
  }
  
  display.clearDisplay();
  display.display();


}
const unsigned char star [] PROGMEM = {
  B00000000,
  B00011000,
  B00011000,
  B11111111,
  B01100110,
  B11111111,
  B11000011,
  B00000000
};
void loop() {

  display.drawBitmap(59, 24, star, 8, 8, color);
  display.display();

}
