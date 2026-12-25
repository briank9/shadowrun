// STATUS: MATCH
// DOES: [Files] Writes eight pairs of 4-byte values to a stream.
// Serializes four int pairs through the stream's chained virtual slot 7 (Serialize(ptr, size) returns the stream).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Serialize(void* p, int size);
};
struct Pair { int a; int b; };
struct Quad { Pair p[4]; };

// FUNCTION: 0079a160
void Obj_InvokeVirtual1cPairs(Stream* s, Quad* q) {
  s->Serialize(&q->p[0].a, 4)->Serialize(&q->p[0].b, 4);
  s->Serialize(&q->p[1].a, 4)->Serialize(&q->p[1].b, 4);
  s->Serialize(&q->p[2].a, 4)->Serialize(&q->p[2].b, 4);
  s->Serialize(&q->p[3].a, 4)->Serialize(&q->p[3].b, 4);
}
