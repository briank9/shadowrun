// STATUS: MATCH
// DOES: [Containers] Gives out an iterator: writes the address of the object and its values at offsets 4 and 8 into the given record.
struct PairSrc {
    int a;
    int b;
    int c;
    void Store(int* d);
};

// FUNCTION: 00924500
void PairSrc::Store(int* d)
{
    d[1] = 0;
    d[2] = 0;
    d[0] = (int)this;
    d[1] = this->b;
    d[2] = this->c;
}
