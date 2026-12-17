// STATUS: MATCH (from scratch: thiscall member forwards (this, arg) to a 2-arg stdcall callee)
// FUNCTION: 00430bc0
void __stdcall Forward2_00430bc0(void* self, void* arg);

struct Fwd {
    void Run(void* arg);
};

void Fwd::Run(void* arg)
{
    Forward2_00430bc0(this, arg);
}
