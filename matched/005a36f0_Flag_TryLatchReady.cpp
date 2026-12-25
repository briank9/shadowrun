// STATUS: MATCH
// DOES: [AI] Sends the members of a platoon to the next squads as soon as the group is weakened enough, and remembers that at offset 0x17b.
// FUNCTION: 005a36f0
char __stdcall Query_CheckRatioThreshold(void* p, int v);

struct SceneLatch {
    char pad_0[0x17b];
    char ready_17b;
    char pad_17c[0x1d4 - 0x17c];
    int f1d4;
    void Scene_UpdateTreeNodes();
    void TryLatchReady();
};

void SceneLatch::TryLatchReady()
{
    if (ready_17b == 0 && f1d4 != 0) {
        if (Query_CheckRatioThreshold((char*)this + 0x1a8, f1d4) != 0) {
            ready_17b = 1;
            Scene_UpdateTreeNodes();
        }
    }
}
