// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x15555555, the largest number of 12-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00505830
int FUN_00505830()
{
  return 0x15555555;
}
