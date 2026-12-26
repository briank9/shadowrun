// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Builds the text table of a menu file: turns the big-endian texts into normal ones with a list of their starts.
// NAME: XuiFileStrings_Load
// XUI: build a string table from a big-endian, length-prefixed wide string blob.
typedef long HRESULT;
typedef unsigned short WORD;
typedef unsigned char BYTE;

void* __stdcall Mem_AllocWithFloatConst(unsigned int size);
void __stdcall SafeFree_Object(void* p);

extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
#define SwapW(w) _byteswap_ushort(w)

struct StrTable {
  unsigned m_count;     // +0
  WORD* m_buf;          // +4
  WORD** m_items;       // +8
  HRESULT BuildFromWide(const WORD* data, unsigned size);
};

// FUNCTION: 00b97506
HRESULT StrTable::BuildFromWide(const WORD* data, unsigned size) {
  if (m_count > 0 || m_items != 0)
    return 0x8000ffff;
  if (data == 0)
    return 0x80070057;
  unsigned cb = size;
  const WORD* src = data;
  while (size > 0) {
    WORD len = SwapW(*data) * sizeof(WORD);
    m_count++;
    data = (const WORD*)((const BYTE*)data + len + sizeof(WORD));
    size -= len + sizeof(WORD);
  }
  m_items = (WORD**)Mem_AllocWithFloatConst(m_count * 4);
  if (m_items == 0) {
    m_count = 0;
    return 0x8007000e;
  }
  m_buf = (WORD*)Mem_AllocWithFloatConst(cb + 2);
  if (m_buf == 0) {
    SafeFree_Object(m_items);
    m_items = 0;
    m_count = 0;
    return 0x8007000e;
  }
  {
    WORD* d = m_buf;
    const WORD* s = src;
    while (d < (WORD*)((char*)m_buf + cb)) {
      *d = SwapW(*s);
      d++;
      s++;
    }
  }
  WORD* q = m_buf;
  for (unsigned i = 0; i < m_count; i++) {
    m_items[i] = q + 1;
    q += *q + 1;
    m_items[i][-1] = 0;
  }
  *q = 0;
  return 0;
}
