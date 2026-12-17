// STATUS: MATCH
struct Arr3 {
    unsigned v[3];
    bool FUN_00608440(const unsigned* p);
};

// FUNCTION: 00608440
bool Arr3::FUN_00608440(const unsigned* p)
{
    int i = 0;
    do {
        if (v[i] != p[i]) return false;
        ++i;
    } while (i < 3);
    return true;
}
