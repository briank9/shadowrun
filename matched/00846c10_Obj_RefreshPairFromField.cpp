// STATUS: MATCH
// DOES: [Containers] Removes all entries of an array: copies the empty rest to the start and moves the end pointer back.
// FUNCTION: 00846c10
int Record12_CopyForward(int a, int b, int c);

struct Container {
    char pad_0[4];
    int f_4;
    int f_8;
    void SyncCapacity();
};

void Container::SyncCapacity()
{
    int cap = f_8;
    if (f_4 != cap) {
        int r = Record12_CopyForward(cap, cap, f_4);
        f_8 = r;
    }
}
