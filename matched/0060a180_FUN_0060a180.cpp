// STATUS: MATCH
// DOES: [Physics] Stores the given value at offset 4 of the given record.
// FUNCTION: 0060a180
void FUN_0060a180(int* p, int v)
{
  int* q = p ? p : p;
  q[1] = v;
}
