// STATUS: MATCH
// DOES: [Audio] Probably: stops all sounds that mission scripts have put on the list of sounds to end together.
// NAME: ScriptSounds_StopAll
extern int g_195964c;

struct Node {
    void PostEventIfValid();
};

struct Container {
    int first;
    int count;

    Container(int a) : first(a), count(0) {}
    void ReclaimStale();
    Node* FindNextEntry();
};

// FUNCTION: 0082b1e0
void Container_DrainAll(void) {
    Container c(g_195964c);
    c.ReclaimStale();
    Node* n = c.FindNextEntry();
    while (n != 0) {
        n->PostEventIfValid();
        n = c.FindNextEntry();
    }
}
