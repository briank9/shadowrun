// STATUS: 25.6% this kept in eax by original; cl puts the byte-store base in eax (register roles not matched)
// FUNCTION: 00ac1f70
struct O {
    void Init(int arg);
};
void O::Init(int arg)
{
    if (arg) {
        char* b = (char*)this + 0x14;
        *(unsigned char*)(b + 5) = (unsigned char)((unsigned char)(unsigned)this - (unsigned char)(unsigned)b);
    }
    *(int*)((char*)this + 0x24) = 0;
    *(int*)((char*)this + 0x28) = 0;
    *(unsigned*)((char*)this + 0x2c) = 0x80000000u;
}
