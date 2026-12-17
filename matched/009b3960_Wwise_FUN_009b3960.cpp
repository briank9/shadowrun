// STATUS: 88.0% end-begin lands in ecx instead of edx (magic mult order); 25 variants tried
struct Arr_9b3960 {
  char pad_0[4];
  volatile int begin;
  int end;
  int Count();
};
// FUNCTION: 009b3960
int Arr_9b3960::Count() {
  int b = begin;
  int e = end;
  return (e - b) / 12;
}
