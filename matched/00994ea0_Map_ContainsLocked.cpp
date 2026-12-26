// STATUS: MATCH
// Wwise::Map_ContainsLocked
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a playing number is still in use, under the lock.
// NAME: Wwise::PlayingMgr_IsActive

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Node {
    Node* next;
    int pad0;
    int key;
    int pad1;
    int entry;
};

struct Map {
    int pad0;
    Node* head;
    int pad1[7];
    int cs[6];

    int* Exists(int key) {
        Node* p = head;
        while (p && p->key != key) {
            p = p->next;
        }
        return p ? &p->entry : 0;
    }

    unsigned char Contains(int key);
};

// FUNCTION: 00994ea0
unsigned char Map::Contains(int key) {
    EnterCriticalSection(cs);
    int* p = Exists(key);
    LeaveCriticalSection(cs);
    return (p != 0);
}
