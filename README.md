# I'll Write You Harmony in C

A small C program that plays a melody on Windows using `Beep()`.

## How I made it
1. **Audio to MIDI.** I isolated the main melody with [VocalRemover](https://vocalremover.org/) to reduce noise, then converted it to a `.mid` file with [Music To Midi]([https://basicpitch.spotify.com/](https://musictomidi.com/)).
2. **Check the melody (optional).** I imported the MIDI file into [BeepBox](https://www.beepbox.co/) to listen to it as beeps.
3. **MIDI to code.** I used [Midi to Arduino Tone](https://tawsiftorabi.github.io/Midi2ArduinoTone/) to generate the frequencies and durations.
4. **Arduino to C.** I wrote my own `tone()`, `noTone()` and `delay()` functions using `Beep()` and `Sleep()`.

## Requirements
- Windows
- GCC (for example, MinGW)

## How to run
```
gcc illwriteyouharmonyin.c -o music
music.exe
```
## What I learned
- Converting an audio file into MIDI, and MIDI into note frequencies and durations
- Playing notes in C with `Beep()` and adding rests with `Sleep()`
- Adapting Arduino code to a PC by writing my own `tone()`, `noTone()` and `delay()` functions
- Compiling a C program with GCC
- Publishing a project on GitHub with Git

```
