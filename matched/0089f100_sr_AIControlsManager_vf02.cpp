// STATUS: MATCH
// DOES: [Input] Saves the settings that shape how a stick turns the view.
// NAME: sr::AIControlsManager::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual Stream* transfer(void*, int);
};
struct Info { char pad[12]; int version; };
struct Base {
    char pad[12];
    void vf02(Stream*, Info*);
};
struct Controls { void save(Stream*, Info*); };
struct AIControlsManager : Base {
    Controls *a, *b, *c;
    int values[4];
    void vf02(Stream*, Info*);
};

// FUNCTION: 0089f100
void AIControlsManager::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0) {
        a->save(stream, info);
        stream->transfer(&values[0], 4);
        stream->transfer(&values[1], 4);
        c->save(stream, info);
        stream->transfer(&values[2], 4);
        stream->transfer(&values[3], 4);
        b->save(stream, info);
    }
}
