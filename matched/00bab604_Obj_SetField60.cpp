// STATUS: MATCH
struct Obj {
    char pad_0[0x60];
    int field60;
    int SetField60(int value);
};

// FUNCTION: 00bab604
int Obj::SetField60(int value)
{
    *(int*)((char*)this + 0x60) = value;
    return 0;
}
