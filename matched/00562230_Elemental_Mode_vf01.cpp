// STATUS: 16.1% frame/EH/cookie, call sequence and std::map inlines match; register colouring differs from the top (this/r/ver in edi/esi/ebp in orig), j-loop index uses add-chain in orig
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
// Elemental::Mode::vf01: base load with the index looked up in the global table, then (record count <= 0)
// reads 1 or 3 element lists (by version); each element's id is resolved through a global u64 -> object map
// (created through a temporary buffer stream when missing); missing lists copy list 0; then two flag bytes.

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86e0;
extern int DAT_01279b08;

struct Obj;
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void Seek(int pos);                        // slot 3 (0xc)
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
  virtual Stream& Write(const void* src, int n);     // slot 7 (0x1c)
  int f4;
  int pad_8[2];
  unsigned pos;                                      // 0x10
  unsigned max;                                      // 0x14
  Stream& operator<<(Obj* v) { return Write(&v, 4); }
  void Skip(unsigned n) {
    pos += n;
    if (pos > max) max = pos;
  }
};

struct BufStream : Stream {
  int pad_18[3];
  BufStream(int size);                               // 0x490070
  ~BufStream();                                      // 0x490210
};

struct Obj {
  int f0;
  unsigned id;                                       // +4
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct Factory {
  char pad_0[8];
  int type;                                          // +8
};
extern Factory* DAT_01279bdc;
Obj* Obj_Create(Stream* s, Rec* r, int n, Factory* f);  // 0x46dfc0

struct Lock {
  void Enter();                                      // 0xbbb660
  void Leave();                                      // 0xbbb6a0
};

struct ObjMap {
  std::map<unsigned __int64, Obj*> m;
  Lock lock;                                         // +0xc
  __forceinline Obj* Find(const unsigned __int64& key) {
    Obj* o = 0;
    lock.Enter();
    std::map<unsigned __int64, Obj*>::iterator it = m.find(key);
    if (it != m.end()) o = it->second;
    lock.Leave();
    return o;
  }
  __forceinline void Set(const unsigned __int64& key, Obj* o) {
    lock.Enter();
    m[key] = o;
    lock.Leave();
  }
};
typedef char check_lock_off[(sizeof(std::map<unsigned __int64, Obj*>) == 12) ? 1 : -1];
extern ObjMap* DAT_01279b0c;

struct Elem {
  unsigned id;
  float value;
  Elem() throw();                                            // 0x560ac0
  Elem& operator=(const Elem& o) { id = o.id; value = o.value; return *this; }
  static void* operator new[](unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86e0);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct List {
  Elem* data;
  int count;
  __forceinline void Resize(int n) {
    if (n > 0) {
      Elem* p = new Elem[n];
      if (data) {
        int m = (n < count) ? n : count;
        while (m != 0) {
          m--;
          p[m] = data[m];
        }
        delete[] data;
      }
      data = p;
    } else {
      delete[] data;
      data = 0;
    }
    count = n;
  }
  __forceinline List& operator=(const List& o) {
    if (this != &o) {
      int n = o.count;
      if (n > 0) {
        Elem* src = o.data;
        if (n != count) {
          if (data) delete[] data;
          count = n;
          data = new Elem[n];
        }
        for (int j = 0; j < count; j++) data[j] = src[j];
      } else if (data) {
        delete[] data;
        count = 0;
        data = 0;
      }
    }
    return *this;
  }
};

struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(unsigned* key, int table);     // 0x48dec0
};

struct ModeBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x46d8a0
  char pad_0[0xc];
};

struct Mode : ModeBase {
  List lists[3];                                     // 0xc
  unsigned char flag0;                               // 0x28
  unsigned char flag1;                               // 0x29
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 00562230
void Mode::vf01(Stream* s, unsigned* ver, Rec* r) {
  ModeBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01279b08), r);
  if (r->count > 0) return;
  int cnt = 1;
  if ((*ver & 0xfff00000) >= 0x300000) cnt = 3;
  for (int i = 0; i < cnt; i++) {
    List& l = lists[i];
    int n;
    s->Read(&n, 4);
    if (n != l.count) l.Resize(n);
    for (int j = 0; j < n; j++) {
      s->Read(&l.data[j].value, 4);
      s->Skip(8);
      unsigned __int64 key = 0;
      s->Read(&key, 8);
      Obj* obj = 0;
      if (key != 0) obj = DAT_01279b0c->Find(key);
      if (obj == 0) {
        BufStream buf(0x100);
        Stream& bs = buf;
        bs.Write(&DAT_01279bdc->type, 4) << obj;
        bs.Write(&key, 8);
        bs.Seek(0);
        buf.f4 = -20;
        obj = Obj_Create(&buf, r, 4, DAT_01279bdc);
        if (r->count > 0) return;
        DAT_01279b0c->Set(key, obj);
      }
      l.data[j].id = obj ? obj->id : 0;
    }
  }
  for (int k = cnt; k < 3; k++) lists[k] = lists[0];
  if ((*ver & 0xfff00000) >= 0x100000) s->Read(&flag0, 1);
  if ((*ver & 0xfff00000) >= 0x200000) {
    s->Read(&flag1, 1);
  } else {
    flag1 = flag0;
  }
}
