// Numbers between two limits that are packed into a few bits, for streams and messages.
#pragma once

unsigned PackFloat(float value, float min, float max, int numBits);    // 0x004881e0
float    UnpackFloat(unsigned packed, float min, float max, int numBits);   // 0x004882a0
unsigned PackInt(int value, int min, int max, int numBits);            // 0x00488330
int      UnpackInt(unsigned packed, int min, int max, int numBits);    // 0x004883d0
