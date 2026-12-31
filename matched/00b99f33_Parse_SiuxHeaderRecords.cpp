// STATUS: MATCH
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

inline unsigned Swap(unsigned short w) { return _byteswap_ushort(w); }

__declspec(noinline) long __stdcall Read_BEString(const unsigned char** pp, wchar_t** out) {
  unsigned short n = _byteswap_ushort(*(const unsigned short*)*pp);
  *pp += 2;
  if (!n) {
    *out = 0;
  } else {
    *out = (wchar_t*)Mem_Alloc((n + 1) * 2);
    if (!*out) return 0x8007000e;
    int k;
    for (k = 0; k < n; ++k) {
      (*out)[k] = _byteswap_ushort(*(const unsigned short*)*pp);
      *pp += 2;
    }
    (*out)[k] = 0;
  }
  return 0;
}

struct Entry { unsigned a; wchar_t* b; static void* __stdcall operator new(unsigned int n) { return Mem_Alloc(n); } };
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
  const unsigned char* header = data + 4;               // version, flags, 4 bytes, record count
  unsigned long magic = _byteswap_ulong(*(const unsigned long*)data);
  Entry* e = 0; wchar_t* name = 0; wchar_t* value = 0; long hr = 0; unsigned count, i;
  if (!(magic != 0x58554953 || header[0] != 1)) {
    count = Swap(*(const unsigned short*)(header + 6));
    m_flags = header[1];
    if (count == 0) goto done;
  } else hr = 0x80070057;
  if (hr < 0) goto cleanup;
  data = header + 8;
  for (i = 0; i < count; i++) {
    hr = Read_BEString(&data, &value); if (hr < 0) goto cleanup;
    if (m_flags & 2) { e = new IdEntry(i, value); }
    else if (m_flags & 1) { unsigned id = _byteswap_ulong(*(const unsigned long*)data); data += 4; e = new IdEntry(id, value); }
    else { hr = Read_BEString(&data, &name); if (hr < 0) goto cleanup; e = new NamedEntry(name, value); }
    if (e == 0) { hr = 0x8007000e; goto cleanup; }
    hr = Add(e); if (hr < 0) goto cleanup;
    name = 0; value = 0; e = 0;
  }
cleanup:
  if (hr < 0) { Mem_Free(e); Mem_Free(name); Mem_Free(value); Clear(); }
done: return hr;
}
