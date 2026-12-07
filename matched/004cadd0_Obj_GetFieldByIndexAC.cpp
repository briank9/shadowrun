// STATUS: 28.0% original is a 3-way index select with edx=2 default; ours compiles as switch-like code with a different shape
struct Obj {
    char pad_0[0xac];
    int slots[3];
    int GetFieldByIndexAC(int* p);
};

// FUNCTION: 004cadd0
int Obj::GetFieldByIndexAC(int* p)
{
    int i = *p;
    switch (i) {
    case 0:
        return slots[0];
    case 1:
        return slots[1];
    default:
        return slots[2];
    }
}
