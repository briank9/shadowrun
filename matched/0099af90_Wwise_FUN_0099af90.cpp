// STATUS: 70.3% join of the head==0 tail copy: original reloads free_ into eax after the branch in both paths (ours shares it)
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
