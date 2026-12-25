// STATUS: MATCH
// DOES: [Core] Calls virtual function 0 (table offset 0) of the object behind the pointer at offset 4 with the value 1; does nothing when the 32-bit value at offset 4 of the object is zero.
struct Inner4d3060 { virtual void Fn(int v); };
struct Outer4d3060 { char pad_0[4]; Inner4d3060* p; void Call(); };
// FUNCTION: 004d3060
void Outer4d3060::Call()
{
  Inner4d3060* q = p;
  if (q) q->Fn(1);
}
