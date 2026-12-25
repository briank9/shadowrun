// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x5d1745d, the largest number of 44-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 004459f0
int FUN_004459f0()
{
  return 0x5d1745d;
}
