// STATUS: 10.7% refcounted string map update diff
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* addend);
extern void* g_alloc;
extern void __cdecl MemFree(void* p, void* alloc);

struct Node {
    char m_pad00[0x30];
    char* m_str;
};

struct Map {
    void* m_pad00;
    Node* m_end;
    Node** find(Node** out, void* key);
};

struct Owner {
    unsigned char m_dirty;
    char m_pad01[0x0b];
    Map m_map;

    bool setString(void* key, char** val);
};

// FUNCTION: 0046f9b0
bool Owner::setString(void* key, char** val) {
    Node* it;
    m_map.find(&it, key);
    if (it == m_map.m_end) {
        return false;
    }
    if (it->m_str) {
        long* ref = (long*)(it->m_str - 4);
        if (InterlockedDecrement(ref) == 0) {
            MemFree(it->m_str - 4, g_alloc);
        }
    }
    char* s = *val;
    it->m_str = s;
    if (s) {
        InterlockedIncrement((long*)(s - 4));
    }
    m_dirty = 1;
    return true;
}
