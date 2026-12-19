// STATUS: 12.6% (partial bucket iterator + Payload struct)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098e540

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

extern int g_frameId; // 0x195aeec

struct SubObj {
    unsigned char pad0[0xd0];
    int fd0; // +0xd0
};

struct Node {
    Node* next;  // +0x0
    int f4;      // +0x4
    SubObj* sub; // +0x8
    int fc;      // +0xc
};

struct SceneMgr {
    unsigned char pad0[0x8c];
    Node* buckets[0x1f]; // +0x8c
    unsigned char pad1[0x18c - 0x8c - 0x1f * 4];
    unsigned char cs[0x18]; // +0x18c
};
extern SceneMgr* g_scene; // 0x195ae4c

struct Payload {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned char pad[0xf8 - 0x14];
};

struct Callback {
    virtual void Invoke(Payload* p);
};

void Scene_ForEachQueuedCall(Callback* cb) {
    EnterCriticalSection((LPCRITICAL_SECTION)g_scene->cs);
    unsigned int idx = 0;
    Node* n = g_scene->buckets[0];
    while (!n && ++idx < 0x1f) {
        n = g_scene->buckets[idx];
    }
    while (n) {
        Payload p;
        p.f0 = 0x2000;
        p.f4 = g_frameId;
        p.f10 = n->sub ? n->sub->fd0 : -1;
        p.f8 = n->f4;
        p.fc = n->fc;
        cb->Invoke(&p);
        n = n->next;
        while (!n && ++idx < 0x1f) {
            n = g_scene->buckets[idx];
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)g_scene->cs);
}
