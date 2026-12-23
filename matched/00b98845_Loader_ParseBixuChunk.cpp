// STATUS: 99.8% (45.2% -> 99.8%)
// FLAGS: /O1 /Oy- /Gy
// NAME: Loader_ParseBixuChunk
// DOES: [Data] Loads a binary XUI (XUIB version 5) resource, finds its STRN, VECT, QUAT, CUST and DATA chunks and builds the element tree.
// NOTE: No-code knobs: volatile store of obj. One known difference: the test of dat is cmp 1/jb here and cmp 0/je in the original (written as != 0 the compiler compares with ecx, known to be 0 after the loop).
// FUNCTION: 00b98845
// Loader_ParseBixuChunk: load a binary XUI ("XUIB" v5) resource, locate its STRN/VECT/QUAT/CUST/DATA chunks and
// build the element tree.
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
template<class T> __forceinline T J_(T x) { return x ? x : x; }

typedef long HRESULT;
extern "C" void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier, _WriteBarrier)

void* __stdcall Mem_AllocWithFloatConst(unsigned int size);
void __stdcall SafeFree_Object(void* p);
HRESULT __stdcall Resource_LoadFromUrl(const wchar_t* url, void** res, int* direct);
unsigned __stdcall Res_GetSize(void* res);                        // 0xb8691a
HRESULT __stdcall Res_GetData(void* res, unsigned char** data);   // 0xb868a4
HRESULT __stdcall Res_ReadAll(void* res, unsigned char** data, unsigned* size);  // 0xb86973
void __stdcall Res_Release(void* res);                            // 0xb8694b
void __stdcall Res_FreeData(void* res, unsigned char* data);      // 0xb868c7
unsigned __stdcall Hash_ByteSwapChecksum(const unsigned char* p);

static __forceinline unsigned long Swap32(unsigned long v) { return _byteswap_ulong(v); }
#define BE32(p) _byteswap_ulong(*(const unsigned long*)(p))
#define SW32(p) Swap32(*(const unsigned long*)(p))
static __forceinline const unsigned char* CPtr(const unsigned char* base, const unsigned char* c) { return base + BE32(c + 4); }
static __forceinline unsigned CLen(const unsigned char* c) { return BE32(c + 8); }
static __forceinline const unsigned char* CPtr2(const unsigned char* base, const unsigned char* c) { unsigned o = BE32(c + 4); return base + o; }
struct FloatBuf { int a, b, c; HRESULT Copy(const unsigned char* p, unsigned n);    // 0xb97ad6
  __forceinline HRESULT Load(const unsigned char* base, const unsigned char* c) { return Copy(base + SW32(c + 4), SW32(c + 8)); } };
struct CustBuf { int a; HRESULT Copy(const unsigned char* p, unsigned n);     // 0xb97674
  __forceinline HRESULT Load(const unsigned char* base, const unsigned char* c) { return Copy(base + SW32(c + 4), SW32(c + 8)); } };
struct XuiObj {
  int strtab[3];
  FloatBuf vect;                                   // +0xc
  FloatBuf quat;                                   // +0x18
  CustBuf cust;                                    // +0x24
  int refcount;                                    // +0x28
  static void* operator new(unsigned n) { return Mem_AllocWithFloatConst(n); }
  XuiObj* Init();                                        // 0xb976b7
  HRESULT BuildStrTable(const unsigned char* p, unsigned n);   // 0xb97506
  __forceinline HRESULT LoadStr(const unsigned char* base, const unsigned char* c) { return BuildStrTable(base + SW32(c + 4), SW32(c + 8)); }
  void DecRefAndFree();                            // 0xb97136
};
struct Elem { char pad_0[0x28]; XuiObj* owner; };
struct Pool {
  void* ptr; int size; int used;
  HRESULT Allocate(unsigned n);                    // 0xb97867
  Elem* AllocRecords(unsigned n);                  // 0xb97896
};
void __stdcall Node_DestroyRecursive(Elem* e);
HRESULT __stdcall Chunk_ReadRecursive(const unsigned char** pp, unsigned* pcb, XuiObj* parent, Elem* out, Pool* pool);


static __forceinline bool IsValidHeader(const unsigned char* d) {
  return BE32(d) == 0x58554942 && BE32(d + 4) == 5 &&
         _byteswap_ushort(*(const unsigned short*)(d + 0xc)) == 0xc;
}


static __forceinline void ReleaseObj(XuiObj*& p) { if (p != 0) p->DecRefAndFree(); }

HRESULT __stdcall Loader_ParseBixuChunk(const wchar_t* url, Elem** out) {
  *out = 0;
  unsigned char* data = 0;
  unsigned size = 0;
  void* res = 0;
  int direct = 0;
  XuiObj* obj = 0;
  const unsigned char* cur = 0;
  Pool pool;
  pool.ptr = 0; pool.size = 0; pool.used = 0;
  HRESULT hr = Resource_LoadFromUrl(url, &res, &direct);
  if (hr >= 0) {
    if (direct) {
      size = Res_GetSize(res);
      hr = Res_GetData(res, &data);
      if (hr < 0) goto done;
    } else {
      hr = Res_ReadAll(res, &data, &size);
      if (hr < 0) goto done;
      Res_Release(res);
      res = 0;
    }
    unsigned char* d = data;
    unsigned sz = size;
    cur = d + 0x14;
    if (BE32(d) != 0x58554942) {
      hr = 0x8030000d;
    } else if (BE32(d + 4) != 5 || _byteswap_ushort(*(const unsigned short*)(d + 0xc)) != 0xc) {
      hr = 0x8030000d;
    } else {
      unsigned n;
      if (BE32(d + 8) & 1) {
        const unsigned char* t = cur;
        cur += 0x28;
        n = Hash_ByteSwapChecksum(t);
      } else {
        n = 0x4000;
      }
      hr = pool.Allocate(n);
      if (hr >= 0) {
        if (BE32(d + 0xe) == sz &&
            _byteswap_ushort(*(const unsigned short*)(d + 0x12)) >= 2) {
          const unsigned char* strn = 0;
          const unsigned char* vect = 0;
          const unsigned char* quat = 0;
          const unsigned char* cust = 0;
          const unsigned char* dat = 0;
          const unsigned char* p = cur;
          for (unsigned i = 0; i < _byteswap_ushort(*(const unsigned short*)(d + 0x12)); i++) {
            switch (BE32(p)) {
            case 0x43555354: cust = p; break;
            case 0x44415441: dat = p; break;
            case 0x51554154: quat = p; break;
            case 0x5354524e: strn = p; break;
            case 0x56454354: vect = p; break;
            }
            p += 0xc;
          }
          if (strn != 0 && ((unsigned)dat >= 1)) {
            { XuiObj* t = (XuiObj*)Mem_AllocWithFloatConst(sizeof(XuiObj)); if (t) *(XuiObj* volatile*)&obj = t->Init(); else obj = 0; }
            if (obj == 0) { hr = 0x8007000e; goto done; }
            {
              hr = obj->LoadStr(data, strn);
              if (hr < 0) goto done;
              if (vect) {
                hr = obj->vect.Load(data, vect);
                if (hr < 0) goto done;
              }
              if (quat) {
                hr = obj->quat.Load(data, quat);
                if (hr < 0) goto done;
              }
              if (cust) {
                hr = obj->cust.Load(data, cust);
                if (hr < 0) goto done;
              }
              cur = data + BE32(dat + 4);
              unsigned cb = BE32(dat + 8);
              Elem* e = pool.AllocRecords(1);
              if (e == 0) { hr = 0x8007000e; goto done; }
              {
                e->owner = obj;
                obj->refcount++;
                hr = Chunk_ReadRecursive(&cur, &cb, obj, e, &pool);
                pool.ptr = 0; pool.size = 0;
                if (hr < 0) {
                  Node_DestroyRecursive(e);
                  SafeFree_Object(e);
                  e = 0;
                }
                *out = e;
                goto done;
              }
            }
          }
        } else {
          hr = 0x8030000d;
        }
      }
    }
  }
done:
  if (res != 0 && direct != 0) {
    if (data != 0) Res_FreeData(res, data);
  } else if (data != 0) {
    SafeFree_Object(data);
  }
  data = 0;
  if (res != 0) {
    Res_Release(res);
    res = 0;
  }
  ReleaseObj(obj);
  SafeFree_Object(pool.ptr);
  return hr;
}
