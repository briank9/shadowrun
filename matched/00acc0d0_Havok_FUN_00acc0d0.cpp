// STATUS: 83.3% count read scheduled after the arg load (orig: movzx edx,count; mov eax,i; movzx edx,dx)
struct Arr9 {
  int* data;
  unsigned short count;
  void RemoveShift(int i);
};
// FUNCTION: 00acc0d0
void Arr9::RemoveShift(int i) {
  --count;
  int c = count;
  if (i >= c) return;
  while (i < count) {
    data[i] = data[i + 1];
    ++i;
  }
}
