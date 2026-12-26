// STATUS: MATCH
// DOES: [Containers] Removes a 16-byte array entry and moves the later ones forward.
// NAME: hkArray_EraseKeepOrder16_00ac1d40
struct Ent { int a; int b; int c; int d; };
struct Arr { Ent* data; int count; void RemoveAt(int idx); };
// FUNCTION: 00ac1d40
void Arr::RemoveAt(int idx) {
  count = count - 1;
  for (int i = idx; i < count; i++) {
    Ent* d = &data[i];
    Ent* s = &data[i + 1];
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
  }
}
