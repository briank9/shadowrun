// STATUS: MATCH
struct S7c2 { char pad_0[0x558]; float a; int b; float c; void Set(float f, int i); };

// FUNCTION: 007c2a00
void S7c2::Set(float f, int i)
{
    a = f;
    b = i;
    c = f;
}
