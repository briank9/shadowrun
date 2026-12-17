// STATUS: MATCH
struct Obj { unsigned f; void FUN_007a5e40(unsigned short v); };

// FUNCTION: 007a5e40
void Obj::FUN_007a5e40(unsigned short v)
{
    f = 0;
    *(unsigned short*)&f = v;
    f |= 0x40000000;
}
