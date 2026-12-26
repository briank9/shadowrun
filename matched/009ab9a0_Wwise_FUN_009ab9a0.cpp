// STATUS: MATCH (automatch: template memvforward)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Audio] Calls a virtual function (byte offset 0xc) of the playlist of a random or sequence container, probably the number of its entries.
// NAME: Wwise::RanSeqCntr_CallPlaylist0C
struct M {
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
};
struct S {
    char pad_0[0xac];
    M* f_ac;
    void Wwise_FUN_009ab9a0();
};

// FUNCTION: 009ab9a0
void S::Wwise_FUN_009ab9a0()
{
    f_ac->v0c();
}
