// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the memory of an AI for facts about the match.
// NAME: sr::srAIBlackboard::srAIBlackboard
namespace gaia {
struct AIBlackboard {
    void* owner;
    char pad_0[4];
    void* vec_begin;
    void* vec_end;
    void* vec_capacity;
    AIBlackboard(void* o);
    virtual ~AIBlackboard();
};
}

namespace sr {
struct srAIBlackboard : gaia::AIBlackboard {
    srAIBlackboard(void* o);
    virtual ~srAIBlackboard();
};

// FUNCTION: 00959500 ??0srAIBlackboard@sr@@QAE@PAX@Z
srAIBlackboard::srAIBlackboard(void* o) : gaia::AIBlackboard(o) {}
}
