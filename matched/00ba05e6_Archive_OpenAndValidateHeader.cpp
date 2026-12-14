// STATUS: 18.8% structure/calls/stack slots right; ar/&m_stream ebx/esi swapped, merged E_OUTOFMEMORY block placed after the loop (original keeps it at the first site, shifting all rows), rec null-test stores per branch in original, dead `name = 0` added only to win the param-slot tie for name over read
// FLAGS: /O1 /Oy- /Gy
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

// FUNCTION: 00ba05e6
HRESULT __stdcall Archive::OpenAndValidateHeader(Source* src) {
  Archive* ar = this;
  HRESULT hr;
  Header h;
  const unsigned char* p;
  unsigned cb;
  unsigned count;
  unsigned v;
  unsigned read;
  Rec* rec = 0;
  unsigned char* buf = 0;
  if (ar->m_stream != 0) return 0x8000ffff;
  ar->m_table = new Table;
  if (ar->m_table == 0) { hr = 0x8007000e; goto fail; }
  hr = src->Open(&ar->m_stream);
  if (hr < 0) goto fail;
  hr = ar->m_stream->Seek(1, 0);
  if (hr < 0) goto fail;
  {
    if (ar->m_stream->Read(&h, 0x16, &read) < 0 || read != 0x16) goto readfail;
    if (_byteswap_ulong(h.magic) != 0x5855495a || _byteswap_ulong(h.version) != 1) goto bad;
    {
      unsigned sz = _byteswap_ulong(h.size);
      if (sz != ar->m_stream->GetSize()) goto bad;
    }
    unsigned size = _byteswap_ulong(h.tableSize);
    cb = size;
    count = _byteswap_ushort(h.count);
    buf = (unsigned char*)Mem_AllocWithFloatConst(size);
    if (buf == 0) { hr = 0x8007000e; goto fail; }
    if (ar->m_stream->Read(buf, size, &read) < 0 || read != size) goto bad;
    ar->m_base = _byteswap_ulong(h.tableSize) + 0x16;
    ar->m_hasSizes = (_byteswap_ulong(h.flags) & 1) == 1;
    if (!ar->m_table->AllocTwoArrays(count)) { hr = 0x8007000e; goto fail; }
    p = buf;
    for (unsigned i = 0; i < count; i++) {
      rec = new Rec;
      if (rec == 0) { hr = 0x8007000e; goto fail; }
      wchar_t* name = 0;
      hr = Stream_ReadHeaderAndString(&p, &cb, &name, rec);
      if (hr < 0) goto cleanup;
      if (ar->m_hasSizes) {
        hr = ar->m_stream->Seek(1, rec->b + rec->a + ar->m_base);
        if (hr < 0) goto freename;
        hr = ar->m_stream->Read(&v, 4, &read);
        if (hr < 0) goto freename;
        rec->d = _byteswap_ulong(v);
        hr = ar->m_stream->Read(&v, 4, &read);
        if (hr < 0) goto freename;
        rec->c = _byteswap_ulong(v);
      }
      hr = w__wcslwr(name);
      if (hr < 0) {
freename:
        Pool_FreeSlotLocked(name);
        goto cleanup;
      }
      if (!ar->m_table->Append(name, &rec)) {
        hr = 0x8007000e;
        goto cleanup;
      }
      Pool_FreeSlotLocked(name);
      name = 0;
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
  ar->m_18 = 0;
  ar->m_1c = 1;
  return 0;
fail:
  SafeFree_Object(buf);
  for (int j = 0; j < ar->m_table->count; j++)
    SafeFree_Object(ar->m_table->ptrs[j]);
  ar->m_table->ReleaseAll();
  {
    Table* t = ar->m_table;
    if (t) {
      t->ReleaseAll();
      SafeFree_Object(t);
    }
  }
  ar->m_table = 0;
  if (ar->m_stream) {
    ar->m_stream->Release();
    ar->m_stream = 0;
  }
  return hr;
}
