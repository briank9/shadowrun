// STATUS: MATCH
// FUNCTION: 0x00b895db
struct Obj {
    char pad_0[0xe8];
    int field_e8;
    int SetField0xE8Return0(int value);
};

int Obj::SetField0xE8Return0(int value)
{
    field_e8 = value;
    return 0;
}
