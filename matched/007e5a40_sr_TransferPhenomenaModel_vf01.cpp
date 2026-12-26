// STATUS: MATCH
// DOES: [Objects] Loads the settings of an area that acts on what is in it from the game data.
// NAME: sr::TransferPhenomena::Model::Load
struct Table;
extern Table* DAT_01957cc0;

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
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct Pair409360 {
    int a, b;
    Pair409360() : a(0), b(0) {}

};
void ReadPairs(Stream*, Array<Pair409360>*);

namespace sr {
struct PhenomenaModel {
    virtual void vf00();
    virtual void vf01(Stream*, const Id&, Ctx*);
    char pad04[0xbc];
};
struct TransferPhenomenaModel : PhenomenaModel {
    bool f_c0, f_c1;
    Array<Pair409360> pairs;
    int f_cc;
    Pair409360 f_d0;
    int f_d8, f_dc, f_e0;
    bool f_e4;
    virtual void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 007e5a40
void TransferPhenomenaModel::vf01(Stream* s, const Id& id, Ctx* c) {
    bool oldFlag;
    PhenomenaModel::vf01(s, Id(id, DAT_01957cc0), c);
    if (c->count <= 0) {
        if ((id.v & 0xfff00000) >= 0xd00000)
            ReadPairs(s, &pairs);
        else {
            Pair409360 old;
            s->Read(&old, 8);
            pairs.Resize(1);
            pairs.data[0] = old;
        }
        s->Read(&f_d0, 8);
        s->Read(&f_d8, 4);
        s->Read(&f_dc, 4);
        s->Read(&f_e0, 4);
        s->Read(&f_c0, 1);
        if ((id.v & 0xfff00000) < 0x1300000) {
            s->Read(&oldFlag, 1);
        }
        if ((id.v & 0xfff00000) >= 0x800000)
            s->Read(&f_c1, 1);
        if ((id.v & 0xfff00000) >= 0xa00000)
            s->Read(&f_e4, 1);
    }
}
}
