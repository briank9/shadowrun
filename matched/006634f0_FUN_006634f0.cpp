// STATUS: MATCH
// DOES: [Containers] Takes the last 16-byte entry off an array and returns its value; its 64-bit number goes out through the argument, if given.
// Thiscall pop from a 16-byte-record stack: count -= 1; E = this + count*16; if (out) { out[0] = E+0x10; out[1] = E+0x14; }
// clear the slot at this + count*16 + 8 (16 bytes); return E+8.
void __cdecl Clear_636b80(void* p, int v, unsigned n);
struct Stack6634 {
    int count;      // +0
    int Pop(int* out);
};
// FUNCTION: 006634f0 ?Pop@Stack6634@@QAEHPAH@Z
int Stack6634::Pop(int* out)
{
    count = count - 1;
    char* e = (char*)this + count * 16;
    int val = *(int*)(e + 8);
    if (out) {
        int a = *(int*)(e + 0x10);
        out[0] = a;
        int b = *(int*)(e + 0x14);
        out[1] = b;
    }
    Clear_636b80((char*)this + count * 16 + 8, 0, 0x10);
    return val;
}
