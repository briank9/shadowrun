// STATUS: MATCH
struct Foo473390 { void Fn(); };
extern Foo473390* g_473390;
// FUNCTION: 00473390
void FUN_00473390()
{
  if (g_473390) g_473390->Fn();
}
