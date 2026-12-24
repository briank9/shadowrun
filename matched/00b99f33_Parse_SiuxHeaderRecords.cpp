// STATUS: 49.5% body right; the original spills this at entry and puts the E_INVALIDARG block in the middle, ours keeps this in edx
// DOES: [UI] Reads the XUIS string table header (magic number and version 1) and adds one entry per record; on an error it frees the partial record and clears the table.
// FLAGS: /O1 /Gy
// Parse_SiuxHeaderRecords: check the big-endian "XUIS" v1 header, then read `count` records (an id or a name plus a
// value string) and add one entry object per record; on failure free the partial record and clear the table.
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
void* __stdcall Mem_Alloc(unsigned int size);
void __stdcall Mem_Free(void* p);
long __stdcall Read_BEString(const unsigned char** pp, wchar_t** out);

struct Entry {
  int pad_0[2];
  static void* operator new(unsigned int n) { return Mem_Alloc(n); }
};
struct IdEntry : Entry {
  IdEntry(unsigned int id, wchar_t* value);
};
struct NamedEntry : Entry {
  NamedEntry(wchar_t* name, wchar_t* value);
};

struct SiuxTable {
  int pad_0[3];
  int m_flags;                                         // +0x0c
  long Add(Entry* e);
  void Clear();
  long ParseHeaderRecords(const unsigned char* data);
};

// FUNCTION: 00b99f33
long SiuxTable::ParseHeaderRecords(const unsigned char* data) {
  unsigned int count; unsigned int i; long hr = 0;
  Entry* e = 0; wchar_t* name = 0; wchar_t* value = 0;

  if (_byteswap_ulong(*(const unsigned long*)data) != 0x58554953 || data[4] != 1) { hr = 0x80070057; goto fail; }
  { const unsigned short* w = (const unsigned short*)(data + 0xa); unsigned short c = _byteswap_ushort(*w); unsigned int f = data[5]; m_flags = f; count = c; }
  if (count == 0) goto end;
  data += 0xc;
  for (i = 0; i < count; i++) { 
    hr = Read_BEString(&data, &value);
    if (hr < 0) goto fail;
    if (m_flags & 2) {
      e = new IdEntry(i, value);
    } else if (m_flags & 1) {
      unsigned int id = _byteswap_ulong(*(const unsigned long*)data);
      data += 4;
      e = new IdEntry(id, value);
    } else {
      hr = Read_BEString(&data, &name);
      if (hr < 0) goto fail;
      e = new NamedEntry(name, value);
    }
    if (e == 0) {
      hr = 0x8007000e;
      break;
    }
    hr = Add(e); if (hr < 0) goto fail;
    name = 0; value = 0; e = 0;
  }
  if (hr >= 0) return hr;
fail:
    Mem_Free(e);
    Mem_Free(name);
    Mem_Free(value);
    Clear();
end:
  return hr;
}
