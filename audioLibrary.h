#include <Audio.h>
#include <Wire.h>
#include <SPI.h>
#include <SD.h>
#include <SerialFlash.h>

// GUItool: begin automatically generated code
AudioSynthWaveform       waveform1;      //xy=325,171
AudioEffectEnvelope      envelope1;      //xy=482,173
AudioOutputI2S           i2s1;           //xy=629,186
AudioAnalyzePeak         peak1;          //xy=651,107
AudioConnection          patchCord1(waveform1, envelope1);
AudioConnection          patchCord2(envelope1, 0, i2s1, 0);
AudioConnection          patchCord3(envelope1, 0, i2s1, 1);
AudioConnection          patchCord4(envelope1, peak1);
AudioControlSGTL5000     sgtl5000_1;     //xy=503,244
// GUItool: end automatically generated code
