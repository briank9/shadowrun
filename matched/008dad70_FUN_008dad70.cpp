// STATUS: MATCH (/O2 /Gy /arch:SSE2, return this after v = v + x)
// DOES: [Math] Adds a number to the float of the object and returns the object.
// FLAGS: /O2 /Gy /arch:SSE2
struct FAcc { float v; FAcc* Add(float x); };
// FUNCTION: 008dad70
FAcc* FAcc::Add(float x) { v = v + x; return this; }
