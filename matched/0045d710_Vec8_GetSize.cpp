// STATUS: 30.5% remaining: stack/register order of o/flag vs begin
// FLAGS: /O2 /Gy
struct Out {
  int pad_0;
  int size;
};

struct Vec8 {
  char pad_0[0xc];
  int begin;
  int end;
  int GetSize(Out* o, int* flag);
};

// FUNCTION: 0045d710
int Vec8::GetSize(Out* o, int* flag) {
  int e = end;
  if (begin == 0) {
    o->size = 0;
    *flag = 1;
    return 0;
  }
  o->size = (e - begin) >> 3;
  *flag = 1;
  return 0;
}
