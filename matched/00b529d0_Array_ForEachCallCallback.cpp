// STATUS: 68.9% this kept in ebx, delta in edi (original: this in edi, delta in ebx); register order differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
typedef void (__thiscall *CbFn)(void*, int, int);

struct CallbackOwner {
  void ForEachCallCallback(int* param_1, int param_2);
};

// FUNCTION: 00b529d0
void CallbackOwner::ForEachCallCallback(int* param_1, int param_2)
{
  int* p = param_1;
  if (*p != 0) {
    int delta = param_2 - (int)param_1;
    do {
      int v = *(int*)((int)p + delta);
      if (v == 0) {
        return;
      }
      if (((int*)*p)[3] != 0) {
        ((CbFn)(((void**)*(void**)this)[2]))(this, ((int*)*p)[3], v);
      }
      p = p + 1;
    } while (*p != 0);
  }
}
