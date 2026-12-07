#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
int SOSButton = 7;
int buzzer = 6;
int LED[3]= {8,10,9};
int tempSensor = A0;
int pulseSensor = A1;
int gasSensor = A2;
int tiltSensor = A3;
float gasValue;
int tempValue;
int pulseValue, pulse;
int tiltValue;
float voltage,temperature;
bool SOS=0, pushed=0,tilt=0;
unsigned long previousMillis = 0;

void SOSBtn();
void led();
void readParams();
void lcdWrite();
void ledColor();

void setup()
{
  	pinMode(buzzer, OUTPUT);
    pinMode(SOSButton, INPUT);
  	pinMode(SOSButton, INPUT);	
  	pinMode(LED[0], OUTPUT);
  	pinMode(LED[1], OUTPUT);
  	pinMode(LED[2], OUTPUT);
	pinMode(tiltSensor, INPUT);
	lcd.begin(16, 2);
  	lcd.setCursor(0, 0);
  	lcd.print("Health Monitor");
  	Serial.begin(9600);
}

void loop()
{
  	readParams();
   	SOSBtn();
	lcdWrite();
  	ledColor();
}

void SOSBtn()
{
	
  	if(SOS) pushed=1;
 	while(SOS)
    {
      if(!digitalRead(SOSButton))
         {
           pushed=0;
         }
       else if(digitalRead(SOSButton)&&!pushed) SOS=0;
      tone(buzzer, 494, 100);
      led(1,0,0);
      previousMillis=millis();
      while(millis()-previousMillis<=100)
      {
      	if(!digitalRead(SOSButton))
         {
           pushed=0;
         }
       	else if(digitalRead(SOSButton)&&!pushed) SOS=0;
      }
      led(0,0,0);
      previousMillis=millis();
       while(millis()-previousMillis<=100)
      {
      	if(!digitalRead(SOSButton))
         {
           pushed=0;
         }
       	else if(digitalRead(SOSButton)&&!pushed) SOS=0;
      }
    }
}

void led(bool r, bool g, bool b)
{
    digitalWrite(LED[0], r);
    digitalWrite(LED[1], g);
    digitalWrite(LED[2], b);
}

void readParams()
{
  	 SOS = digitalRead(SOSButton);
  	 gasValue = analogRead(gasSensor);
   	 tempValue = analogRead(tempSensor);
	 pulseValue = analogRead(pulseSensor);
  	 tiltValue = analogRead(tiltSensor);

   	 pulse = map(pulseValue, 0, 1023, 40, 180);
     voltage = tempValue * (5.0 / 1023.0);
     temperature = ((voltage - 0.5) * 100.0);
  	 if(tiltValue==1013)
      tilt=0;
  	 else 
  	 {
    	tilt=1;
        SOS=true;
     }
}

void lcdWrite()
{
 	lcd.setCursor(0, 0);
    lcd.print("T:"+(String)(temperature) + " BPM:" + pulse );
  	
  	lcd.setCursor(0, 1);
  	lcd.print("GAS:");
  	lcd.setCursor(4, 1);
  	if(gasValue<500)
   	lcd.print("OK");
	else if (gasValue<600)
   	lcd.print("MI");
 	else 
   	lcd.print("HI");
      
    //Balance  
  	lcd.setCursor(8, 1);
  	lcd.print("BAL:");
  	lcd.setCursor(12, 1);
  	tilt==0 ? lcd.print("OK") : lcd.print("!");
	
}

void ledColor()
{
 	if(38>temperature && temperature>35 && gasValue<500 && gasValue<500 && pulse<101 && pulse>60 && tilt==0)
      led(0,1,0);
   	else if(35>temperature || temperature>39 || pulse<40 || pulse>130 || gasValue>600 || tilt==1)
      led(1,0,0);
      else led(1,1,0);
}
