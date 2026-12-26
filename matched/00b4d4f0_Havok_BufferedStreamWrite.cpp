// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Writes the usual values of all members that the older class did not have.
// NAME: hkVersionUtil_copyDefaults
struct hkBool { char v; hkBool(bool b) : v(b) {} hkBool(const hkBool& o) : v(o.v) {} };
struct Entry { int name; int Name() const { return name; } char pad_4[0x12 - 4]; unsigned short id; };
struct hkStreamWriter;
struct Writer {
  int d[7];
  Writer(hkStreamWriter* s, int size, hkBool b);   // 0xa4f2f0
  ~Writer();                                       // 0xa4f3c0
  void Begin(unsigned short id, int f);            // 0xa4f250
};
struct Table {
  int GetSize();                             // 0xa4c5a0
  int Count();                               // 0xa4c480
  Entry* At(int i);                          // 0xa4c4a0
  void Write(int i, Writer* w);              // 0xa4c5e0
};
struct Filter { int Find(int name); };        // 0xa4c520

// FUNCTION: 00b4d4f0
void Havok_BufferedStreamWrite(hkStreamWriter* s, Filter* filter, Table* t)
{
  Writer w(s, t->GetSize(), hkBool(false));
  for (int i = 0; i < t->Count(); i++) {
    Entry* e = t->At(i);
    if (!filter->Find(e->Name())) {
      w.Begin(e->id, 0);
      t->Write(i, &w);
    }
  }
}
