// STATUS: MATCH
// DOES: [Input] Saves the control settings.
// NAME: sr::ControlsManager::Save
struct Archive {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03(); virtual void vf04(); virtual void vf05();
    virtual void vf06();
    virtual void Write(const void* data, int size);
    template<class T> void WriteValue(const T& item) { Write(&item, sizeof(item)); }
};
struct Version { int pad[3], depth; };
struct Block { void Write(Archive*, Version*); };
struct PairArray { int fields[4]; };
struct EntryArray { int fields[2]; };
void WritePairs(Archive*, const PairArray*);
void WriteEntries(Archive*, const EntryArray*);

namespace sr {
struct ControlsManager {
    char pad00[0x94];
    PairArray pairs;
    Block *first, *second, *third;
    int* bindings;
    int padB4;
    EntryArray entries;
    float settings[4];
    char padD0[0x11c - 0xd0];
    float axisX[10], axisY[10];
    float thresholds[4];
    char pad17c[0x10];
    float fields[6];
    void WriteSizeWord(Archive*, Version*);
    void vf02(Archive*, Version*);
};

// FUNCTION: 0079caf0
void ControlsManager::vf02(Archive* stream, Version* version) {
    WriteSizeWord(stream, version);
    if (version->depth > 0) return;
    first->Write(stream, version);
    stream->WriteValue(bindings[0]);
    stream->WriteValue(bindings[1]);
    stream->WriteValue(settings[0]);
    stream->WriteValue(settings[1]);
    stream->WriteValue(fields[0]);
    stream->WriteValue(fields[1]);
    stream->WriteValue(fields[2]);
    stream->WriteValue(fields[3]);
    stream->WriteValue(fields[4]);
    stream->WriteValue(fields[5]);
    WritePairs(stream, &pairs);
    stream->WriteValue(bindings[2]);
    stream->WriteValue(bindings[3]);
    stream->WriteValue(bindings[4]);
    stream->WriteValue(bindings[5]);
    stream->WriteValue(bindings[6]);
    stream->WriteValue(bindings[7]);
    WriteEntries(stream, &entries);
    third->Write(stream, version);
    stream->WriteValue(settings[2]);
    stream->WriteValue(settings[3]);
    second->Write(stream, version);
    for (int i = 0; i < 10; ++i) {
        stream->WriteValue(axisX[i]);
        stream->WriteValue(axisY[i]);
    }
    stream->WriteValue(thresholds[0]);
    stream->WriteValue(thresholds[1]);
    stream->WriteValue(thresholds[2]);
    stream->WriteValue(thresholds[3]);
}
}
