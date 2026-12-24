// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI when an opponent is fully noticed or lost, and notes the time.
// NAME: gaia::AIStimulus::OnAwarenessChanged
struct Entry { char pad[0x148]; bool flag; };
struct Sink {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Notify(int, Entry*);
};
struct Context {
    char pad[0x30];
    double time;
    char pad2[0x14c];
    Sink* sink;
};
namespace gaia {
struct AIStimulus {
    int pad[2];
    Context* ctx;
    char pad2[0x1c];
    double first, second;
    void vf15(Entry*, int);
};

// FUNCTION: 005f6530
void AIStimulus::vf15(Entry* entry, int mode) {
    if (entry->flag) {
        if (mode == 4) {
            ctx->sink->Notify(1, entry);
            first = ctx->time;
        }
    } else {
        switch (mode) {
        case 0:
            ctx->sink->Notify(2, entry);
            second = ctx->time;
            break;
        case 4:
            ctx->sink->Notify(1, entry);
            first = ctx->time;
            break;
        }
    }
}
}
