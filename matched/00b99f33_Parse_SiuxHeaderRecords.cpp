// STATUS: 25.8% by bytes, but only 12 wrong rows (the older version had 49.5% and 17); left: this and the count are swapped, one error block belongs in the middle
// DOES: [UI] Reads the XUIS string table header (magic number and version 1) and adds one entry per record; on an error it frees the partial record and clears the table.
// FLAGS: /O1 /Gy
#include <stdlib.h>
#include <string.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
void* __stdcall Mem_AllocTag(unsigned int size, unsigned int tag);
void __stdcall Mem_FreeTag(void* p, unsigned int tag);
void* __stdcall Resize(void*, unsigned);
void* __stdcall Mem_Alloc(unsigned int size);
void __stdcall Mem_Free(void* p);
long __stdcall Read_BEString(const unsigned char** pp, wchar_t** out);

inline void SwapP(unsigned short* p) { *p = _byteswap_ushort(*p); }
inline void SwapR(unsigned short& p) { p = _byteswap_ushort(p); }
inline void ReadW(const unsigned char* p, unsigned short& o) { o = _byteswap_ushort(*(const unsigned short*)p); }
inline void ReadD(const unsigned char* p, unsigned& o) { o = _byteswap_ushort(*(const unsigned short*)p); }
inline void ReadB(const unsigned char* p, unsigned char& o) { o = *p; }
inline void ReadBD(const unsigned char* p, int& o) { o = *p; }
inline unsigned short GetW(const unsigned char* p) { unsigned short w = *(const unsigned short*)p; return _byteswap_ushort(w); }
inline unsigned short GetW2(const unsigned char* p) { unsigned short w = *(const unsigned short*)p; w = _byteswap_ushort(w); return w; }
inline unsigned short NextW(const unsigned char*& p) { unsigned short w = _byteswap_ushort(*(const unsigned short*)p); p += 2; return w; }
inline unsigned char NextB(const unsigned char*& p) { return *p++; }
struct Hdr { unsigned magic; unsigned char ver, flags; unsigned char sz[4]; unsigned short count; };
inline unsigned short Swap(unsigned short w) { return _byteswap_ushort(w); }
inline unsigned short Swap2(unsigned short w) { return (unsigned short)((w << 8) | (w >> 8)); }
inline unsigned short Swap3(const unsigned short* w) { return _byteswap_ushort(*w); }
inline void Swap4(unsigned short* d, const void* s) { *d = _byteswap_ushort(*(const unsigned short*)s); }
struct Entry { unsigned a; wchar_t* b; static void* operator new(unsigned int n) { return Mem_Alloc(n); } };
struct IdEntry : Entry { IdEntry(unsigned int id, wchar_t* value); };
struct NamedEntry : Entry { NamedEntry(wchar_t* name, wchar_t* value); };
struct SiuxTable {
  unsigned size, capacity; void** items;
  int m_flags;                                         // +0x0c
  long Add(Entry* e);
  void Clear();
  long ParseHeaderRecords(const unsigned char* data);
};

// FUNCTION: 00b99f33
long SiuxTable::ParseHeaderRecords(const unsigned char* data) {
wchar_t* name = 0; wchar_t* value = 0; Entry* e = 0; long hr = 0; unsigned count, i;
if (_byteswap_ulong(*(const unsigned long*)data) != 0x58554953 || data[4] != 1) { hr = 0x80070057; goto cleanup; } { unsigned f = data[5];unsigned short c = GetW(data + 0xa);m_flags = f; count = c;if (count == 0) goto done;
  data += 0xc;
  for (i = 0; i < count; i++) {
    hr = Read_BEString(&data, &value); if (hr < 0) goto cleanup;
    if (m_flags & 2) { e = new IdEntry(i, value); }
    else if (m_flags & 1) { unsigned id = _byteswap_ulong(*(const unsigned long*)data); data += 4; e = new IdEntry(id, value); }
    else { hr = Read_BEString(&data, &name); if (hr < 0) goto cleanup; e = new NamedEntry(name, value); }
    if (e == 0) { hr = 0x8007000e; goto cleanup; }
    hr = Add(e); if (hr < 0) goto cleanup;
    name = 0; value = 0; e = 0;
  }
 }
if (hr >= 0) goto done; cleanup: Mem_Free(e); Mem_Free(name); Mem_Free(value); Clear(); done: return hr;
}
