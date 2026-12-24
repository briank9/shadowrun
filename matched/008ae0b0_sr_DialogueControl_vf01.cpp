// STATUS: MATCH
// DOES: [Audio] Loads the rules for all kinds of spoken lines.
// NAME: sr::DialogueControl::Load
#define _SECURE_SCL 0
#include <vector>
struct Table;
extern Table* g_dialogueControlType;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Elem {
  int a, b;
  Elem();                                    // 0x00409360
};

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


struct Enc { unsigned v; void Forward(Array<Elem>* table); };
void ReadB(Stream* s, Enc* p);
void ReadArr(Stream* s, Array<Elem>* a);
extern Table* g_dialogueType;

namespace sr {
struct Receiver {
    char pad[0xc];
    void vf01(Stream* s, const Id& id, Ctx* c);
};
struct Dialogue {
    char pad[0x50];
    int index;
};
Dialogue* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int flags, Table* type);

struct DialogueControl : Receiver {
    std::vector<Dialogue*> dialogues;
    Array<Elem> table;
    Enc f24, f28, f2c, f30, f34, f38, f3c;
    Enc f40, f44, f48, f4c, f50, f54, f58;
    Enc f5c, f60, f64, f68, f6c, f70, f74;
    Enc f78, f7c, f80, f84, f88, f8c, f90;
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 008ae0b0
void DialogueControl::vf01(Stream* s, const Id& id, Ctx* c)
{
    Receiver::vf01(s, Id(id, g_dialogueControlType), c);
    if (c->count > 0) return;

    if ((id.v & 0xfff00000) >= 0x200000) {
        ReadArr(s, &table);
    } else {
        table.Resize(11);
        s->Read(table.data, 8);
    }
    ReadB(s, &f24);
    ReadB(s, &f28);
    ReadB(s, &f2c);
    ReadB(s, &f30);
    ReadB(s, &f34);
    ReadB(s, &f38);
    ReadB(s, &f3c);
    ReadB(s, &f40);
    ReadB(s, &f44);
    ReadB(s, &f48);
    ReadB(s, &f4c);
    ReadB(s, &f50);
    ReadB(s, &f54);
    ReadB(s, &f58);
    ReadB(s, &f5c);
    ReadB(s, &f60);
    ReadB(s, &f64);
    ReadB(s, &f68);
    ReadB(s, &f6c);
    ReadB(s, &f70);
    ReadB(s, &f74);
    ReadB(s, &f78);
    ReadB(s, &f7c);
    ReadB(s, &f80);
    if ((id.v & 0xfff00000) >= 0x300000) {
        ReadB(s, &f84);
        ReadB(s, &f88);
        ReadB(s, &f8c);
        ReadB(s, &f90);
    }
    f24.Forward(&table);
    f28.Forward(&table);
    f2c.Forward(&table);
    f30.Forward(&table);
    f34.Forward(&table);
    f38.Forward(&table);
    f3c.Forward(&table);
    f40.Forward(&table);
    f44.Forward(&table);
    f48.Forward(&table);
    f4c.Forward(&table);
    f50.Forward(&table);
    f54.Forward(&table);
    f58.Forward(&table);
    f5c.Forward(&table);
    f60.Forward(&table);
    f64.Forward(&table);
    f68.Forward(&table);
    f6c.Forward(&table);
    f70.Forward(&table);
    f74.Forward(&table);
    f78.Forward(&table);
    f7c.Forward(&table);
    f80.Forward(&table);
    f84.Forward(&table);
    f88.Forward(&table);
    f8c.Forward(&table);
    f90.Forward(&table);

    int count;
    s->Read(&count, 4);
    for (int i = 0; i < count; ++i) {
        Dialogue* d = Serial_CreateObjectFromClass(s, c, 4, g_dialogueType);
        dialogues.push_back(d);
        d->index = i;
    }
}
}
