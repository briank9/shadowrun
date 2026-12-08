// STATUS: 19.0% begin pointer kept in eax (original keeps it in edx) and the out/flag args are loaded in the other registers; two-path shape not reproduced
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
  int r = 0;
  if (begin == 0) {
    o->size = r;
    *flag = 1;
    return r;
  }
  o->size = (end - begin) >> 3;
  *flag = 1;
  return r;
}
