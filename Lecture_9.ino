#include "audioLibrary.h"
#include "StevesAwesomeButton.h"

int buttonPins[] = { 29, 30, 31, 32 };
StevesAwesomeButton* buttons[4];
int frequencies[] = {262, 330, 392, 494};

void setup() {
  for (int i = 0; i < 4 ; i++) {
    buttons[i] = new StevesAwesomeButton(buttonPins[i], i);
  }
  for (StevesAwesomeButton* button: buttons) {
    button->pressHandler(onPress);
    button->releaseHandler(offPress);
  }
  AudioMemory(12);
  sgtl5000_1.enable();
  sgtl5000_1.volume(0.5);
  waveform1.begin(WAVEFORM_SINE);
  waveform1.amplitude(0.2);
}

void loop() {
  for (StevesAwesomeButton* button: buttons) {
    button->process();
  }
}

void onPress(int val) {
  waveform1.frequency(frequencies[val]);
  envelope1.noteOn();
}

void offPress(int val) {
  envelope1.noteOff();
}

void checkEnvelope() {
  envelope1.attack(200);   // 200 ms for the sound to fade in
  envelope1.decay(0);      // no decay for now
  envelope1.sustain(1.0);  // sustain at full volume
  envelope1.release(1000); // 1 second fade out on noteOff()
}
