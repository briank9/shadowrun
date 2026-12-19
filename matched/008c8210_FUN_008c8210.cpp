// STATUS: PARTIAL 16.7%
// FUNCTION: 0x008c8210
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern "C" void* __cdecl game_new(unsigned int size, void* pool);
extern "C" void __stdcall game_free(void* p, void* pool);
extern "C" void* g_11e86d8;
extern "C" char g_11e86e0;

struct Elem8 {
    int a;
    int b;
    Elem8();
};

void* operator new[](unsigned int size) {
    return game_new(size, &g_11e86e0);
}

struct Arr8 {
    Elem8* m_data;
    int m_size;
    void resize(int newCount, int copyCount);
};

void Arr8::resize(int newCount, int copyCount) {
    if (newCount != m_size) {
        if (newCount > 0) {
            Elem8* p = new Elem8[newCount];
            if (m_data) {
                int n = m_size;
                if (copyCount < n) {
                    n = copyCount;
                }
                while (n > 0) {
                    --n;
                    p[n].a = m_data[n].a;
                    p[n].b = m_data[n].b;
                }
                game_free(m_data, g_11e86d8);
            }
            m_data = p;
            m_size = newCount;
        } else {
            game_free(m_data, g_11e86d8);
            m_data = 0;
            m_size = newCount;
        }
    }
}
