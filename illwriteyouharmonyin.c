#include <windows.h>

static int currentFreq = 0;   // 0 means silence

void tone(int pin, int freq) {
    (void)pin;                // a PC has no buzzer pin
    currentFreq = freq;
}

void noTone(int pin) {
    (void)pin;
    currentFreq = 0;
}

void delay(int ms) {
    if (currentFreq > 0)
        Beep(currentFreq, ms);
    else
        Sleep(ms);
}

void song(int buzzerPin) {

  tone(buzzerPin, 277);
  delay(221);
  noTone(buzzerPin);

  tone(buzzerPin, 330);
  delay(443);
  noTone(buzzerPin);

  tone(buzzerPin, 370);
  delay(203);
  noTone(buzzerPin);

  delay(406);

  tone(buzzerPin, 415);
  delay(203);
  noTone(buzzerPin);

  tone(buzzerPin, 370);
  delay(203);
  noTone(buzzerPin);

  delay(407);

  tone(buzzerPin, 415);
  delay(410);
  noTone(buzzerPin);

  tone(buzzerPin, 311);
  delay(312);
  noTone(buzzerPin);

  tone(buzzerPin, 277);
  delay(703);
  noTone(buzzerPin);

  tone(buzzerPin, 330);
  delay(395);
  noTone(buzzerPin);

  tone(buzzerPin, 370);
  delay(205);
  noTone(buzzerPin);

  delay(408);

  tone(buzzerPin, 415);
  delay(205);
  noTone(buzzerPin);

  tone(buzzerPin, 370);
  delay(382);
  noTone(buzzerPin);

  delay(190);

  tone(buzzerPin, 415);
  delay(191);
  noTone(buzzerPin);

  tone(buzzerPin, 370);
  delay(203);
  noTone(buzzerPin);

  tone(buzzerPin, 330);
  delay(203);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 294);
  delay(203);
  noTone(buzzerPin);

  tone(buzzerPin, 294);
  delay(407);
  noTone(buzzerPin);

  delay(203);

  tone(buzzerPin, 277);
  delay(406);
  noTone(buzzerPin);

  tone(buzzerPin, 330);
  delay(1353);
  noTone(buzzerPin);

  tone(buzzerPin, 294);
  delay(1229);
  noTone(buzzerPin);

  delay(587);

  tone(buzzerPin, 277);
  delay(479);
  noTone(buzzerPin);

  tone(buzzerPin, 277);
  delay(376);
  noTone(buzzerPin);

  tone(buzzerPin, 277);
  delay(190);
  noTone(buzzerPin);

  tone(buzzerPin, 294);
  delay(465);
  noTone(buzzerPin);

  tone(buzzerPin, 247);
  delay(580);
  noTone(buzzerPin);

  delay(194);

  tone(buzzerPin, 415);
  delay(396);
  noTone(buzzerPin);

  tone(buzzerPin, 415);
  delay(198);
  noTone(buzzerPin);

  tone(buzzerPin, 415);
  delay(198);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(253);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 440);
  delay(128);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(253);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 440);
  delay(128);
  noTone(buzzerPin);

  delay(49);

  tone(buzzerPin, 440);
  delay(193);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 440);
  delay(338);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(450);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 440);
  delay(260);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(355);
  noTone(buzzerPin);

  tone(buzzerPin, 554);
  delay(675);
  noTone(buzzerPin);

  delay(2613);

  tone(buzzerPin, 415);
  delay(531);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(193);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(243);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(190);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(193);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 494);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(197);
  noTone(buzzerPin);

  delay(189);

  tone(buzzerPin, 494);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 587);
  delay(485);
  noTone(buzzerPin);

  tone(buzzerPin, 554);
  delay(193);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 494);
  delay(580);
  noTone(buzzerPin);

  delay(2708);

  tone(buzzerPin, 415);
  delay(485);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(869);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(338);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(436);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(257);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(260);
  noTone(buzzerPin);

  delay(3545);

  tone(buzzerPin, 440);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 440);
  delay(193);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(193);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 494);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(450);
  noTone(buzzerPin);

  tone(buzzerPin, 587);
  delay(387);
  noTone(buzzerPin);

  tone(buzzerPin, 554);
  delay(225);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(485);
  noTone(buzzerPin);

  delay(338);

  tone(buzzerPin, 587);
  delay(580);
  noTone(buzzerPin);

  tone(buzzerPin, 554);
  delay(193);
  noTone(buzzerPin);

  tone(buzzerPin, 494);
  delay(338);
  noTone(buzzerPin);

  delay(387);

  tone(buzzerPin, 587);
  delay(679);
  noTone(buzzerPin);

  tone(buzzerPin, 554);
  delay(193);
  noTone(buzzerPin);

  delay(1);

  tone(buzzerPin, 494);
  delay(580);
  noTone(buzzerPin);

  delay(4061);

  tone(buzzerPin, 277);
  delay(193);
  noTone(buzzerPin);

}

void setup() {
  song(11);  // Change the pin number as needed
}

void loop() {
  // Empty loop
}
int main(void) {
    song(11);                 // the pin number is ignored
    return 0;
}