// STATUS: MATCH
struct ComputedHolder {
    char pad_0[0x30];
    char* field_30;
    int Get_ComputedOffset30();
};

// FUNCTION: 00b58fb0
int ComputedHolder::Get_ComputedOffset30()
{
    return *(int*)(this->field_30 + 0x18) + 0x30;
}
