// STATUS: MATCH
// DOES: [AI] Counts the notes that an AI has about a topic.
// NAME: gaia::AIBlackboard::Count
struct Holder {
    void ResizeAndFill(int, int);
};

namespace gaia {
struct AIBlackboard {
    char pad_0[8];
    Holder h;
    char pad_1[3];
    int* vec_begin;
    int vf07(int param_2);
};
}

// FUNCTION: 005f8af0
int gaia::AIBlackboard::vf07(int param_2)
{
    int n = 0;
    h.ResizeAndFill(param_2 + 1, 0);
    for (int* p = (int*)vec_begin[param_2]; p != 0; p = *(int**)((char*)p + 0x10)) {
        n++;
    }
    return n;
}
