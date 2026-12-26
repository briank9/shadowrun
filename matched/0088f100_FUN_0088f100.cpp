// STATUS: 100.0% MATCH
// DOES: [Core] Lets the handle at offset 8 point to the given object, or to nothing.
// NAME: Handle_SetFromObject_0088f100
struct Src88f100 { int pad_0; int value; };
struct Obj88f100 {
  char pad_0[8];
  int v8;
  Obj88f100* Set(Src88f100* p);
};
// FUNCTION: 0088f100
Obj88f100* Obj88f100::Set(Src88f100* p) {
  if (p) v8 = p->value;
  else v8 = 0;
  return this;
}
