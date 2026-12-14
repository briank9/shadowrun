// STATUS: MATCH
struct Stream {
    void ReadBits(unsigned*, unsigned);
};
struct Feature {
    void Apply();
};
struct Session {
    bool Supports(int);
    Feature* Get(int);
};
struct Handle {
    unsigned value;
    Session* Resolve(unsigned);
};

// FUNCTION: 0071ea00
void Net_CheckSessionFeature(void*, void*, Stream* stream) {
    unsigned id = 0;
    stream->ReadBits(&id, 16);
    Handle handle = { 0 };
    Session* session = handle.Resolve(id);
    if (session && session->Supports(6)) {
        Feature* feature = session->Get(6);
        if (feature)
            feature->Apply();
    }
}
