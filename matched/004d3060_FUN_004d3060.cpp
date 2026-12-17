// STATUS: MATCH
struct Inner4d3060 { virtual void Fn(int v); };
struct Outer4d3060 { char pad_0[4]; Inner4d3060* p; void Call(); };
// FUNCTION: 004d3060
void Outer4d3060::Call()
{
  Inner4d3060* q = p;
  if (q) q->Fn(1);
}
