/**
 * @file main.cpp
 * @date 4-13-2026
 * @details main code, what will be uploaded to microcontroller. This is
 *          assuming the component is a Teensy
 */
#ifndef MAIN_CPP
#define MAIN_CPP
/***********************************************************************
 * LIBRARIES
 **********************************************************************/
#include <Arduino.h>  // To make it compatible for Platform.IO
                      // delete if you're using Arduino IDE
#include <SD.h>       // Teensy SD config
#include <Wire.h>     // Teensy

// OUR CUSTOM LIBRARY 
#include <CSV.h>      // CSV files

#endif

/***********************************************************************
 * VARAIBLES TO CHANGE : rates, serials, etc.
 * Things that we might need to change
 **********************************************************************/
// SIZES: size = send rate (second) * read rate (Hz)
const uint8_t SIZE_BUFFER_RAM = 30;

// RATES: rate (millis) = 1000 millis /  times to run per second
const uint8_t READ_RATE_BUFFER_RAM = 100;   // 10Hz, read sensor data
const uint8_t READ_RATE_SD = 1000;          // 1Hz, save to sd

/***********************************************************************
 * CONTANTS AND VARIABLES
 **********************************************************************/
// CSV FILES
CSV file("file.txt");

// COUNTER
uint8_t counter_ram = 0;    // index for ram buffer

// VARIABLES FOR KEEPING TRACK OF TIME
float currentTime;    // current time, from when sensor was turned on
float lastReadBuffer; // last time sensor was read
float lastSDSave;     // last time data was saved to sd


/***********************************************************************
 * PACKETS
 **********************************************************************/
struct packetBuffer {
  float readTime;
}; // END packetBuffer

/***********************************************************************
 * BUFFERS
 **********************************************************************/
packetBuffer BufferRam[SIZE_BUFFER_RAM];

/***********************************************************************
 * CODE THAT RUNS ONCE
 **********************************************************************/
void setup() {
  // I2C CONNECTIONS
  Wire.begin();     // Default

  // UART CONNECTIONS

  // BAUD RATE
  
  // DELAY, milli seconds
  delay(300);

} // END setup()

/***********************************************************************
 * CODE THAT WILL RUN CONTINUOUSLY
 * Make faster tasks first and slower tasks last
 **********************************************************************/
void loop() {
  currentTime = millis();

  /*********************************************************************
   * READING SENSOR DATA
   ********************************************************************/
  if (currentTime - lastReadBuffer >= READ_RATE_BUFFER_RAM) {

    // INUT CODE TO READ
    
    // INCREMENT INDEX FOR NEXT READ
    counter_ram++;
  } // END if

  /*********************************************************************
   * SAVING TO SD
   ********************************************************************/
  if (currentTime - lastSDSave >= READ_RATE_SD) {

    for (int index = 0; index < SIZE_BUFFER_RAM; index++) {
    } // END for
    
    // REST WRITING COUNTERS
    counter_ram = 0;
  } // END if

} // END loop()

/***********************************************************************
 * FUNCTION DEFINITIONS
 **********************************************************************/