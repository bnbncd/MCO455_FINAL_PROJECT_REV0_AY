/* 
TITLE: BURGLAR ALARM SYSTEM
AUTHOR: YOUR NAME, STUDENT ID, LAB SECTION
DATE: DATE PROJECT WAS STARTED
DESCRIPTION: FULL DESCRIPTION OF PROJECT

PROJECT LAYOUT*/
//=========================================================================
// PROGRAMMER’S BLOCK
// INCLUDE SECTION
#include "arduino.h"                // include arduino library  
#include <Wire.h>                   // include Wire.h library
#include "rgb_lcd.h"                // include rgb_lcd library

// HARDWARE PIN CONFIGURATION Section
rgb_lcd lcd;                        // make lcd an instance of rgb_lcd

// GLOBAL VARIABLE DECLARATIONS Section
// FUNCTION PROTOTYPES Section
void BUTTON1_ALARM_ON(void);
void BUTTON2_ALARM_ARMING(void);
void ALARM_ARMED(void);
void INTRUDER_DET_WHITE(void);
void INTRUDER_DET_RED(void);
void ALARM_SOUNDING(void);
void BUTTON3_ALARM_DISARMED(void);
void BUTTON4_ALARM_OFF(void);
// INTERRUPT SERVICE ROUTINE Section
void setup()
{
// LOCAL VARIABLE DECLARATIONS Section
// GLOBAL VARIABLES INITIALIZATION Section
  Wire.begin();                     // initialize WIRE system
  lcd.begin(16,2);                  // start up the LCD
  lcd.display();                    // turn on LCD display
}
// Mainline Loop
void loop()
{
BUTTON1_ALARM_ON();
delay(2000);
BUTTON2_ALARM_ARMING();
delay(2000);

}
// FUNCTION DEFINITIONS Section


void BUTTON1_ALARM_ON(void)
{
  lcd.setRGB(0,0xFF,0);              
  lcd.setCursor(0,0);                 
  lcd.print("ARM ALARM         2");
  lcd.setCursor(0,1);
  lcd.print("ARM OFF          4");
}

void BUTTON2_ALARM_ARMING(void)
{
  lcd.setRGB(0xFF,0,0);              
  lcd.setCursor(0,0);                 
  lcd.print("ALARM IS ARMING ");
  lcd.setCursor(0,1);
  lcd.print("Please leave now");
}

void ALARM_ARMED(void)
{
  lcd.setRGB(0,0xFF,0);              
  lcd.setCursor(0,0);                 
  lcd.print(" ALARM IS ARMED  ");
  lcd.setCursor(0,1);
  lcd.print(" Motion Sensing ");
}

void INTRUDER_DET_WHITE(void)
{
  lcd.setRGB(0xFF,0xFF,0xFF);              
  lcd.setCursor(0,0);                 
  lcd.print("  INTRUDER  ");
  lcd.setCursor(0,1);
  lcd.print("  DETECTED  ");
}

void INTRUDER_DET_RED(void)
{
  lcd.setRGB(0xFF,0,0);              
  lcd.setCursor(0,0);                 
  lcd.print("  INTRUDER  ");
  lcd.setCursor(0,1);
  lcd.print("  DETECTED  ");
}



void ALARM_SOUNDING(void)
{
  lcd.setRGB(0,0xFF,0);              
  lcd.setCursor(0,0);                 
  lcd.print("Alarm Sounding ");
  lcd.setCursor(0,1);
  lcd.print("3  Disable Alarm");
}

void BUTTON3_ALARM_DISARMED(void)
{
  lcd.setRGB(0,0xFF,0);              
  lcd.setCursor(0,0);                 
  lcd.print("ALARM DISARMED ");
  lcd.setCursor(0,1);
  lcd.print("2-ARM.     4-OFF");
}


void BUTTON4_ALARM_OFF(void)
{
  lcd.setRGB(0xFF,0,0xFF);              
  lcd.setCursor(0,0);                 
  lcd.print("Alarm is about  ");
  lcd.setCursor(0,1);
  lcd.print("  to Turn OFF   ");
}