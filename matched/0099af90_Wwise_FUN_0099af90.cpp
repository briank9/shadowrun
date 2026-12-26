// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds the first node of the reserve at the start of a list and returns the place for its data.
// NAME: AkList_AddFreeNodeFirst_0099af90
struct P99 {
  void** head;
  void** tail;
  void** free_;
  int count;
  void* Pop();
};
// FUNCTION: 0099af90
void* P99::Pop() {
  void** h = head;
  if (h == 0) tail = free_;
  void** n = free_;
  void** nx = (void**)*n;
  free_ = nx;
  *n = h;
  head = n;
  count = count + 1;
  return (char*)n + 4;
}
