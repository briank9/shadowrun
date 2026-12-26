// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks for the bus and the voice that play the sound with the same number as the given one.
// NAME: Wwise::LEngine_FindVoiceOf
struct Entry {
    char pad_0[0x5c];
    int id;
};
struct NodeLink {
    int f0;
    struct Node* next;
    int f8[3];
};
struct EntrySource {
    int f0;
    Entry* GetEntry();
};
// the entry source is the second base class, so a cast to it tests for null first
struct Node : NodeLink, EntrySource {
};
struct Owner {
    int f0;
    Node* first;
};
extern Owner** g_begin;
extern Owner** g_end;
// FUNCTION: 009c9400
bool __cdecl FindOwner(Entry* target, Owner** outOwner, Node** outNode) {
    *outOwner = 0;
    *outNode = 0;
    int id = target->id;
    if (!id) return false;
    for (Owner** it = g_begin; it != g_end; ++it) {
        Owner* owner = *it;
        for (Node* n = owner->first; n; n = n->next) {
            EntrySource* source = n;
            if (source->GetEntry()->id == id) {
                *outOwner = owner;
                *outNode = n;
                return true;
            }
        }
    }
    return false;
}
