#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define BUZZER 25

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Happy Birthday Notes
int melody[] = {
  264,264,297,264,352,330,
  264,264,297,264,396,352,
  264,264,528,440,352,330,297,
  466,466,440,352,396,352
};

int duration[] = {
  250,250,500,500,500,1000,
  250,250,500,500,500,1000,
  250,250,500,500,500,500,1000,
  250,250,500,500,500,1000
};

void beep(int freq,int time){
  tone(BUZZER,freq);
  delay(time);
  noTone(BUZZER);
}

void setup() {

  Wire.begin(21,22);

  display.begin(SSD1306_SWITCHCAPVCC,0x3C);

  randomSeed(millis());   // 👈 YE LINE YAHAN

  display.clearDisplay();

  // Boot Screen

  // Boot Screen
for(int s=1;s<=3;s++){

  display.clearDisplay();

  display.setTextSize(s);
  display.setTextColor(WHITE);

  display.setCursor(20,15);

  display.println("START");

  display.display();

  tone(BUZZER,1200+s*500,80);

  delay(250);

  noTone(BUZZER);
}

delay(500);

  // Loading
  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(30,10);
  display.println("LOADING...");
  display.drawRect(10,35,108,12,WHITE);

  for(int i=0;i<=104;i+=4){

    display.fillRect(12,37,i,8,WHITE);
    display.display();

  tone(BUZZER,1000 + i*20,25);
delay(25);
noTone(BUZZER);
delay(40);
  }

  delay(500);

  for(int c=3;c>=1;c--){

  display.clearDisplay();

  display.setTextSize(4);

  display.setCursor(50,15);

  display.print(c);

  display.display();

  tone(BUZZER,1500 + c*500,200);

  delay(800);

  noTone(BUZZER);
}

for(int t=0;t<40;t++){

  display.clearDisplay();

  for(int i=0;i<20;i++){

    int x=random(0,128);
    int y=(random(0,64)+t)%64;

    display.drawPixel(x,y,WHITE);
  }

display.display();

if(t%5==0){
  tone(BUZZER,1500+random(500),10);
}

delay(40);
}

  // Cake Screen
  display.clearDisplay();

  display.drawLine(50,50,80,50,WHITE);
 for(int w=0;w<=30;w++){

  display.clearDisplay();

  display.drawLine(50,50,80,50,WHITE);

  display.drawRect(50,30,w,20,WHITE);

  tone(BUZZER,1800+w*20,10);

display.display();

delay(30);
}

  display.drawLine(65,20,65,30,WHITE);

  display.fillCircle(65,18,2,WHITE);
  tone(BUZZER,2200,20);

 display.setTextSize(1);
display.setCursor(15,0);
display.print("MAKE A WISH!");

  display.display();

  beep(3000,300);
  delay(1500);

  for(int i=0;i<8;i++){

  display.fillCircle(65,18,2,WHITE);

  display.display();

  delay(120);

  display.fillCircle(65,18,3,WHITE);

  display.display();

  delay(120);

  display.fillCircle(65,18,3,BLACK);

  display.display();

  delay(120);


}

  display.clearDisplay();

display.drawLine(50,50,80,50,WHITE);
display.drawRect(50,30,30,20,WHITE);

display.drawLine(65,20,65,30,WHITE);
display.fillCircle(65,18,2,WHITE);

display.setCursor(15,0);
display.print("MAKE A WISH!");

display.display();// Happy Birthday Screen
for(int s=1;s<=2;s++){

  display.clearDisplay();

  display.setTextSize(s);

  display.setCursor(5,10);

  display.println("HAPPY");

  display.setCursor(5,35);

  display.println("BIRTHDAY");

  display.display();

  tone(BUZZER,1800+s*400,120);

  delay(500);

  noTone(BUZZER);
}

for(int k=0;k<10;k++){

  int cx=random(20,108);
  int cy=random(10,50);

  display.clearDisplay();

  for(int a=0;a<360;a+=45){

    float rad=a*3.14159/180.0;

    int x=cx+12*cos(rad);
    int y=cy+12*sin(rad);

    display.drawLine(cx,cy,x,y,WHITE);
  }

  display.display();

tone(BUZZER,melody[k]);

delay(duration[k]/2);

noTone(BUZZER);
}

display.clearDisplay();

display.setTextSize(2);
display.setCursor(0,5);
display.println("HAPPY");

display.setCursor(0,30);
display.println("BIRTHDAY");

display.display();

delay(1000);
for(int i=0;i<25;i++){

  tone(BUZZER,melody[i]);

  delay(duration[i]);

  noTone(BUZZER);

  delay(50);
}

}

void loop() {

}
