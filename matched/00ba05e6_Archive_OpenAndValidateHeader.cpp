// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// NAME: Archive_OpenAndValidateHeader
// DOES: [Data] Opens a XUIZ archive, checks its big-endian header, reads the name table and creates one record per entry.
// FILLER: No-code knobs: volatile store of rec, a union for name/j/t (one stack slot), and "m_stream ? m_stream : m_stream" in the release test (register choice).
// FUNCTION: 00ba05e6
// Archive_OpenAndValidateHeader: open the archive stream, read and check the 0x16-byte big-endian "XUIZ" v1 header,
// read the name table and build one 16-byte record per entry; on failure release everything.
typedef long HRESULT;
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);
void __stdcall SafeFree_Object(void* p);
HRESULT __stdcall Stream_ReadHeaderAndString(const unsigned char** pp, unsigned* pcb, wchar_t** pstr, struct Rec* out);
HRESULT __stdcall w__wcslwr(wchar_t* s);
void __stdcall Pool_FreeSlotLocked(wchar_t* p);

struct Rec {
  int a, b, c, d;
  static void* operator new(unsigned int n) { return Mem_AllocWithFloatConst(n); }
  Rec() { memset(this, 0, sizeof(*this)); }
};

struct Table {
  void* elems;
  void** ptrs;
  int count;
  int cap;
  static void* operator new(unsigned int n) { return Mem_AllocWithFloatConst(n); }
  static void operator delete(void* p) { SafeFree_Object(p); }
  Table() : elems(0), ptrs(0), count(0), cap(0) {}
  ~Table() { ReleaseAll(); }
  int AllocTwoArrays(int n);
  void ReleaseAll();
  int Append(wchar_t* name, Rec** rec);
};

struct Stream {
  virtual HRESULT __stdcall v0();
  virtual unsigned long __stdcall Release();
  virtual HRESULT __stdcall v2();
  virtual HRESULT __stdcall v3();
  virtual unsigned __stdcall GetSize();
  virtual HRESULT __stdcall v5();
  virtual HRESULT __stdcall Read(void* buf, unsigned cb, unsigned* read);
  virtual HRESULT __stdcall Seek(int origin, int offset);
};

struct Source {
  virtual HRESULT __stdcall v0(); virtual HRESULT __stdcall v1(); virtual HRESULT __stdcall v2();
  virtual HRESULT __stdcall v3(); virtual HRESULT __stdcall v4(); virtual HRESULT __stdcall v5();
  virtual HRESULT __stdcall v6(); virtual HRESULT __stdcall v7(); virtual HRESULT __stdcall v8();
  virtual HRESULT __stdcall v9(); virtual HRESULT __stdcall Open(Stream** out);
};

struct Header {
  unsigned magic;
  unsigned version;
  unsigned size;
  unsigned flags;
  unsigned tableSize;
  unsigned short count;
};

struct Archive {
  int pad_0;
  Stream* m_stream;    // +0x04
  int pad_8;
  Table* m_table;      // +0x0c
  int pad_10;
  int m_base;          // +0x14
  int m_18;
  int m_1c;
  int m_hasSizes;      // +0x20
  HRESULT __stdcall OpenAndValidateHeader(Source* src);
  Stream* S() { return m_stream; }
};

HRESULT __stdcall Archive::OpenAndValidateHeader(Source* src) {
  HRESULT hr;
  Header h;
  const unsigned char* p;
  unsigned cb;
  unsigned count;
  unsigned v;
  unsigned read;
  unsigned i;
  union { wchar_t* name; int j; Table* t; };
  Rec* rec = 0;
  unsigned char* buf = 0;
  if (m_stream != 0) return 0x8000ffff;
  m_table = new Table;
  if (m_table == 0) { hr = 0x8007000e; goto oom; }
  hr = src->Open(&m_stream);
  if (hr < 0) goto fail;
  hr = m_stream->Seek(1, 0);
  if (hr < 0) goto fail;
  {
    if (m_stream->Read(&h, 0x16, &read) < 0 || read != 0x16) goto readfail;
    if (_byteswap_ulong(h.magic) != 0x5855495a || _byteswap_ulong(h.version) != 1) goto bad;
    {
      unsigned sz = _byteswap_ulong(h.size);
      if (sz != m_stream->GetSize()) goto bad;
    }
    unsigned size = _byteswap_ulong(h.tableSize);
    cb = size;
    count = _byteswap_ushort(h.count);
    buf = (unsigned char*)Mem_AllocWithFloatConst(size);
    if (buf == 0) { hr = 0x8007000e; goto fail; }
    if (m_stream->Read(buf, size, &read) < 0 || read != size) goto bad;
    m_base = _byteswap_ulong(h.tableSize) + 0x16;
    m_hasSizes = (_byteswap_ulong(h.flags) & 1) == 1;
    if (!m_table->AllocTwoArrays(count)) { hr = 0x8007000e; goto fail; }
    p = buf;
    for (i = 0; i < count; i++) {
      { Rec* t = (Rec*)Mem_AllocWithFloatConst(sizeof(Rec)); if (t) { memset(t, 0, sizeof(*t)); *(Rec* volatile*)&rec = t; } else rec = 0; }
      if (rec == 0) { hr = 0x8007000e; goto fail; }
      name = 0;
      hr = Stream_ReadHeaderAndString(&p, &cb, &name, rec);
      if (hr < 0) goto cleanup;
      if (m_hasSizes) {
        hr = m_stream->Seek(1, rec->b + rec->a + m_base);
        if (hr < 0) goto freename;
        hr = m_stream->Read(&v, 4, &read);
        if (hr < 0) goto freename;
        rec->d = _byteswap_ulong(v);
        hr = m_stream->Read(&v, 4, &read);
        if (hr < 0) goto freename;
        rec->c = _byteswap_ulong(v);
      }
      hr = w__wcslwr(name);
      if (hr < 0) {
freename:
        Pool_FreeSlotLocked(name);
        goto cleanup;
      }
      if (!m_table->Append(name, &rec)) {
        hr = 0x8007000e;
        goto cleanup;
      }
      Pool_FreeSlotLocked(name);
    }
  }
  goto ok;
bad:
  hr = 0x8030001c;
  goto fail;
readfail:
  hr = 0x8030001c;
cleanup:
  if (rec) SafeFree_Object(rec);
  if (hr < 0) goto fail;
ok:
  if (buf) SafeFree_Object(buf);
  m_18 = 0;
  m_1c = 1;
  return 0;
oom:
fail:
  SafeFree_Object(buf);
  for (j = 0; j < m_table->count; j++)
    SafeFree_Object(m_table->ptrs[j]);
  m_table->ReleaseAll();
  {
    t = m_table;
    if (t) {
      t->ReleaseAll();
      SafeFree_Object(t);
    }
  }
  m_table = 0;
  if (m_stream ? m_stream : m_stream) { m_stream->Release(); m_stream = 0; }
  return hr;
}
