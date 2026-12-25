// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x71c71c7, the largest number of 36-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 005d4620
int FUN_005d4620()
{
  return 0x71c71c7;
}
