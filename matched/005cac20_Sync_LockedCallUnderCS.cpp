// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Lets all AI in the game think in the first turn again.
// NAME: AI_ResetTurns
#define _SECURE_SCL 0
#include <map>

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct TreeNode {
    bool IsAncestorOf(TreeNode* other);   // 0x488ca0
};
extern TreeNode* g_root;

struct Obj {
    char pad_0[8];
    TreeNode* node;
    char pad_c[0x30];
    int f3c;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

typedef std::map<int, unsigned> Map;
struct LockedIter;

struct Registry {
    Map map;                 // +0
    _CRITICAL_SECTION cs;    // +0xc
    void Lock(LockedIter* out);
};



struct LockedIter {
    Registry* r;
    Map::iterator it;
    LockedIter() {}
    ~LockedIter() { LeaveCriticalSection(&r->cs); }
};

extern Registry* g_registry;
inline void Registry::Lock(LockedIter* out) { out->r = this; EnterCriticalSection(&cs); out->it = map.begin(); }

// FUNCTION: 005cac20
void Sync_LockedCallUnderCS()
{
    LockedIter li;
    g_registry->Lock(&li);
    for (; li.it != li.r->map.end(); ++li.it) {
        const unsigned& h = li.it->second;
        Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
        if (o && o->node->IsAncestorOf(g_root))
            o->f3c = 0;
    }
}
