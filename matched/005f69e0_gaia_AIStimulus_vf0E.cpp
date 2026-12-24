// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI about something that happened to a friend; it differs when the other object is active.
// NAME: gaia::AIStimulus::OnFriendEventBySource
// gaia::AIStimulus::vf0E: if the stimulus' cache says the owner's entry is type two, report the stimulus to the
// owner's listener (+0x184, vtable slot 4) as event 9 when its source (handle at +0x1c) resolves to a live
// object whose +0xc8 flag is set, otherwise as event 6.
struct Src { char pad_0[0xc8]; bool active; };
struct HandleEntry { Src* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Src* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Src* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Cache { bool IsTypeTwo(int key); };   // 0x4e9f90
struct Stimulus {
    char pad_0[0x1c];
    unsigned hSource;    // +0x1c
    char pad_20[0x144 - 0x20];
    Cache cache;         // +0x144
};
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Notify(int ev, Stimulus* s);   // +0x10
};
struct Owner {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual int GetKey();                       // +0x154
    char pad_4[0x180];
    Listener* listener;                         // +0x184
};

namespace gaia {
struct AIStimulus {
    void* vptr;
    int f4;
    Owner* owner;        // +0x08
    void vf0E(Stimulus* s);
};

// FUNCTION: 005f69e0
void AIStimulus::vf0E(Stimulus* s)
{
    if (!s->cache.IsTypeTwo(owner->GetKey())) return;
    unsigned h = s->hSource;
    Src* src = Resolve(&g_HandleTable[h & 0xffff], h);
    if (src != 0 && src->active) {
        owner->listener->Notify(9, s);
        return;
    }
    owner->listener->Notify(6, s);
}
}
