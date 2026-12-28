// STATUS: MATCH
// FUNCTION: 0x00abe030
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Takes a chain of constraints out of the world, with its action.
// NAME: hkConstraintChainInstance_entityRemovedCallback

struct hkWorld {
    char pad_00[0x7c];
    int m_7c;
    int m_lockCount;
    int pad_84;
    char m_88;

    void unregister(int a);
    void flush();
};

void __cdecl hk_00accf00(hkWorld* w, void* self);

struct Param {
    int pad_00;
    int pad_04;
    hkWorld* m_world;
};

struct hkConstraintChainInstance {
    char pad_00[0x38];
    int m_38;

    void vf03(Param* p);
};

void hkConstraintChainInstance::vf03(Param* p)
{
    hkWorld* w = p->m_world;
    w->m_lockCount++;
    w->unregister(m_38);
    hk_00accf00(w, this);
    w->m_lockCount--;
    if (w->m_lockCount == 0 && w->m_7c != 0 && w->m_88 == 0) {
        w->flush();
    }
}
