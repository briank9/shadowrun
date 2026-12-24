// STATUS: MATCH
// DOES: [AI] Returns how strongly going for the artifact overrides other behaviours: only in game types with an artifact.
// NAME: sr::Bot_Flag::GetPriority
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_typeA;
extern Type* g_typeB;
struct Handle { void* Lookup(); };
struct World;
struct VTable {
    void* pad[106];
    bool (__thiscall *Ready)(World*);
    void* pad2[44];
    Handle* (__thiscall *GetHandle)(World*, int);
};
struct World {
    VTable* vtbl;
    int pad;
    Type* type;
};
extern World* g_world;
namespace sr {
struct Bot_Flag { int vf3A(); };

// FUNCTION: 00812d80
int Bot_Flag::vf3A()
{
    World* w = g_world;
    if ((!w->type->IsAncestorOf(g_typeA) && !w->type->IsAncestorOf(g_typeB)) ||
        !w->vtbl->Ready(w))
        return 0;
    return w->vtbl->GetHandle(w, 0)->Lookup() ? 2 : 0;
}
}
