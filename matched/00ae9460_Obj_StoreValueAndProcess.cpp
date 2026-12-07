// STATUS: 0%
// FUNCTION: 00ae9460
void __stdcall Havok_ProcessOpcodeStream(int* p, int v);

struct Opc {
    int f0;
    char pad_0[0x20 - 4];
    int f20;
    void StoreValueAndProcess(int p1, int v);
};

void Opc::StoreValueAndProcess(int p1, int v)
{
    f0 = v;
    int buf[2];
    buf[0] = 0;
    buf[1] = 0;
    Havok_ProcessOpcodeStream(buf, ((Opc*)p1)->f20);
}
