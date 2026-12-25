// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x2aaaaaa, the largest number of 96-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008f12e0
int FUN_008f12e0()
{
  return 0x2aaaaaa;
}
