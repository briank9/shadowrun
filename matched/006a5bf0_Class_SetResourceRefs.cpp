// STATUS: MATCH
// NAME: PixelStorm::Event::SetSecondNodeRefs (own name)
// DOES: [Effects] Attaches an effect event to its second node and remembers the object that provides it.
struct EventTarget {
    virtual void v0();
    unsigned id;                    // +4
};
struct TargetHandle {
    unsigned h;
    void Set(EventTarget* o) { if (o) h = o->id; else h = 0; }
};
struct PixelStormEvent {
    char pad_0[0x28];
    unsigned flags;                 // +0x28
    char pad_2c[0x40];
    TargetHandle parent;            // +0x6c
    char pad_70[0x50];
    TargetHandle source, node1, node2, provider1, provider2;   // +0xc0
    void SetSecondNodeRefs(EventTarget* a, EventTarget* b);
};

// FUNCTION: 006a5bf0
void PixelStormEvent::SetSecondNodeRefs(EventTarget* a, EventTarget* b) {
    if (a) flags |= 0x100;
    node2.Set(a);
    provider2.Set(b);
}
