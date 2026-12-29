// Numbers that go through the network with less than 32 bits. The names are ours.
#pragma once

// Both sides must use the same limits. hasMiddle: uses one step less, so that the middle between the limits comes back exactly.
unsigned QuantizeFloat(float value, float min, float max, int numBits, bool hasMiddle);     // 0x004888e0
float    DequantizeFloat(unsigned value, float min, float max, int numBits, bool hasMiddle);   // 0x00488470

// No place in a map is further from the middle.
static const float kWorldMin = -1200.0f;
static const float kWorldMax = 1200.0f;
