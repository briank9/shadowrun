// STATUS: MATCH
// NAME: IO::ReadCommand::IsFollowedBy
// DOES: [Files] Returns whether another read command goes on exactly where this one ends, in the file and in memory.
struct MMFRec {
    char pad_0[4];
    int f04;
    int f08;
    unsigned int f0c;
    char pad_10[8];
    int f18;
    int vf04(MMFRec* p);
};

// FUNCTION: 004bcb20
int MMFRec::vf04(MMFRec* p)
{
    if (f04 == p->f04) {
        unsigned int u = f0c;
        if (f08 + u == p->f08 && f18 + u == p->f18) {
            return 1;
        }
    }
    return 0;
}
