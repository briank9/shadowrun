// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a file inside a menu package by its name (case does not matter) and returns a stream for it; error 0x80300013 when it is not there.
// NAME: XuiPackageTransport_Open
// XUI: look up a name (lower-cased copy) in a string table and create a resource object for it.
typedef long HRESULT;
typedef wchar_t* LPWSTR;
HRESULT __stdcall Str_Dup(LPWSTR* out, const wchar_t* s);
HRESULT __stdcall Str_Lower(LPWSTR s);
void __stdcall Str_Free(LPWSTR s);
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);

struct Entry { int offset, size; };
struct StrTable { Entry* GetValueByKey(LPWSTR key); };

struct Range { int hdr; int start; int size; int size2; int pos; };

struct Stream {
  virtual HRESULT __stdcall v0(); virtual HRESULT __stdcall v1(); virtual HRESULT __stdcall v2();
  virtual HRESULT __stdcall v3(); virtual HRESULT __stdcall v4(); virtual HRESULT __stdcall v5();
  virtual HRESULT __stdcall v6(); virtual HRESULT __stdcall v7(); virtual HRESULT __stdcall v8();
  virtual HRESULT __stdcall v9(); virtual HRESULT __stdcall Prepare(Range* r);
};

struct Owner;

struct Res {
  static void* operator new(unsigned int n) { return Mem_AllocWithFloatConst(n); }
  Res();
  virtual HRESULT __stdcall v0();
  virtual unsigned long __stdcall Release();
  virtual HRESULT __stdcall v2();
  virtual HRESULT __stdcall Init(Owner* o);
  Range range;   // +4
  int pad[2];
};

struct Owner {
  int pad_0;
  Stream* m_stream;    // +0x04
  int pad_8;
  StrTable* m_table;   // +0x0c
  int pad_10;
  int m_base;          // +0x14
  int pad_18;
  int m_1c;            // +0x1c
  void AddRef();
};

// FUNCTION: 00ba034f
HRESULT __stdcall Resource_LoadByNameLower(Owner* owner, const wchar_t* name, Res** out) {
  HRESULT hr;
  Res* r = 0;
  *out = 0;
  LPWSTR s = 0;
  if (name == 0 || *name == 0) {
    hr = 0x80300012;
    goto fail;
  }
  hr = Str_Dup(&s, name);
  if (hr < 0) goto done;
  hr = Str_Lower(s);
  if (hr < 0) goto done;
  {
    Entry* e = owner->m_table->GetValueByKey(s);
    if (e == 0) { hr = 0x80300013; goto done; }
    r = new Res;
    if (r == 0) { hr = 0x8007000e; goto done; }
    r->range.start = owner->m_base + e->offset;
    r->range.size = e->size;
    r->range.size2 = e->size;
    r->range.pos = 0;
    hr = owner->m_stream->Prepare(&r->range);
    if (hr < 0) goto fail;
    r->Init(owner);
    owner->AddRef();
    hr = 0;
    owner->m_1c = 0;
    *out = r;
    goto done;
  }
fail:
  if (r) r->Release();
done:
  Str_Free(s);
  return hr;
}
