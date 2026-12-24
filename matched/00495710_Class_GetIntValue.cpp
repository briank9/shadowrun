// STATUS: MATCH
// DOES: [Data] Reads the value of a setting as a whole number and always reports success.
// NAME: ConfigEntry::GetIntUnchecked
// Str_ParseLongFromField: copy the ref-counted string at +8 into a local (AddRef), parse it into *out through the
// cdecl helper, release the local; returns the helper's bool.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct RefStr {
  int data;
  RefStr() : data(0) {}
  RefStr& operator=(const RefStr& o) { data = o.data; if (data) InterlockedIncrement((long*)(data - 4)); return *this; }
  ~RefStr() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Mem_FreeOrRelease((void*)(data - 4), g_heap);
    }
  }
};
bool ParseLong(RefStr& s, long* out);

struct Field {
  int pad_0[2];
  RefStr m_str;                                        // +0x08
  bool GetLong(long* out) const;
};

// FUNCTION: 00495710
bool Field::GetLong(long* out) const {
  RefStr s;
  s = m_str;
  return ParseLong(s, out);
}
