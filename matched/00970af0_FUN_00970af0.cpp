// FUNCTION: 0x00970af0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT /arch:SSE2
// STATUS: PARTIAL

namespace std {
class exception {
public:
    __declspec(dllimport) exception(const char* const& msg, int unused);
    __declspec(dllimport) virtual ~exception();
private:
    const char* _m_what;
    int _m_doFree;
};
class bad_alloc : public exception {
public:
    bad_alloc() : exception(_Msg(), 1) {}
    static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
    virtual ~bad_alloc() {}
};
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap_11e86d8;

struct Str {
    char* m_s;
    void Release() {
        if (m_s && InterlockedDecrement((long*)(m_s - 4)) == 0) {
            Mem_FreeOrRelease(m_s - 4, g_heap_11e86d8);
        }
    }
};

Str* __cdecl MakeStr(Str* out, int* src);

struct Node {
    char pad0[0x10];
    float m_val;
};

struct Map {
    void* pad0;
    Node* m_end;
    Node** Find(Node** out, Str* key);
};

struct ArgObj {
    char pad0[0x754];
    Map m_map;
};

struct Owner {
    char pad0[0x150];
    int* m_keys;
    int pad154[2];
    int m_count;

    int BuildWeights(float** outArr, ArgObj* arg);
};

int Owner::BuildWeights(float** outArr, ArgObj* arg) {
    int n = m_count;
    unsigned int bytes = (unsigned int)n * 4u;
    if ((int)n < 0) bytes = 0xffffffffu;
    float* arr = (float*)Mem_AllocWithTlsHeap(bytes, g_heap_11e86d8);
    if (!arr) throw std::bad_alloc();
    *outArr = arr;
    for (int i = 0; i < n; ++i) {
        Str s;
        Node* it;
        float def = 0.0f;
        arg->m_map.Find(&it, MakeStr(&s, &m_keys[i]));
        s.Release();
        float v = (it != arg->m_map.m_end) ? it->m_val : def;
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        (*outArr)[i] = v;
    }
    return n;
}
