// STATUS: MATCH
// NAME: sr::NetUpdate::OnSent
// DOES: [Network] Notes for one client that the update was sent: a flag, the time and the number of the packet; virtual function 5 of sr::NetUpdate and 7 more classes.
struct Src { char pad_0[0x48]; int val; };
struct Key { double v; char pad_8[0x48]; int idx; };
struct NetUpdate {
    char pad_0[0x70];
    unsigned char flags[0x20];
    double vals[43];
    int ints[1];
    void vf05(int a, Src* s, Key* k);
};

// FUNCTION: 0085cd80
void NetUpdate::vf05(int a, Src* s, Key* k)
{
    flags[k->idx] = 1;
    vals[k->idx] = k->v;
    ints[k->idx] = s->val;
}
