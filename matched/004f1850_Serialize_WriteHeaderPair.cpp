// STATUS: MATCH
// DOES: [Network] Writes the start of a model for the network: the base part, one byte and one 4-byte value.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);
};
void Archive_Write(Stream* s, int a);
template<class T> __forceinline void W(Stream* s, T v) { s->Write(&v, sizeof(T)); }
// FUNCTION: 004f1850
void Serialize_WriteHeaderPair(Stream* s, int a) {
  Archive_Write(s, a);
  W<unsigned char>(s, 0);
  W<int>(s, 0);
}


