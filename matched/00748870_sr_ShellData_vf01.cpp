// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Loads the data of the menus: texts, match types, control layouts and light colours; brings old versions up to date.
// NAME: sr::ShellData::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

#include <wchar.h>
struct Table;
extern Table* g_shellTable;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 {
  int a; int b;
  E8();
  E8(int first, int second) : a(first), b(second) {}
  E8& operator=(const E8& o) { a=o.a; b=o.b; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array() { if (data) delete[] data; }
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

Stream* Vec_Resize8Byte(Stream* s, Array<E8>* v);   // 0x004e6750

static __forceinline void ReadPair(Stream* s, E8& pair) { s->Read(&pair, sizeof pair); }
struct Value {
    unsigned bits;
    void Decode(Array<E8>*); // 004ea9b0
    const wchar_t* Text() const; // 004ea990
};
void ReadValue(Stream*, Value*); // 004eaa20
struct IntVector { Value* data; int count; };
void ReadIntVector(Stream*, IntVector*); // 00591a90

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    void Assign(const wchar_t*);
    bool operator!=(const WString& other) const {
        if (!text) { if (other.text) return true; return false; }
        if (!other.text) return true;
        return wcscmp(text, other.text) != 0;
    }
    ~WString() {
        if (text && !InterlockedDecrement((long*)text - 1))
            Mem_FreeOrRelease((long*)text - 1, g_heap);
    }
};
extern const wchar_t g_original[], g_replacement[];
struct Object {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void Release();
};
extern Table* g_oldClass;
extern Table* g_itemClass;
Object* Serial_CreateObjectFromClass(Stream*, Ctx*, int, Table*); // 0046dfc0
struct ObjectList : std::vector<Object*> { int pad[2]; };
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };

namespace Adept {
struct AdeptShellData {
    char pad0[0x40];
    void vf01(Stream*, const Id&, Ctx*); // 0052ea90
};
}
namespace sr {
struct ShellData : Adept::AdeptShellData {
    Array<E8> pairs40;
    IntVector values48;
    Array<E8> pairs50;
    IntVector values58;
    Array<E8> pairs60;
    IntVector values68;
    Array<E8> pairs70;
    ObjectList objects78, objects90, objectsA8;
    Value valuesC0[9];
    Value valuesE4[19];
    Value values130[9];
    Value values154[119];
    WString name;
    float values334[6];
    Value values34C[18];
    float value394;
    E8 pair398, pair3A0;
    Vec3 vec3A8, vec3B4;
    Vec4 vec3C0, vec3D0, vec3E0;
    float value3F0, value3F4;
    E8 pair3F8;
    Array<E8> pairs400;
    void RefreshPending();
    void Refresh();
    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 00748870
void ShellData::vf01(Stream* s, const Id& id, Ctx* ctx) {
    AdeptShellData::vf01(s, Id(id, g_shellTable), ctx);
    if (ctx->count > 0) return;

    if ((id.v & 0xfff00000) >= 0x800000) {
        Vec_Resize8Byte(s, &pairs40);
    } else {
        pairs40.Resize(11);
        ReadPair(s, *pairs40.data);
    }
    if ((id.v >> 20) >= 0x9 && (id.v >> 20) < 0xc) {
        E8 unused(0, 0);
        s->Read(&unused, 8);
    }
    ReadIntVector(s, &values48);
    ReadValue(s, &valuesC0[0]);
    ReadValue(s, &valuesC0[1]);
    ReadValue(s, &valuesC0[2]);
    ReadValue(s, &valuesC0[3]);
    ReadValue(s, &valuesC0[4]);
    ReadValue(s, &valuesC0[5]);
    ReadValue(s, &valuesC0[6]);
    ReadValue(s, &valuesC0[7]);
    ReadValue(s, &valuesC0[8]);
    Vec_Resize8Byte(s, &pairs50);
    ReadIntVector(s, &values58);
    Vec_Resize8Byte(s, &pairs60);
    ReadIntVector(s, &values68);
    Vec_Resize8Byte(s, &pairs70);
    s->Read(&pair398, sizeof pair398);
    s->Read(&pair3A0, sizeof pair3A0);
    ReadValue(s, &valuesE4[0]);
    ReadValue(s, &valuesE4[1]);
    ReadValue(s, &valuesE4[2]);
    ReadValue(s, &valuesE4[3]);
    ReadValue(s, &valuesE4[4]);
    ReadValue(s, &valuesE4[5]);
    ReadValue(s, &valuesE4[6]);
    ReadValue(s, &valuesE4[7]);
    ReadValue(s, &valuesE4[8]);
    ReadValue(s, &valuesE4[9]);
    ReadValue(s, &valuesE4[10]);
    ReadValue(s, &valuesE4[11]);
    if ((id.v & 0xfff00000) >= 0xf00000) {
        ReadValue(s, &valuesE4[12]);
        ReadValue(s, &valuesE4[13]);
        ReadValue(s, &valuesE4[14]);
        ReadValue(s, &valuesE4[15]);
        ReadValue(s, &valuesE4[16]);
    }
    valuesC0[0].Decode(&pairs40);
    valuesC0[1].Decode(&pairs40);
    valuesC0[2].Decode(&pairs40);
    valuesC0[3].Decode(&pairs40);
    valuesC0[4].Decode(&pairs40);
    valuesC0[5].Decode(&pairs40);
    valuesC0[6].Decode(&pairs40);
    valuesC0[7].Decode(&pairs40);
    valuesC0[8].Decode(&pairs40);
    valuesE4[0].Decode(&pairs40);
    valuesE4[1].Decode(&pairs40);
    valuesE4[2].Decode(&pairs40);
    valuesE4[3].Decode(&pairs40);
    valuesE4[4].Decode(&pairs40);
    valuesE4[5].Decode(&pairs40);
    valuesE4[6].Decode(&pairs40);
    valuesE4[7].Decode(&pairs40);
    valuesE4[8].Decode(&pairs40);
    valuesE4[9].Decode(&pairs40);
    valuesE4[10].Decode(&pairs40);
    valuesE4[11].Decode(&pairs40);
    valuesE4[12].Decode(&pairs40);
    valuesE4[13].Decode(&pairs40);
    valuesE4[14].Decode(&pairs40);
    valuesE4[15].Decode(&pairs40);
    valuesE4[16].Decode(&pairs40);

    if ((id.v >> 20) >= 0x2) {
        if ((id.v >> 20) < 0x3) {
            ReadValue(s, &valuesE4[17]);
            ReadValue(s, &valuesE4[17]);
            ReadValue(s, &valuesE4[18]);
            ReadValue(s, &valuesE4[18]);
            for (int i = 0; i < 9; ++i) ReadValue(s, &values130[i]);
            for (int i = 0; i < 9; ++i) ReadValue(s, &values130[i]);
        } else {
            ReadValue(s, &valuesE4[17]);
            ReadValue(s, &valuesE4[18]);
            for (int i = 0; i < 9; ++i) ReadValue(s, &values130[i]);
        }
    }
    valuesE4[17].Decode(&pairs40);
    valuesE4[18].Decode(&pairs40);
    for (int i = 0; i < 9; ++i) values130[i].Decode(&pairs40);

    if ((id.v & 0xfff00000) >= 0x1200000) {
        ReadValue(s, &values154[0]);
        ReadValue(s, &values154[1]);
        ReadValue(s, &values154[2]);
        ReadValue(s, &values154[3]);
        ReadValue(s, &values154[4]);
        if ((id.v & 0xfff00000) >= 0x1300000) {
            ReadValue(s, &values154[5]);
            ReadValue(s, &values154[6]);
            ReadValue(s, &values154[7]);
            ReadValue(s, &values154[8]);
            ReadValue(s, &values154[9]);
            ReadValue(s, &values154[10]);
        }
        ReadValue(s, &values154[11]);
        ReadValue(s, &values154[12]);
        ReadValue(s, &values154[13]);
        ReadValue(s, &values154[14]);
        ReadValue(s, &values154[15]);
        ReadValue(s, &values154[16]);
        ReadValue(s, &values154[17]);
        ReadValue(s, &values154[18]);
        ReadValue(s, &values154[19]);
        ReadValue(s, &values154[20]);
        ReadValue(s, &values154[21]);
        ReadValue(s, &values154[22]);
        ReadValue(s, &values154[23]);
        ReadValue(s, &values154[24]);
        ReadValue(s, &values154[25]);
        ReadValue(s, &values154[26]);
        ReadValue(s, &values154[27]);
        ReadValue(s, &values154[28]);
        ReadValue(s, &values154[29]);
        ReadValue(s, &values154[30]);
        ReadValue(s, &values154[31]);
        ReadValue(s, &values154[32]);
        ReadValue(s, &values154[33]);
        ReadValue(s, &values154[34]);
        ReadValue(s, &values154[35]);
        ReadValue(s, &values154[36]);
        ReadValue(s, &values154[37]);
        ReadValue(s, &values154[38]);
        ReadValue(s, &values154[39]);
        ReadValue(s, &values154[40]);
        ReadValue(s, &values154[41]);
        ReadValue(s, &values154[42]);
        ReadValue(s, &values154[43]);
        ReadValue(s, &values154[44]);
        ReadValue(s, &values154[45]);
        ReadValue(s, &values154[46]);
        ReadValue(s, &values154[47]);
        ReadValue(s, &values154[48]);
        ReadValue(s, &values154[49]);
        ReadValue(s, &values154[50]);
        ReadValue(s, &values154[51]);
        ReadValue(s, &values154[52]);
        ReadValue(s, &values154[53]);
        ReadValue(s, &values154[54]);
        ReadValue(s, &values154[55]);
        ReadValue(s, &values154[56]);
        ReadValue(s, &values154[57]);
        ReadValue(s, &values154[58]);
        ReadValue(s, &values154[59]);
        ReadValue(s, &values154[60]);
        ReadValue(s, &values154[61]);
        ReadValue(s, &values154[62]);
        ReadValue(s, &values154[63]);
        ReadValue(s, &values154[64]);
        ReadValue(s, &values154[65]);
        ReadValue(s, &values154[66]);
        ReadValue(s, &values154[67]);
        ReadValue(s, &values154[68]);
        ReadValue(s, &values154[69]);
        ReadValue(s, &values154[70]);
        ReadValue(s, &values154[71]);
        ReadValue(s, &values154[72]);
        ReadValue(s, &values154[73]);
        ReadValue(s, &values154[74]);
        ReadValue(s, &values154[75]);
        ReadValue(s, &values154[76]);
        ReadValue(s, &values154[77]);
        ReadValue(s, &values154[78]);
        ReadValue(s, &values154[79]);
        ReadValue(s, &values154[80]);
        ReadValue(s, &values154[81]);
        ReadValue(s, &values154[82]);
        ReadValue(s, &values154[83]);
        ReadValue(s, &values154[84]);
        ReadValue(s, &values154[85]);
        ReadValue(s, &values154[86]);
        ReadValue(s, &values154[87]);
        ReadValue(s, &values154[88]);
        ReadValue(s, &values154[89]);
        ReadValue(s, &values154[90]);
        ReadValue(s, &values154[91]);
        ReadValue(s, &values154[92]);
        ReadValue(s, &values154[93]);
        ReadValue(s, &values154[94]);
        ReadValue(s, &values154[95]);
        ReadValue(s, &values154[96]);
        ReadValue(s, &values154[97]);
        ReadValue(s, &values154[98]);
        ReadValue(s, &values154[99]);
        ReadValue(s, &values154[100]);
        ReadValue(s, &values154[101]);
        ReadValue(s, &values154[102]);
        ReadValue(s, &values154[103]);
        ReadValue(s, &values154[104]);
        ReadValue(s, &values154[105]);
        ReadValue(s, &values154[106]);
        ReadValue(s, &values154[107]);
        ReadValue(s, &values154[108]);
        ReadValue(s, &values154[109]);
        ReadValue(s, &values154[110]);
        if ((id.v & 0xfff00000) >= 0x1400000) {
            ReadValue(s, &values154[111]);
            ReadValue(s, &values154[112]);
            ReadValue(s, &values154[113]);
        }
    }
    values154[0].Decode(&pairs40);
    values154[1].Decode(&pairs40);
    values154[2].Decode(&pairs40);
    values154[3].Decode(&pairs40);
    values154[4].Decode(&pairs40);
    values154[5].Decode(&pairs40);
    values154[6].Decode(&pairs40);
    values154[7].Decode(&pairs40);
    values154[8].Decode(&pairs40);
    values154[9].Decode(&pairs40);
    values154[10].Decode(&pairs40);
    values154[11].Decode(&pairs40);
    values154[12].Decode(&pairs40);
    values154[13].Decode(&pairs40);
    values154[14].Decode(&pairs40);
    values154[15].Decode(&pairs40);
    values154[16].Decode(&pairs40);
    values154[17].Decode(&pairs40);
    values154[18].Decode(&pairs40);
    values154[19].Decode(&pairs40);
    values154[20].Decode(&pairs40);
    values154[21].Decode(&pairs40);
    values154[22].Decode(&pairs40);
    values154[23].Decode(&pairs40);
    values154[24].Decode(&pairs40);
    values154[25].Decode(&pairs40);
    values154[26].Decode(&pairs40);
    values154[27].Decode(&pairs40);
    values154[28].Decode(&pairs40);
    values154[29].Decode(&pairs40);
    values154[30].Decode(&pairs40);
    values154[31].Decode(&pairs40);
    values154[32].Decode(&pairs40);
    values154[33].Decode(&pairs40);
    values154[34].Decode(&pairs40);
    values154[35].Decode(&pairs40);
    values154[36].Decode(&pairs40);
    values154[37].Decode(&pairs40);
    values154[38].Decode(&pairs40);
    values154[39].Decode(&pairs40);
    values154[40].Decode(&pairs40);
    values154[41].Decode(&pairs40);
    values154[42].Decode(&pairs40);
    values154[43].Decode(&pairs40);
    values154[44].Decode(&pairs40);
    values154[45].Decode(&pairs40);
    values154[46].Decode(&pairs40);
    values154[47].Decode(&pairs40);
    values154[48].Decode(&pairs40);
    values154[49].Decode(&pairs40);
    values154[50].Decode(&pairs40);
    values154[51].Decode(&pairs40);
    values154[52].Decode(&pairs40);
    values154[53].Decode(&pairs40);
    values154[54].Decode(&pairs40);
    values154[55].Decode(&pairs40);
    values154[56].Decode(&pairs40);
    values154[57].Decode(&pairs40);
    values154[58].Decode(&pairs40);
    values154[59].Decode(&pairs40);
    values154[60].Decode(&pairs40);
    values154[61].Decode(&pairs40);
    values154[62].Decode(&pairs40);
    values154[63].Decode(&pairs40);
    values154[64].Decode(&pairs40);
    values154[65].Decode(&pairs40);
    values154[66].Decode(&pairs40);
    values154[67].Decode(&pairs40);
    values154[68].Decode(&pairs40);
    values154[69].Decode(&pairs40);
    values154[70].Decode(&pairs40);
    values154[71].Decode(&pairs40);
    values154[72].Decode(&pairs40);
    values154[73].Decode(&pairs40);
    values154[74].Decode(&pairs40);
    values154[75].Decode(&pairs40);
    values154[76].Decode(&pairs40);
    values154[77].Decode(&pairs40);
    values154[78].Decode(&pairs40);
    values154[79].Decode(&pairs40);
    values154[80].Decode(&pairs40);
    values154[81].Decode(&pairs40);
    values154[82].Decode(&pairs40);
    values154[83].Decode(&pairs40);
    values154[84].Decode(&pairs40);
    values154[85].Decode(&pairs40);
    values154[86].Decode(&pairs40);
    values154[87].Decode(&pairs40);
    values154[88].Decode(&pairs40);
    values154[89].Decode(&pairs40);
    values154[90].Decode(&pairs40);
    values154[91].Decode(&pairs40);
    values154[92].Decode(&pairs40);
    values154[93].Decode(&pairs40);
    values154[94].Decode(&pairs40);
    values154[95].Decode(&pairs40);
    values154[96].Decode(&pairs40);
    values154[97].Decode(&pairs40);
    values154[98].Decode(&pairs40);
    values154[99].Decode(&pairs40);
    values154[100].Decode(&pairs40);
    values154[101].Decode(&pairs40);
    values154[102].Decode(&pairs40);
    values154[103].Decode(&pairs40);
    values154[104].Decode(&pairs40);
    values154[105].Decode(&pairs40);
    values154[106].Decode(&pairs40);
    values154[107].Decode(&pairs40);
    values154[108].Decode(&pairs40);
    values154[109].Decode(&pairs40);
    values154[110].Decode(&pairs40);
    values154[111].Decode(&pairs40);
    values154[112].Decode(&pairs40);
    values154[113].Decode(&pairs40);

    if ((id.v & 0xfff00000) >= 0xe00000) {
        ReadValue(s, &values154[114]);
        ReadValue(s, &values154[115]);
        ReadValue(s, &values154[116]);
        ReadValue(s, &values154[117]);
        ReadValue(s, &values154[118]);
    }
    values154[114].Decode(&pairs40);
    values154[115].Decode(&pairs40);
    values154[116].Decode(&pairs40);
    values154[117].Decode(&pairs40);
    values154[118].Decode(&pairs40);
    if ((id.v & 0xfff00000) >= 0x1000000) {
        s->Read(&values334[0], sizeof(float));
        s->Read(&values334[1], sizeof(float));
        s->Read(&values334[2], sizeof(float));
        s->Read(&values334[3], sizeof(float));
        s->Read(&values334[4], sizeof(float));
        s->Read(&values334[5], sizeof(float));
    }
    if ((id.v & 0xfff00000) >= 0x100000) s->Read(&value394, sizeof value394);
    for (int i = 0; i < values48.count; ++i) values48.data[i].Decode(&pairs40);
    for (int i = 0; i < values58.count; ++i) values58.data[i].Decode(&pairs40);
    for (int i = 0; i < values68.count; ++i) values68.data[i].Decode(&pairs40);
    s->Read(&vec3A8, sizeof vec3A8);
    s->Read(&vec3B4, sizeof vec3B4);
    s->Read(&vec3C0, sizeof vec3C0);
    s->Read(&vec3D0, sizeof vec3D0);
    s->Read(&vec3E0, sizeof vec3E0);
    s->Read(&value3F0, sizeof value3F0);
    s->Read(&value3F4, sizeof value3F4);
    if ((id.v >> 20) < 0x4) {
        Array<E8> obsolete;
        Vec_Resize8Byte(s, &obsolete);
    } else if ((id.v >> 20) < 0x5) {
        Serial_CreateObjectFromClass(s, ctx, 4, g_oldClass)->Release();
    }
    if ((id.v & 0xfff00000) >= 0x600000) s->Read(&pair3F8, sizeof pair3F8);
    if ((id.v & 0xfff00000) >= 0xa00000) {
        int n;
        s->Read(&n, sizeof n);
        objects90.reserve(n);
        for (int i = 0; i < n; ++i) {
            Object* obj = Serial_CreateObjectFromClass(s, ctx, 4, g_itemClass);
            objects90.push_back(obj);
        }
    }
    if ((id.v & 0xfff00000) >= 0xd00000) {
        int n;
        s->Read(&n, sizeof n);
        objectsA8.reserve(n);
        for (int i = 0; i < n; ++i) {
            Object* obj = Serial_CreateObjectFromClass(s, ctx, 4, g_itemClass);
            objectsA8.push_back(obj);
        }
    }
    if ((id.v & 0xfff00000) >= 0xc00000) {
        int n;
        s->Read(&n, sizeof n);
        objects78.reserve(n);
        for (int i = 0; i < n; ++i) {
            Object* obj = Serial_CreateObjectFromClass(s, ctx, 4, g_itemClass);
            objects78.push_back(obj);
        }
    }
    if ((id.v & 0xfff00000) >= 0xb00000) Vec_Resize8Byte(s, &pairs400);
    if ((id.v & 0xfff00000) >= 0x1100000) {
        ReadValue(s, &values34C[0]);
        ReadValue(s, &values34C[1]);
        values34C[0].Decode(&pairs40);
        values34C[1].Decode(&pairs40);
    }
    if ((id.v & 0xfff00000) >= 0x1400000) {
        ReadValue(s, &values34C[2]);
        ReadValue(s, &values34C[3]);
        ReadValue(s, &values34C[4]);
        ReadValue(s, &values34C[5]);
        ReadValue(s, &values34C[6]);
        ReadValue(s, &values34C[7]);
        ReadValue(s, &values34C[8]);
        ReadValue(s, &values34C[9]);
        ReadValue(s, &values34C[10]);
        ReadValue(s, &values34C[11]);
        ReadValue(s, &values34C[12]);
        ReadValue(s, &values34C[13]);
        ReadValue(s, &values34C[14]);
        ReadValue(s, &values34C[15]);
        ReadValue(s, &values34C[16]);
        ReadValue(s, &values34C[17]);
        values34C[2].Decode(&pairs40);
        values34C[3].Decode(&pairs40);
        values34C[4].Decode(&pairs40);
        values34C[5].Decode(&pairs40);
        values34C[6].Decode(&pairs40);
        values34C[7].Decode(&pairs40);
        values34C[8].Decode(&pairs40);
        values34C[9].Decode(&pairs40);
        values34C[10].Decode(&pairs40);
        values34C[11].Decode(&pairs40);
        values34C[12].Decode(&pairs40);
        values34C[13].Decode(&pairs40);
        values34C[14].Decode(&pairs40);
        values34C[15].Decode(&pairs40);
        values34C[16].Decode(&pairs40);
        values34C[17].Decode(&pairs40);
    }

    WString current, original;
    current.Assign(values154[23].Text());
    original.Assign(g_original);
    if (!(current != original))
        name.Assign(g_replacement);
    else
        name.Assign(values154[23].Text());
    RefreshPending();
    Refresh();
}
}
