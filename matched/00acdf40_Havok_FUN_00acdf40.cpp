// FUNCTION: 00acdf40
// FLAGS: /O2 /Gy /EHsc

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int dwTlsIndex);
extern unsigned int g_tlsSlot;

struct ThreadMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* allocStack(int sz);
    virtual void deallocStack(void* p);

    unsigned char pad4[0x1c];
    unsigned char* cur;
    unsigned char* pad24;
    unsigned char* base;
    unsigned char* end;

    __forceinline void* alloc(int nbytes) {
        int aligned = (nbytes + 16) & ~15;
        unsigned char* c = cur;
        unsigned char* next = c + aligned;
        if (next <= end) {
            cur = next;
            return c;
        }
        return allocStack(aligned);
    }

    __forceinline void dealloc(void* p) {
        cur = (unsigned char*)p;
        if (p == base) {
            deallocStack(p);
        }
    }
};

struct Entity {
    unsigned char pad0[0xaa];
    unsigned short fieldAA;
    unsigned short fieldAC;
};

struct EntityArray {
    Entity** data;
    int size;
};

struct IntArray {
    int* data;
    int size;
};

struct ByteArray {
    unsigned char* data;
};

struct Island {
    IntArray* map;
    void Remap(IntArray* arr, int count, void* world);
};

struct World {
    unsigned char pad0[0x2dd];
    unsigned char curA;
    unsigned char curB;
};

void __cdecl Havok_FUN_00acdf40(EntityArray* entities, Island* island, IntArray* arrInfo, World* world, ByteArray* outFlags) {
    int count = arrInfo->size;
    ThreadMemory* tm = (ThreadMemory*)TlsGetValue(g_tlsSlot);
    IntArray tmp;
    tmp.data = (int*)tm->alloc(count * 4);
    for (int i = 0; i < count; i++) {
        tmp.data[i] = 0;
    }
    for (int i = 0; i < entities->size; i++) {
        Entity* e = entities->data[i];
        int wAC = e->fieldAC;
        if (world->curB == (wAC >> 14)) {
            wAC >>= 7;
        }
        int a = wAC & 0x7f;

        int wAA = e->fieldAA;
        if (world->curA == (wAA >> 14)) {
            wAA >>= 7;
        }
        int b = wAA & 0x7f;

        int m = (b & 0x7f) > (a & 0x7f) ? (b & 0x7f) : (a & 0x7f);
        if (m <= 5) {
            tmp.data[island->map->data[i]] = 1;
        }
    }

    outFlags->data[0] = 1;
    int nextIdx = 1;
    for (int i = 0; i < count; i++) {
        if (tmp.data[i] != 0) {
            tmp.data[i] = 0;
        } else {
            tmp.data[i] = nextIdx;
            outFlags->data[nextIdx] = 0;
            nextIdx++;
        }
    }

    if (nextIdx > count) {
        outFlags->data[0] = 0;
    } else {
        island->Remap(&tmp, nextIdx, world);
    }

    ThreadMemory* tm2 = (ThreadMemory*)TlsGetValue(g_tlsSlot);
    tm2->dealloc(tmp.data);
}
