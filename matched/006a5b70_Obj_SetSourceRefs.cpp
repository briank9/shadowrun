// STATUS: MATCH
// NAME: PixelStorm::Event::SetSourceRefs (own name)
// DOES: [Effects] Makes one object both the source and the parent of an effect event.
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
    void SetSourceRefs(EventTarget* a);
};

// FUNCTION: 006a5b70
void PixelStormEvent::SetSourceRefs(EventTarget* a) {
    if (a) flags |= 0x100;
    source.Set(a);
    parent.Set(a);
}
