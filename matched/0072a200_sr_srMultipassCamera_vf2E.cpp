// STATUS: 31.4% original keeps this in esi and loads the global into ecx before the test (ours does cmp [g],0 first); a float arg slot is reserved with push ecx

void __stdcall Audio_SetStateIfEnabled(const wchar_t* name, const wchar_t* value);
extern int g_audioEnabled;

struct NodeSub {
    void Node_SetNegatedAndReset(float v);
};

struct srMultipassCamera {
    char pad_0[0x450];
    NodeSub node;
    void vf2E(float p);
};

// FUNCTION: 0072a200
void srMultipassCamera::vf2E(float p) {
    int a = g_audioEnabled;
    if (a != 0) {
        Audio_SetStateIfEnabled(L"life", L"alive");
    }
    NodeSub* n = &node;
    n->Node_SetNegatedAndReset(p);
}
