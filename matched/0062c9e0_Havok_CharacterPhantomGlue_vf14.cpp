// STATUS: MATCH
// DOES: [Physics] Takes the body of a character with its ragdoll out of the physics world; complains in the log when it is not in it.
// NAME: Havok::CharacterPhantomGlue::RemoveFromWorld
// FUNCTION: 0x0062c9e0
extern int __cdecl AssertMsg(const wchar_t* msg);
struct RefObj {
    void IncRef();
    void DecRef();
};
struct ListenerList {
    void Remove(RefObj* obj);
};
struct Pool { char c[4]; void ReleaseByKey(void* key); };
struct World {
    char pad[0x154];
    ListenerList* m_listeners;
    char pad158[0x2c];
    Pool m_pool;
};
struct Child {
    void Detach(World* w, void* k);
};
struct CharacterPhantomGlue {
    char pad[0x18];
    RefObj* m_obj;
    char pad1c[3];
    unsigned char m_attached;
    char pad20[0x6c];
    Child* m_child;

    void BaseDetach(World* w, void* k);
    void vf14(World* w, void* k);
};

void CharacterPhantomGlue::vf14(World* w, void* k) {
    if (m_attached == 0 && AssertMsg(L" CharacterPhantomGlue::Detach - Detaching, but not attached!!!! GET JERRYEDS") != 0) {
        __debugbreak();
    }
    BaseDetach(w, k);
    w->m_pool.ReleaseByKey(k);
    m_obj->IncRef();
    w->m_listeners->Remove(m_obj);
    m_obj->DecRef();
    if (m_child != 0) {
        m_child->Detach(w, k);
    }
}
