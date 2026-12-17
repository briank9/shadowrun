// STATUS: MATCH
struct Ring { float* data; int cap; char pad_8[8]; int idx; void Push(float v); };
void Ring::Push(float v) { int i = idx; data[i] = v; i = i + 1; idx = (i != cap) ? i : 0; }
// FUNCTION: 00797ff0
