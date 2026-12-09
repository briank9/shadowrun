// STATUS: 21.0% structure/calls match; count tested as 16-bit (uint count makes cl cache 0 in ebx instead), hr/e esi/edi swapped, E_INVALIDARG block placed at the end (original puts it mid-function, short jumps)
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
  unsigned short count;
  unsigned int i;
  long hr = 0;
  wchar_t* name = 0;
  wchar_t* value = 0;
  Entry* e = 0;
  if (_byteswap_ulong(*(const unsigned long*)data) == 0x58554953 && data[4] == 1) {
    count = _byteswap_ushort(*(const unsigned short*)(data + 0xa));
    m_flags = data[5];
    if (count != 0) {
      data += 0xc;
      for (i = 0; i < (unsigned int)count; i++) {
        hr = Read_BEString(&data, &value);
        if (hr < 0) goto done;
        if (m_flags & 2) {
          e = new IdEntry(i, value);
        } else if (m_flags & 1) {
          unsigned int id = _byteswap_ulong(*(const unsigned long*)data);
          data += 4;
          e = new IdEntry(id, value);
        } else {
          hr = Read_BEString(&data, &name);
          if (hr < 0) goto done;
          e = new NamedEntry(name, value);
        }
        if (e == 0) {
          hr = 0x8007000e;
          break;
        }
        if ((hr = Add(e)) < 0) goto done;
        name = 0;
        value = 0;
        e = 0;
      }
    }
  } else {
    hr = 0x80070057;
  }
done:
  if (hr < 0) {
    Mem_Free(e);
    Mem_Free(name);
    Mem_Free(value);
    Clear();
  }
  return hr;
}
