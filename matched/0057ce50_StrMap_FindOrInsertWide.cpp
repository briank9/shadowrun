// STATUS: 49.3% (227/222B; reconstructed as 100% twin of 004e3c90)
// FUNCTION: 0057ce50
// FLAGS: /O2 /Gy /EHsc /GS
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);
extern void* g_heap;
void __stdcall Mem_Free(void* p, void* heap) throw();
struct RefWStr {
    const wchar_t* m_ptr;
    RefWStr() : m_ptr(0) {}
    RefWStr(const RefWStr& o) : m_ptr(o.m_ptr) {
        if (m_ptr != 0) InterlockedIncrement((long*)((char*)m_ptr - 4));
    }
    ~RefWStr() throw() {
        if (m_ptr != 0) {
            long* rc = (long*)((char*)m_ptr - 4);
            if (InterlockedDecrement(rc) == 0) Mem_Free(rc, g_heap);
        }
    }
    bool operator<(const RefWStr& o) const {
        return wcscmp(m_ptr, o.m_ptr) < 0;
    }
};
struct Pair {
    const RefWStr first;
    int second;
    Pair(const RefWStr& k, const int& v) : first(k), second(v) {}
};
struct Node {
    void* left;
    void* parent;
    void* right;
    RefWStr key;
    int value;
};
struct StrMap {
    int m_0;
    Node* m_head;
    Node* lowerBound(const RefWStr& key);
    Node** insertHint(Node** out, Node* hint, const Pair& p);
    int& operator[](const RefWStr& key);
};
int& StrMap::operator[](const RefWStr& key) {
    Node* it = lowerBound(key);
    if (it == m_head || key < it->key) {
        Node* tmp;
        it = *insertHint(&tmp, it, Pair(key, 0));
    }
    return it->value;
}
