// STATUS: 18.9% map lookup/insert layout and EH frame differ
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* addend);
extern void* g_heap;
extern "C" void __stdcall Mem_Free(void* p, void* heap);

struct WString {
    wchar_t* s;
    WString(const WString& o) {
        s = o.s;
        if (s != 0) {
            InterlockedIncrement((long*)(s - 2));
        }
    }
    ~WString() {
        if (s != 0 && InterlockedDecrement((long*)(s - 2)) == 0) {
            Mem_Free((long*)(s - 2), g_heap);
        }
    }
};

struct Pair {
    WString key;
    int val;
    Pair(const WString& k, int v) : key(k), val(v) {}
};

struct Node {
    int pad00[3];
    wchar_t* key;
    int val;
};

struct WStringMap {
    int f00;
    Node* head;
    Node* lowerBound(const WString* k);
    Node** insertHint(Node** out, Node* hint, const Pair* p);
    int& getOrInsert(const WString& k);
};

// FUNCTION: 004b7dd0
int& WStringMap::getOrInsert(const WString& k) {
    Node* n = lowerBound(&k);
    if (n != head) {
        const wchar_t* a = k.s;
        const wchar_t* b = n->key;
        int cmp = 0;
        while (true) {
            unsigned short ca = *a;
            unsigned short cb = *b;
            if (ca != cb) {
                cmp = (ca < cb) ? -1 : 1;
                break;
            }
            if (ca == 0) break;
            ++a;
            ++b;
        }
        if (cmp >= 0) {
            return n->val;
        }
    }
    Pair p(k, 0);
    Node* out;
    insertHint(&out, n, &p);
    return out->val;
}
