// FLAGS: /O1 /Gy
// STATUS: 86.7% - the word copies and the call are right; the original uses edx/ax for the first copy and ecx/dx for the second, ours cx/eax
// Thiscall: copies a word from the argument record, calls a function-pointer member with the argument, then writes two words back through the first pointer member.
struct Pp { char pad0[4]; short a4; short a6; };
typedef void (__thiscall *Cb)(void*, const void*);
struct Q {
  Pp* p;
  short f4;
  short pad;
  Cb cb;
  int pad2;
  short f10;
  void Run(const void* arg);
};
// FUNCTION: 009cf570
void Q::Run(const void* arg) {
  f4 = ((const Pp*)arg)->a6;
  cb(this, arg);
  p->a6 = f4;
  p->a4 = f10;
}
