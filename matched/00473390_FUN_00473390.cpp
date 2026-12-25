// STATUS: MATCH
// NAME: BinaryLog_FlushToDisk
// DOES: [Debug] Writes the binary log out to the disk and waits for it, when there is one.
struct Foo473390 { void Fn(); };
extern Foo473390* g_473390;
// FUNCTION: 00473390
void FUN_00473390()
{
  if (g_473390) g_473390->Fn();
}
