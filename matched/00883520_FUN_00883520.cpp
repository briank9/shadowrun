// STATUS: MATCH
// DOES: [Core] Sets a record back: two zeros, a mark that is on, and the time zero.
// NAME: TimedFlag_Reset_00883520
// FUNCTION: 00883520
struct Rec { int a; int b; char c; float f; Rec* Reset(); };
Rec* Rec::Reset() { a = 0; b = 0; c = 1; f = 0.0f; return this; }
