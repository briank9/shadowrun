// STATUS: MATCH
// DOES: [Lights] Sets the 32-bit value at offset 0 of the object to zero, writes the given value to the 16-bit value at offset 0 of the object and sets the 32-bit value at offset 0 of the object to 0x40000000.
struct Obj { unsigned f; void FUN_007a5e40(unsigned short v); };

// FUNCTION: 007a5e40
void Obj::FUN_007a5e40(unsigned short v)
{
    f = 0;
    *(unsigned short*)&f = v;
    f |= 0x40000000;
}
