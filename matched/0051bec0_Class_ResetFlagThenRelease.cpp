// STATUS: MATCH
// DOES: [Camera] Takes a cut scene that has ended out of the list of running ones.
// NAME: Adept::Mission::OnCinemaFinished
// FUNCTION: 0051bec0
struct Node {
    char pad_0[0x29];
    unsigned char flag_29;
};

struct Pool {
    void ReleaseNodeByKey(Node* n);
};

struct Owner {
    char pad_0[0xc];
    int field_c;
    Pool sub_10;
    void Class_ResetFlagThenRelease(Node* param_1);
};

void Owner::Class_ResetFlagThenRelease(Node* param_1)
{
    if (param_1->flag_29 != 0) {
        field_c = 0;
    }
    sub_10.ReleaseNodeByKey(param_1);
}
