// STATUS: MATCH (/O2 /Gy /arch:SSE2, reset f4 then f0 to 0.0f and return this)
// DOES: [Lights] Creates an empty record: two floats of zero, two values of -1 and a zero between them.
// FLAGS: /O2 /Gy /arch:SSE2
struct R { float f0; float f4; int i8; int ic; int i10; R* Reset(); };
// FUNCTION: 007a5ef0
R* R::Reset() { f4 = 0.0f; f0 = 0.0f; i8 = -1; ic = 0; i10 = -1; return this; }
