// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
#include <string.h>
struct Id {
  int a, b;
};
struct Src {
  void* vtbl;
  int data[16];
  int f44;
  Id id;
  int f50;
  int f54;
};
struct Moniker {
  virtual void v0();
  int data[16];
  int f44;
  Id id;
  Moniker(const Src* s) : id(*(s ? &s->id : (const Id*)0)) {
    memcpy(data, s->data, sizeof(data));
  }
};
struct UserIdentifier : Moniker {
  int f50;
  int f54;
  int f58;
  int f5c;
  UserIdentifier(const Src* s, int p3, int p4);
};
// FUNCTION: 00638250 ??0UserIdentifier@@QAE@PBUSrc@@HH@Z
UserIdentifier::UserIdentifier(const Src* s, int p3, int p4)
  : Moniker(s) {
  f50 = s->f50;
  f54 = s->f54;
  f58 = p4;
  f5c = p3;
}
