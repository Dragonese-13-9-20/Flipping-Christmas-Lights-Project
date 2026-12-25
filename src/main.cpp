#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

const int led_pin = D7;
unsigned long curtime;
const int led_count = 8;
int brightness = 10;
bool led_state;

Adafruit_NeoPixel ring(led_count, led_pin, NEO_GRB + NEO_KHZ800);

void setup(){
  ring.begin();
  ring.setBrightness(brightness);
  ring.show();
  curtime = 0;
  led_state = false;
}

void loop(){
  if (millis()-curtime>=500){
    curtime = millis();

    if (led_state==false){
  for (int i = 0; i < led_count; i++){
    if (i%2==0){
    ring.setPixelColor(i, ring.Color(255, 0, 0));
    }
    else {
    ring.setPixelColor(i, ring.Color(0, 255, 0));
    }
  }
  ring.show();
  led_state=true;
}
    else if (led_state==true){
  for (int i = 0; i < led_count; i++){
    if (i%2!=0){
    ring.setPixelColor(i, ring.Color(255, 0, 0));
    }
    else {
    ring.setPixelColor(i, ring.Color(0, 255, 0));
    }
  }
  ring.show();
  led_state=false;
}
}
}// Nice a roaring success it looks great.