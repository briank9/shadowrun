// STATUS: PARTIAL 35.4%
// FUNCTION: 0x00ac7480
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct Pair {
    char* a;
    char* b;
};

struct hkArrayPair {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl hkArray_grow(hkArrayPair* arr, int elemSize);
extern "C" void __cdecl hk_00ac8890(char* a, char* b, void* ctx);

struct World {
    char pad[0x68];
    void* m_ctx;
};

struct Sim {
    char pad00[8];
    World* m_world;       // 0x08
    char pad0c[0x68];
    unsigned char m_flag; // 0x74
    char pad75[3];
    hkArrayPair m_pairs;  // 0x78
};

struct MtListener {
    char pad[8];
    Sim* m_sim;
    void vf02(Pair* pair);
};

void MtListener::vf02(Pair* pair) {
    Sim* sim = m_sim;
    char* e1 = pair->a + (int)pair->a[5];
    char* e2 = pair->b + (int)pair->b[5];
    char* m1 = e1 + (int)e1[0x10];
    char* m2 = e2 + (int)e2[0x10];
    if (!sim->m_flag || m1[0xa8] == 7 || m2[0xa8] == 7 || *(int*)(m1 + 0x90) == *(int*)(m2 + 0x90)) {
        hk_00ac8890(e1, e2, sim->m_world->m_ctx);
        return;
    }
    if (sim->m_pairs.m_size == (sim->m_pairs.m_capacityAndFlags & 0x3fffffff)) {
        hkArray_grow(&sim->m_pairs, 8);
    }
    Pair& dst = sim->m_pairs.m_data[sim->m_pairs.m_size];
    dst.a = pair->a;
    dst.b = pair->b;
    sim->m_pairs.m_size++;
}
