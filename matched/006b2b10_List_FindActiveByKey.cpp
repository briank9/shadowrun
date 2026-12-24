// STATUS: MATCH
// DOES: [Particles] Tells whether a drawing pass has any large group of particles to draw.
// NAME: PixelStorm::ParticleManager::HasActiveComponent
struct _CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION_*);

struct Info { char pad[0x12c]; int key; };
struct Obj { char pad[0x228]; char active; char pad2[0x26c - 0x229]; Info* info; };
struct Node { Node* next; Node* prev; Obj* val; };
struct Globals { char pad[0xe0]; char flag; };
extern Globals* g_globals;

struct ObjList {
    int pad0;
    Node* head;
    int enabled;
    char pad[0x44 - 0xc];
    _CRITICAL_SECTION_ cs;
    bool FindActiveByKey(int key);
};

// FUNCTION: 006b2b10
bool ObjList::FindActiveByKey(int key)
{
    bool r = false;
    if (enabled == 0)
        return false;
    if (g_globals->flag)
        return false;
    EnterCriticalSection(&cs);
    for (Node* n = head->next; n != head; n = n->next) {
        Obj* o = n->val;
        if (o && o->active && o->info->key == key) {
            r = true;
            break;
        }
    }
    LeaveCriticalSection(&cs);
    return r;
}
