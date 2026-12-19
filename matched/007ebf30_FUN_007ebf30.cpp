// STATUS: PARTIAL 70.5%
// FUNCTION: 0x007ebf30
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern "C" void* __cdecl game_new(unsigned int size, void* pool);
extern "C" void __stdcall game_free(void* p, void* pool);
extern "C" void* g_11e86d8;
extern "C" char g_11e86e0;

struct Elem16 {
    float f0;
    int f4;
    int f8;
    int f12;
    Elem16();
};

void* operator new[](unsigned int size) {
    return game_new(size, &g_11e86e0);
}

void operator delete[](void* p) {
    game_free(p, g_11e86d8);
}

struct Arr16 {
    Elem16* m_data;
    int m_size;
    void set(const Elem16* src, int count);
};

void Arr16::set(const Elem16* src, int count) {
    if (count != m_size) {
        if (count > 0) {
            if (m_data) {
                game_free(m_data, g_11e86d8);
            }
            m_size = count;
            m_data = new Elem16[count];
        } else {
            game_free(m_data, g_11e86d8);
            m_data = 0;
        }
    }
    for (int i = 0; i < m_size; ++i) {
        Elem16& d = m_data[i];
        const Elem16& s = src[i];
        d.f0 = s.f0;
        d.f8 = s.f8;
        d.f12 = s.f12;
    }
}
